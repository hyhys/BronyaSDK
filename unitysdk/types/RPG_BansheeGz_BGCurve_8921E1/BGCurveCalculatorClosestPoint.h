#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVECALCULATORCLOSESTPOINT_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E4DFA30)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVECALCULATORCLOSESTPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4D9A70)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVECALCULATORCLOSESTPOINT_CALCPOSITIONBYCLOSESTPOINT_OFFSET UNITYSDK_OFFSET(0x1E4D9A80)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVECALCULATORCLOSESTPOINT_MAXDISTANCE_OFFSET UNITYSDK_OFFSET(0x1E4DFAA0)

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurveCalculatorClosestPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37593u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_math = 0x10u;
    static constexpr ::std::size_t kField_minSectionDistances = 0x18u;
    static constexpr ::std::size_t kField_excludedSections = 0x20u;
    static constexpr ::std::uint32_t kStatic_TransitionsForPartitions = 0x432C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E4DFA30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4D9A70u;
    static constexpr ::std::uintptr_t kRva_CalcPositionByClosestPoint = 0x1E4D9A80u;
    static constexpr ::std::uintptr_t kRva_MaxDistance = 0x1E4DFAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurveCalculatorClosestPoint_TypeDefinitionIndex = 37593u;
#pragma pack(push, 1)
class BGCurveCalculatorClosestPoint : public ::Il2CppObject {
public:
    ::BansheeGz::BGSpline::Curve::BGCurveBaseMath* math; // 0x10
    ::Il2CppArray<::System::Single>* minSectionDistances; // 0x18
    ::Il2CppArray<::System::Boolean>* excludedSections; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_TransitionsForPartitions() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(BGCurveCalculatorClosestPoint_TypeDefinitionIndex, 0x432C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E4DFA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVECALCULATORCLOSESTPOINT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVECALCULATORCLOSESTPOINT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4D9A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BansheeGz::BGSpline::Curve::BGCurveBaseMath* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVECALCULATORCLOSESTPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVECALCULATORCLOSESTPOINT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalcPositionByClosestPoint = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single*, ::UnityEngine::Vector3*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalcPositionByClosestPoint { static constexpr ::std::uintptr_t rva = 0x1E4D9A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcPositionByClosestPoint"; using Fn = Fn_CalcPositionByClosestPoint; };
    ::UnityEngine::Vector3 CalcPositionByClosestPoint(::UnityEngine::Vector3 a1, ::System::Single* a2, ::UnityEngine::Vector3* a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVECALCULATORCLOSESTPOINT_CALCPOSITIONBYCLOSESTPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single*, ::UnityEngine::Vector3*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVECALCULATORCLOSESTPOINT_CALCPOSITIONBYCLOSESTPOINT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MaxDistance = ::System::Single (*)(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MaxDistance { static constexpr ::std::uintptr_t rva = 0x1E4DFAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaxDistance"; using Fn = Fn_MaxDistance; };
    static ::System::Single MaxDistance(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVECALCULATORCLOSESTPOINT_MAXDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVECALCULATORCLOSESTPOINT_MAXDISTANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurveCalculatorClosestPoint) == 0x28, "BGCurveCalculatorClosestPoint size mismatch");
static_assert(offsetof(BGCurveCalculatorClosestPoint, math) == 0x10, "BGCurveCalculatorClosestPoint.math offset mismatch");
static_assert(offsetof(BGCurveCalculatorClosestPoint, minSectionDistances) == 0x18, "BGCurveCalculatorClosestPoint.minSectionDistances offset mismatch");
static_assert(offsetof(BGCurveCalculatorClosestPoint, excludedSections) == 0x20, "BGCurveCalculatorClosestPoint.excludedSections offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Curve
