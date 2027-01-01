#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_GEOMETRYSETTING_CCTOR_OFFSET UNITYSDK_OFFSET(0xF958F50)

namespace RPG::Editor {
namespace offsets {
struct BGCurvePCG_ExtrusionMesh__GeometrySetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54241u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Range = 0x0u;
    static constexpr ::std::size_t kField_MeshSplit = 0x8u;
    static constexpr ::std::size_t kField_UVSplitDist = 0xCu;
    static constexpr ::std::size_t kField_IfAdaptiveDivide = 0x10u;
    static constexpr ::std::size_t kField_VertexDistance = 0x14u;
    static constexpr ::std::size_t kField_VertexDistanceRange = 0x18u;
    static constexpr ::std::size_t kField_Tolerance = 0x20u;
    static constexpr ::std::size_t kField_IfUseSectionPoint = 0x24u;
    static constexpr ::std::size_t kField_LeftOffset = 0x28u;
    static constexpr ::std::size_t kField_RightOffset = 0x2Cu;
    static constexpr ::std::size_t kField_Section = 0x30u;
    static constexpr ::std::size_t kField_IfGenerateSection = 0x38u;
    static constexpr ::std::uint32_t kStatic_init = 0x4E590u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF958F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurvePCG_ExtrusionMesh__GeometrySetting_TypeDefinitionIndex = 54241u;
#pragma pack(push, 1)
struct BGCurvePCG_ExtrusionMesh__GeometrySetting {
    ::UnityEngine::Vector2 Range; // 0x0
    ::System::Single MeshSplit; // 0x8
    ::System::Single UVSplitDist; // 0xC
    ::System::Boolean IfAdaptiveDivide; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single VertexDistance; // 0x14
    ::UnityEngine::Vector2 VertexDistanceRange; // 0x18
    ::System::Single Tolerance; // 0x20
    ::System::Boolean IfUseSectionPoint; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single LeftOffset; // 0x28
    ::System::Single RightOffset; // 0x2C
    ::HAGAFPDHLCK__Section* Section; // 0x30
    ::System::Boolean IfGenerateSection; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Editor::BGCurvePCG_ExtrusionMesh__GeometrySetting* StaticGet_init() noexcept {
        return reinterpret_cast<::RPG::Editor::BGCurvePCG_ExtrusionMesh__GeometrySetting*>(::Il2CppClass::GetStaticFieldFromIndex(BGCurvePCG_ExtrusionMesh__GeometrySetting_TypeDefinitionIndex, 0x4E590u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF958F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_GEOMETRYSETTING_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_EXTRUSIONMESH_GEOMETRYSETTING_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurvePCG_ExtrusionMesh__GeometrySetting) == 0x40, "BGCurvePCG_ExtrusionMesh__GeometrySetting size mismatch");
static_assert(offsetof(BGCurvePCG_ExtrusionMesh__GeometrySetting, Range) == 0x0, "BGCurvePCG_ExtrusionMesh__GeometrySetting.Range offset mismatch");
static_assert(offsetof(BGCurvePCG_ExtrusionMesh__GeometrySetting, MeshSplit) == 0x8, "BGCurvePCG_ExtrusionMesh__GeometrySetting.MeshSplit offset mismatch");
static_assert(offsetof(BGCurvePCG_ExtrusionMesh__GeometrySetting, UVSplitDist) == 0xC, "BGCurvePCG_ExtrusionMesh__GeometrySetting.UVSplitDist offset mismatch");
static_assert(offsetof(BGCurvePCG_ExtrusionMesh__GeometrySetting, IfAdaptiveDivide) == 0x10, "BGCurvePCG_ExtrusionMesh__GeometrySetting.IfAdaptiveDivide offset mismatch");
static_assert(offsetof(BGCurvePCG_ExtrusionMesh__GeometrySetting, VertexDistance) == 0x14, "BGCurvePCG_ExtrusionMesh__GeometrySetting.VertexDistance offset mismatch");
static_assert(offsetof(BGCurvePCG_ExtrusionMesh__GeometrySetting, VertexDistanceRange) == 0x18, "BGCurvePCG_ExtrusionMesh__GeometrySetting.VertexDistanceRange offset mismatch");
static_assert(offsetof(BGCurvePCG_ExtrusionMesh__GeometrySetting, Tolerance) == 0x20, "BGCurvePCG_ExtrusionMesh__GeometrySetting.Tolerance offset mismatch");
static_assert(offsetof(BGCurvePCG_ExtrusionMesh__GeometrySetting, IfUseSectionPoint) == 0x24, "BGCurvePCG_ExtrusionMesh__GeometrySetting.IfUseSectionPoint offset mismatch");
static_assert(offsetof(BGCurvePCG_ExtrusionMesh__GeometrySetting, LeftOffset) == 0x28, "BGCurvePCG_ExtrusionMesh__GeometrySetting.LeftOffset offset mismatch");
static_assert(offsetof(BGCurvePCG_ExtrusionMesh__GeometrySetting, RightOffset) == 0x2C, "BGCurvePCG_ExtrusionMesh__GeometrySetting.RightOffset offset mismatch");
static_assert(offsetof(BGCurvePCG_ExtrusionMesh__GeometrySetting, Section) == 0x30, "BGCurvePCG_ExtrusionMesh__GeometrySetting.Section offset mismatch");
static_assert(offsetof(BGCurvePCG_ExtrusionMesh__GeometrySetting, IfGenerateSection) == 0x38, "BGCurvePCG_ExtrusionMesh__GeometrySetting.IfGenerateSection offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
