#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct VolumetricLightSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4862u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BilateralWeight = 0x0u;
    static constexpr ::std::size_t kField_ResolutionScale = 0x4u;
    static constexpr ::std::size_t kField_SortingLayerID = 0x8u;
    static constexpr ::std::size_t kField_OrderInLayer = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumetricLightSettings_TypeDefinitionIndex = 4862u;
#pragma pack(push, 1)
struct VolumetricLightSettings {
    ::System::Single BilateralWeight; // 0x0
    ::System::Single ResolutionScale; // 0x4
    ::System::Int32 SortingLayerID; // 0x8
    ::System::Int32 OrderInLayer; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumetricLightSettings) == 0x10, "VolumetricLightSettings size mismatch");
static_assert(offsetof(VolumetricLightSettings, BilateralWeight) == 0x0, "VolumetricLightSettings.BilateralWeight offset mismatch");
static_assert(offsetof(VolumetricLightSettings, ResolutionScale) == 0x4, "VolumetricLightSettings.ResolutionScale offset mismatch");
static_assert(offsetof(VolumetricLightSettings, SortingLayerID) == 0x8, "VolumetricLightSettings.SortingLayerID offset mismatch");
static_assert(offsetof(VolumetricLightSettings, OrderInLayer) == 0xC, "VolumetricLightSettings.OrderInLayer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
