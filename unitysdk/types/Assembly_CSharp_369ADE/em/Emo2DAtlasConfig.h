#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Emo2DAtlasConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74328u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableEye = 0x0u;
    static constexpr ::std::size_t kField_LeftEyeIndex = 0x4u;
    static constexpr ::std::size_t kField_RightEyeIndex = 0x8u;
    static constexpr ::std::size_t kField_EnableMouth = 0xCu;
    static constexpr ::std::size_t kField_MouthIndex = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Emo2DAtlasConfig_TypeDefinitionIndex = 74328u;
#pragma pack(push, 1)
struct Emo2DAtlasConfig {
    ::System::Boolean EnableEye; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Int32 LeftEyeIndex; // 0x4
    ::System::Int32 RightEyeIndex; // 0x8
    ::System::Boolean EnableMouth; // 0xC
    ::std::uint8_t _pad_0xD[0x3];
    ::System::Int32 MouthIndex; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Emo2DAtlasConfig) == 0x14, "Emo2DAtlasConfig size mismatch");
static_assert(offsetof(Emo2DAtlasConfig, EnableEye) == 0x0, "Emo2DAtlasConfig.EnableEye offset mismatch");
static_assert(offsetof(Emo2DAtlasConfig, LeftEyeIndex) == 0x4, "Emo2DAtlasConfig.LeftEyeIndex offset mismatch");
static_assert(offsetof(Emo2DAtlasConfig, RightEyeIndex) == 0x8, "Emo2DAtlasConfig.RightEyeIndex offset mismatch");
static_assert(offsetof(Emo2DAtlasConfig, EnableMouth) == 0xC, "Emo2DAtlasConfig.EnableMouth offset mismatch");
static_assert(offsetof(Emo2DAtlasConfig, MouthIndex) == 0x10, "Emo2DAtlasConfig.MouthIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
