#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_QUATERNION_CTOR_OFFSET UNITYSDK_OFFSET(0x1CE0)
#define UNITYENGINE_QUATERNION_CCTOR_OFFSET UNITYSDK_OFFSET(0x215BA230)
#define UNITYENGINE_QUATERNION_FROMTOROTATION_OFFSET UNITYSDK_OFFSET(0x215B8670)
#define UNITYENGINE_QUATERNION_INVERSE_OFFSET UNITYSDK_OFFSET(0x215B86C0)
#define UNITYENGINE_QUATERNION_SLERP_OFFSET UNITYSDK_OFFSET(0x215B8710)
#define UNITYENGINE_QUATERNION_SLERPUNCLAMPED_OFFSET UNITYSDK_OFFSET(0x215B8760)
#define UNITYENGINE_QUATERNION_LERP_OFFSET UNITYSDK_OFFSET(0x215B87B0)
#define UNITYENGINE_QUATERNION_LERPUNCLAMPED_OFFSET UNITYSDK_OFFSET(0x215B8800)
#define UNITYENGINE_QUATERNION_INTERNAL_FROMEULERRAD_OFFSET UNITYSDK_OFFSET(0x215B8850)
#define UNITYENGINE_QUATERNION_INTERNAL_TOEULERRAD_OFFSET UNITYSDK_OFFSET(0x215B88A0)
#define UNITYENGINE_QUATERNION_INTERNAL_TOAXISANGLERAD_OFFSET UNITYSDK_OFFSET(0x215B8900)
#define UNITYENGINE_QUATERNION_ANGLEAXIS_OFFSET UNITYSDK_OFFSET(0x215B8920)
#define UNITYENGINE_QUATERNION_LOOKROTATION_OFFSET UNITYSDK_OFFSET(0x215B8970)
#define UNITYENGINE_QUATERNION_LOOKROTATION_OFFSET_2 UNITYSDK_OFFSET(0x215B89C0)
#define UNITYENGINE_QUATERNION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x3F0F5A0)
#define UNITYENGINE_QUATERNION_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x3F0F650)
#define UNITYENGINE_QUATERNION_SET_OFFSET UNITYSDK_OFFSET(0x1CE0)
#define UNITYENGINE_QUATERNION_GET_IDENTITY_OFFSET UNITYSDK_OFFSET(0x215B8BB0)
#define UNITYENGINE_QUATERNION_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x215B8BC0)
#define UNITYENGINE_QUATERNION_OP_MULTIPLY_OFFSET_2 UNITYSDK_OFFSET(0x215B8C70)
#define UNITYENGINE_QUATERNION_ISEQUALUSINGDOT_OFFSET UNITYSDK_OFFSET(0x215B8DA0)
#define UNITYENGINE_QUATERNION_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x215B8DB0)
#define UNITYENGINE_QUATERNION_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x215B8E20)
#define UNITYENGINE_QUATERNION_DOT_OFFSET UNITYSDK_OFFSET(0x215B8DF0)
#define UNITYENGINE_QUATERNION_SETLOOKROTATION_OFFSET UNITYSDK_OFFSET(0x3F0F700)
#define UNITYENGINE_QUATERNION_SETLOOKROTATION_OFFSET_2 UNITYSDK_OFFSET(0x3F0F760)
#define UNITYENGINE_QUATERNION_ANGLE_OFFSET UNITYSDK_OFFSET(0x215B8F20)
#define UNITYENGINE_QUATERNION_INTERNAL_MAKEPOSITIVE_OFFSET UNITYSDK_OFFSET(0x215B8F90)
#define UNITYENGINE_QUATERNION_GET_EULERANGLES_OFFSET UNITYSDK_OFFSET(0x3F0F7C0)
#define UNITYENGINE_QUATERNION_SET_EULERANGLES_OFFSET UNITYSDK_OFFSET(0x3F0F8A0)
#define UNITYENGINE_QUATERNION_EULER_OFFSET UNITYSDK_OFFSET(0x215B9170)
#define UNITYENGINE_QUATERNION_EULER_OFFSET_2 UNITYSDK_OFFSET(0x215B91C0)
#define UNITYENGINE_QUATERNION_TOANGLEAXIS_OFFSET UNITYSDK_OFFSET(0x3F0F900)
#define UNITYENGINE_QUATERNION_SETFROMTOROTATION_OFFSET UNITYSDK_OFFSET(0x3F0F940)
#define UNITYENGINE_QUATERNION_ROTATETOWARDS_OFFSET UNITYSDK_OFFSET(0x215B92C0)
#define UNITYENGINE_QUATERNION_NORMALIZE_OFFSET UNITYSDK_OFFSET(0x215B93A0)
#define UNITYENGINE_QUATERNION_NORMALIZE_OFFSET_2 UNITYSDK_OFFSET(0x3F0F9A0)
#define UNITYENGINE_QUATERNION_GET_NORMALIZED_OFFSET UNITYSDK_OFFSET(0x3F0FA20)
#define UNITYENGINE_QUATERNION_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EE0E50)
#define UNITYENGINE_QUATERNION_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F0FAA0)
#define UNITYENGINE_QUATERNION_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EEB1E0)
#define UNITYENGINE_QUATERNION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F0FBA0)
#define UNITYENGINE_QUATERNION_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x3F0FBB0)
#define UNITYENGINE_QUATERNION_EULERROTATION_OFFSET UNITYSDK_OFFSET(0x215B9E00)
#define UNITYENGINE_QUATERNION_EULERROTATION_OFFSET_2 UNITYSDK_OFFSET(0x215B9E50)
#define UNITYENGINE_QUATERNION_SETEULERROTATION_OFFSET UNITYSDK_OFFSET(0x3F0FBC0)
#define UNITYENGINE_QUATERNION_SETEULERROTATION_OFFSET_2 UNITYSDK_OFFSET(0x3F0FC10)
#define UNITYENGINE_QUATERNION_TOEULER_OFFSET UNITYSDK_OFFSET(0x3F0FC60)
#define UNITYENGINE_QUATERNION_EULERANGLES_OFFSET UNITYSDK_OFFSET(0x215B9F80)
#define UNITYENGINE_QUATERNION_EULERANGLES_OFFSET_2 UNITYSDK_OFFSET(0x215B9FD0)
#define UNITYENGINE_QUATERNION_TOAXISANGLE_OFFSET UNITYSDK_OFFSET(0x3F0FCB0)
#define UNITYENGINE_QUATERNION_SETEULERANGLES_OFFSET UNITYSDK_OFFSET(0x3F0FBC0)
#define UNITYENGINE_QUATERNION_SETEULERANGLES_OFFSET_2 UNITYSDK_OFFSET(0x3F0FCD0)
#define UNITYENGINE_QUATERNION_TOEULERANGLES_OFFSET UNITYSDK_OFFSET(0x215BA0D0)
#define UNITYENGINE_QUATERNION_TOEULERANGLES_OFFSET_2 UNITYSDK_OFFSET(0x3F0FC60)
#define UNITYENGINE_QUATERNION_SETAXISANGLE_OFFSET UNITYSDK_OFFSET(0x3F0FD20)
#define UNITYENGINE_QUATERNION_AXISANGLE_OFFSET UNITYSDK_OFFSET(0x215BA1C0)
#define UNITYENGINE_QUATERNION_CHECKVALUE_OFFSET UNITYSDK_OFFSET(0x3F0FD70)
#define UNITYENGINE_QUATERNION_FROMTOROTATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B86B0)
#define UNITYENGINE_QUATERNION_INVERSE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B8700)
#define UNITYENGINE_QUATERNION_SLERP_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B8750)
#define UNITYENGINE_QUATERNION_SLERPUNCLAMPED_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B87A0)
#define UNITYENGINE_QUATERNION_LERP_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B87F0)
#define UNITYENGINE_QUATERNION_LERPUNCLAMPED_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B8840)
#define UNITYENGINE_QUATERNION_INTERNAL_FROMEULERRAD_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B8890)
#define UNITYENGINE_QUATERNION_INTERNAL_TOEULERRAD_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B88F0)
#define UNITYENGINE_QUATERNION_INTERNAL_TOAXISANGLERAD_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B8910)
#define UNITYENGINE_QUATERNION_ANGLEAXIS_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B8960)
#define UNITYENGINE_QUATERNION_LOOKROTATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B89B0)
#define UNITYENGINE_QUATERNION_CHECKVALUE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BA220)

