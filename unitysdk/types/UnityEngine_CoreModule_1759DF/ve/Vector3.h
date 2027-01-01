#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_VECTOR3_CTOR_OFFSET UNITYSDK_OFFSET(0x1C360)
#define UNITYENGINE_VECTOR3_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EEC400)
#define UNITYENGINE_VECTOR3_CCTOR_OFFSET UNITYSDK_OFFSET(0x215E6030)
#define UNITYENGINE_VECTOR3_SLERP_OFFSET UNITYSDK_OFFSET(0x215E4540)
#define UNITYENGINE_VECTOR3_SLERPUNCLAMPED_OFFSET UNITYSDK_OFFSET(0x215E45A0)
#define UNITYENGINE_VECTOR3_ORTHONORMALIZE2_OFFSET UNITYSDK_OFFSET(0x215E4600)
#define UNITYENGINE_VECTOR3_ORTHONORMALIZE_OFFSET UNITYSDK_OFFSET(0x215E4610)
#define UNITYENGINE_VECTOR3_ORTHONORMALIZE3_OFFSET UNITYSDK_OFFSET(0x215E4620)
#define UNITYENGINE_VECTOR3_ORTHONORMALIZE_OFFSET_2 UNITYSDK_OFFSET(0x215E4630)
#define UNITYENGINE_VECTOR3_ROTATETOWARDS_OFFSET UNITYSDK_OFFSET(0x215E4640)
#define UNITYENGINE_VECTOR3_LERP_OFFSET UNITYSDK_OFFSET(0x215E46A0)
#define UNITYENGINE_VECTOR3_LERPUNCLAMPED_OFFSET UNITYSDK_OFFSET(0x215E46F0)
#define UNITYENGINE_VECTOR3_MOVETOWARDS_OFFSET UNITYSDK_OFFSET(0x215E4730)
#define UNITYENGINE_VECTOR3_SMOOTHDAMP_OFFSET UNITYSDK_OFFSET(0x215E4800)
#define UNITYENGINE_VECTOR3_SMOOTHDAMP_OFFSET_2 UNITYSDK_OFFSET(0x215E4B50)
#define UNITYENGINE_VECTOR3_SMOOTHDAMP_OFFSET_3 UNITYSDK_OFFSET(0x215E48A0)
#define UNITYENGINE_VECTOR3_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x3F18DC0)
#define UNITYENGINE_VECTOR3_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x3F18E20)
#define UNITYENGINE_VECTOR3_SET_OFFSET UNITYSDK_OFFSET(0x1C360)
#define UNITYENGINE_VECTOR3_SCALE_OFFSET UNITYSDK_OFFSET(0x215E4CD0)
#define UNITYENGINE_VECTOR3_SCALE_OFFSET_2 UNITYSDK_OFFSET(0x3EEC420)
#define UNITYENGINE_VECTOR3_CROSS_OFFSET UNITYSDK_OFFSET(0x215E4D30)
#define UNITYENGINE_VECTOR3_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EEC440)
#define UNITYENGINE_VECTOR3_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F18E80)
#define UNITYENGINE_VECTOR3_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EF3890)
#define UNITYENGINE_VECTOR3_REFLECT_OFFSET UNITYSDK_OFFSET(0x215E4E50)
#define UNITYENGINE_VECTOR3_NORMALIZE_OFFSET UNITYSDK_OFFSET(0x215E4EF0)
#define UNITYENGINE_VECTOR3_NORMALIZE_OFFSET_2 UNITYSDK_OFFSET(0x3F18ED0)
#define UNITYENGINE_VECTOR3_GET_NORMALIZED_OFFSET UNITYSDK_OFFSET(0x3F18F60)
#define UNITYENGINE_VECTOR3_DOT_OFFSET UNITYSDK_OFFSET(0x215E4EC0)
#define UNITYENGINE_VECTOR3_PROJECT_OFFSET UNITYSDK_OFFSET(0x215E5110)
#define UNITYENGINE_VECTOR3_PROJECTONPLANE_OFFSET UNITYSDK_OFFSET(0x215E51B0)
#define UNITYENGINE_VECTOR3_ANGLE_OFFSET UNITYSDK_OFFSET(0x215E5250)
#define UNITYENGINE_VECTOR3_SIGNEDANGLE_OFFSET UNITYSDK_OFFSET(0x215E5360)
#define UNITYENGINE_VECTOR3_DISTANCE_OFFSET UNITYSDK_OFFSET(0x215E54E0)
#define UNITYENGINE_VECTOR3_CLAMPMAGNITUDE_OFFSET UNITYSDK_OFFSET(0x215E5530)
#define UNITYENGINE_VECTOR3_MAGNITUDE_OFFSET UNITYSDK_OFFSET(0x215E4F80)
#define UNITYENGINE_VECTOR3_GET_MAGNITUDE_OFFSET UNITYSDK_OFFSET(0x3EEC680)
#define UNITYENGINE_VECTOR3_SQRMAGNITUDE_OFFSET UNITYSDK_OFFSET(0x215E55F0)
#define UNITYENGINE_VECTOR3_GET_SQRMAGNITUDE_OFFSET UNITYSDK_OFFSET(0x3EEC6B0)
#define UNITYENGINE_VECTOR3_MIN_OFFSET UNITYSDK_OFFSET(0x215E5610)
#define UNITYENGINE_VECTOR3_MAX_OFFSET UNITYSDK_OFFSET(0x215E5640)
#define UNITYENGINE_VECTOR3_GET_ZERO_OFFSET UNITYSDK_OFFSET(0x215E4FD0)
#define UNITYENGINE_VECTOR3_GET_ONE_OFFSET UNITYSDK_OFFSET(0x215E5670)
#define UNITYENGINE_VECTOR3_GET_FORWARD_OFFSET UNITYSDK_OFFSET(0x215E5690)
#define UNITYENGINE_VECTOR3_GET_BACK_OFFSET UNITYSDK_OFFSET(0x215E56B0)
#define UNITYENGINE_VECTOR3_GET_UP_OFFSET UNITYSDK_OFFSET(0x215E56D0)
#define UNITYENGINE_VECTOR3_GET_DOWN_OFFSET UNITYSDK_OFFSET(0x215E56F0)
#define UNITYENGINE_VECTOR3_GET_LEFT_OFFSET UNITYSDK_OFFSET(0x215E5710)
#define UNITYENGINE_VECTOR3_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0x215E5730)
#define UNITYENGINE_VECTOR3_GET_POSITIVEINFINITY_OFFSET UNITYSDK_OFFSET(0x215E5750)
#define UNITYENGINE_VECTOR3_GET_NEGATIVEINFINITY_OFFSET UNITYSDK_OFFSET(0x215E5770)
#define UNITYENGINE_VECTOR3_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x215E5790)
#define UNITYENGINE_VECTOR3_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x215E57C0)
#define UNITYENGINE_VECTOR3_OP_UNARYNEGATION_OFFSET UNITYSDK_OFFSET(0x215E57F0)
#define UNITYENGINE_VECTOR3_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x215E5820)
#define UNITYENGINE_VECTOR3_OP_MULTIPLY_OFFSET_2 UNITYSDK_OFFSET(0x215E5840)
#define UNITYENGINE_VECTOR3_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0x215E4FB0)
#define UNITYENGINE_VECTOR3_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x215E5860)
#define UNITYENGINE_VECTOR3_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x215E58B0)
#define UNITYENGINE_VECTOR3_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F18FF0)
#define UNITYENGINE_VECTOR3_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x3F19000)
#define UNITYENGINE_VECTOR3_GET_FWD_OFFSET UNITYSDK_OFFSET(0x215E5E10)
#define UNITYENGINE_VECTOR3_ANGLEBETWEEN_OFFSET UNITYSDK_OFFSET(0x215E5E30)
#define UNITYENGINE_VECTOR3_EXCLUDE_OFFSET UNITYSDK_OFFSET(0x215E5F90)
#define UNITYENGINE_VECTOR3_SLERP_INJECTED_OFFSET UNITYSDK_OFFSET(0x215E4590)
#define UNITYENGINE_VECTOR3_SLERPUNCLAMPED_INJECTED_OFFSET UNITYSDK_OFFSET(0x215E45F0)
#define UNITYENGINE_VECTOR3_ROTATETOWARDS_INJECTED_OFFSET UNITYSDK_OFFSET(0x215E4690)

