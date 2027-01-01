#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TerrainDeformationReceiverMonoPlugin__DeformationLayerSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74223u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TerrainLayerRiseScale = 0x0u;
    static constexpr ::std::size_t kField_TerrainLayerMaskScale = 0x4u;
    static constexpr ::std::size_t kField_TerrainLayerEdgeOffset = 0x8u;
    static constexpr ::std::size_t kField_TerrainLayerHeightDeformScale = 0xCu;
    static constexpr ::std::size_t kField_TerrainLayerNormalDeformScale = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TerrainDeformationReceiverMonoPlugin__DeformationLayerSettings_TypeDefinitionIndex = 74223u;
#pragma pack(push, 1)
struct TerrainDeformationReceiverMonoPlugin__DeformationLayerSettings {
    ::System::Single TerrainLayerRiseScale; // 0x0
    ::System::Single TerrainLayerMaskScale; // 0x4
    ::System::Single TerrainLayerEdgeOffset; // 0x8
    ::System::Single TerrainLayerHeightDeformScale; // 0xC
    ::System::Single TerrainLayerNormalDeformScale; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TerrainDeformationReceiverMonoPlugin__DeformationLayerSettings) == 0x14, "TerrainDeformationReceiverMonoPlugin__DeformationLayerSettings size mismatch");
static_assert(offsetof(TerrainDeformationReceiverMonoPlugin__DeformationLayerSettings, TerrainLayerRiseScale) == 0x0, "TerrainDeformationReceiverMonoPlugin__DeformationLayerSettings.TerrainLayerRiseScale offset mismatch");
static_assert(offsetof(TerrainDeformationReceiverMonoPlugin__DeformationLayerSettings, TerrainLayerMaskScale) == 0x4, "TerrainDeformationReceiverMonoPlugin__DeformationLayerSettings.TerrainLayerMaskScale offset mismatch");
static_assert(offsetof(TerrainDeformationReceiverMonoPlugin__DeformationLayerSettings, TerrainLayerEdgeOffset) == 0x8, "TerrainDeformationReceiverMonoPlugin__DeformationLayerSettings.TerrainLayerEdgeOffset offset mismatch");
static_assert(offsetof(TerrainDeformationReceiverMonoPlugin__DeformationLayerSettings, TerrainLayerHeightDeformScale) == 0xC, "TerrainDeformationReceiverMonoPlugin__DeformationLayerSettings.TerrainLayerHeightDeformScale offset mismatch");
static_assert(offsetof(TerrainDeformationReceiverMonoPlugin__DeformationLayerSettings, TerrainLayerNormalDeformScale) == 0x10, "TerrainDeformationReceiverMonoPlugin__DeformationLayerSettings.TerrainLayerNormalDeformScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
