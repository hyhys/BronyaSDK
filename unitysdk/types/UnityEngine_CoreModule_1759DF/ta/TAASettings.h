#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct TAASettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4846u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_quality = 0x0u;
    static constexpr ::std::size_t kField_jitterSpread = 0x4u;
    static constexpr ::std::size_t kField_sharpness = 0x8u;
    static constexpr ::std::size_t kField_stationaryBlending = 0xCu;
    static constexpr ::std::size_t kField_motionBlending = 0x10u;
    static constexpr ::std::size_t kField_clampScale = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TAASettings_TypeDefinitionIndex = 4846u;
#pragma pack(push, 1)
struct TAASettings {
    ::System::Int32 quality; // 0x0
    ::System::Single jitterSpread; // 0x4
    ::System::Single sharpness; // 0x8
    ::System::Single stationaryBlending; // 0xC
    ::System::Single motionBlending; // 0x10
    ::System::Single clampScale; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TAASettings) == 0x18, "TAASettings size mismatch");
static_assert(offsetof(TAASettings, quality) == 0x0, "TAASettings.quality offset mismatch");
static_assert(offsetof(TAASettings, jitterSpread) == 0x4, "TAASettings.jitterSpread offset mismatch");
static_assert(offsetof(TAASettings, sharpness) == 0x8, "TAASettings.sharpness offset mismatch");
static_assert(offsetof(TAASettings, stationaryBlending) == 0xC, "TAASettings.stationaryBlending offset mismatch");
static_assert(offsetof(TAASettings, motionBlending) == 0x10, "TAASettings.motionBlending offset mismatch");
static_assert(offsetof(TAASettings, clampScale) == 0x14, "TAASettings.clampScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
