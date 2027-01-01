#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct BakedSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4893u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enable = 0x0u;
    static constexpr ::std::size_t kField_lodBias = 0x4u;
    static constexpr ::std::size_t kField_dynamicLocallightCount = 0x8u;
    static constexpr ::std::size_t kField_useCSDecompress = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BakedSettings_TypeDefinitionIndex = 4893u;
#pragma pack(push, 1)
struct BakedSettings {
    ::System::Boolean enable; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Int32 lodBias; // 0x4
    ::System::Int32 dynamicLocallightCount; // 0x8
    ::System::Boolean useCSDecompress; // 0xC
    ::std::uint8_t _tail_pad_0xD[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BakedSettings) == 0x10, "BakedSettings size mismatch");
static_assert(offsetof(BakedSettings, enable) == 0x0, "BakedSettings.enable offset mismatch");
static_assert(offsetof(BakedSettings, lodBias) == 0x4, "BakedSettings.lodBias offset mismatch");
static_assert(offsetof(BakedSettings, dynamicLocallightCount) == 0x8, "BakedSettings.dynamicLocallightCount offset mismatch");
static_assert(offsetof(BakedSettings, useCSDecompress) == 0xC, "BakedSettings.useCSDecompress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
