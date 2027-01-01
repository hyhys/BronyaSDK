#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Editor {
namespace offsets {
struct BGCurvePCG_MultSubMesh__SingleMeshConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54249u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TrailID = 0x0u;
    static constexpr ::std::size_t kField_Position = 0x4u;
    static constexpr ::std::size_t kField_Length = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurvePCG_MultSubMesh__SingleMeshConfig_TypeDefinitionIndex = 54249u;
#pragma pack(push, 1)
struct BGCurvePCG_MultSubMesh__SingleMeshConfig {
    ::System::Int32 TrailID; // 0x0
    ::System::Single Position; // 0x4
    ::System::Single Length; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurvePCG_MultSubMesh__SingleMeshConfig) == 0xC, "BGCurvePCG_MultSubMesh__SingleMeshConfig size mismatch");
static_assert(offsetof(BGCurvePCG_MultSubMesh__SingleMeshConfig, TrailID) == 0x0, "BGCurvePCG_MultSubMesh__SingleMeshConfig.TrailID offset mismatch");
static_assert(offsetof(BGCurvePCG_MultSubMesh__SingleMeshConfig, Position) == 0x4, "BGCurvePCG_MultSubMesh__SingleMeshConfig.Position offset mismatch");
static_assert(offsetof(BGCurvePCG_MultSubMesh__SingleMeshConfig, Length) == 0x8, "BGCurvePCG_MultSubMesh__SingleMeshConfig.Length offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
