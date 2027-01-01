#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define UNITYENGINE_MATRIX4X4_CTOR_OFFSET UNITYSDK_OFFSET(0x3EE1F00)
#define UNITYENGINE_MATRIX4X4_CCTOR_OFFSET UNITYSDK_OFFSET(0x215A8190)
#define UNITYENGINE_MATRIX4X4_GETROTATION_OFFSET UNITYSDK_OFFSET(0x3F0CEB0)
#define UNITYENGINE_MATRIX4X4_GETLOSSYSCALE_OFFSET UNITYSDK_OFFSET(0x3F0CEE0)
#define UNITYENGINE_MATRIX4X4_ISIDENTITY_OFFSET UNITYSDK_OFFSET(0x3F0CF20)
#define UNITYENGINE_MATRIX4X4_GETDETERMINANT_OFFSET UNITYSDK_OFFSET(0x3F0CF30)
#define UNITYENGINE_MATRIX4X4_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x3F0CEB0)
#define UNITYENGINE_MATRIX4X4_GET_LOSSYSCALE_OFFSET UNITYSDK_OFFSET(0x3F0CEE0)
#define UNITYENGINE_MATRIX4X4_GET_ISIDENTITY_OFFSET UNITYSDK_OFFSET(0x3F0CF20)
#define UNITYENGINE_MATRIX4X4_GET_DETERMINANT_OFFSET UNITYSDK_OFFSET(0x3F0CF30)
#define UNITYENGINE_MATRIX4X4_VALIDTRS_OFFSET UNITYSDK_OFFSET(0x3F0CF40)
#define UNITYENGINE_MATRIX4X4_TRS_OFFSET UNITYSDK_OFFSET(0x215A6420)
#define UNITYENGINE_MATRIX4X4_SETTRS_OFFSET UNITYSDK_OFFSET(0x3F0CF50)
#define UNITYENGINE_MATRIX4X4_INVERSE3DAFFINE_OFFSET UNITYSDK_OFFSET(0x215A6550)
#define UNITYENGINE_MATRIX4X4_INVERSE_OFFSET UNITYSDK_OFFSET(0x215A6560)
#define UNITYENGINE_MATRIX4X4_GET_INVERSE_OFFSET UNITYSDK_OFFSET(0x3F0D010)
#define UNITYENGINE_MATRIX4X4_TRANSPOSE_OFFSET UNITYSDK_OFFSET(0x215A6650)
#define UNITYENGINE_MATRIX4X4_GET_TRANSPOSE_OFFSET UNITYSDK_OFFSET(0x3F0D0A0)
#define UNITYENGINE_MATRIX4X4_ORTHO_OFFSET UNITYSDK_OFFSET(0x215A6740)
#define UNITYENGINE_MATRIX4X4_PERSPECTIVE_OFFSET UNITYSDK_OFFSET(0x215A67F0)
#define UNITYENGINE_MATRIX4X4_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x3F0D130)
#define UNITYENGINE_MATRIX4X4_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x3F0D230)
#define UNITYENGINE_MATRIX4X4_GET_ITEM_OFFSET_2 UNITYSDK_OFFSET(0x3F0D240)
#define UNITYENGINE_MATRIX4X4_SET_ITEM_OFFSET_2 UNITYSDK_OFFSET(0x3F0D340)
#define UNITYENGINE_MATRIX4X4_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F0D350)
#define UNITYENGINE_MATRIX4X4_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F0D360)
#define UNITYENGINE_MATRIX4X4_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F0D3C0)
#define UNITYENGINE_MATRIX4X4_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x215A7060)
#define UNITYENGINE_MATRIX4X4_OP_MULTIPLY_OFFSET_2 UNITYSDK_OFFSET(0x215A7230)
#define UNITYENGINE_MATRIX4X4_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x215A72A0)
#define UNITYENGINE_MATRIX4X4_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x215A73D0)
#define UNITYENGINE_MATRIX4X4_GETCOLUMN_OFFSET UNITYSDK_OFFSET(0x3F0D400)
#define UNITYENGINE_MATRIX4X4_GETROW_OFFSET UNITYSDK_OFFSET(0x3F0D420)
#define UNITYENGINE_MATRIX4X4_SETCOLUMN_OFFSET UNITYSDK_OFFSET(0x3F0D440)
#define UNITYENGINE_MATRIX4X4_SETROW_OFFSET UNITYSDK_OFFSET(0x3F0D4E0)
#define UNITYENGINE_MATRIX4X4_MULTIPLYPOINT_OFFSET UNITYSDK_OFFSET(0x3EE22F0)
#define UNITYENGINE_MATRIX4X4_MULTIPLYPOINT3X4_OFFSET UNITYSDK_OFFSET(0x3EE23D0)
#define UNITYENGINE_MATRIX4X4_MULTIPLYVECTOR_OFFSET UNITYSDK_OFFSET(0x3EE2460)
#define UNITYENGINE_MATRIX4X4_SCALE_OFFSET UNITYSDK_OFFSET(0x215A7810)
#define UNITYENGINE_MATRIX4X4_TRANSLATE_OFFSET UNITYSDK_OFFSET(0x215A7850)
#define UNITYENGINE_MATRIX4X4_ROTATE_OFFSET UNITYSDK_OFFSET(0x215A78A0)
#define UNITYENGINE_MATRIX4X4_GET_ZERO_OFFSET UNITYSDK_OFFSET(0x215A7A00)
#define UNITYENGINE_MATRIX4X4_GET_IDENTITY_OFFSET UNITYSDK_OFFSET(0x215A7A30)
#define UNITYENGINE_MATRIX4X4_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F0D570)
#define UNITYENGINE_MATRIX4X4_GETROTATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215A81F0)
#define UNITYENGINE_MATRIX4X4_GETLOSSYSCALE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215A8200)
#define UNITYENGINE_MATRIX4X4_ISIDENTITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x215A8210)
#define UNITYENGINE_MATRIX4X4_GETDETERMINANT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215A8220)
#define UNITYENGINE_MATRIX4X4_VALIDTRS_INJECTED_OFFSET UNITYSDK_OFFSET(0x215A8230)
#define UNITYENGINE_MATRIX4X4_TRS_INJECTED_OFFSET UNITYSDK_OFFSET(0x215A8240)
#define UNITYENGINE_MATRIX4X4_INVERSE3DAFFINE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215A8250)
#define UNITYENGINE_MATRIX4X4_INVERSE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215A8260)
#define UNITYENGINE_MATRIX4X4_TRANSPOSE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215A8270)
#define UNITYENGINE_MATRIX4X4_ORTHO_INJECTED_OFFSET UNITYSDK_OFFSET(0x215A8280)
#define UNITYENGINE_MATRIX4X4_PERSPECTIVE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215A6860)

