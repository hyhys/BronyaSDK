#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/hm/HmdMatrix44_t.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct Compositor_OverlaySettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40896u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_size = 0x0u;
    static constexpr ::std::size_t kField_curved = 0x4u;
    static constexpr ::std::size_t kField_antialias = 0x5u;
    static constexpr ::std::size_t kField_scale = 0x8u;
    static constexpr ::std::size_t kField_distance = 0xCu;
    static constexpr ::std::size_t kField_alpha = 0x10u;
    static constexpr ::std::size_t kField_uOffset = 0x14u;
    static constexpr ::std::size_t kField_vOffset = 0x18u;
    static constexpr ::std::size_t kField_uScale = 0x1Cu;
    static constexpr ::std::size_t kField_vScale = 0x20u;
    static constexpr ::std::size_t kField_gridDivs = 0x24u;
    static constexpr ::std::size_t kField_gridWidth = 0x28u;
    static constexpr ::std::size_t kField_gridScale = 0x2Cu;
    static constexpr ::std::size_t kField_transform = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Compositor_OverlaySettings_TypeDefinitionIndex = 40896u;
#pragma pack(push, 1)
struct Compositor_OverlaySettings {
    ::System::UInt32 size; // 0x0
    ::System::Boolean curved; // 0x4
    ::System::Boolean antialias; // 0x5
    ::std::uint8_t _pad_0x6[0x2];
    ::System::Single scale; // 0x8
    ::System::Single distance; // 0xC
    ::System::Single alpha; // 0x10
    ::System::Single uOffset; // 0x14
    ::System::Single vOffset; // 0x18
    ::System::Single uScale; // 0x1C
    ::System::Single vScale; // 0x20
    ::System::Single gridDivs; // 0x24
    ::System::Single gridWidth; // 0x28
    ::System::Single gridScale; // 0x2C
    ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix44_t transform; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Compositor_OverlaySettings) == 0x70, "Compositor_OverlaySettings size mismatch");
static_assert(offsetof(Compositor_OverlaySettings, size) == 0x0, "Compositor_OverlaySettings.size offset mismatch");
static_assert(offsetof(Compositor_OverlaySettings, curved) == 0x4, "Compositor_OverlaySettings.curved offset mismatch");
static_assert(offsetof(Compositor_OverlaySettings, antialias) == 0x5, "Compositor_OverlaySettings.antialias offset mismatch");
static_assert(offsetof(Compositor_OverlaySettings, scale) == 0x8, "Compositor_OverlaySettings.scale offset mismatch");
static_assert(offsetof(Compositor_OverlaySettings, distance) == 0xC, "Compositor_OverlaySettings.distance offset mismatch");
static_assert(offsetof(Compositor_OverlaySettings, alpha) == 0x10, "Compositor_OverlaySettings.alpha offset mismatch");
static_assert(offsetof(Compositor_OverlaySettings, uOffset) == 0x14, "Compositor_OverlaySettings.uOffset offset mismatch");
static_assert(offsetof(Compositor_OverlaySettings, vOffset) == 0x18, "Compositor_OverlaySettings.vOffset offset mismatch");
static_assert(offsetof(Compositor_OverlaySettings, uScale) == 0x1C, "Compositor_OverlaySettings.uScale offset mismatch");
static_assert(offsetof(Compositor_OverlaySettings, vScale) == 0x20, "Compositor_OverlaySettings.vScale offset mismatch");
static_assert(offsetof(Compositor_OverlaySettings, gridDivs) == 0x24, "Compositor_OverlaySettings.gridDivs offset mismatch");
static_assert(offsetof(Compositor_OverlaySettings, gridWidth) == 0x28, "Compositor_OverlaySettings.gridWidth offset mismatch");
static_assert(offsetof(Compositor_OverlaySettings, gridScale) == 0x2C, "Compositor_OverlaySettings.gridScale offset mismatch");
static_assert(offsetof(Compositor_OverlaySettings, transform) == 0x30, "Compositor_OverlaySettings.transform offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
