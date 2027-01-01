#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINT_FIELDTYPES_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E4E5840)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINT_FIELDTYPES_REGISTER_OFFSET UNITYSDK_OFFSET(0x1E4E6510)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINT_FIELDTYPES_GETTYPE_OFFSET UNITYSDK_OFFSET(0x1E4E57B0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINT_FIELDTYPES_GETFIELD_OFFSET UNITYSDK_OFFSET(0x1E4E3BA0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINT_FIELDTYPES_SETFIELD_OFFSET UNITYSDK_OFFSET(0x1E4E3FC0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINT_FIELDTYPES_INDEXOFFIELDRELATIVE_OFFSET UNITYSDK_OFFSET(0x1E4E66C0)

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurvePoint__FieldTypes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37605u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_type2Type = 0x43D70u;
    static constexpr ::std::uint32_t kStatic_type2fieldSetter = 0x43D78u;
    static constexpr ::std::uint32_t kStatic_type2fieldGetter = 0x43D80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E4E5840u;
    static constexpr ::std::uintptr_t kRva_Register = 0x1E4E6510u;
    static constexpr ::std::uintptr_t kRva_GetType = 0x1E4E57B0u;
    static constexpr ::std::uintptr_t kRva_GetField = 0x1E4E3BA0u;
    static constexpr ::std::uintptr_t kRva_SetField = 0x1E4E3FC0u;
    static constexpr ::std::uintptr_t kRva_IndexOfFieldRelative = 0x1E4E66C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurvePoint__FieldTypes_TypeDefinitionIndex = 37605u;
#pragma pack(push, 1)
class BGCurvePoint__FieldTypes : public ::Il2CppObject {
public:
    using u_u_c = ::BansheeGz::BGSpline::Curve::BGCurvePoint__FieldTypes__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::BansheeGz::BGSpline::Curve::BGCurvePointField__TypeEnum, ::System::Type*>** StaticGet_type2Type() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::BansheeGz::BGSpline::Curve::BGCurvePointField__TypeEnum, ::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(BGCurvePoint__FieldTypes_TypeDefinitionIndex, 0x43D70u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::Il2CppObject*>** StaticGet_type2fieldSetter() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(BGCurvePoint__FieldTypes_TypeDefinitionIndex, 0x43D78u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::Il2CppObject*>** StaticGet_type2fieldGetter() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(BGCurvePoint__FieldTypes_TypeDefinitionIndex, 0x43D80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E4E5840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINT_FIELDTYPES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINT_FIELDTYPES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Register = ::System::Void (*)(::BansheeGz::BGSpline::Curve::BGCurvePointField__TypeEnum, ::System::Type*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Register { static constexpr ::std::uintptr_t rva = 0x1E4E6510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; using Fn = Fn_Register; };
    static ::System::Void Register(::BansheeGz::BGSpline::Curve::BGCurvePointField__TypeEnum a1, ::System::Type* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINT_FIELDTYPES_REGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BansheeGz::BGSpline::Curve::BGCurvePointField__TypeEnum, ::System::Type*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINT_FIELDTYPES_REGISTER_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetType = ::System::Type* (*)(::BansheeGz::BGSpline::Curve::BGCurvePointField__TypeEnum, const ::MethodInfo*);
    struct Hook_GetType { static constexpr ::std::uintptr_t rva = 0x1E4E57B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetType"; using Fn = Fn_GetType; };
    static ::System::Type* GetType(::BansheeGz::BGSpline::Curve::BGCurvePointField__TypeEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINT_FIELDTYPES_GETTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::BansheeGz::BGSpline::Curve::BGCurvePointField__TypeEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINT_FIELDTYPES_GETTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetField = ::Il2CppObject* (*)(::BansheeGz::BGSpline::Curve::BGCurve*, ::System::Type*, ::System::String*, ::BansheeGz::BGSpline::Curve::BGCurvePoint__FieldsValues*, const ::MethodInfo*);
    struct Hook_GetField { static constexpr ::std::uintptr_t rva = 0x1E4E3BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetField"; using Fn = Fn_GetField; };
    static ::Il2CppObject* GetField(::BansheeGz::BGSpline::Curve::BGCurve* a1, ::System::Type* a2, ::System::String* a3, ::BansheeGz::BGSpline::Curve::BGCurvePoint__FieldsValues* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINT_FIELDTYPES_GETFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::BansheeGz::BGSpline::Curve::BGCurve*, ::System::Type*, ::System::String*, ::BansheeGz::BGSpline::Curve::BGCurvePoint__FieldsValues*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINT_FIELDTYPES_GETFIELD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetField = ::System::Void (*)(::BansheeGz::BGSpline::Curve::BGCurve*, ::System::Type*, ::System::String*, ::Il2CppObject*, ::BansheeGz::BGSpline::Curve::BGCurvePoint__FieldsValues*, const ::MethodInfo*);
    struct Hook_SetField { static constexpr ::std::uintptr_t rva = 0x1E4E3FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetField"; using Fn = Fn_SetField; };
    static ::System::Void SetField(::BansheeGz::BGSpline::Curve::BGCurve* a1, ::System::Type* a2, ::System::String* a3, ::Il2CppObject* a4, ::BansheeGz::BGSpline::Curve::BGCurvePoint__FieldsValues* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINT_FIELDTYPES_SETFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BansheeGz::BGSpline::Curve::BGCurve*, ::System::Type*, ::System::String*, ::Il2CppObject*, ::BansheeGz::BGSpline::Curve::BGCurvePoint__FieldsValues*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINT_FIELDTYPES_SETFIELD_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IndexOfFieldRelative = ::System::Int32 (*)(::BansheeGz::BGSpline::Curve::BGCurve*, ::System::String*, const ::MethodInfo*);
    struct Hook_IndexOfFieldRelative { static constexpr ::std::uintptr_t rva = 0x1E4E66C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOfFieldRelative"; using Fn = Fn_IndexOfFieldRelative; };
    static ::System::Int32 IndexOfFieldRelative(::BansheeGz::BGSpline::Curve::BGCurve* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINT_FIELDTYPES_INDEXOFFIELDRELATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::BansheeGz::BGSpline::Curve::BGCurve*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINT_FIELDTYPES_INDEXOFFIELDRELATIVE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurvePoint__FieldTypes) == 0x10, "BGCurvePoint__FieldTypes size mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Curve
