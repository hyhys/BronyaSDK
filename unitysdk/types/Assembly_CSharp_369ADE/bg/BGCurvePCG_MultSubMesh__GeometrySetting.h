#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_EDITOR_BGCURVEPCG_MULTSUBMESH_GEOMETRYSETTING_CCTOR_OFFSET UNITYSDK_OFFSET(0xF95ED40)

namespace RPG::Editor {
namespace offsets {
struct BGCurvePCG_MultSubMesh__GeometrySetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54250u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IfAdaptiveDivide = 0x0u;
    static constexpr ::std::size_t kField_VertexDistance = 0x4u;
    static constexpr ::std::size_t kField_VertexDistanceRange = 0x8u;
    static constexpr ::std::size_t kField_Tolerance = 0x10u;
    static constexpr ::std::size_t kField_NormalOffset = 0x14u;
    static constexpr ::std::size_t kField_SubMeshWidth = 0x18u;
    static constexpr ::std::size_t kField_TrailCount = 0x1Cu;
    static constexpr ::std::size_t kField_BaseMeshWidth = 0x20u;
    static constexpr ::std::size_t kField_SingleMeshConfigs = 0x28u;
    static constexpr ::std::uint32_t kStatic_init = 0x4E940u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF95ED40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurvePCG_MultSubMesh__GeometrySetting_TypeDefinitionIndex = 54250u;
#pragma pack(push, 1)
struct BGCurvePCG_MultSubMesh__GeometrySetting {
    ::System::Boolean IfAdaptiveDivide; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single VertexDistance; // 0x4
    ::UnityEngine::Vector2 VertexDistanceRange; // 0x8
    ::System::Single Tolerance; // 0x10
    ::System::Single NormalOffset; // 0x14
    ::System::Single SubMeshWidth; // 0x18
    ::System::Int32 TrailCount; // 0x1C
    ::System::Single BaseMeshWidth; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppList<::RPG::Editor::BGCurvePCG_MultSubMesh__SingleMeshConfig>* SingleMeshConfigs; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Editor::BGCurvePCG_MultSubMesh__GeometrySetting* StaticGet_init() noexcept {
        return reinterpret_cast<::RPG::Editor::BGCurvePCG_MultSubMesh__GeometrySetting*>(::Il2CppClass::GetStaticFieldFromIndex(BGCurvePCG_MultSubMesh__GeometrySetting_TypeDefinitionIndex, 0x4E940u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF95ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_MULTSUBMESH_GEOMETRYSETTING_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_MULTSUBMESH_GEOMETRYSETTING_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurvePCG_MultSubMesh__GeometrySetting) == 0x30, "BGCurvePCG_MultSubMesh__GeometrySetting size mismatch");
static_assert(offsetof(BGCurvePCG_MultSubMesh__GeometrySetting, IfAdaptiveDivide) == 0x0, "BGCurvePCG_MultSubMesh__GeometrySetting.IfAdaptiveDivide offset mismatch");
static_assert(offsetof(BGCurvePCG_MultSubMesh__GeometrySetting, VertexDistance) == 0x4, "BGCurvePCG_MultSubMesh__GeometrySetting.VertexDistance offset mismatch");
static_assert(offsetof(BGCurvePCG_MultSubMesh__GeometrySetting, VertexDistanceRange) == 0x8, "BGCurvePCG_MultSubMesh__GeometrySetting.VertexDistanceRange offset mismatch");
static_assert(offsetof(BGCurvePCG_MultSubMesh__GeometrySetting, Tolerance) == 0x10, "BGCurvePCG_MultSubMesh__GeometrySetting.Tolerance offset mismatch");
static_assert(offsetof(BGCurvePCG_MultSubMesh__GeometrySetting, NormalOffset) == 0x14, "BGCurvePCG_MultSubMesh__GeometrySetting.NormalOffset offset mismatch");
static_assert(offsetof(BGCurvePCG_MultSubMesh__GeometrySetting, SubMeshWidth) == 0x18, "BGCurvePCG_MultSubMesh__GeometrySetting.SubMeshWidth offset mismatch");
static_assert(offsetof(BGCurvePCG_MultSubMesh__GeometrySetting, TrailCount) == 0x1C, "BGCurvePCG_MultSubMesh__GeometrySetting.TrailCount offset mismatch");
static_assert(offsetof(BGCurvePCG_MultSubMesh__GeometrySetting, BaseMeshWidth) == 0x20, "BGCurvePCG_MultSubMesh__GeometrySetting.BaseMeshWidth offset mismatch");
static_assert(offsetof(BGCurvePCG_MultSubMesh__GeometrySetting, SingleMeshConfigs) == 0x28, "BGCurvePCG_MultSubMesh__GeometrySetting.SingleMeshConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
