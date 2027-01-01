#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCurveBaseMath.h"

#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEADAPTIVEMATH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4B3D10)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEADAPTIVEMATH_INIT_OFFSET UNITYSDK_OFFSET(0x1E4D4B60)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEADAPTIVEMATH_RESET_OFFSET UNITYSDK_OFFSET(0x1E4D4F50)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEADAPTIVEMATH_ISUSEDISTANCETOADJUSTTANGENTS_OFFSET UNITYSDK_OFFSET(0x1E4D5940)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEADAPTIVEMATH_CALCULATESPLITSECTION_OFFSET UNITYSDK_OFFSET(0x1E4D5950)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEADAPTIVEMATH_RECURSIVEQUADRATICSPLIT_OFFSET UNITYSDK_OFFSET(0x1E4D6F40)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEADAPTIVEMATH_RECURSIVECUBICSPLIT_OFFSET UNITYSDK_OFFSET(0x1E4D6730)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEADAPTIVEMATH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E4D75D0)

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurveAdaptiveMath_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37583u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_tolerance = 0x78u;
    static constexpr ::std::size_t kField_toleranceRatio = 0x7Cu;
    static constexpr ::std::size_t kField_ignoreSectionChangedCheckOverride = 0x80u;
    static constexpr ::std::size_t kField_toleranceRatioSquared = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4B3D10u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1E4D4B60u;
    static constexpr int kSlot_Init = 22;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1E4D4F50u;
    static constexpr int kSlot_Reset = 43;
    static constexpr ::std::uintptr_t kRva_IsUseDistanceToAdjustTangents = 0x1E4D5940u;
    static constexpr int kSlot_IsUseDistanceToAdjustTangents = 42;
    static constexpr ::std::uintptr_t kRva_CalculateSplitSection = 0x1E4D5950u;
    static constexpr int kSlot_CalculateSplitSection = 44;
    static constexpr ::std::uintptr_t kRva_RecursiveQuadraticSplit = 0x1E4D6F40u;
    static constexpr ::std::uintptr_t kRva_RecursiveCubicSplit = 0x1E4D6730u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E4D75D0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurveAdaptiveMath_TypeDefinitionIndex = 37583u;