namespace UnityEngine {
namespace offsets {
struct Quaternion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4227u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x0u;
    static constexpr ::std::size_t kField_y = 0x4u;
    static constexpr ::std::size_t kField_z = 0x8u;
    static constexpr ::std::size_t kField_w = 0xCu;
    static constexpr ::std::uint32_t kStatic_identityQuaternion = 0x3D70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1CE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215BA230u;
    static constexpr ::std::uintptr_t kRva_FromToRotation = 0x215B8670u;
    static constexpr ::std::uintptr_t kRva_Inverse = 0x215B86C0u;
    static constexpr ::std::uintptr_t kRva_Slerp = 0x215B8710u;
    static constexpr ::std::uintptr_t kRva_SlerpUnclamped = 0x215B8760u;
    static constexpr ::std::uintptr_t kRva_Lerp = 0x215B87B0u;
    static constexpr ::std::uintptr_t kRva_LerpUnclamped = 0x215B8800u;
    static constexpr ::std::uintptr_t kRva_Internal_FromEulerRad = 0x215B8850u;
    static constexpr ::std::uintptr_t kRva_Internal_ToEulerRad = 0x215B88A0u;
    static constexpr ::std::uintptr_t kRva_Internal_ToAxisAngleRad = 0x215B8900u;
    static constexpr ::std::uintptr_t kRva_AngleAxis = 0x215B8920u;
    static constexpr ::std::uintptr_t kRva_LookRotation = 0x215B8970u;
    static constexpr ::std::uintptr_t kRva_LookRotation_2 = 0x215B89C0u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x3F0F5A0u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x3F0F650u;
    static constexpr ::std::uintptr_t kRva_Set = 0x1CE0u;
    static constexpr ::std::uintptr_t kRva_get_identity = 0x215B8BB0u;
    static constexpr ::std::uintptr_t kRva_op_Multiply = 0x215B8BC0u;
    static constexpr ::std::uintptr_t kRva_op_Multiply_2 = 0x215B8C70u;
    static constexpr ::std::uintptr_t kRva_IsEqualUsingDot = 0x215B8DA0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x215B8DB0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x215B8E20u;
    static constexpr ::std::uintptr_t kRva_Dot = 0x215B8DF0u;
    static constexpr ::std::uintptr_t kRva_SetLookRotation = 0x3F0F700u;
    static constexpr ::std::uintptr_t kRva_SetLookRotation_2 = 0x3F0F760u;
    static constexpr ::std::uintptr_t kRva_Angle = 0x215B8F20u;
    static constexpr ::std::uintptr_t kRva_Internal_MakePositive = 0x215B8F90u;
    static constexpr ::std::uintptr_t kRva_get_eulerAngles = 0x3F0F7C0u;
    static constexpr ::std::uintptr_t kRva_set_eulerAngles = 0x3F0F8A0u;
    static constexpr ::std::uintptr_t kRva_Euler = 0x215B9170u;
    static constexpr ::std::uintptr_t kRva_Euler_2 = 0x215B91C0u;
    static constexpr ::std::uintptr_t kRva_ToAngleAxis = 0x3F0F900u;
    static constexpr ::std::uintptr_t kRva_SetFromToRotation = 0x3F0F940u;
    static constexpr ::std::uintptr_t kRva_RotateTowards = 0x215B92C0u;
    static constexpr ::std::uintptr_t kRva_Normalize = 0x215B93A0u;
    static constexpr ::std::uintptr_t kRva_Normalize_2 = 0x3F0F9A0u;
    static constexpr ::std::uintptr_t kRva_get_normalized = 0x3F0FA20u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EE0E50u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F0FAA0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EEB1E0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F0FBA0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x3F0FBB0u;
    static constexpr ::std::uintptr_t kRva_EulerRotation = 0x215B9E00u;
    static constexpr ::std::uintptr_t kRva_EulerRotation_2 = 0x215B9E50u;
    static constexpr ::std::uintptr_t kRva_SetEulerRotation = 0x3F0FBC0u;
    static constexpr ::std::uintptr_t kRva_SetEulerRotation_2 = 0x3F0FC10u;
    static constexpr ::std::uintptr_t kRva_ToEuler = 0x3F0FC60u;
    static constexpr ::std::uintptr_t kRva_EulerAngles = 0x215B9F80u;
    static constexpr ::std::uintptr_t kRva_EulerAngles_2 = 0x215B9FD0u;
    static constexpr ::std::uintptr_t kRva_ToAxisAngle = 0x3F0FCB0u;
    static constexpr ::std::uintptr_t kRva_SetEulerAngles = 0x3F0FBC0u;
    static constexpr ::std::uintptr_t kRva_SetEulerAngles_2 = 0x3F0FCD0u;
    static constexpr ::std::uintptr_t kRva_ToEulerAngles = 0x215BA0D0u;
    static constexpr ::std::uintptr_t kRva_ToEulerAngles_2 = 0x3F0FC60u;
    static constexpr ::std::uintptr_t kRva_SetAxisAngle = 0x3F0FD20u;
    static constexpr ::std::uintptr_t kRva_AxisAngle = 0x215BA1C0u;
    static constexpr ::std::uintptr_t kRva_CheckValue = 0x3F0FD70u;
    static constexpr ::std::uintptr_t kRva_FromToRotation_Injected = 0x215B86B0u;
    static constexpr ::std::uintptr_t kRva_Inverse_Injected = 0x215B8700u;
    static constexpr ::std::uintptr_t kRva_Slerp_Injected = 0x215B8750u;
    static constexpr ::std::uintptr_t kRva_SlerpUnclamped_Injected = 0x215B87A0u;
    static constexpr ::std::uintptr_t kRva_Lerp_Injected = 0x215B87F0u;
    static constexpr ::std::uintptr_t kRva_LerpUnclamped_Injected = 0x215B8840u;
    static constexpr ::std::uintptr_t kRva_Internal_FromEulerRad_Injected = 0x215B8890u;
    static constexpr ::std::uintptr_t kRva_Internal_ToEulerRad_Injected = 0x215B88F0u;
    static constexpr ::std::uintptr_t kRva_Internal_ToAxisAngleRad_Injected = 0x215B8910u;
    static constexpr ::std::uintptr_t kRva_AngleAxis_Injected = 0x215B8960u;
    static constexpr ::std::uintptr_t kRva_LookRotation_Injected = 0x215B89B0u;
    static constexpr ::std::uintptr_t kRva_CheckValue_Injected = 0x215BA220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Quaternion_TypeDefinitionIndex = 4227u;
#pragma pack(push, 1)
struct Quaternion {
    ::System::Single x; // 0x0
    ::System::Single y; // 0x4
    ::System::Single z; // 0x8
    ::System::Single w; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Quaternion* StaticGet_identityQuaternion() noexcept {
        return reinterpret_cast<::UnityEngine::Quaternion*>(::Il2CppClass::GetStaticFieldFromIndex(Quaternion_TypeDefinitionIndex, 0x3D70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215BA230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FromToRotation = ::UnityEngine::Quaternion (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FromToRotation { static constexpr ::std::uintptr_t rva = 0x215B8670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromToRotation"; using Fn = Fn_FromToRotation; };
    static ::UnityEngine::Quaternion FromToRotation(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_FROMTOROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_FROMTOROTATION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Inverse = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_Inverse { static constexpr ::std::uintptr_t rva = 0x215B86C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Inverse"; using Fn = Fn_Inverse; };
    static ::UnityEngine::Quaternion Inverse(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_INVERSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_INVERSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Slerp = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_Slerp { static constexpr ::std::uintptr_t rva = 0x215B8710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Slerp"; using Fn = Fn_Slerp; };
    static ::UnityEngine::Quaternion Slerp(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_SLERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_SLERP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SlerpUnclamped = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_SlerpUnclamped { static constexpr ::std::uintptr_t rva = 0x215B8760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SlerpUnclamped"; using Fn = Fn_SlerpUnclamped; };
    static ::UnityEngine::Quaternion SlerpUnclamped(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_SLERPUNCLAMPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_SLERPUNCLAMPED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Lerp = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_Lerp { static constexpr ::std::uintptr_t rva = 0x215B87B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Lerp"; using Fn = Fn_Lerp; };
    static ::UnityEngine::Quaternion Lerp(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_LERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_LERP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LerpUnclamped = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_LerpUnclamped { static constexpr ::std::uintptr_t rva = 0x215B8800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LerpUnclamped"; using Fn = Fn_LerpUnclamped; };
    static ::UnityEngine::Quaternion LerpUnclamped(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_LERPUNCLAMPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_LERPUNCLAMPED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Internal_FromEulerRad = ::UnityEngine::Quaternion (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Internal_FromEulerRad { static constexpr ::std::uintptr_t rva = 0x215B8850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_FromEulerRad"; using Fn = Fn_Internal_FromEulerRad; };
    static ::UnityEngine::Quaternion Internal_FromEulerRad(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_INTERNAL_FROMEULERRAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_INTERNAL_FROMEULERRAD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_ToEulerRad = ::UnityEngine::Vector3 (*)(::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_Internal_ToEulerRad { static constexpr ::std::uintptr_t rva = 0x215B88A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_ToEulerRad"; using Fn = Fn_Internal_ToEulerRad; };
    static ::UnityEngine::Vector3 Internal_ToEulerRad(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_INTERNAL_TOEULERRAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_INTERNAL_TOEULERRAD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_ToAxisAngleRad = ::System::Void (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*);
    struct Hook_Internal_ToAxisAngleRad { static constexpr ::std::uintptr_t rva = 0x215B8900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_ToAxisAngleRad"; using Fn = Fn_Internal_ToAxisAngleRad; };
    static ::System::Void Internal_ToAxisAngleRad(::UnityEngine::Quaternion a1, ::UnityEngine::Vector3* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_INTERNAL_TOAXISANGLERAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_INTERNAL_TOAXISANGLERAD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AngleAxis = ::UnityEngine::Quaternion (*)(::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AngleAxis { static constexpr ::std::uintptr_t rva = 0x215B8920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AngleAxis"; using Fn = Fn_AngleAxis; };
    static ::UnityEngine::Quaternion AngleAxis(::System::Single a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_ANGLEAXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_ANGLEAXIS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LookRotation = ::UnityEngine::Quaternion (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LookRotation { static constexpr ::std::uintptr_t rva = 0x215B8970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookRotation"; using Fn = Fn_LookRotation; };
    static ::UnityEngine::Quaternion LookRotation(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_LOOKROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_LOOKROTATION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LookRotation_2 = ::UnityEngine::Quaternion (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LookRotation_2 { static constexpr ::std::uintptr_t rva = 0x215B89C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookRotation"; using Fn = Fn_LookRotation_2; };
    static ::UnityEngine::Quaternion LookRotation_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_LOOKROTATION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_LOOKROTATION_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Item = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x3F0F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::Single get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x3F0F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_SET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_identity = ::UnityEngine::Quaternion (*)(const ::MethodInfo*);
    struct Hook_get_identity { static constexpr ::std::uintptr_t rva = 0x215B8BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_identity"; using Fn = Fn_get_identity; };
    static ::UnityEngine::Quaternion get_identity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_GET_IDENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_GET_IDENTITY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_op_Multiply = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_op_Multiply { static constexpr ::std::uintptr_t rva = 0x215B8BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply; };
    static ::UnityEngine::Quaternion op_Multiply(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_OP_MULTIPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_OP_MULTIPLY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Multiply_2 = ::UnityEngine::Vector3 (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_op_Multiply_2 { static constexpr ::std::uintptr_t rva = 0x215B8C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply_2; };
    static ::UnityEngine::Vector3 op_Multiply_2(::UnityEngine::Quaternion a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_OP_MULTIPLY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_OP_MULTIPLY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsEqualUsingDot = ::System::Boolean (*)(::System::Single, const ::MethodInfo*);
    struct Hook_IsEqualUsingDot { static constexpr ::std::uintptr_t rva = 0x215B8DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEqualUsingDot"; using Fn = Fn_IsEqualUsingDot; };
    static ::System::Boolean IsEqualUsingDot(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_ISEQUALUSINGDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_ISEQUALUSINGDOT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x215B8DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x215B8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dot = ::System::Single (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_Dot { static constexpr ::std::uintptr_t rva = 0x215B8DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dot"; using Fn = Fn_Dot; };
    static ::System::Single Dot(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_DOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_DOT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetLookRotation = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetLookRotation { static constexpr ::std::uintptr_t rva = 0x3F0F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLookRotation"; using Fn = Fn_SetLookRotation; };
    ::System::Void SetLookRotation(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_SETLOOKROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_SETLOOKROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLookRotation_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetLookRotation_2 { static constexpr ::std::uintptr_t rva = 0x3F0F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLookRotation"; using Fn = Fn_SetLookRotation_2; };
    ::System::Void SetLookRotation_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_SETLOOKROTATION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_SETLOOKROTATION_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Angle = ::System::Single (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_Angle { static constexpr ::std::uintptr_t rva = 0x215B8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Angle"; using Fn = Fn_Angle; };
    static ::System::Single Angle(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_ANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_ANGLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Internal_MakePositive = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Internal_MakePositive { static constexpr ::std::uintptr_t rva = 0x215B8F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_MakePositive"; using Fn = Fn_Internal_MakePositive; };
    static ::UnityEngine::Vector3 Internal_MakePositive(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_INTERNAL_MAKEPOSITIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_INTERNAL_MAKEPOSITIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_eulerAngles = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_eulerAngles { static constexpr ::std::uintptr_t rva = 0x3F0F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_eulerAngles"; using Fn = Fn_get_eulerAngles; };
    ::UnityEngine::Vector3 get_eulerAngles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_GET_EULERANGLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_GET_EULERANGLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_eulerAngles = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_eulerAngles { static constexpr ::std::uintptr_t rva = 0x3F0F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_eulerAngles"; using Fn = Fn_set_eulerAngles; };
    ::System::Void set_eulerAngles(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_SET_EULERANGLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_SET_EULERANGLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Euler = ::UnityEngine::Quaternion (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Euler { static constexpr ::std::uintptr_t rva = 0x215B9170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Euler"; using Fn = Fn_Euler; };
    static ::UnityEngine::Quaternion Euler(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_EULER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_EULER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Euler_2 = ::UnityEngine::Quaternion (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Euler_2 { static constexpr ::std::uintptr_t rva = 0x215B91C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Euler"; using Fn = Fn_Euler_2; };
    static ::UnityEngine::Quaternion Euler_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_EULER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_EULER_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToAngleAxis = ::System::Void (*)(void*, ::System::Single*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_ToAngleAxis { static constexpr ::std::uintptr_t rva = 0x3F0F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToAngleAxis"; using Fn = Fn_ToAngleAxis; };
    ::System::Void ToAngleAxis(::System::Single* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_TOANGLEAXIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_TOANGLEAXIS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFromToRotation = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetFromToRotation { static constexpr ::std::uintptr_t rva = 0x3F0F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFromToRotation"; using Fn = Fn_SetFromToRotation; };
    ::System::Void SetFromToRotation(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_SETFROMTOROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_SETFROMTOROTATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RotateTowards = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_RotateTowards { static constexpr ::std::uintptr_t rva = 0x215B92C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateTowards"; using Fn = Fn_RotateTowards; };
    static ::UnityEngine::Quaternion RotateTowards(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_ROTATETOWARDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_ROTATETOWARDS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Normalize = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_Normalize { static constexpr ::std::uintptr_t rva = 0x215B93A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Normalize"; using Fn = Fn_Normalize; };
    static ::UnityEngine::Quaternion Normalize(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_NORMALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_NORMALIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Normalize_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Normalize_2 { static constexpr ::std::uintptr_t rva = 0x3F0F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Normalize"; using Fn = Fn_Normalize_2; };
    ::System::Void Normalize_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_NORMALIZE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_NORMALIZE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_normalized = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_normalized { static constexpr ::std::uintptr_t rva = 0x3F0FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normalized"; using Fn = Fn_get_normalized; };
    ::UnityEngine::Quaternion get_normalized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_GET_NORMALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_GET_NORMALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EE0E50u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F0FAA0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EEB1E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::UnityEngine::Quaternion a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F0FBA0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x3F0FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EulerRotation = ::UnityEngine::Quaternion (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_EulerRotation { static constexpr ::std::uintptr_t rva = 0x215B9E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EulerRotation"; using Fn = Fn_EulerRotation; };
    static ::UnityEngine::Quaternion EulerRotation(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_EULERROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_EULERROTATION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EulerRotation_2 = ::UnityEngine::Quaternion (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EulerRotation_2 { static constexpr ::std::uintptr_t rva = 0x215B9E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EulerRotation"; using Fn = Fn_EulerRotation_2; };
    static ::UnityEngine::Quaternion EulerRotation_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_EULERROTATION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_EULERROTATION_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetEulerRotation = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetEulerRotation { static constexpr ::std::uintptr_t rva = 0x3F0FBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEulerRotation"; using Fn = Fn_SetEulerRotation; };
    ::System::Void SetEulerRotation(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_SETEULERROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_SETEULERROTATION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetEulerRotation_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetEulerRotation_2 { static constexpr ::std::uintptr_t rva = 0x3F0FC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEulerRotation"; using Fn = Fn_SetEulerRotation_2; };
    ::System::Void SetEulerRotation_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_SETEULERROTATION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_SETEULERROTATION_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToEuler = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_ToEuler { static constexpr ::std::uintptr_t rva = 0x3F0FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToEuler"; using Fn = Fn_ToEuler; };
    ::UnityEngine::Vector3 ToEuler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_TOEULER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_TOEULER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EulerAngles = ::UnityEngine::Quaternion (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_EulerAngles { static constexpr ::std::uintptr_t rva = 0x215B9F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EulerAngles"; using Fn = Fn_EulerAngles; };
    static ::UnityEngine::Quaternion EulerAngles(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_EULERANGLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_EULERANGLES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EulerAngles_2 = ::UnityEngine::Quaternion (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EulerAngles_2 { static constexpr ::std::uintptr_t rva = 0x215B9FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EulerAngles"; using Fn = Fn_EulerAngles_2; };
    static ::UnityEngine::Quaternion EulerAngles_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_EULERANGLES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_EULERANGLES_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToAxisAngle = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*);
    struct Hook_ToAxisAngle { static constexpr ::std::uintptr_t rva = 0x3F0FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToAxisAngle"; using Fn = Fn_ToAxisAngle; };
    ::System::Void ToAxisAngle(::UnityEngine::Vector3* a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_TOAXISANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_TOAXISANGLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetEulerAngles = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetEulerAngles { static constexpr ::std::uintptr_t rva = 0x3F0FBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEulerAngles"; using Fn = Fn_SetEulerAngles; };
    ::System::Void SetEulerAngles(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_SETEULERANGLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_SETEULERANGLES_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetEulerAngles_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetEulerAngles_2 { static constexpr ::std::uintptr_t rva = 0x3F0FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEulerAngles"; using Fn = Fn_SetEulerAngles_2; };
    ::System::Void SetEulerAngles_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_SETEULERANGLES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_SETEULERANGLES_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToEulerAngles = ::UnityEngine::Vector3 (*)(::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ToEulerAngles { static constexpr ::std::uintptr_t rva = 0x215BA0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToEulerAngles"; using Fn = Fn_ToEulerAngles; };
    static ::UnityEngine::Vector3 ToEulerAngles(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_TOEULERANGLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_TOEULERANGLES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToEulerAngles_2 = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_ToEulerAngles_2 { static constexpr ::std::uintptr_t rva = 0x3F0FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToEulerAngles"; using Fn = Fn_ToEulerAngles_2; };
    ::UnityEngine::Vector3 ToEulerAngles_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_TOEULERANGLES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_TOEULERANGLES_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAxisAngle = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAxisAngle { static constexpr ::std::uintptr_t rva = 0x3F0FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAxisAngle"; using Fn = Fn_SetAxisAngle; };
    ::System::Void SetAxisAngle(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_SETAXISANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_SETAXISANGLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AxisAngle = ::UnityEngine::Quaternion (*)(::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_AxisAngle { static constexpr ::std::uintptr_t rva = 0x215BA1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AxisAngle"; using Fn = Fn_AxisAngle; };
    static ::UnityEngine::Quaternion AxisAngle(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_AXISANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_AXISANGLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckValue { static constexpr ::std::uintptr_t rva = 0x3F0FD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckValue"; using Fn = Fn_CheckValue; };
    ::System::Boolean CheckValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_CHECKVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_CHECKVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FromToRotation_Injected = ::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_FromToRotation_Injected { static constexpr ::std::uintptr_t rva = 0x215B86B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromToRotation_Injected"; using Fn = Fn_FromToRotation_Injected; };
    static ::System::Void FromToRotation_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_FROMTOROTATION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_FROMTOROTATION_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Inverse_Injected = ::System::Void (*)(::UnityEngine::Quaternion*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_Inverse_Injected { static constexpr ::std::uintptr_t rva = 0x215B8700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Inverse_Injected"; using Fn = Fn_Inverse_Injected; };
    static ::System::Void Inverse_Injected(::UnityEngine::Quaternion* a1, ::UnityEngine::Quaternion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_INVERSE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Quaternion*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_INVERSE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Slerp_Injected = ::System::Void (*)(::UnityEngine::Quaternion*, ::UnityEngine::Quaternion*, ::System::Single, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_Slerp_Injected { static constexpr ::std::uintptr_t rva = 0x215B8750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Slerp_Injected"; using Fn = Fn_Slerp_Injected; };
    static ::System::Void Slerp_Injected(::UnityEngine::Quaternion* a1, ::UnityEngine::Quaternion* a2, ::System::Single a3, ::UnityEngine::Quaternion* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_SLERP_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Quaternion*, ::UnityEngine::Quaternion*, ::System::Single, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_SLERP_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SlerpUnclamped_Injected = ::System::Void (*)(::UnityEngine::Quaternion*, ::UnityEngine::Quaternion*, ::System::Single, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_SlerpUnclamped_Injected { static constexpr ::std::uintptr_t rva = 0x215B87A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SlerpUnclamped_Injected"; using Fn = Fn_SlerpUnclamped_Injected; };
    static ::System::Void SlerpUnclamped_Injected(::UnityEngine::Quaternion* a1, ::UnityEngine::Quaternion* a2, ::System::Single a3, ::UnityEngine::Quaternion* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_SLERPUNCLAMPED_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Quaternion*, ::UnityEngine::Quaternion*, ::System::Single, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_SLERPUNCLAMPED_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Lerp_Injected = ::System::Void (*)(::UnityEngine::Quaternion*, ::UnityEngine::Quaternion*, ::System::Single, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_Lerp_Injected { static constexpr ::std::uintptr_t rva = 0x215B87F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Lerp_Injected"; using Fn = Fn_Lerp_Injected; };
    static ::System::Void Lerp_Injected(::UnityEngine::Quaternion* a1, ::UnityEngine::Quaternion* a2, ::System::Single a3, ::UnityEngine::Quaternion* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_LERP_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Quaternion*, ::UnityEngine::Quaternion*, ::System::Single, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_LERP_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LerpUnclamped_Injected = ::System::Void (*)(::UnityEngine::Quaternion*, ::UnityEngine::Quaternion*, ::System::Single, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_LerpUnclamped_Injected { static constexpr ::std::uintptr_t rva = 0x215B8840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LerpUnclamped_Injected"; using Fn = Fn_LerpUnclamped_Injected; };
    static ::System::Void LerpUnclamped_Injected(::UnityEngine::Quaternion* a1, ::UnityEngine::Quaternion* a2, ::System::Single a3, ::UnityEngine::Quaternion* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_LERPUNCLAMPED_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Quaternion*, ::UnityEngine::Quaternion*, ::System::Single, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_LERPUNCLAMPED_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Internal_FromEulerRad_Injected = ::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_Internal_FromEulerRad_Injected { static constexpr ::std::uintptr_t rva = 0x215B8890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_FromEulerRad_Injected"; using Fn = Fn_Internal_FromEulerRad_Injected; };
    static ::System::Void Internal_FromEulerRad_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Quaternion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_INTERNAL_FROMEULERRAD_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_INTERNAL_FROMEULERRAD_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Internal_ToEulerRad_Injected = ::System::Void (*)(::UnityEngine::Quaternion*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Internal_ToEulerRad_Injected { static constexpr ::std::uintptr_t rva = 0x215B88F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_ToEulerRad_Injected"; using Fn = Fn_Internal_ToEulerRad_Injected; };
    static ::System::Void Internal_ToEulerRad_Injected(::UnityEngine::Quaternion* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_INTERNAL_TOEULERRAD_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Quaternion*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_INTERNAL_TOEULERRAD_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Internal_ToAxisAngleRad_Injected = ::System::Void (*)(::UnityEngine::Quaternion*, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*);
    struct Hook_Internal_ToAxisAngleRad_Injected { static constexpr ::std::uintptr_t rva = 0x215B8910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_ToAxisAngleRad_Injected"; using Fn = Fn_Internal_ToAxisAngleRad_Injected; };
    static ::System::Void Internal_ToAxisAngleRad_Injected(::UnityEngine::Quaternion* a1, ::UnityEngine::Vector3* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_INTERNAL_TOAXISANGLERAD_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Quaternion*, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_INTERNAL_TOAXISANGLERAD_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AngleAxis_Injected = ::System::Void (*)(::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_AngleAxis_Injected { static constexpr ::std::uintptr_t rva = 0x215B8960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AngleAxis_Injected"; using Fn = Fn_AngleAxis_Injected; };
    static ::System::Void AngleAxis_Injected(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_ANGLEAXIS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_ANGLEAXIS_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LookRotation_Injected = ::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_LookRotation_Injected { static constexpr ::std::uintptr_t rva = 0x215B89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookRotation_Injected"; using Fn = Fn_LookRotation_Injected; };
    static ::System::Void LookRotation_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_LOOKROTATION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_LOOKROTATION_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckValue_Injected = ::System::Boolean (*)(::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_CheckValue_Injected { static constexpr ::std::uintptr_t rva = 0x215BA220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckValue_Injected"; using Fn = Fn_CheckValue_Injected; };
    static ::System::Boolean CheckValue_Injected(::UnityEngine::Quaternion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUATERNION_CHECKVALUE_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUATERNION_CHECKVALUE_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Quaternion) == 0x10, "Quaternion size mismatch");
static_assert(offsetof(Quaternion, x) == 0x0, "Quaternion.x offset mismatch");
static_assert(offsetof(Quaternion, y) == 0x4, "Quaternion.y offset mismatch");
static_assert(offsetof(Quaternion, z) == 0x8, "Quaternion.z offset mismatch");
static_assert(offsetof(Quaternion, w) == 0xC, "Quaternion.w offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
