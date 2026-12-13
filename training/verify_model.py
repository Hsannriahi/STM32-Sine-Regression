"""Reproduce the sine comparison directly from the exported float32 weights."""
import re
import struct
from pathlib import Path
import numpy as np
import matplotlib.pyplot as plt

root = Path(__file__).resolve().parents[1]
source = root / "firmware/X-CUBE-AI/App/sinemod_data_params.c"
words = re.findall(r"0x([0-9A-Fa-f]+)U", source.read_text())
raw = b"".join(struct.pack("<Q", int(word, 16)) for word in words)
weights = np.frombuffer(raw, dtype="<f4", count=593)


def predict(x):
    values = np.asarray(x, dtype=np.float32).reshape(-1, 1)
    # Byte offsets of the weight and bias arrays in sinemod.c
    for start, bias, units in [(0, 64, 16), (128, 1152, 16),
                               (1216, 2240, 16), (2304, 2368, 1)]:
        matrix = weights[start//4:bias//4].reshape(units, -1)
        values = values @ matrix.T + weights[bias//4:bias//4 + units]
        if units > 1:
            values = np.maximum(0, values)
    return values.ravel()


if __name__ == "__main__":
    x = np.linspace(0, 2*np.pi, 1001)
    y = predict(x)
    error = np.abs(y - np.sin(x))
    print(f"Prediction at 2 rad = {predict([2])[0]:.6f}")
    print(f"MAE = {error.mean():.6f}, max error = {error.max():.6f}")
    fig, (ax, residual) = plt.subplots(2, 1, figsize=(10, 4.8), sharex=True,
                                       height_ratios=[3, 1], layout="constrained")
    for a in (ax, residual):
        a.spines[:].set_visible(False)
        a.tick_params(length=0, pad=7, colors="#35506a")
        a.grid(color="#e3eaf0")
        a.set_xlim(0, 2*np.pi)
    ax.plot(x, np.sin(x), color="#12365b", lw=2.7, label="sin(x)")
    ax.plot(x, y, color="#e56827", lw=2.2, ls="--", label="Neural network")
    ax.legend(frameon=False, loc="upper right", ncol=2)
    ax.set_ylim(-1.16, 1.28)
    ax.set_ylabel("Output")
    residual.fill_between(x, error, color="#008781", alpha=0.24)
    residual.plot(x, error, color="#008781", lw=1.6)
    residual.set_ylabel("Absolute error")
    residual.set_ylim(bottom=0)
    residual.set_xticks(np.arange(5)*np.pi/2, ["0", "π/2", "π", "3π/2", "2π"])
    residual.set_xlabel("Input angle (radians)")
    fig.savefig(root / "training/sine-comparison.png", dpi=160)