#pragma pack(push, 1)
class BGCurveAdaptiveMath : public ::BansheeGz::BGSpline::Curve::BGCurveBaseMath {
public:
    using ConfigAdaptive = ::BansheeGz::BGSpline::Curve::BGCurveAdaptiveMath__ConfigAdaptive;
    ::System::Single tolerance; // 0x78
    ::System::Single toleranceRatio; // 0x7C
    ::System::Boolean ignoreSectionChangedCheckOverride; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::System::Single toleranceRatioSquared; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve*, ::BansheeGz::BGSpline::Curve::BGCurveAdaptiveMath__ConfigAdaptive*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4B3D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BansheeGz::BGSpline::Curve::BGCurve* a1, ::BansheeGz::BGSpline::Curve::BGCurveAdaptiveMath__ConfigAdaptive* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEADAPTIVEMATH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve*, ::BansheeGz::BGSpline::Curve::BGCurveAdaptiveMath__ConfigAdaptive*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEADAPTIVEMATH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Config*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1E4D4B60u; static constexpr int slot = 22; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Config* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEADAPTIVEMATH_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Config*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEADAPTIVEMATH_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Config* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_Reset = ::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1E4D4F50u; static constexpr int slot = 43; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Boolean Reset(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo* a1, ::BansheeGz::BGSpline::Curve::BGCurvePointI* a2, ::BansheeGz::BGSpline::Curve::BGCurvePointI* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEADAPTIVEMATH_RESET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEADAPTIVEMATH_RESET_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Reset(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo* a1, ::BansheeGz::BGSpline::Curve::BGCurvePointI* a2, ::BansheeGz::BGSpline::Curve::BGCurvePointI* a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43, a1, a2, a3, a4);
    }
    using Fn_IsUseDistanceToAdjustTangents = ::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, const ::MethodInfo*);
    struct Hook_IsUseDistanceToAdjustTangents { static constexpr ::std::uintptr_t rva = 0x1E4D5940u; static constexpr int slot = 42; static constexpr ::std::string_view name = "IsUseDistanceToAdjustTangents"; using Fn = Fn_IsUseDistanceToAdjustTangents; };
    ::System::Boolean IsUseDistanceToAdjustTangents(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo* a1, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEADAPTIVEMATH_ISUSEDISTANCETOADJUSTTANGENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEADAPTIVEMATH_ISUSEDISTANCETOADJUSTTANGENTS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsUseDistanceToAdjustTangents(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo* a1, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 42, a1, a2);
    }
    using Fn_CalculateSplitSection = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, const ::MethodInfo*);
    struct Hook_CalculateSplitSection { static constexpr ::std::uintptr_t rva = 0x1E4D5950u; static constexpr int slot = 44; static constexpr ::std::string_view name = "CalculateSplitSection"; using Fn = Fn_CalculateSplitSection; };
    ::System::Void CalculateSplitSection(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo* a1, ::BansheeGz::BGSpline::Curve::BGCurvePointI* a2, ::BansheeGz::BGSpline::Curve::BGCurvePointI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEADAPTIVEMATH_CALCULATESPLITSECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEADAPTIVEMATH_CALCULATESPLITSECTION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateSplitSection(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo* a1, ::BansheeGz::BGSpline::Curve::BGCurvePointI* a2, ::BansheeGz::BGSpline::Curve::BGCurvePointI* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1, a2, a3);
    }
    using Fn_RecursiveQuadraticSplit = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_RecursiveQuadraticSplit { static constexpr ::std::uintptr_t rva = 0x1E4D6F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecursiveQuadraticSplit"; using Fn = Fn_RecursiveQuadraticSplit; };
    ::System::Void RecursiveQuadraticSplit(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo* a1, ::System::Double a2, ::System::Double a3, ::System::Double a4, ::System::Double a5, ::System::Double a6, ::System::Double a7, ::System::Double a8, ::System::Double a9, ::System::Double a10, ::System::Int32 a11, ::System::Boolean a12, ::System::Boolean a13, ::System::Double a14, ::System::Double a15, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEADAPTIVEMATH_RECURSIVEQUADRATICSPLIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEADAPTIVEMATH_RECURSIVEQUADRATICSPLIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, sdk_method_info);
    }
    using Fn_RecursiveCubicSplit = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Int32, ::System::Boolean, ::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_RecursiveCubicSplit { static constexpr ::std::uintptr_t rva = 0x1E4D6730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecursiveCubicSplit"; using Fn = Fn_RecursiveCubicSplit; };
    ::System::Void RecursiveCubicSplit(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo* a1, ::System::Double a2, ::System::Double a3, ::System::Double a4, ::System::Double a5, ::System::Double a6, ::System::Double a7, ::System::Double a8, ::System::Double a9, ::System::Double a10, ::System::Double a11, ::System::Double a12, ::System::Double a13, ::System::Int32 a14, ::System::Boolean a15, ::System::Double a16, ::System::Double a17, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEADAPTIVEMATH_RECURSIVECUBICSPLIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Int32, ::System::Boolean, ::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEADAPTIVEMATH_RECURSIVECUBICSPLIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E4D75D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEADAPTIVEMATH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEADAPTIVEMATH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurveAdaptiveMath) == 0x88, "BGCurveAdaptiveMath size mismatch");
static_assert(offsetof(BGCurveAdaptiveMath, tolerance) == 0x78, "BGCurveAdaptiveMath.tolerance offset mismatch");
static_assert(offsetof(BGCurveAdaptiveMath, toleranceRatio) == 0x7C, "BGCurveAdaptiveMath.toleranceRatio offset mismatch");
static_assert(offsetof(BGCurveAdaptiveMath, ignoreSectionChangedCheckOverride) == 0x80, "BGCurveAdaptiveMath.ignoreSectionChangedCheckOverride offset mismatch");
static_assert(offsetof(BGCurveAdaptiveMath, toleranceRatioSquared) == 0x84, "BGCurveAdaptiveMath.toleranceRatioSquared offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Curve
