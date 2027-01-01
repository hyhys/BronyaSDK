#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct SSRSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4851u;
    static constexpr ::std::size_t kSize = 0x34u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsMobile = 0x0u;
    static constexpr ::std::size_t kField_HizTrace = 0x1u;
    static constexpr ::std::size_t kField_RenderScale = 0x4u;
    static constexpr ::std::size_t kField_RenderHeightClamp = 0x8u;
    static constexpr ::std::size_t kField_NumSteps = 0xCu;
    static constexpr ::std::size_t kField_NumRays = 0x10u;
    static constexpr ::std::size_t kField_NumResolve = 0x14u;
    static constexpr ::std::size_t kField_RoughnessBias = 0x18u;
    static constexpr ::std::size_t kField_ScreenFadeDist = 0x1Cu;
    static constexpr ::std::size_t kField_UsePreviousFrameColor = 0x20u;
    static constexpr ::std::size_t kField_EnableSpatialFilter = 0x21u;
    static constexpr ::std::size_t kField_EnableBilateralFilter = 0x22u;
    static constexpr ::std::size_t kField_EnableSDFTrace = 0x23u;
    static constexpr ::std::size_t kField_MaxRaysPerPixel = 0x24u;
    static constexpr ::std::size_t kField_TemporalStaticWeight = 0x28u;
    static constexpr ::std::size_t kField_TemporalDynamicWeight = 0x2Cu;
    static constexpr ::std::size_t kField_Thickness = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SSRSettings_TypeDefinitionIndex = 4851u;
#pragma pack(push, 1)
struct SSRSettings {
    ::System::Boolean IsMobile; // 0x0
    ::System::Boolean HizTrace; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::System::Single RenderScale; // 0x4
    ::System::Int32 RenderHeightClamp; // 0x8
    ::System::Int32 NumSteps; // 0xC
    ::System::Int32 NumRays; // 0x10
    ::System::Int32 NumResolve; // 0x14
    ::System::Single RoughnessBias; // 0x18
    ::System::Single ScreenFadeDist; // 0x1C
    ::System::Boolean UsePreviousFrameColor; // 0x20
    ::System::Boolean EnableSpatialFilter; // 0x21
    ::System::Boolean EnableBilateralFilter; // 0x22
    ::System::Boolean EnableSDFTrace; // 0x23
    ::System::Int32 MaxRaysPerPixel; // 0x24
    ::System::Single TemporalStaticWeight; // 0x28
    ::System::Single TemporalDynamicWeight; // 0x2C
    ::System::Single Thickness; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SSRSettings) == 0x34, "SSRSettings size mismatch");
static_assert(offsetof(SSRSettings, IsMobile) == 0x0, "SSRSettings.IsMobile offset mismatch");
static_assert(offsetof(SSRSettings, HizTrace) == 0x1, "SSRSettings.HizTrace offset mismatch");
static_assert(offsetof(SSRSettings, RenderScale) == 0x4, "SSRSettings.RenderScale offset mismatch");
static_assert(offsetof(SSRSettings, RenderHeightClamp) == 0x8, "SSRSettings.RenderHeightClamp offset mismatch");
static_assert(offsetof(SSRSettings, NumSteps) == 0xC, "SSRSettings.NumSteps offset mismatch");
static_assert(offsetof(SSRSettings, NumRays) == 0x10, "SSRSettings.NumRays offset mismatch");
static_assert(offsetof(SSRSettings, NumResolve) == 0x14, "SSRSettings.NumResolve offset mismatch");
static_assert(offsetof(SSRSettings, RoughnessBias) == 0x18, "SSRSettings.RoughnessBias offset mismatch");
static_assert(offsetof(SSRSettings, ScreenFadeDist) == 0x1C, "SSRSettings.ScreenFadeDist offset mismatch");
static_assert(offsetof(SSRSettings, UsePreviousFrameColor) == 0x20, "SSRSettings.UsePreviousFrameColor offset mismatch");
static_assert(offsetof(SSRSettings, EnableSpatialFilter) == 0x21, "SSRSettings.EnableSpatialFilter offset mismatch");
static_assert(offsetof(SSRSettings, EnableBilateralFilter) == 0x22, "SSRSettings.EnableBilateralFilter offset mismatch");
static_assert(offsetof(SSRSettings, EnableSDFTrace) == 0x23, "SSRSettings.EnableSDFTrace offset mismatch");
static_assert(offsetof(SSRSettings, MaxRaysPerPixel) == 0x24, "SSRSettings.MaxRaysPerPixel offset mismatch");
static_assert(offsetof(SSRSettings, TemporalStaticWeight) == 0x28, "SSRSettings.TemporalStaticWeight offset mismatch");
static_assert(offsetof(SSRSettings, TemporalDynamicWeight) == 0x2C, "SSRSettings.TemporalDynamicWeight offset mismatch");
static_assert(offsetof(SSRSettings, Thickness) == 0x30, "SSRSettings.Thickness offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
