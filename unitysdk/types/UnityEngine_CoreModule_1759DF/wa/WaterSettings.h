#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct WaterSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4858u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableReflection = 0x0u;
    static constexpr ::std::size_t kField_EnableRefraction = 0x1u;
    static constexpr ::std::size_t kField_RenderScale = 0x4u;
    static constexpr ::std::size_t kField_NumSteps = 0x8u;
    static constexpr ::std::size_t kField_Thickness = 0xCu;
    static constexpr ::std::size_t kField_MarchingDistance = 0x10u;
    static constexpr ::std::size_t kField_UsePreviousFrameColor = 0x14u;
    static constexpr ::std::size_t kField_EnableSpatialFilter = 0x15u;
    static constexpr ::std::size_t kField_EnableTemporalFilter = 0x16u;
    static constexpr ::std::size_t kField_HiZEarlyExit = 0x17u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaterSettings_TypeDefinitionIndex = 4858u;
#pragma pack(push, 1)
struct WaterSettings {
    ::System::Boolean EnableReflection; // 0x0
    ::System::Boolean EnableRefraction; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::System::Single RenderScale; // 0x4
    ::System::Int32 NumSteps; // 0x8
    ::System::Single Thickness; // 0xC
    ::System::Single MarchingDistance; // 0x10
    ::System::Boolean UsePreviousFrameColor; // 0x14
    ::System::Boolean EnableSpatialFilter; // 0x15
    ::System::Boolean EnableTemporalFilter; // 0x16
    ::System::Boolean HiZEarlyExit; // 0x17
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaterSettings) == 0x18, "WaterSettings size mismatch");
static_assert(offsetof(WaterSettings, EnableReflection) == 0x0, "WaterSettings.EnableReflection offset mismatch");
static_assert(offsetof(WaterSettings, EnableRefraction) == 0x1, "WaterSettings.EnableRefraction offset mismatch");
static_assert(offsetof(WaterSettings, RenderScale) == 0x4, "WaterSettings.RenderScale offset mismatch");
static_assert(offsetof(WaterSettings, NumSteps) == 0x8, "WaterSettings.NumSteps offset mismatch");
static_assert(offsetof(WaterSettings, Thickness) == 0xC, "WaterSettings.Thickness offset mismatch");
static_assert(offsetof(WaterSettings, MarchingDistance) == 0x10, "WaterSettings.MarchingDistance offset mismatch");
static_assert(offsetof(WaterSettings, UsePreviousFrameColor) == 0x14, "WaterSettings.UsePreviousFrameColor offset mismatch");
static_assert(offsetof(WaterSettings, EnableSpatialFilter) == 0x15, "WaterSettings.EnableSpatialFilter offset mismatch");
static_assert(offsetof(WaterSettings, EnableTemporalFilter) == 0x16, "WaterSettings.EnableTemporalFilter offset mismatch");
static_assert(offsetof(WaterSettings, HiZEarlyExit) == 0x17, "WaterSettings.HiZEarlyExit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
