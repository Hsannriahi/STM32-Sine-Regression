/**
  ******************************************************************************
  * @file    sinemod_data_params.c
  * @author  AST Embedded Analytics Research Platform
  * @date    Sat Dec 21 10:12:39 2024
  * @brief   AI Tool Automatic Code Generator for Embedded NN computing
  ******************************************************************************
  * Copyright (c) 2024 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  ******************************************************************************
  */

#include "sinemod_data_params.h"


/**  Activations Section  ****************************************************/
ai_handle g_sinemod_activations_table[1 + 2] = {
  AI_HANDLE_PTR(AI_MAGIC_MARKER),
  AI_HANDLE_PTR(NULL),
  AI_HANDLE_PTR(AI_MAGIC_MARKER),
};




/**  Weights Section  ********************************************************/
AI_ALIGNED(32)
const ai_u64 s_sinemod_weights_array_u64[297] = {
  0x3e1dae77bc433500U, 0xbe8c266bbeb6c97aU, 0xbe89ef5cbb8f9800U, 0x3e19e35cbc2cee42U,
  0xbe38dc0ebedbce44U, 0x3d6d39dabe86563aU, 0x3ef4c249be9fca35U, 0xbd71324d3ed35af6U,
  0x3ea08c1300000000U, 0x0U, 0x0U, 0xbeb54d6b3f064eebU,
  0x0U, 0x3d89f26700000000U, 0xbc18efa700000000U, 0x3e019c54bf3ec110U,
  0x3d136f553ce2ec90U, 0x3ebdc3b53d3d4bc0U, 0xbdfb26b43d519870U, 0xbd92f6e8be9be806U,
  0x3bca33403e56e45eU, 0xbeafb4f0be80c11aU, 0xbed7ba74be01c608U, 0x3e6ae6163b5b6380U,
  0x3ec5167c3e8291b7U, 0x3ead29a3be8c6190U, 0xbe0fde62bdc9e4acU, 0xbf26d0c43f0af186U,
  0x3eb39bc3be4c3598U, 0x3e368faebe83e2f2U, 0xbea2aee1be1eb2a8U, 0x3dbdb102be987698U,
  0xbd136160bea3cd24U, 0xbe996993be5fbbc1U, 0x3e579ca63e675a8eU, 0x3db3e99cbec93b82U,
  0x3e5552dabed084ceU, 0x3d80dd04be216d46U, 0xbeb55da03ebe3231U, 0x3ced3540beb77a98U,
  0x3ebad5cdbe43f208U, 0xbea7a842be053f6aU, 0x3ebf45513e9cd153U, 0xbe61ba69be1cb63aU,
  0xbd93445cbd470f18U, 0x3e989cbd3eb19643U, 0x3dc0e589bd2edc18U, 0x3e6207c23e71ccecU,
  0x3e76d56c3e5fb96eU, 0xbe9924f13d0ee0d0U, 0xbd3b2c703e4c00daU, 0xbea0d5a1beed3236U,
  0x3ceff7c0be70ac59U, 0x3e174286be16eac6U, 0x3e8e4fc9becf2ac9U, 0x3f1e6e003ec32733U,
  0xbe76bc7a3dda33d4U, 0xbe9c6f16beb1c7fdU, 0xbd46c998bed7356cU, 0xbda99594be48fd7cU,
  0xb9a2c4003e901695U, 0xbedfc7113dff3af4U, 0x3ebc71223e889067U, 0xbe2eadd5be0178cdU,
  0xbccbc8f03eae20f7U, 0xbec94c193e4c1feaU, 0xbe5aa385bbf76d00U, 0xbd4bea48bea46496U,
  0xbecc46673bba66c0U, 0x3ea405e7be86af9cU, 0xbe9ad3abbe2ccef6U, 0xbe682d9fbe88565eU,
  0x3d596a36bdd5b588U, 0x3be9ab00be91b54cU, 0x3e11e3f6be3e84c4U, 0x3ed39570be07801eU,
  0x3e26d23abe40d989U, 0x3e9d5dc23d36d858U, 0x3dc0c1c6be9718f5U, 0x3dd62bf2bcbd58e8U,
  0x3e84f7e2bead4930U, 0x3eb45ca9be32f434U, 0x3e7c028a3ec8a721U, 0xbec7490a3e8d71d2U,
  0x3dfd188cbd302298U, 0xbe5f23703d43be30U, 0xbf53888b3ade3400U, 0x3e464a0fbecc6f57U,
  0xbed2b8e23eda5559U, 0xbeb100d83ec5ee45U, 0xbe92b4a43d1e0d20U, 0xbe8cf8f1beb14d07U,
  0x3ed29077bd977108U, 0x3e96abb3bec47442U, 0x3e9bdc7b3c363640U, 0x3e4a1dc6bea0c3c2U,
  0xbcf2bf04bea7f1f4U, 0xbe9b3ab63ec734a9U, 0x3bc0cc80bda6c9a8U, 0x3eaae9a6bd3d6c1dU,
  0xbe5c86c3bed5bac1U, 0xbecd35503d3f6230U, 0xbf3062283e893011U, 0x3f13b1d2be7e19e3U,
  0x3ea8fd313e270adeU, 0x3e7e11463e0c1a26U, 0x3eda8c6bbe87ffd1U, 0xbe292daa3e89ccb2U,
  0xbd4e77e8be07934cU, 0xbe96a9f9be109702U, 0x3e3f8071bedbbca3U, 0xbe5156d1bf1561b8U,
  0x3d8a510dbd9b06a4U, 0xbeb924b0bedd0328U, 0x3ea93b5b3d700960U, 0xbddc25343d893000U,
  0x3e1c3f1ebecfc11fU, 0xbe0901b4be8abe72U, 0xbe40d6873e0491c6U, 0xbe1eaff1be09281dU,
  0x3d04bb07be5209b4U, 0x3e9f14f3beb29867U, 0xbea5e470bea365a6U, 0xbf3160b43e557185U,
  0x3c7664203e42d0c2U, 0x3db2090ebeb5b352U, 0x3dddd11c3ec8c1f1U, 0x3e10ad76be870380U,
  0xbe9b6b513e03a0b2U, 0xbe9fddb53e65713aU, 0x3e7102aebe2cfeeaU, 0x3d7ae6a0be5530d7U,
  0x3d7a54e83ce43d30U, 0xbe0c348ebdeafcc8U, 0xbe811b903e8357dbU, 0x3e5fa7aa3e75d36aU,
  0xbe1dda2e3cbc4dd0U, 0x3e3e1b6ebed3d7acU, 0xbecbc348be8cedd5U, 0x3df8f51f3e1a74bfU,
  0x3d1e64f0be8ee470U, 0x3e8514e3be89a03eU, 0x3e7ed3adbe34e47eU, 0xbd97a462bf00cdf8U,
  0x3ee42ae5bb4b3791U, 0xbdad4dac00000000U, 0xbe15dfa0bd89632dU, 0xbd507ec000000000U,
  0x3e48199bU, 0x3e6383933e96d457U, 0x3ed0c0a2bd00c4b8U, 0x3e14930300000000U,
  0xbdf4b3c8be38bd74U, 0xbe9891ef3e502682U, 0x3e1a4066be67ddb4U, 0x3e0c764a3eb66159U,
  0x3ec60981be5d9110U, 0x3e9d78bdbebe05f5U, 0xbe1ce3023dda5b74U, 0xbe9c80b03df9f4e4U,
  0xbe70043b3db77e9cU, 0x3e8359213da19064U, 0x3ed40f51bed2ce9aU, 0xbe27149e3e1d80c2U,
  0xbebb6c803e08f3b6U, 0xbe769ebd3eb858bbU, 0xbde732c4bea9a99cU, 0x3d3fdf70bdd07c48U,
  0xbd6ce140be3375a6U, 0xbcd4b4a03ed5397fU, 0xbe0020d2bedd8995U, 0x3da336b43eb910a7U,
  0x3eb23b413e36f7f6U, 0xbba50c80be601c96U, 0xbec9b9453e2e8d4aU, 0xbe8f256e3e93009bU,
  0x3e70b7c73e105e96U, 0xbe1be60bbd3e6538U, 0xbe99e7f0beece751U, 0x3d8ae92ebe2a5692U,
  0xbe20ebaabf088b32U, 0x3ed9ec00bd995574U, 0x3ee597213e3a9a4aU, 0x3e2b4b84bdb2dcd0U,
  0xbf64617f3e5fd4caU, 0xbe536b563e9fb6cdU, 0x3e8b66733ef06f7dU, 0x3eb95101bec9f336U,
  0xbe9477fc3e9705b5U, 0x3ea72e9e3e047081U, 0x3e8d209ebec8eeb4U, 0xbed3da993e79f642U,
  0x3f60a3f5be993cceU, 0x3db23b623e95f35dU, 0x3cdfa1373ea306f7U, 0xbe18b826be92e9b2U,
  0xbe163f7ebeb6e6e5U, 0x3eaa1205bf6b9878U, 0x3e00957b3ed68cf9U, 0x3e8bde563a477c00U,
  0xbf8068aabd079890U, 0x3df953b23e5ba37aU, 0x3e4cc24d3dbcec08U, 0xbe251291bea578f8U,
  0xbe826cad3ec1e155U, 0xbc9cc049be831c1dU, 0x3f0d6da03e2882baU, 0x3cbce58e3ed8c711U,
  0xbf7237fc3ed47a7fU, 0x3ed0c1543d095678U, 0xbe64cd4fbd55162dU, 0x3e952cadbe767678U,
  0x3ebac8213e66916eU, 0x3ed2af793eb9c5f1U, 0x3d91ac9fbe6dfa7aU, 0xbd8620103ea3224dU,
  0x3ec6a084be8d2901U, 0xbefeec75bc7532e0U, 0xbde34830bf540b23U, 0xbf06a225bed9e324U,
  0xbe2468583f4589e1U, 0x3e08675c3e56c082U, 0xbec302fd3cc23f37U, 0xbee1901ebbbc5a80U,
  0xbf2e59ba3e80f4b7U, 0x3e950225be527277U, 0x3ecb7c323dfcdbccU, 0x3ea51d7a3ea69f15U,
  0x3ec290873e12fb45U, 0xbc0d5d25beebb09cU, 0x3ed92b63be9602d4U, 0x3e5d362cbe49ffd6U,
  0xbeed87e43edb0260U, 0xbc277dfebdedefa0U, 0xbebf792a3eb91197U, 0x3da11fdfbd31ee00U,
  0xbe13c9c83b709bb4U, 0xbdf69aaebebd0f36U, 0xbe0bd72abd2b6a76U, 0xbdd2ec003eb6425dU,
  0xbf3e5c4abdbe3638U, 0x3e9b6b7dbe6243e4U, 0xbe770189bdacdb3bU, 0xbc11db5a3e945adbU,
  0x3dfc3c1cbe10e6fdU, 0xbccd027fbebdf19cU, 0x3ef213dbbeac1afdU, 0xbd78a835be41ab55U,
  0x3f2a7c973df4ec25U, 0xbec2931d3e1bec2aU, 0x3e2f7a823e8cf16dU, 0x3ea810c53e4858c2U,
  0x3e6cb95abed9ca11U, 0x3eaebc8ebf0c169eU, 0x3e5b039b3e02d1b4U, 0xbe1c98e2bead9b00U,
  0x3f1ed08a3ec3e6c8U, 0x3ea2d2b33ea3853bU, 0xbebcba19b9847500U, 0xbe905a543ea6f01bU,
  0x3e8299f7bf46112fU, 0x3ebc8472beede8adU, 0x3b11e16cbeacc182U, 0xbe1c76a8be358bfcU,
  0xbe9642483df808ecU, 0xbece101fbe97f659U, 0xbe928e5c3dd4a457U, 0x3bbc7e00bda2eb30U,
  0xbd9566b8bca62e6cU, 0x3e5ba5693e02be8bU, 0x3dae11763e0e45bfU, 0xbc681a00bcfad8e0U,
  0x3f1291b5beb5fe52U, 0x3eb8f591bec2a8acU, 0x3da6c8093e03b0d0U, 0x3e9da5d93dc7a3bcU,
  0xbd8f0df0be42ecc0U, 0xbed0b86ebe8a29a9U, 0xbfc43c2e3e0d0165U, 0xbe47630bbe2ddc14U,
  0x0U, 0x3d25bb2000000000U, 0xbe160cfb3e625d33U, 0x3e4ace273e88f5aaU,
  0x3ddeaa4b3dfd008aU, 0x3e22c225be8bbbc2U, 0xbdedd9c0be11e5c0U, 0xbe401e9c3ce0152eU,
  0xbedf85d93e8f4c52U, 0x3e9227ae3e66043cU, 0x3ee81089bed83a05U, 0xbf116b3ebe69f23aU,
  0xbe209fc9bee76e31U, 0xbe8f14783d41b082U, 0x3ebf6fde3f01c9c1U, 0x3fe75ec73e59a9bdU,
  0xbe050b59U,
};


ai_handle g_sinemod_weights_table[1 + 2] = {
  AI_HANDLE_PTR(AI_MAGIC_MARKER),
  AI_HANDLE_PTR(s_sinemod_weights_array_u64),
  AI_HANDLE_PTR(AI_MAGIC_MARKER),
};

