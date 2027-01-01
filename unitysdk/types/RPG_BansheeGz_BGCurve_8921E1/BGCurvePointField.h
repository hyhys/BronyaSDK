#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCurvePointField__TypeEnum.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4E8D10)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_GET_FIELDNAME_OFFSET UNITYSDK_OFFSET(0x1E4E8750)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_SET_FIELDNAME_OFFSET UNITYSDK_OFFSET(0x1E4E8760)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x1E4E89B0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_GET_CURVE_OFFSET UNITYSDK_OFFSET(0x1E4E89C0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_INIT_OFFSET UNITYSDK_OFFSET(0x1E4D3AE0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_CHECKNAME_OFFSET UNITYSDK_OFFSET(0x1E4D38C0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E4E89D0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1E4E8AD0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E4E8C60)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E4E8D00)

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurvePointField_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37608u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_curve = 0x18u;
    static constexpr ::std::size_t kField_fieldName = 0x20u;
    static constexpr ::std::size_t kField_type = 0x28u;
    static constexpr ::std::size_t kField_showHandles = 0x2Cu;
    static constexpr ::std::size_t kField_handlesType = 0x30u;
    static constexpr ::std::size_t kField_handlesColor = 0x34u;
    static constexpr ::std::size_t kField_showInPointsMenu = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4E8D10u;
    static constexpr ::std::uintptr_t kRva_get_FieldName = 0x1E4E8750u;
    static constexpr ::std::uintptr_t kRva_set_FieldName = 0x1E4E8760u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x1E4E89B0u;
    static constexpr ::std::uintptr_t kRva_get_Curve = 0x1E4E89C0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1E4D3AE0u;
    static constexpr ::std::uintptr_t kRva_CheckName = 0x1E4D38C0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E4E89D0u;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1E4E8AD0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E4E8C60u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E4E8D00u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurvePointField_TypeDefinitionIndex = 37608u;
#pragma pack(push, 1)
class BGCurvePointField : public ::UnityEngine::MonoBehaviour {
public:
    using TypeEnum = ::BansheeGz::BGSpline::Curve::BGCurvePointField__TypeEnum;
    ::BansheeGz::BGSpline::Curve::BGCurve* curve; // 0x18
    ::System::String* fieldName; // 0x20
    ::BansheeGz::BGSpline::Curve::BGCurvePointField__TypeEnum type; // 0x28
    ::System::Boolean showHandles; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Int32 handlesType; // 0x30
    ::UnityEngine::Color handlesColor; // 0x34
    ::System::Boolean showInPointsMenu; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4E8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FieldName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldName { static constexpr ::std::uintptr_t rva = 0x1E4E8750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldName"; using Fn = Fn_get_FieldName; };
    ::System::String* get_FieldName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_GET_FIELDNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_GET_FIELDNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FieldName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_FieldName { static constexpr ::std::uintptr_t rva = 0x1E4E8760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FieldName"; using Fn = Fn_set_FieldName; };
    ::System::Void set_FieldName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_SET_FIELDNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_SET_FIELDNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::BansheeGz::BGSpline::Curve::BGCurvePointField__TypeEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x1E4E89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::BansheeGz::BGSpline::Curve::BGCurvePointField__TypeEnum get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePointField__TypeEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Curve = ::BansheeGz::BGSpline::Curve::BGCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Curve { static constexpr ::std::uintptr_t rva = 0x1E4E89C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Curve"; using Fn = Fn_get_Curve; };
    ::BansheeGz::BGSpline::Curve::BGCurve* get_Curve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_GET_CURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_GET_CURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve*, ::System::String*, ::BansheeGz::BGSpline::Curve::BGCurvePointField__TypeEnum, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1E4D3AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::BansheeGz::BGSpline::Curve::BGCurve* a1, ::System::String* a2, ::BansheeGz::BGSpline::Curve::BGCurvePointField__TypeEnum a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve*, ::System::String*, ::BansheeGz::BGSpline::Curve::BGCurvePointField__TypeEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckName = ::System::String* (*)(::BansheeGz::BGSpline::Curve::BGCurve*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckName { static constexpr ::std::uintptr_t rva = 0x1E4D38C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckName"; using Fn = Fn_CheckName; };
    static ::System::String* CheckName(::BansheeGz::BGSpline::Curve::BGCurve* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_CHECKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::BansheeGz::BGSpline::Curve::BGCurve*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_CHECKNAME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointField*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E4E89D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::BansheeGz::BGSpline::Curve::BGCurvePointField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1E4E8AD0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E4E8C60u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E4E8D00u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTFIELD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurvePointField) == 0x48, "BGCurvePointField size mismatch");
static_assert(offsetof(BGCurvePointField, curve) == 0x18, "BGCurvePointField.curve offset mismatch");
static_assert(offsetof(BGCurvePointField, fieldName) == 0x20, "BGCurvePointField.fieldName offset mismatch");
static_assert(offsetof(BGCurvePointField, type) == 0x28, "BGCurvePointField.type offset mismatch");
static_assert(offsetof(BGCurvePointField, showHandles) == 0x2C, "BGCurvePointField.showHandles offset mismatch");
static_assert(offsetof(BGCurvePointField, handlesType) == 0x30, "BGCurvePointField.handlesType offset mismatch");
static_assert(offsetof(BGCurvePointField, handlesColor) == 0x34, "BGCurvePointField.handlesColor offset mismatch");
static_assert(offsetof(BGCurvePointField, showInPointsMenu) == 0x44, "BGCurvePointField.showInPointsMenu offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Curve