namespace UnityEngine {
namespace offsets {
struct Matrix4x4_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4225u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m00 = 0x0u;
    static constexpr ::std::size_t kField_m10 = 0x4u;
    static constexpr ::std::size_t kField_m20 = 0x8u;
    static constexpr ::std::size_t kField_m30 = 0xCu;
    static constexpr ::std::size_t kField_m01 = 0x10u;
    static constexpr ::std::size_t kField_m11 = 0x14u;
    static constexpr ::std::size_t kField_m21 = 0x18u;
    static constexpr ::std::size_t kField_m31 = 0x1Cu;
    static constexpr ::std::size_t kField_m02 = 0x20u;
    static constexpr ::std::size_t kField_m12 = 0x24u;
    static constexpr ::std::size_t kField_m22 = 0x28u;
    static constexpr ::std::size_t kField_m32 = 0x2Cu;
    static constexpr ::std::size_t kField_m03 = 0x30u;
    static constexpr ::std::size_t kField_m13 = 0x34u;
    static constexpr ::std::size_t kField_m23 = 0x38u;
    static constexpr ::std::size_t kField_m33 = 0x3Cu;
    static constexpr ::std::uint32_t kStatic_identityMatrix = 0x3750u;
    static constexpr ::std::uint32_t kStatic_zeroMatrix = 0x3790u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EE1F00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215A8190u;
    static constexpr ::std::uintptr_t kRva_GetRotation = 0x3F0CEB0u;
    static constexpr ::std::uintptr_t kRva_GetLossyScale = 0x3F0CEE0u;
    static constexpr ::std::uintptr_t kRva_IsIdentity = 0x3F0CF20u;
    static constexpr ::std::uintptr_t kRva_GetDeterminant = 0x3F0CF30u;
    static constexpr ::std::uintptr_t kRva_get_rotation = 0x3F0CEB0u;
    static constexpr ::std::uintptr_t kRva_get_lossyScale = 0x3F0CEE0u;
    static constexpr ::std::uintptr_t kRva_get_isIdentity = 0x3F0CF20u;
    static constexpr ::std::uintptr_t kRva_get_determinant = 0x3F0CF30u;
    static constexpr ::std::uintptr_t kRva_ValidTRS = 0x3F0CF40u;
    static constexpr ::std::uintptr_t kRva_TRS = 0x215A6420u;
    static constexpr ::std::uintptr_t kRva_SetTRS = 0x3F0CF50u;
    static constexpr ::std::uintptr_t kRva_Inverse3DAffine = 0x215A6550u;
    static constexpr ::std::uintptr_t kRva_Inverse = 0x215A6560u;
    static constexpr ::std::uintptr_t kRva_get_inverse = 0x3F0D010u;
    static constexpr ::std::uintptr_t kRva_Transpose = 0x215A6650u;
    static constexpr ::std::uintptr_t kRva_get_transpose = 0x3F0D0A0u;
    static constexpr ::std::uintptr_t kRva_Ortho = 0x215A6740u;
    static constexpr ::std::uintptr_t kRva_Perspective = 0x215A67F0u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x3F0D130u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x3F0D230u;
    static constexpr ::std::uintptr_t kRva_get_Item_2 = 0x3F0D240u;
    static constexpr ::std::uintptr_t kRva_set_Item_2 = 0x3F0D340u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F0D350u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F0D360u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F0D3C0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_op_Multiply = 0x215A7060u;
    static constexpr ::std::uintptr_t kRva_op_Multiply_2 = 0x215A7230u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x215A72A0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x215A73D0u;
    static constexpr ::std::uintptr_t kRva_GetColumn = 0x3F0D400u;
    static constexpr ::std::uintptr_t kRva_GetRow = 0x3F0D420u;
    static constexpr ::std::uintptr_t kRva_SetColumn = 0x3F0D440u;
    static constexpr ::std::uintptr_t kRva_SetRow = 0x3F0D4E0u;
    static constexpr ::std::uintptr_t kRva_MultiplyPoint = 0x3EE22F0u;
    static constexpr ::std::uintptr_t kRva_MultiplyPoint3x4 = 0x3EE23D0u;
    static constexpr ::std::uintptr_t kRva_MultiplyVector = 0x3EE2460u;
    static constexpr ::std::uintptr_t kRva_Scale = 0x215A7810u;
    static constexpr ::std::uintptr_t kRva_Translate = 0x215A7850u;
    static constexpr ::std::uintptr_t kRva_Rotate = 0x215A78A0u;
    static constexpr ::std::uintptr_t kRva_get_zero = 0x215A7A00u;
    static constexpr ::std::uintptr_t kRva_get_identity = 0x215A7A30u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F0D570u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GetRotation_Injected = 0x215A81F0u;
    static constexpr ::std::uintptr_t kRva_GetLossyScale_Injected = 0x215A8200u;
    static constexpr ::std::uintptr_t kRva_IsIdentity_Injected = 0x215A8210u;
    static constexpr ::std::uintptr_t kRva_GetDeterminant_Injected = 0x215A8220u;
    static constexpr ::std::uintptr_t kRva_ValidTRS_Injected = 0x215A8230u;
    static constexpr ::std::uintptr_t kRva_TRS_Injected = 0x215A8240u;
    static constexpr ::std::uintptr_t kRva_Inverse3DAffine_Injected = 0x215A8250u;
    static constexpr ::std::uintptr_t kRva_Inverse_Injected = 0x215A8260u;
    static constexpr ::std::uintptr_t kRva_Transpose_Injected = 0x215A8270u;
    static constexpr ::std::uintptr_t kRva_Ortho_Injected = 0x215A8280u;
    static constexpr ::std::uintptr_t kRva_Perspective_Injected = 0x215A6860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Matrix4x4_TypeDefinitionIndex = 4225u;
#pragma pack(push, 1)
struct Matrix4x4 {
    ::System::Single m00; // 0x0
    ::System::Single m10; // 0x4
    ::System::Single m20; // 0x8
    ::System::Single m30; // 0xC
    ::System::Single m01; // 0x10
    ::System::Single m11; // 0x14
    ::System::Single m21; // 0x18
    ::System::Single m31; // 0x1C
    ::System::Single m02; // 0x20
    ::System::Single m12; // 0x24
    ::System::Single m22; // 0x28
    ::System::Single m32; // 0x2C
    ::System::Single m03; // 0x30
    ::System::Single m13; // 0x34
    ::System::Single m23; // 0x38
    ::System::Single m33; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Matrix4x4* StaticGet_identityMatrix() noexcept {
        return reinterpret_cast<::UnityEngine::Matrix4x4*>(::Il2CppClass::GetStaticFieldFromIndex(Matrix4x4_TypeDefinitionIndex, 0x3750u));
    }
    [[nodiscard]] static ::UnityEngine::Matrix4x4* StaticGet_zeroMatrix() noexcept {
        return reinterpret_cast<::UnityEngine::Matrix4x4*>(::Il2CppClass::GetStaticFieldFromIndex(Matrix4x4_TypeDefinitionIndex, 0x3790u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EE1F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector4 a1, ::UnityEngine::Vector4 a2, ::UnityEngine::Vector4 a3, ::UnityEngine::Vector4 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215A8190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_GetRotation { static constexpr ::std::uintptr_t rva = 0x3F0CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRotation"; using Fn = Fn_GetRotation; };
    ::UnityEngine::Quaternion GetRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_GETROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_GETROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLossyScale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLossyScale { static constexpr ::std::uintptr_t rva = 0x3F0CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLossyScale"; using Fn = Fn_GetLossyScale; };
    ::UnityEngine::Vector3 GetLossyScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_GETLOSSYSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_GETLOSSYSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsIdentity = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsIdentity { static constexpr ::std::uintptr_t rva = 0x3F0CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIdentity"; using Fn = Fn_IsIdentity; };
    ::System::Boolean IsIdentity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_ISIDENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_ISIDENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDeterminant = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetDeterminant { static constexpr ::std::uintptr_t rva = 0x3F0CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeterminant"; using Fn = Fn_GetDeterminant; };
    ::System::Single GetDeterminant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_GETDETERMINANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_GETDETERMINANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotation { static constexpr ::std::uintptr_t rva = 0x3F0CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotation"; using Fn = Fn_get_rotation; };
    ::UnityEngine::Quaternion get_rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_lossyScale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_lossyScale { static constexpr ::std::uintptr_t rva = 0x3F0CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lossyScale"; using Fn = Fn_get_lossyScale; };
    ::UnityEngine::Vector3 get_lossyScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_GET_LOSSYSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_GET_LOSSYSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isIdentity = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isIdentity { static constexpr ::std::uintptr_t rva = 0x3F0CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isIdentity"; using Fn = Fn_get_isIdentity; };
    ::System::Boolean get_isIdentity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_GET_ISIDENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_GET_ISIDENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_determinant = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_determinant { static constexpr ::std::uintptr_t rva = 0x3F0CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_determinant"; using Fn = Fn_get_determinant; };
    ::System::Single get_determinant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_GET_DETERMINANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_GET_DETERMINANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ValidTRS = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ValidTRS { static constexpr ::std::uintptr_t rva = 0x3F0CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidTRS"; using Fn = Fn_ValidTRS; };
    ::System::Boolean ValidTRS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_VALIDTRS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_VALIDTRS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TRS = ::UnityEngine::Matrix4x4 (*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_TRS { static constexpr ::std::uintptr_t rva = 0x215A6420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TRS"; using Fn = Fn_TRS; };
    static ::UnityEngine::Matrix4x4 TRS(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_TRS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_TRS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetTRS = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetTRS { static constexpr ::std::uintptr_t rva = 0x3F0CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTRS"; using Fn = Fn_SetTRS; };
    ::System::Void SetTRS(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_SETTRS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_SETTRS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Inverse3DAffine = ::System::Boolean (*)(::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_Inverse3DAffine { static constexpr ::std::uintptr_t rva = 0x215A6550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Inverse3DAffine"; using Fn = Fn_Inverse3DAffine; };
    static ::System::Boolean Inverse3DAffine(::UnityEngine::Matrix4x4 a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_INVERSE3DAFFINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_INVERSE3DAFFINE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Inverse = ::UnityEngine::Matrix4x4 (*)(::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_Inverse { static constexpr ::std::uintptr_t rva = 0x215A6560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Inverse"; using Fn = Fn_Inverse; };
    static ::UnityEngine::Matrix4x4 Inverse(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_INVERSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_INVERSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_inverse = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_inverse { static constexpr ::std::uintptr_t rva = 0x3F0D010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inverse"; using Fn = Fn_get_inverse; };
    ::UnityEngine::Matrix4x4 get_inverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_GET_INVERSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_GET_INVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Transpose = ::UnityEngine::Matrix4x4 (*)(::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_Transpose { static constexpr ::std::uintptr_t rva = 0x215A6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Transpose"; using Fn = Fn_Transpose; };
    static ::UnityEngine::Matrix4x4 Transpose(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_TRANSPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_TRANSPOSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_transpose = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_transpose { static constexpr ::std::uintptr_t rva = 0x3F0D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_transpose"; using Fn = Fn_get_transpose; };
    ::UnityEngine::Matrix4x4 get_transpose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_GET_TRANSPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_GET_TRANSPOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Ortho = ::UnityEngine::Matrix4x4 (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Ortho { static constexpr ::std::uintptr_t rva = 0x215A6740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ortho"; using Fn = Fn_Ortho; };
    static ::UnityEngine::Matrix4x4 Ortho(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_ORTHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_ORTHO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Perspective = ::UnityEngine::Matrix4x4 (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Perspective { static constexpr ::std::uintptr_t rva = 0x215A67F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Perspective"; using Fn = Fn_Perspective; };
    static ::UnityEngine::Matrix4x4 Perspective(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_PERSPECTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_PERSPECTIVE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Item = ::System::Single (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x3F0D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::Single get_Item(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x3F0D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Item_2 = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item_2 { static constexpr ::std::uintptr_t rva = 0x3F0D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item_2; };
    ::System::Single get_Item_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_GET_ITEM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_GET_ITEM_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Item_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Item_2 { static constexpr ::std::uintptr_t rva = 0x3F0D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item_2; };
    ::System::Void set_Item_2(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_SET_ITEM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_SET_ITEM_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F0D350u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F0D360u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F0D3C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::UnityEngine::Matrix4x4 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_op_Multiply = ::UnityEngine::Matrix4x4 (*)(::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_op_Multiply { static constexpr ::std::uintptr_t rva = 0x215A7060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply; };
    static ::UnityEngine::Matrix4x4 op_Multiply(::UnityEngine::Matrix4x4 a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_OP_MULTIPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_OP_MULTIPLY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Multiply_2 = ::UnityEngine::Vector4 (*)(::UnityEngine::Matrix4x4, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_op_Multiply_2 { static constexpr ::std::uintptr_t rva = 0x215A7230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply_2; };
    static ::UnityEngine::Vector4 op_Multiply_2(::UnityEngine::Matrix4x4 a1, ::UnityEngine::Vector4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_OP_MULTIPLY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(::UnityEngine::Matrix4x4, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_OP_MULTIPLY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x215A72A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::UnityEngine::Matrix4x4 a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x215A73D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::UnityEngine::Matrix4x4 a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetColumn = ::UnityEngine::Vector4 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetColumn { static constexpr ::std::uintptr_t rva = 0x3F0D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColumn"; using Fn = Fn_GetColumn; };
    ::UnityEngine::Vector4 GetColumn(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_GETCOLUMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_GETCOLUMN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRow = ::UnityEngine::Vector4 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRow { static constexpr ::std::uintptr_t rva = 0x3F0D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRow"; using Fn = Fn_GetRow; };
    ::UnityEngine::Vector4 GetRow(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_GETROW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_GETROW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetColumn = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_SetColumn { static constexpr ::std::uintptr_t rva = 0x3F0D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColumn"; using Fn = Fn_SetColumn; };
    ::System::Void SetColumn(::System::Int32 a1, ::UnityEngine::Vector4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_SETCOLUMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_SETCOLUMN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetRow = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_SetRow { static constexpr ::std::uintptr_t rva = 0x3F0D4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRow"; using Fn = Fn_SetRow; };
    ::System::Void SetRow(::System::Int32 a1, ::UnityEngine::Vector4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_SETROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_SETROW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MultiplyPoint = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MultiplyPoint { static constexpr ::std::uintptr_t rva = 0x3EE22F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MultiplyPoint"; using Fn = Fn_MultiplyPoint; };
    ::UnityEngine::Vector3 MultiplyPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_MULTIPLYPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_MULTIPLYPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MultiplyPoint3x4 = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MultiplyPoint3x4 { static constexpr ::std::uintptr_t rva = 0x3EE23D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MultiplyPoint3x4"; using Fn = Fn_MultiplyPoint3x4; };
    ::UnityEngine::Vector3 MultiplyPoint3x4(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_MULTIPLYPOINT3X4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_MULTIPLYPOINT3X4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MultiplyVector = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MultiplyVector { static constexpr ::std::uintptr_t rva = 0x3EE2460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MultiplyVector"; using Fn = Fn_MultiplyVector; };
    ::UnityEngine::Vector3 MultiplyVector(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_MULTIPLYVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_MULTIPLYVECTOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Scale = ::UnityEngine::Matrix4x4 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Scale { static constexpr ::std::uintptr_t rva = 0x215A7810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Scale"; using Fn = Fn_Scale; };
    static ::UnityEngine::Matrix4x4 Scale(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_SCALE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Translate = ::UnityEngine::Matrix4x4 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Translate { static constexpr ::std::uintptr_t rva = 0x215A7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Translate"; using Fn = Fn_Translate; };
    static ::UnityEngine::Matrix4x4 Translate(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_TRANSLATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_TRANSLATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Rotate = ::UnityEngine::Matrix4x4 (*)(::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_Rotate { static constexpr ::std::uintptr_t rva = 0x215A78A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rotate"; using Fn = Fn_Rotate; };
    static ::UnityEngine::Matrix4x4 Rotate(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_ROTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_ROTATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_zero = ::UnityEngine::Matrix4x4 (*)(const ::MethodInfo*);
    struct Hook_get_zero { static constexpr ::std::uintptr_t rva = 0x215A7A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_zero"; using Fn = Fn_get_zero; };
    static ::UnityEngine::Matrix4x4 get_zero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_GET_ZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_GET_ZERO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_identity = ::UnityEngine::Matrix4x4 (*)(const ::MethodInfo*);
    struct Hook_get_identity { static constexpr ::std::uintptr_t rva = 0x215A7A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_identity"; using Fn = Fn_get_identity; };
    static ::UnityEngine::Matrix4x4 get_identity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_GET_IDENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_GET_IDENTITY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F0D570u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GetRotation_Injected = ::System::Void (*)(::UnityEngine::Matrix4x4*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_GetRotation_Injected { static constexpr ::std::uintptr_t rva = 0x215A81F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRotation_Injected"; using Fn = Fn_GetRotation_Injected; };
    static ::System::Void GetRotation_Injected(::UnityEngine::Matrix4x4* a1, ::UnityEngine::Quaternion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_GETROTATION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_GETROTATION_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetLossyScale_Injected = ::System::Void (*)(::UnityEngine::Matrix4x4*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetLossyScale_Injected { static constexpr ::std::uintptr_t rva = 0x215A8200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLossyScale_Injected"; using Fn = Fn_GetLossyScale_Injected; };
    static ::System::Void GetLossyScale_Injected(::UnityEngine::Matrix4x4* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_GETLOSSYSCALE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_GETLOSSYSCALE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsIdentity_Injected = ::System::Boolean (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_IsIdentity_Injected { static constexpr ::std::uintptr_t rva = 0x215A8210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIdentity_Injected"; using Fn = Fn_IsIdentity_Injected; };
    static ::System::Boolean IsIdentity_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_ISIDENTITY_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_ISIDENTITY_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDeterminant_Injected = ::System::Single (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_GetDeterminant_Injected { static constexpr ::std::uintptr_t rva = 0x215A8220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeterminant_Injected"; using Fn = Fn_GetDeterminant_Injected; };
    static ::System::Single GetDeterminant_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_GETDETERMINANT_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_GETDETERMINANT_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ValidTRS_Injected = ::System::Boolean (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_ValidTRS_Injected { static constexpr ::std::uintptr_t rva = 0x215A8230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidTRS_Injected"; using Fn = Fn_ValidTRS_Injected; };
    static ::System::Boolean ValidTRS_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_VALIDTRS_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_VALIDTRS_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TRS_Injected = ::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, ::UnityEngine::Vector3*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_TRS_Injected { static constexpr ::std::uintptr_t rva = 0x215A8240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TRS_Injected"; using Fn = Fn_TRS_Injected; };
    static ::System::Void TRS_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Quaternion* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Matrix4x4* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_TRS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, ::UnityEngine::Vector3*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_TRS_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Inverse3DAffine_Injected = ::System::Boolean (*)(::UnityEngine::Matrix4x4*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_Inverse3DAffine_Injected { static constexpr ::std::uintptr_t rva = 0x215A8250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Inverse3DAffine_Injected"; using Fn = Fn_Inverse3DAffine_Injected; };
    static ::System::Boolean Inverse3DAffine_Injected(::UnityEngine::Matrix4x4* a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_INVERSE3DAFFINE_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Matrix4x4*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_INVERSE3DAFFINE_INJECTED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Inverse_Injected = ::System::Void (*)(::UnityEngine::Matrix4x4*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_Inverse_Injected { static constexpr ::std::uintptr_t rva = 0x215A8260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Inverse_Injected"; using Fn = Fn_Inverse_Injected; };
    static ::System::Void Inverse_Injected(::UnityEngine::Matrix4x4* a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_INVERSE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_INVERSE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Transpose_Injected = ::System::Void (*)(::UnityEngine::Matrix4x4*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_Transpose_Injected { static constexpr ::std::uintptr_t rva = 0x215A8270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Transpose_Injected"; using Fn = Fn_Transpose_Injected; };
    static ::System::Void Transpose_Injected(::UnityEngine::Matrix4x4* a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_TRANSPOSE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_TRANSPOSE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Ortho_Injected = ::System::Void (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_Ortho_Injected { static constexpr ::std::uintptr_t rva = 0x215A8280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ortho_Injected"; using Fn = Fn_Ortho_Injected; };
    static ::System::Void Ortho_Injected(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::UnityEngine::Matrix4x4* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_ORTHO_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_ORTHO_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Perspective_Injected = ::System::Void (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_Perspective_Injected { static constexpr ::std::uintptr_t rva = 0x215A6860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Perspective_Injected"; using Fn = Fn_Perspective_Injected; };
    static ::System::Void Perspective_Injected(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::Matrix4x4* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATRIX4X4_PERSPECTIVE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATRIX4X4_PERSPECTIVE_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Matrix4x4) == 0x40, "Matrix4x4 size mismatch");
static_assert(offsetof(Matrix4x4, m00) == 0x0, "Matrix4x4.m00 offset mismatch");
static_assert(offsetof(Matrix4x4, m10) == 0x4, "Matrix4x4.m10 offset mismatch");
static_assert(offsetof(Matrix4x4, m20) == 0x8, "Matrix4x4.m20 offset mismatch");
static_assert(offsetof(Matrix4x4, m30) == 0xC, "Matrix4x4.m30 offset mismatch");
static_assert(offsetof(Matrix4x4, m01) == 0x10, "Matrix4x4.m01 offset mismatch");
static_assert(offsetof(Matrix4x4, m11) == 0x14, "Matrix4x4.m11 offset mismatch");
static_assert(offsetof(Matrix4x4, m21) == 0x18, "Matrix4x4.m21 offset mismatch");
static_assert(offsetof(Matrix4x4, m31) == 0x1C, "Matrix4x4.m31 offset mismatch");
static_assert(offsetof(Matrix4x4, m02) == 0x20, "Matrix4x4.m02 offset mismatch");
static_assert(offsetof(Matrix4x4, m12) == 0x24, "Matrix4x4.m12 offset mismatch");
static_assert(offsetof(Matrix4x4, m22) == 0x28, "Matrix4x4.m22 offset mismatch");
static_assert(offsetof(Matrix4x4, m32) == 0x2C, "Matrix4x4.m32 offset mismatch");
static_assert(offsetof(Matrix4x4, m03) == 0x30, "Matrix4x4.m03 offset mismatch");
static_assert(offsetof(Matrix4x4, m13) == 0x34, "Matrix4x4.m13 offset mismatch");
static_assert(offsetof(Matrix4x4, m23) == 0x38, "Matrix4x4.m23 offset mismatch");
static_assert(offsetof(Matrix4x4, m33) == 0x3C, "Matrix4x4.m33 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
