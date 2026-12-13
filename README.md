# Sine approximation on STM32F407

![Target](https://img.shields.io/badge/STM32F407VE-Cortex--M4-14395c) ![Model](https://img.shields.io/badge/Keras-FP32-d15822) ![Deployment](https://img.shields.io/badge/X--CUBE--AI-9.0.0-067772)

How closely can a small neural network approximate a sine wave when trained on noisy data? This project trains a regression model in Keras, exports it to TensorFlow Lite and runs the generated C network on an STM32F407VE.

![Comparison of the exported network with the sine function and absolute error over one period](training/sine-comparison.png)

The plot uses the [exported weights](firmware/X-CUBE-AI/App/sinemod_data_params.c) and a [NumPy implementation](training/verify_model.py) of the four dense layers. It covers 1,001 equally spaced angles between 0 and 2π. The largest absolute error is 0.1093.

## Results

| Evaluation | Reference | Mean absolute error |
| --- | --- | ---: |
| Original Keras run | 200 held-out samples with Gaussian noise | 0.0919 |
| Desktop check of the exported weights | 1,001 points on the exact sine curve | 0.0498 |

The two evaluations use different targets. Neither measures inference time on hardware.

## Model

The [training notebook](training/sine_regression.ipynb) samples 1,000 angles and adds Gaussian noise with a standard deviation of 0.1. It reserves 600 samples for training, 200 for validation and 200 for testing. Three hidden layers of 16 ReLU units feed one linear output. RMSprop minimizes mean squared error over 600 epochs with batches of 16.

| Parameters | Float32 weights | Activation buffer | MACC |
| ---: | ---: | ---: | ---: |
| 593 | 2,372 bytes | 128 bytes | 641 |

These figures come from the [X-CUBE-AI report](firmware/X-CUBE-AI/App/sinemod_generate_report.txt). They describe the network alone.

## Reproduce the comparison

From the repository root, run the following commands with Python 3.

```bash
python -m pip install numpy matplotlib
python training/verify_model.py
```

The script reads the packed weights, prints the error metrics and regenerates the figure. For a fresh training run, install the packages in [requirements.txt](training/requirements.txt) and run the notebook in the training directory. It writes sine_model.tflite. Random sampling and initialization will change the fitted weights.

## Run on STM32

1. Extract [STM32-dependencies.zip](firmware/STM32-dependencies.zip) into firmware so Drivers and Middlewares sit beside Core.
2. Import the firmware directory as the existing **Sinus** project in STM32CubeIDE. The project uses STM32CubeF4 1.28.1 and X-CUBE-AI 9.0.0. Build the Debug configuration with the supplied generated network. The original standalone TFLite file is not included.
3. On compatible STM32F407VE hardware, monitor USART3 at 115200 baud, 8N1. PB10 is TX and PB11 is RX.

The [firmware loop](firmware/Core/Src/main.c) repeatedly evaluates a fixed input of 2 radians and waits 500 ms between iterations. The desktop calculation predicts 0.953237 at this input, compared with sin(2) ≈ 0.909297. The firmware reports a raw TIM3 counter difference. Account for the timer clock and 16-bit wraparound before converting it to elapsed time.

## Components

The generated network retains its [ST license](firmware/X-CUBE-AI/LICENSE.txt). Driver and runtime notices are bundled with the dependencies.
