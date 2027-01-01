#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_CURVEGENERATESETTING_CCTOR_OFFSET UNITYSDK_OFFSET(0xF956330)

namespace RPG::Editor {
namespace offsets {
struct BGCurvePCG_BezierCurveGenerator__CurveGenerateSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54236u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Range = 0x0u;
    static constexpr ::std::size_t kField_ControlPointDistRange = 0x8u;
    static constexpr ::std::size_t kField_Tolerance = 0x10u;
    static constexpr ::std::size_t kField_Offset = 0x14u;
    static constexpr ::std::size_t kField_HandleControl = 0x18u;
    static constexpr ::std::uint32_t kStatic_init = 0x11960u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF956330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurvePCG_BezierCurveGenerator__CurveGenerateSetting_TypeDefinitionIndex = 54236u;
#pragma pack(push, 1)
struct BGCurvePCG_BezierCurveGenerator__CurveGenerateSetting {
    ::UnityEngine::Vector2 Range; // 0x0
    ::UnityEngine::Vector2 ControlPointDistRange; // 0x8
    ::System::Single Tolerance; // 0x10
    ::System::Single Offset; // 0x14
    ::System::Single HandleControl; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Editor::BGCurvePCG_BezierCurveGenerator__CurveGenerateSetting* StaticGet_init() noexcept {
        return reinterpret_cast<::RPG::Editor::BGCurvePCG_BezierCurveGenerator__CurveGenerateSetting*>(::Il2CppClass::GetStaticFieldFromIndex(BGCurvePCG_BezierCurveGenerator__CurveGenerateSetting_TypeDefinitionIndex, 0x11960u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF956330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_CURVEGENERATESETTING_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_BEZIERCURVEGENERATOR_CURVEGENERATESETTING_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurvePCG_BezierCurveGenerator__CurveGenerateSetting) == 0x1C, "BGCurvePCG_BezierCurveGenerator__CurveGenerateSetting size mismatch");
static_assert(offsetof(BGCurvePCG_BezierCurveGenerator__CurveGenerateSetting, Range) == 0x0, "BGCurvePCG_BezierCurveGenerator__CurveGenerateSetting.Range offset mismatch");
static_assert(offsetof(BGCurvePCG_BezierCurveGenerator__CurveGenerateSetting, ControlPointDistRange) == 0x8, "BGCurvePCG_BezierCurveGenerator__CurveGenerateSetting.ControlPointDistRange offset mismatch");
static_assert(offsetof(BGCurvePCG_BezierCurveGenerator__CurveGenerateSetting, Tolerance) == 0x10, "BGCurvePCG_BezierCurveGenerator__CurveGenerateSetting.Tolerance offset mismatch");
static_assert(offsetof(BGCurvePCG_BezierCurveGenerator__CurveGenerateSetting, Offset) == 0x14, "BGCurvePCG_BezierCurveGenerator__CurveGenerateSetting.Offset offset mismatch");
static_assert(offsetof(BGCurvePCG_BezierCurveGenerator__CurveGenerateSetting, HandleControl) == 0x18, "BGCurvePCG_BezierCurveGenerator__CurveGenerateSetting.HandleControl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