namespace UnityEngine {
namespace offsets {
struct Vector3_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4226u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x0u;
    static constexpr ::std::size_t kField_y = 0x4u;
    static constexpr ::std::size_t kField_z = 0x8u;
    static constexpr ::std::uint32_t kStatic_oneVector = 0x4F30u;
    static constexpr ::std::uint32_t kStatic_negativeInfinityVector = 0x4F3Cu;
    static constexpr ::std::uint32_t kStatic_leftVector = 0x4F48u;
    static constexpr ::std::uint32_t kStatic_upVector = 0x4F54u;
    static constexpr ::std::uint32_t kStatic_forwardVector = 0x4F60u;
    static constexpr ::std::uint32_t kStatic_zeroVector = 0x4F6Cu;
    static constexpr ::std::uint32_t kStatic_backVector = 0x4F78u;
    static constexpr ::std::uint32_t kStatic_positiveInfinityVector = 0x4F84u;
    static constexpr ::std::uint32_t kStatic_rightVector = 0x4F90u;
    static constexpr ::std::uint32_t kStatic_downVector = 0x4F9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1C360u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EEC400u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215E6030u;
    static constexpr ::std::uintptr_t kRva_Slerp = 0x215E4540u;
    static constexpr ::std::uintptr_t kRva_SlerpUnclamped = 0x215E45A0u;
    static constexpr ::std::uintptr_t kRva_OrthoNormalize2 = 0x215E4600u;
    static constexpr ::std::uintptr_t kRva_OrthoNormalize = 0x215E4610u;
    static constexpr ::std::uintptr_t kRva_OrthoNormalize3 = 0x215E4620u;
    static constexpr ::std::uintptr_t kRva_OrthoNormalize_2 = 0x215E4630u;
    static constexpr ::std::uintptr_t kRva_RotateTowards = 0x215E4640u;
    static constexpr ::std::uintptr_t kRva_Lerp = 0x215E46A0u;
    static constexpr ::std::uintptr_t kRva_LerpUnclamped = 0x215E46F0u;
    static constexpr ::std::uintptr_t kRva_MoveTowards = 0x215E4730u;
    static constexpr ::std::uintptr_t kRva_SmoothDamp = 0x215E4800u;
    static constexpr ::std::uintptr_t kRva_SmoothDamp_2 = 0x215E4B50u;
    static constexpr ::std::uintptr_t kRva_SmoothDamp_3 = 0x215E48A0u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x3F18DC0u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x3F18E20u;
    static constexpr ::std::uintptr_t kRva_Set = 0x1C360u;
    static constexpr ::std::uintptr_t kRva_Scale = 0x215E4CD0u;
    static constexpr ::std::uintptr_t kRva_Scale_2 = 0x3EEC420u;
    static constexpr ::std::uintptr_t kRva_Cross = 0x215E4D30u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EEC440u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F18E80u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EF3890u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Reflect = 0x215E4E50u;
    static constexpr ::std::uintptr_t kRva_Normalize = 0x215E4EF0u;
    static constexpr ::std::uintptr_t kRva_Normalize_2 = 0x3F18ED0u;
    static constexpr ::std::uintptr_t kRva_get_normalized = 0x3F18F60u;
    static constexpr ::std::uintptr_t kRva_Dot = 0x215E4EC0u;
    static constexpr ::std::uintptr_t kRva_Project = 0x215E5110u;
    static constexpr ::std::uintptr_t kRva_ProjectOnPlane = 0x215E51B0u;
    static constexpr ::std::uintptr_t kRva_Angle = 0x215E5250u;
    static constexpr ::std::uintptr_t kRva_SignedAngle = 0x215E5360u;
    static constexpr ::std::uintptr_t kRva_Distance = 0x215E54E0u;
    static constexpr ::std::uintptr_t kRva_ClampMagnitude = 0x215E5530u;
    static constexpr ::std::uintptr_t kRva_Magnitude = 0x215E4F80u;
    static constexpr ::std::uintptr_t kRva_get_magnitude = 0x3EEC680u;
    static constexpr ::std::uintptr_t kRva_SqrMagnitude = 0x215E55F0u;
    static constexpr ::std::uintptr_t kRva_get_sqrMagnitude = 0x3EEC6B0u;
    static constexpr ::std::uintptr_t kRva_Min = 0x215E5610u;
    static constexpr ::std::uintptr_t kRva_Max = 0x215E5640u;
    static constexpr ::std::uintptr_t kRva_get_zero = 0x215E4FD0u;
    static constexpr ::std::uintptr_t kRva_get_one = 0x215E5670u;
    static constexpr ::std::uintptr_t kRva_get_forward = 0x215E5690u;
    static constexpr ::std::uintptr_t kRva_get_back = 0x215E56B0u;
    static constexpr ::std::uintptr_t kRva_get_up = 0x215E56D0u;
    static constexpr ::std::uintptr_t kRva_get_down = 0x215E56F0u;
    static constexpr ::std::uintptr_t kRva_get_left = 0x215E5710u;
    static constexpr ::std::uintptr_t kRva_get_right = 0x215E5730u;
    static constexpr ::std::uintptr_t kRva_get_positiveInfinity = 0x215E5750u;
    static constexpr ::std::uintptr_t kRva_get_negativeInfinity = 0x215E5770u;
    static constexpr ::std::uintptr_t kRva_op_Addition = 0x215E5790u;
    static constexpr ::std::uintptr_t kRva_op_Subtraction = 0x215E57C0u;
    static constexpr ::std::uintptr_t kRva_op_UnaryNegation = 0x215E57F0u;
    static constexpr ::std::uintptr_t kRva_op_Multiply = 0x215E5820u;
    static constexpr ::std::uintptr_t kRva_op_Multiply_2 = 0x215E5840u;
    static constexpr ::std::uintptr_t kRva_op_Division = 0x215E4FB0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x215E5860u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x215E58B0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F18FF0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x3F19000u;
    static constexpr ::std::uintptr_t kRva_get_fwd = 0x215E5E10u;
    static constexpr ::std::uintptr_t kRva_AngleBetween = 0x215E5E30u;
    static constexpr ::std::uintptr_t kRva_Exclude = 0x215E5F90u;
    static constexpr ::std::uintptr_t kRva_Slerp_Injected = 0x215E4590u;
    static constexpr ::std::uintptr_t kRva_SlerpUnclamped_Injected = 0x215E45F0u;
    static constexpr ::std::uintptr_t kRva_RotateTowards_Injected = 0x215E4690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Vector3_TypeDefinitionIndex = 4226u;
#pragma pack(push, 1)
struct Vector3 {
    ::System::Single x; // 0x0
    ::System::Single y; // 0x4
    ::System::Single z; // 0x8
#ifndef UNITYSDK_NO_MATH_OPERATORS
    [[nodiscard]] constexpr Vector3 operator+(const Vector3& o) const noexcept { return { x + o.x, y + o.y, z + o.z }; }
    [[nodiscard]] constexpr Vector3 operator-(const Vector3& o) const noexcept { return { x - o.x, y - o.y, z - o.z }; }
    [[nodiscard]] constexpr Vector3 operator-() const noexcept { return { -x, -y, -z }; }
    [[nodiscard]] constexpr Vector3 operator*(float s) const noexcept { return { x * s, y * s, z * s }; }
    [[nodiscard]] friend constexpr Vector3 operator*(float s, const Vector3& v) noexcept { return { s * v.x, s * v.y, s * v.z }; }
    [[nodiscard]] constexpr Vector3 operator/(float s) const noexcept { return { x / s, y / s, z / s }; }
    constexpr Vector3& operator+=(const Vector3& o) noexcept { x += o.x; y += o.y; z += o.z; return *this; }
    constexpr Vector3& operator-=(const Vector3& o) noexcept { x -= o.x; y -= o.y; z -= o.z; return *this; }
    constexpr Vector3& operator*=(float s) noexcept { x *= s; y *= s; z *= s; return *this; }
    constexpr Vector3& operator/=(float s) noexcept { x /= s; y /= s; z /= s; return *this; }
    [[nodiscard]] constexpr bool operator==(const Vector3& o) const noexcept { return x == o.x && y == o.y && z == o.z; }
    [[nodiscard]] constexpr bool operator!=(const Vector3& o) const noexcept { return !(*this == o); }
    [[nodiscard]] constexpr float dot(const Vector3& o) const noexcept { return x * o.x + y * o.y + z * o.z; }
    [[nodiscard]] constexpr float sqr_magnitude() const noexcept { return x * x + y * y + z * z; }
#endif // UNITYSDK_NO_MATH_OPERATORS
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_oneVector() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(Vector3_TypeDefinitionIndex, 0x4F30u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_negativeInfinityVector() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(Vector3_TypeDefinitionIndex, 0x4F3Cu));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_leftVector() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(Vector3_TypeDefinitionIndex, 0x4F48u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_upVector() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(Vector3_TypeDefinitionIndex, 0x4F54u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_forwardVector() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(Vector3_TypeDefinitionIndex, 0x4F60u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_zeroVector() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(Vector3_TypeDefinitionIndex, 0x4F6Cu));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_backVector() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(Vector3_TypeDefinitionIndex, 0x4F78u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_positiveInfinityVector() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(Vector3_TypeDefinitionIndex, 0x4F84u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_rightVector() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(Vector3_TypeDefinitionIndex, 0x4F90u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_downVector() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(Vector3_TypeDefinitionIndex, 0x4F9Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EEC400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215E6030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Slerp = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_Slerp { static constexpr ::std::uintptr_t rva = 0x215E4540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Slerp"; using Fn = Fn_Slerp; };
    static ::UnityEngine::Vector3 Slerp(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_SLERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_SLERP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SlerpUnclamped = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_SlerpUnclamped { static constexpr ::std::uintptr_t rva = 0x215E45A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SlerpUnclamped"; using Fn = Fn_SlerpUnclamped; };
    static ::UnityEngine::Vector3 SlerpUnclamped(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_SLERPUNCLAMPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_SLERPUNCLAMPED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OrthoNormalize2 = ::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_OrthoNormalize2 { static constexpr ::std::uintptr_t rva = 0x215E4600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OrthoNormalize2"; using Fn = Fn_OrthoNormalize2; };
    static ::System::Void OrthoNormalize2(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_ORTHONORMALIZE2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_ORTHONORMALIZE2_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OrthoNormalize = ::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_OrthoNormalize { static constexpr ::std::uintptr_t rva = 0x215E4610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OrthoNormalize"; using Fn = Fn_OrthoNormalize; };
    static ::System::Void OrthoNormalize(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_ORTHONORMALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_ORTHONORMALIZE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OrthoNormalize3 = ::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_OrthoNormalize3 { static constexpr ::std::uintptr_t rva = 0x215E4620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OrthoNormalize3"; using Fn = Fn_OrthoNormalize3; };
    static ::System::Void OrthoNormalize3(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_ORTHONORMALIZE3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_ORTHONORMALIZE3_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OrthoNormalize_2 = ::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_OrthoNormalize_2 { static constexpr ::std::uintptr_t rva = 0x215E4630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OrthoNormalize"; using Fn = Fn_OrthoNormalize_2; };
    static ::System::Void OrthoNormalize_2(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_ORTHONORMALIZE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_ORTHONORMALIZE_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RotateTowards = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_RotateTowards { static constexpr ::std::uintptr_t rva = 0x215E4640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateTowards"; using Fn = Fn_RotateTowards; };
    static ::UnityEngine::Vector3 RotateTowards(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_ROTATETOWARDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_ROTATETOWARDS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Lerp = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_Lerp { static constexpr ::std::uintptr_t rva = 0x215E46A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Lerp"; using Fn = Fn_Lerp; };
    static ::UnityEngine::Vector3 Lerp(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_LERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_LERP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LerpUnclamped = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_LerpUnclamped { static constexpr ::std::uintptr_t rva = 0x215E46F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LerpUnclamped"; using Fn = Fn_LerpUnclamped; };
    static ::UnityEngine::Vector3 LerpUnclamped(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_LERPUNCLAMPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_LERPUNCLAMPED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MoveTowards = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_MoveTowards { static constexpr ::std::uintptr_t rva = 0x215E4730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveTowards"; using Fn = Fn_MoveTowards; };
    static ::UnityEngine::Vector3 MoveTowards(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_MOVETOWARDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_MOVETOWARDS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SmoothDamp = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SmoothDamp { static constexpr ::std::uintptr_t rva = 0x215E4800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SmoothDamp"; using Fn = Fn_SmoothDamp; };
    static ::UnityEngine::Vector3 SmoothDamp(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3* a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_SMOOTHDAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_SMOOTHDAMP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SmoothDamp_2 = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*);
    struct Hook_SmoothDamp_2 { static constexpr ::std::uintptr_t rva = 0x215E4B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SmoothDamp"; using Fn = Fn_SmoothDamp_2; };
    static ::UnityEngine::Vector3 SmoothDamp_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_SMOOTHDAMP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_SMOOTHDAMP_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SmoothDamp_3 = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SmoothDamp_3 { static constexpr ::std::uintptr_t rva = 0x215E48A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SmoothDamp"; using Fn = Fn_SmoothDamp_3; };
    static ::UnityEngine::Vector3 SmoothDamp_3(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3* a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_SMOOTHDAMP_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_SMOOTHDAMP_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_Item = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x3F18DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::Single get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x3F18E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x1C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_SET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Scale = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Scale { static constexpr ::std::uintptr_t rva = 0x215E4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Scale"; using Fn = Fn_Scale; };
    static ::UnityEngine::Vector3 Scale(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_SCALE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Scale_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Scale_2 { static constexpr ::std::uintptr_t rva = 0x3EEC420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Scale"; using Fn = Fn_Scale_2; };
    ::System::Void Scale_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_SCALE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_SCALE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Cross = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Cross { static constexpr ::std::uintptr_t rva = 0x215E4D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cross"; using Fn = Fn_Cross; };
    static ::UnityEngine::Vector3 Cross(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_CROSS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_CROSS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EEC440u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F18E80u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EF3890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reflect = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Reflect { static constexpr ::std::uintptr_t rva = 0x215E4E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reflect"; using Fn = Fn_Reflect; };
    static ::UnityEngine::Vector3 Reflect(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_REFLECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_REFLECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Normalize = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Normalize { static constexpr ::std::uintptr_t rva = 0x215E4EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Normalize"; using Fn = Fn_Normalize; };
    static ::UnityEngine::Vector3 Normalize(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_NORMALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_NORMALIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Normalize_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Normalize_2 { static constexpr ::std::uintptr_t rva = 0x3F18ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Normalize"; using Fn = Fn_Normalize_2; };
    ::System::Void Normalize_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_NORMALIZE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_NORMALIZE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_normalized = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_normalized { static constexpr ::std::uintptr_t rva = 0x3F18F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normalized"; using Fn = Fn_get_normalized; };
    ::UnityEngine::Vector3 get_normalized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_GET_NORMALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_GET_NORMALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dot = ::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Dot { static constexpr ::std::uintptr_t rva = 0x215E4EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dot"; using Fn = Fn_Dot; };
    static ::System::Single Dot(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_DOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_DOT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Project = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Project { static constexpr ::std::uintptr_t rva = 0x215E5110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Project"; using Fn = Fn_Project; };
    static ::UnityEngine::Vector3 Project(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_PROJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_PROJECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ProjectOnPlane = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ProjectOnPlane { static constexpr ::std::uintptr_t rva = 0x215E51B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProjectOnPlane"; using Fn = Fn_ProjectOnPlane; };
    static ::UnityEngine::Vector3 ProjectOnPlane(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_PROJECTONPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_PROJECTONPLANE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Angle = ::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Angle { static constexpr ::std::uintptr_t rva = 0x215E5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Angle"; using Fn = Fn_Angle; };
    static ::System::Single Angle(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_ANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_ANGLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SignedAngle = ::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SignedAngle { static constexpr ::std::uintptr_t rva = 0x215E5360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SignedAngle"; using Fn = Fn_SignedAngle; };
    static ::System::Single SignedAngle(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_SIGNEDANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_SIGNEDANGLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Distance = ::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Distance { static constexpr ::std::uintptr_t rva = 0x215E54E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Distance"; using Fn = Fn_Distance; };
    static ::System::Single Distance(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_DISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_DISTANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClampMagnitude = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_ClampMagnitude { static constexpr ::std::uintptr_t rva = 0x215E5530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampMagnitude"; using Fn = Fn_ClampMagnitude; };
    static ::UnityEngine::Vector3 ClampMagnitude(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_CLAMPMAGNITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_CLAMPMAGNITUDE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Magnitude = ::System::Single (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Magnitude { static constexpr ::std::uintptr_t rva = 0x215E4F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Magnitude"; using Fn = Fn_Magnitude; };
    static ::System::Single Magnitude(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_MAGNITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_MAGNITUDE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_magnitude = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_magnitude { static constexpr ::std::uintptr_t rva = 0x3EEC680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_magnitude"; using Fn = Fn_get_magnitude; };
    ::System::Single get_magnitude(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_GET_MAGNITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_GET_MAGNITUDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SqrMagnitude = ::System::Single (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SqrMagnitude { static constexpr ::std::uintptr_t rva = 0x215E55F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SqrMagnitude"; using Fn = Fn_SqrMagnitude; };
    static ::System::Single SqrMagnitude(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_SQRMAGNITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_SQRMAGNITUDE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_sqrMagnitude = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_sqrMagnitude { static constexpr ::std::uintptr_t rva = 0x3EEC6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sqrMagnitude"; using Fn = Fn_get_sqrMagnitude; };
    ::System::Single get_sqrMagnitude(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_GET_SQRMAGNITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_GET_SQRMAGNITUDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Min = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Min { static constexpr ::std::uintptr_t rva = 0x215E5610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Min"; using Fn = Fn_Min; };
    static ::UnityEngine::Vector3 Min(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_MIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_MIN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Max = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Max { static constexpr ::std::uintptr_t rva = 0x215E5640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Max"; using Fn = Fn_Max; };
    static ::UnityEngine::Vector3 Max(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_MAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_MAX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_zero = ::UnityEngine::Vector3 (*)(const ::MethodInfo*);
    struct Hook_get_zero { static constexpr ::std::uintptr_t rva = 0x215E4FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_zero"; using Fn = Fn_get_zero; };
    static ::UnityEngine::Vector3 get_zero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_GET_ZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_GET_ZERO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_one = ::UnityEngine::Vector3 (*)(const ::MethodInfo*);
    struct Hook_get_one { static constexpr ::std::uintptr_t rva = 0x215E5670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_one"; using Fn = Fn_get_one; };
    static ::UnityEngine::Vector3 get_one(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_GET_ONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_GET_ONE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_forward = ::UnityEngine::Vector3 (*)(const ::MethodInfo*);
    struct Hook_get_forward { static constexpr ::std::uintptr_t rva = 0x215E5690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_forward"; using Fn = Fn_get_forward; };
    static ::UnityEngine::Vector3 get_forward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_GET_FORWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_GET_FORWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_back = ::UnityEngine::Vector3 (*)(const ::MethodInfo*);
    struct Hook_get_back { static constexpr ::std::uintptr_t rva = 0x215E56B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_back"; using Fn = Fn_get_back; };
    static ::UnityEngine::Vector3 get_back(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_GET_BACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_GET_BACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_up = ::UnityEngine::Vector3 (*)(const ::MethodInfo*);
    struct Hook_get_up { static constexpr ::std::uintptr_t rva = 0x215E56D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_up"; using Fn = Fn_get_up; };
    static ::UnityEngine::Vector3 get_up(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_GET_UP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_GET_UP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_down = ::UnityEngine::Vector3 (*)(const ::MethodInfo*);
    struct Hook_get_down { static constexpr ::std::uintptr_t rva = 0x215E56F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_down"; using Fn = Fn_get_down; };
    static ::UnityEngine::Vector3 get_down(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_GET_DOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_GET_DOWN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_left = ::UnityEngine::Vector3 (*)(const ::MethodInfo*);
    struct Hook_get_left { static constexpr ::std::uintptr_t rva = 0x215E5710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_left"; using Fn = Fn_get_left; };
    static ::UnityEngine::Vector3 get_left(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_GET_LEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_GET_LEFT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_right = ::UnityEngine::Vector3 (*)(const ::MethodInfo*);
    struct Hook_get_right { static constexpr ::std::uintptr_t rva = 0x215E5730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_right"; using Fn = Fn_get_right; };
    static ::UnityEngine::Vector3 get_right(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_GET_RIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_GET_RIGHT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_positiveInfinity = ::UnityEngine::Vector3 (*)(const ::MethodInfo*);
    struct Hook_get_positiveInfinity { static constexpr ::std::uintptr_t rva = 0x215E5750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_positiveInfinity"; using Fn = Fn_get_positiveInfinity; };
    static ::UnityEngine::Vector3 get_positiveInfinity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_GET_POSITIVEINFINITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_GET_POSITIVEINFINITY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_negativeInfinity = ::UnityEngine::Vector3 (*)(const ::MethodInfo*);
    struct Hook_get_negativeInfinity { static constexpr ::std::uintptr_t rva = 0x215E5770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_negativeInfinity"; using Fn = Fn_get_negativeInfinity; };
    static ::UnityEngine::Vector3 get_negativeInfinity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_GET_NEGATIVEINFINITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_GET_NEGATIVEINFINITY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_op_Addition = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_op_Addition { static constexpr ::std::uintptr_t rva = 0x215E5790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Addition"; using Fn = Fn_op_Addition; };
    static ::UnityEngine::Vector3 op_Addition(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_OP_ADDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_OP_ADDITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Subtraction = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_op_Subtraction { static constexpr ::std::uintptr_t rva = 0x215E57C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Subtraction"; using Fn = Fn_op_Subtraction; };
    static ::UnityEngine::Vector3 op_Subtraction(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_OP_SUBTRACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_OP_SUBTRACTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_UnaryNegation = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_op_UnaryNegation { static constexpr ::std::uintptr_t rva = 0x215E57F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_UnaryNegation"; using Fn = Fn_op_UnaryNegation; };
    static ::UnityEngine::Vector3 op_UnaryNegation(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_OP_UNARYNEGATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_OP_UNARYNEGATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Multiply = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_op_Multiply { static constexpr ::std::uintptr_t rva = 0x215E5820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply; };
    static ::UnityEngine::Vector3 op_Multiply(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_OP_MULTIPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_OP_MULTIPLY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Multiply_2 = ::UnityEngine::Vector3 (*)(::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_op_Multiply_2 { static constexpr ::std::uintptr_t rva = 0x215E5840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply_2; };
    static ::UnityEngine::Vector3 op_Multiply_2(::System::Single a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_OP_MULTIPLY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_OP_MULTIPLY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Division = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_op_Division { static constexpr ::std::uintptr_t rva = 0x215E4FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Division"; using Fn = Fn_op_Division; };
    static ::UnityEngine::Vector3 op_Division(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_OP_DIVISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_OP_DIVISION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x215E5860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x215E58B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F18FF0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x3F19000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fwd = ::UnityEngine::Vector3 (*)(const ::MethodInfo*);
    struct Hook_get_fwd { static constexpr ::std::uintptr_t rva = 0x215E5E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fwd"; using Fn = Fn_get_fwd; };
    static ::UnityEngine::Vector3 get_fwd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_GET_FWD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_GET_FWD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AngleBetween = ::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AngleBetween { static constexpr ::std::uintptr_t rva = 0x215E5E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AngleBetween"; using Fn = Fn_AngleBetween; };
    static ::System::Single AngleBetween(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_ANGLEBETWEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_ANGLEBETWEEN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Exclude = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Exclude { static constexpr ::std::uintptr_t rva = 0x215E5F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exclude"; using Fn = Fn_Exclude; };
    static ::UnityEngine::Vector3 Exclude(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_EXCLUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_EXCLUDE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Slerp_Injected = ::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Slerp_Injected { static constexpr ::std::uintptr_t rva = 0x215E4590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Slerp_Injected"; using Fn = Fn_Slerp_Injected; };
    static ::System::Void Slerp_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::System::Single a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_SLERP_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_SLERP_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SlerpUnclamped_Injected = ::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_SlerpUnclamped_Injected { static constexpr ::std::uintptr_t rva = 0x215E45F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SlerpUnclamped_Injected"; using Fn = Fn_SlerpUnclamped_Injected; };
    static ::System::Void SlerpUnclamped_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::System::Single a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_SLERPUNCLAMPED_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_SLERPUNCLAMPED_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RotateTowards_Injected = ::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_RotateTowards_Injected { static constexpr ::std::uintptr_t rva = 0x215E4690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateTowards_Injected"; using Fn = Fn_RotateTowards_Injected; };
    static ::System::Void RotateTowards_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::Vector3* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3_ROTATETOWARDS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3_ROTATETOWARDS_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Vector3) == 0xC, "Vector3 size mismatch");
static_assert(offsetof(Vector3, x) == 0x0, "Vector3.x offset mismatch");
static_assert(offsetof(Vector3, y) == 0x4, "Vector3.y offset mismatch");
static_assert(offsetof(Vector3, z) == 0x8, "Vector3.z offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
