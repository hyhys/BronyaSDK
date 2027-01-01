#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCurveBaseMath.h"

#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEFORMULAMATH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4E0010)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEFORMULAMATH_AFTERINIT_OFFSET UNITYSDK_OFFSET(0x1E4E0020)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEFORMULAMATH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E4E0460)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEFORMULAMATH_CALCULATESPLITSECTION_OFFSET UNITYSDK_OFFSET(0x1E4E04E0)

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurveFormulaMath_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37597u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bakedTr2x3 = 0x78u;
    static constexpr ::std::size_t kField_bakedTr2 = 0x80u;
    static constexpr ::std::size_t kField_bakedTr2xTx3 = 0x88u;
    static constexpr ::std::size_t kField_bakedTxTrx2 = 0x90u;
    static constexpr ::std::size_t kField_bakedTr3 = 0x98u;
    static constexpr ::std::size_t kField_bakedTrx2 = 0xA0u;
    static constexpr ::std::size_t kField_bakedTxTrx6 = 0xA8u;
    static constexpr ::std::size_t kField_bakedT2xTrx3 = 0xB0u;
    static constexpr ::std::size_t kField_bakedT = 0xB8u;
    static constexpr ::std::size_t kField_bakedT3 = 0xC0u;
    static constexpr ::std::size_t kField_bakedTx2 = 0xC8u;
    static constexpr ::std::size_t kField_bakedT2 = 0xD0u;
    static constexpr ::std::size_t kField_bakedT2x3 = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4E0010u;
    static constexpr ::std::uintptr_t kRva_AfterInit = 0x1E4E0020u;
    static constexpr int kSlot_AfterInit = 23;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E4E0460u;
    static constexpr int kSlot_Dispose = 38;
    static constexpr ::std::uintptr_t kRva_CalculateSplitSection = 0x1E4E04E0u;
    static constexpr int kSlot_CalculateSplitSection = 44;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurveFormulaMath_TypeDefinitionIndex = 37597u;
#pragma pack(push, 1)
class BGCurveFormulaMath : public ::BansheeGz::BGSpline::Curve::BGCurveBaseMath {
public:
    ::Il2CppArray<::System::Single>* bakedTr2x3; // 0x78
    ::Il2CppArray<::System::Single>* bakedTr2; // 0x80
    ::Il2CppArray<::System::Single>* bakedTr2xTx3; // 0x88
    ::Il2CppArray<::System::Single>* bakedTxTrx2; // 0x90
    ::Il2CppArray<::System::Single>* bakedTr3; // 0x98
    ::Il2CppArray<::System::Single>* bakedTrx2; // 0xA0
    ::Il2CppArray<::System::Single>* bakedTxTrx6; // 0xA8
    ::Il2CppArray<::System::Single>* bakedT2xTrx3; // 0xB0
    ::Il2CppArray<::System::Single>* bakedT; // 0xB8
    ::Il2CppArray<::System::Single>* bakedT3; // 0xC0
    ::Il2CppArray<::System::Single>* bakedTx2; // 0xC8
    ::Il2CppArray<::System::Single>* bakedT2; // 0xD0
    ::Il2CppArray<::System::Single>* bakedT2x3; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Config*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4E0010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BansheeGz::BGSpline::Curve::BGCurve* a1, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Config* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEFORMULAMATH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Config*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEFORMULAMATH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AfterInit = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Config*, const ::MethodInfo*);
    struct Hook_AfterInit { static constexpr ::std::uintptr_t rva = 0x1E4E0020u; static constexpr int slot = 23; static constexpr ::std::string_view name = "AfterInit"; using Fn = Fn_AfterInit; };
    ::System::Void AfterInit(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Config* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEFORMULAMATH_AFTERINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Config*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEFORMULAMATH_AFTERINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AfterInit(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Config* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E4E0460u; static constexpr int slot = 38; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEFORMULAMATH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEFORMULAMATH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_CalculateSplitSection = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, const ::MethodInfo*);
    struct Hook_CalculateSplitSection { static constexpr ::std::uintptr_t rva = 0x1E4E04E0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "CalculateSplitSection"; using Fn = Fn_CalculateSplitSection; };
    ::System::Void CalculateSplitSection(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo* a1, ::BansheeGz::BGSpline::Curve::BGCurvePointI* a2, ::BansheeGz::BGSpline::Curve::BGCurvePointI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEFORMULAMATH_CALCULATESPLITSECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEFORMULAMATH_CALCULATESPLITSECTION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateSplitSection(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionInfo* a1, ::BansheeGz::BGSpline::Curve::BGCurvePointI* a2, ::BansheeGz::BGSpline::Curve::BGCurvePointI* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurveFormulaMath) == 0xE0, "BGCurveFormulaMath size mismatch");
static_assert(offsetof(BGCurveFormulaMath, bakedTr2x3) == 0x78, "BGCurveFormulaMath.bakedTr2x3 offset mismatch");
static_assert(offsetof(BGCurveFormulaMath, bakedTr2) == 0x80, "BGCurveFormulaMath.bakedTr2 offset mismatch");
static_assert(offsetof(BGCurveFormulaMath, bakedTr2xTx3) == 0x88, "BGCurveFormulaMath.bakedTr2xTx3 offset mismatch");
static_assert(offsetof(BGCurveFormulaMath, bakedTxTrx2) == 0x90, "BGCurveFormulaMath.bakedTxTrx2 offset mismatch");
static_assert(offsetof(BGCurveFormulaMath, bakedTr3) == 0x98, "BGCurveFormulaMath.bakedTr3 offset mismatch");
static_assert(offsetof(BGCurveFormulaMath, bakedTrx2) == 0xA0, "BGCurveFormulaMath.bakedTrx2 offset mismatch");
static_assert(offsetof(BGCurveFormulaMath, bakedTxTrx6) == 0xA8, "BGCurveFormulaMath.bakedTxTrx6 offset mismatch");
static_assert(offsetof(BGCurveFormulaMath, bakedT2xTrx3) == 0xB0, "BGCurveFormulaMath.bakedT2xTrx3 offset mismatch");
static_assert(offsetof(BGCurveFormulaMath, bakedT) == 0xB8, "BGCurveFormulaMath.bakedT offset mismatch");
static_assert(offsetof(BGCurveFormulaMath, bakedT3) == 0xC0, "BGCurveFormulaMath.bakedT3 offset mismatch");
static_assert(offsetof(BGCurveFormulaMath, bakedTx2) == 0xC8, "BGCurveFormulaMath.bakedTx2 offset mismatch");
static_assert(offsetof(BGCurveFormulaMath, bakedT2) == 0xD0, "BGCurveFormulaMath.bakedT2 offset mismatch");
static_assert(offsetof(BGCurveFormulaMath, bakedT2x3) == 0xD8, "BGCurveFormulaMath.bakedT2x3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Curve
