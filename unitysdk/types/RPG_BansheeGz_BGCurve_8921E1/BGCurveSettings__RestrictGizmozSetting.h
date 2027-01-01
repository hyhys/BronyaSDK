#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVESETTINGS_RESTRICTGIZMOZSETTING_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4EE0F0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVESETTINGS_RESTRICTGIZMOZSETTING_GET_HASVALUE_OFFSET UNITYSDK_OFFSET(0x1E4EE4A0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVESETTINGS_RESTRICTGIZMOZSETTING_GET_VALID_OFFSET UNITYSDK_OFFSET(0x1E4EE4C0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVESETTINGS_RESTRICTGIZMOZSETTING_ISSHOWING_OFFSET UNITYSDK_OFFSET(0x1E4EE4D0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVESETTINGS_RESTRICTGIZMOZSETTING_COMPLY_OFFSET UNITYSDK_OFFSET(0x1E4EE5D0)

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurveSettings__RestrictGizmozSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37618u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_numbersList = 0x10u;
    static constexpr ::std::size_t kField_value = 0x18u;
    static constexpr ::std::size_t kField_fromToList = 0x20u;
    static constexpr ::std::size_t kField_valid = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4EE0F0u;
    static constexpr ::std::uintptr_t kRva_get_HasValue = 0x1E4EE4A0u;
    static constexpr ::std::uintptr_t kRva_get_Valid = 0x1E4EE4C0u;
    static constexpr ::std::uintptr_t kRva_IsShowing = 0x1E4EE4D0u;
    static constexpr ::std::uintptr_t kRva_Comply = 0x1E4EE5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurveSettings__RestrictGizmozSetting_TypeDefinitionIndex = 37618u;
#pragma pack(push, 1)
class BGCurveSettings__RestrictGizmozSetting : public ::Il2CppObject {
public:
    ::Il2CppObject* numbersList; // 0x10
    ::System::String* value; // 0x18
    ::Il2CppList<::Il2CppObject*>* fromToList; // 0x20
    ::System::Boolean valid; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4EE0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVESETTINGS_RESTRICTGIZMOZSETTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVESETTINGS_RESTRICTGIZMOZSETTING_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasValue { static constexpr ::std::uintptr_t rva = 0x1E4EE4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasValue"; using Fn = Fn_get_HasValue; };
    ::System::Boolean get_HasValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVESETTINGS_RESTRICTGIZMOZSETTING_GET_HASVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVESETTINGS_RESTRICTGIZMOZSETTING_GET_HASVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Valid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Valid { static constexpr ::std::uintptr_t rva = 0x1E4EE4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Valid"; using Fn = Fn_get_Valid; };
    ::System::Boolean get_Valid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVESETTINGS_RESTRICTGIZMOZSETTING_GET_VALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVESETTINGS_RESTRICTGIZMOZSETTING_GET_VALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowing = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsShowing { static constexpr ::std::uintptr_t rva = 0x1E4EE4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowing"; using Fn = Fn_IsShowing; };
    ::System::Boolean IsShowing(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVESETTINGS_RESTRICTGIZMOZSETTING_ISSHOWING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVESETTINGS_RESTRICTGIZMOZSETTING_ISSHOWING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Comply = ::BansheeGz::BGSpline::Curve::BGCurveSettings__RestrictGizmozSetting* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Comply { static constexpr ::std::uintptr_t rva = 0x1E4EE5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Comply"; using Fn = Fn_Comply; };
    ::BansheeGz::BGSpline::Curve::BGCurveSettings__RestrictGizmozSetting* Comply(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVESETTINGS_RESTRICTGIZMOZSETTING_COMPLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurveSettings__RestrictGizmozSetting* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVESETTINGS_RESTRICTGIZMOZSETTING_COMPLY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurveSettings__RestrictGizmozSetting) == 0x30, "BGCurveSettings__RestrictGizmozSetting size mismatch");
static_assert(offsetof(BGCurveSettings__RestrictGizmozSetting, numbersList) == 0x10, "BGCurveSettings__RestrictGizmozSetting.numbersList offset mismatch");
static_assert(offsetof(BGCurveSettings__RestrictGizmozSetting, value) == 0x18, "BGCurveSettings__RestrictGizmozSetting.value offset mismatch");
static_assert(offsetof(BGCurveSettings__RestrictGizmozSetting, fromToList) == 0x20, "BGCurveSettings__RestrictGizmozSetting.fromToList offset mismatch");
static_assert(offsetof(BGCurveSettings__RestrictGizmozSetting, valid) == 0x28, "BGCurveSettings__RestrictGizmozSetting.valid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Curve
