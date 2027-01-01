#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCurveBaseMath__Fields.h"

#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_CONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4DF520)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_CONFIG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E4B3960)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_CONFIG_ADD_UPDATE_OFFSET UNITYSDK_OFFSET(0x1E4D7870)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_CONFIG_REMOVE_UPDATE_OFFSET UNITYSDK_OFFSET(0x1E4D7810)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_CONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E4DF530)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_CONFIG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1E4DF570)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_CONFIG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E4DF610)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_CONFIG_FIREUPDATE_OFFSET UNITYSDK_OFFSET(0x1E4B5070)

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurveBaseMath__Config_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37588u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShouldUpdate = 0x10u;
    static constexpr ::std::size_t kField_Update = 0x18u;
    static constexpr ::std::size_t kField_Parts = 0x20u;
    static constexpr ::std::size_t kField_UsePointPositionsToCalcTangents = 0x24u;
    static constexpr ::std::size_t kField_OptimizeStraightLines = 0x25u;
    static constexpr ::std::size_t kField_Fields = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4DF520u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E4B3960u;
    static constexpr ::std::uintptr_t kRva_add_Update = 0x1E4D7870u;
    static constexpr ::std::uintptr_t kRva_remove_Update = 0x1E4D7810u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E4DF530u;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1E4DF570u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E4DF610u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FireUpdate = 0x1E4B5070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurveBaseMath__Config_TypeDefinitionIndex = 37588u;
#pragma pack(push, 1)
class BGCurveBaseMath__Config : public ::Il2CppObject {
public:
    ::Il2CppObject* ShouldUpdate; // 0x10
    ::System::EventHandler* Update; // 0x18
    ::System::Int32 Parts; // 0x20
    ::System::Boolean UsePointPositionsToCalcTangents; // 0x24
    ::System::Boolean OptimizeStraightLines; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Fields Fields; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4DF520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_CONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_CONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Fields, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E4B3960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Fields a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_CONFIG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Fields, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_CONFIG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_Update = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_add_Update { static constexpr ::std::uintptr_t rva = 0x1E4D7870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Update"; using Fn = Fn_add_Update; };
    ::System::Void add_Update(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_CONFIG_ADD_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_CONFIG_ADD_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Update = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_remove_Update { static constexpr ::std::uintptr_t rva = 0x1E4D7810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Update"; using Fn = Fn_remove_Update; };
    ::System::Void remove_Update(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_CONFIG_REMOVE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_CONFIG_REMOVE_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Config*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E4DF530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Config* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_CONFIG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Config*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_CONFIG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1E4DF570u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_CONFIG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_CONFIG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E4DF610u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_CONFIG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_CONFIG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FireUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FireUpdate { static constexpr ::std::uintptr_t rva = 0x1E4B5070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireUpdate"; using Fn = Fn_FireUpdate; };
    ::System::Void FireUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_CONFIG_FIREUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_CONFIG_FIREUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurveBaseMath__Config) == 0x30, "BGCurveBaseMath__Config size mismatch");
static_assert(offsetof(BGCurveBaseMath__Config, ShouldUpdate) == 0x10, "BGCurveBaseMath__Config.ShouldUpdate offset mismatch");
static_assert(offsetof(BGCurveBaseMath__Config, Update) == 0x18, "BGCurveBaseMath__Config.Update offset mismatch");
static_assert(offsetof(BGCurveBaseMath__Config, Parts) == 0x20, "BGCurveBaseMath__Config.Parts offset mismatch");
static_assert(offsetof(BGCurveBaseMath__Config, UsePointPositionsToCalcTangents) == 0x24, "BGCurveBaseMath__Config.UsePointPositionsToCalcTangents offset mismatch");
static_assert(offsetof(BGCurveBaseMath__Config, OptimizeStraightLines) == 0x25, "BGCurveBaseMath__Config.OptimizeStraightLines offset mismatch");
static_assert(offsetof(BGCurveBaseMath__Config, Fields) == 0x28, "BGCurveBaseMath__Config.Fields offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Curve
