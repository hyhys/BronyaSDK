#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_MVECTOR3_CTOR_OFFSET UNITYSDK_OFFSET(0x1C360)
#define RPG_MVECTOR3_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EEC400)
#define RPG_MVECTOR3_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE3BBF0)
#define RPG_MVECTOR3_GET_ISNAN_OFFSET UNITYSDK_OFFSET(0x3EEC230)
#define RPG_MVECTOR3_GET_ISINFINITY_OFFSET UNITYSDK_OFFSET(0x3EEC270)
#define RPG_MVECTOR3_GET_ISPOSITIVEINFINITY_OFFSET UNITYSDK_OFFSET(0x3EEC2B0)
#define RPG_MVECTOR3_GET_ISNEGATIVEINFINITY_OFFSET UNITYSDK_OFFSET(0x3EEC2D0)
#define RPG_MVECTOR3_LERP_OFFSET UNITYSDK_OFFSET(0x1FE3A810)
#define RPG_MVECTOR3_LERPUNCLAMPED_OFFSET UNITYSDK_OFFSET(0x1FE3A860)
#define RPG_MVECTOR3_MOVETOWARDS_OFFSET UNITYSDK_OFFSET(0x1FE3A8A0)
#define RPG_MVECTOR3_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x3EEC2F0)
#define RPG_MVECTOR3_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x3EEC370)
#define RPG_MVECTOR3_SET_OFFSET UNITYSDK_OFFSET(0x1C360)
#define RPG_MVECTOR3_SCALE_OFFSET UNITYSDK_OFFSET(0x1FE3AB90)
#define RPG_MVECTOR3_SCALE_OFFSET_2 UNITYSDK_OFFSET(0x3EEC420)
#define RPG_MVECTOR3_CROSS_OFFSET UNITYSDK_OFFSET(0x1FE3ABF0)
#define RPG_MVECTOR3_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EEC440)
#define RPG_MVECTOR3_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EEC4A0)
#define RPG_MVECTOR3_REFLECT_OFFSET UNITYSDK_OFFSET(0x1FE3AD60)
#define RPG_MVECTOR3_NORMALIZE_OFFSET UNITYSDK_OFFSET(0x1FE3AE20)
#define RPG_MVECTOR3_NORMALIZE_OFFSET_2 UNITYSDK_OFFSET(0x3EEC560)
#define RPG_MVECTOR3_GET_NORMALIZED_OFFSET UNITYSDK_OFFSET(0x3EEC5F0)
#define RPG_MVECTOR3_DOT_OFFSET UNITYSDK_OFFSET(0x1FE3ADD0)
#define RPG_MVECTOR3_PROJECT_OFFSET UNITYSDK_OFFSET(0x1FE3B000)
#define RPG_MVECTOR3_PROJECTONPLANE_OFFSET UNITYSDK_OFFSET(0x1FE3B090)
#define RPG_MVECTOR3_ANGLE_OFFSET UNITYSDK_OFFSET(0x1FE3B140)
#define RPG_MVECTOR3_SIGNEDANGLE_OFFSET UNITYSDK_OFFSET(0x1FE3B2A0)
#define RPG_MVECTOR3_DISTANCE_OFFSET UNITYSDK_OFFSET(0x1FE3B4A0)
#define RPG_MVECTOR3_SQRDISTANCE_OFFSET UNITYSDK_OFFSET(0x1FE3B4F0)
#define RPG_MVECTOR3_APPROXIMATELY_OFFSET UNITYSDK_OFFSET(0x1FE3B530)
#define RPG_MVECTOR3_CLAMPMAGNITUDE_OFFSET UNITYSDK_OFFSET(0x1FE3B580)
#define RPG_MVECTOR3_MAGNITUDE_OFFSET UNITYSDK_OFFSET(0x1FE3AEB0)
#define RPG_MVECTOR3_GET_MAGNITUDE_OFFSET UNITYSDK_OFFSET(0x3EEC680)
#define RPG_MVECTOR3_SQRMAGNITUDE_OFFSET UNITYSDK_OFFSET(0x1FE3B670)
#define RPG_MVECTOR3_GET_SQRMAGNITUDE_OFFSET UNITYSDK_OFFSET(0x3EEC6B0)
#define RPG_MVECTOR3_MIN_OFFSET UNITYSDK_OFFSET(0x1FE3B690)
#define RPG_MVECTOR3_MAX_OFFSET UNITYSDK_OFFSET(0x1FE3B6C0)
#define RPG_MVECTOR3_GET_ZERO_OFFSET UNITYSDK_OFFSET(0x1FE3B6F0)
#define RPG_MVECTOR3_GET_ONE_OFFSET UNITYSDK_OFFSET(0x1FE3B710)
#define RPG_MVECTOR3_GET_FORWARD_OFFSET UNITYSDK_OFFSET(0x1FE3B730)
#define RPG_MVECTOR3_GET_BACK_OFFSET UNITYSDK_OFFSET(0x1FE3B750)
#define RPG_MVECTOR3_GET_UP_OFFSET UNITYSDK_OFFSET(0x1FE3B770)
#define RPG_MVECTOR3_GET_DOWN_OFFSET UNITYSDK_OFFSET(0x1FE3B790)
#define RPG_MVECTOR3_GET_LEFT_OFFSET UNITYSDK_OFFSET(0x1FE3B7B0)
#define RPG_MVECTOR3_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0x1FE3B7D0)
#define RPG_MVECTOR3_GET_POSITIVEINFINITY_OFFSET UNITYSDK_OFFSET(0x1FE3B7F0)
#define RPG_MVECTOR3_GET_NEGATIVEINFINITY_OFFSET UNITYSDK_OFFSET(0x1FE3B810)
#define RPG_MVECTOR3_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x1FE3AA20)
#define RPG_MVECTOR3_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x1FE3A980)
#define RPG_MVECTOR3_OP_UNARYNEGATION_OFFSET UNITYSDK_OFFSET(0x1FE3B830)
#define RPG_MVECTOR3_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x1FE3AA00)
#define RPG_MVECTOR3_OP_MULTIPLY_OFFSET_2 UNITYSDK_OFFSET(0x1FE3AE00)
#define RPG_MVECTOR3_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0x1FE3A9E0)
#define RPG_MVECTOR3_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1FE3B860)
#define RPG_MVECTOR3_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1FE3B8B0)
#define RPG_MVECTOR3_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EEC6D0)
#define RPG_MVECTOR3_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x3EEC780)
#define RPG_MVECTOR3_GET_FWD_OFFSET UNITYSDK_OFFSET(0x1FE3BA80)
#define RPG_MVECTOR3_ANGLEBETWEEN_OFFSET UNITYSDK_OFFSET(0x1FE3BAA0)

namespace RPG {
namespace offsets {
struct MVector3_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6412u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x0u;
    static constexpr ::std::size_t kField_y = 0x4u;
    static constexpr ::std::size_t kField_z = 0x8u;
    static constexpr ::std::uint32_t kStatic_zeroVector = 0x330u;
    static constexpr ::std::uint32_t kStatic_negativeInfinityVector = 0x33Cu;
    static constexpr ::std::uint32_t kStatic_upVector = 0x348u;
    static constexpr ::std::uint32_t kStatic_rightVector = 0x354u;
    static constexpr ::std::uint32_t kStatic_backVector = 0x360u;
    static constexpr ::std::uint32_t kStatic_forwardVector = 0x36Cu;
    static constexpr ::std::uint32_t kStatic_oneVector = 0x378u;
    static constexpr ::std::uint32_t kStatic_leftVector = 0x384u;
    static constexpr ::std::uint32_t kStatic_positiveInfinityVector = 0x390u;
    static constexpr ::std::uint32_t kStatic_downVector = 0x39Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1C360u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EEC400u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE3BBF0u;
    static constexpr ::std::uintptr_t kRva_get_IsNaN = 0x3EEC230u;
    static constexpr ::std::uintptr_t kRva_get_IsInfinity = 0x3EEC270u;
    static constexpr ::std::uintptr_t kRva_get_IsPositiveInfinity = 0x3EEC2B0u;
    static constexpr ::std::uintptr_t kRva_get_IsNegativeInfinity = 0x3EEC2D0u;
    static constexpr ::std::uintptr_t kRva_Lerp = 0x1FE3A810u;
    static constexpr ::std::uintptr_t kRva_LerpUnclamped = 0x1FE3A860u;
    static constexpr ::std::uintptr_t kRva_MoveTowards = 0x1FE3A8A0u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x3EEC2F0u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x3EEC370u;
    static constexpr ::std::uintptr_t kRva_Set = 0x1C360u;
    static constexpr ::std::uintptr_t kRva_Scale = 0x1FE3AB90u;
    static constexpr ::std::uintptr_t kRva_Scale_2 = 0x3EEC420u;
    static constexpr ::std::uintptr_t kRva_Cross = 0x1FE3ABF0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EEC440u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EEC4A0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Reflect = 0x1FE3AD60u;
    static constexpr ::std::uintptr_t kRva_Normalize = 0x1FE3AE20u;
    static constexpr ::std::uintptr_t kRva_Normalize_2 = 0x3EEC560u;
    static constexpr ::std::uintptr_t kRva_get_normalized = 0x3EEC5F0u;
    static constexpr ::std::uintptr_t kRva_Dot = 0x1FE3ADD0u;
    static constexpr ::std::uintptr_t kRva_Project = 0x1FE3B000u;
    static constexpr ::std::uintptr_t kRva_ProjectOnPlane = 0x1FE3B090u;
    static constexpr ::std::uintptr_t kRva_Angle = 0x1FE3B140u;
    static constexpr ::std::uintptr_t kRva_SignedAngle = 0x1FE3B2A0u;
    static constexpr ::std::uintptr_t kRva_Distance = 0x1FE3B4A0u;
    static constexpr ::std::uintptr_t kRva_SqrDistance = 0x1FE3B4F0u;
    static constexpr ::std::uintptr_t kRva_Approximately = 0x1FE3B530u;
    static constexpr ::std::uintptr_t kRva_ClampMagnitude = 0x1FE3B580u;
    static constexpr ::std::uintptr_t kRva_Magnitude = 0x1FE3AEB0u;
    static constexpr ::std::uintptr_t kRva_get_magnitude = 0x3EEC680u;
    static constexpr ::std::uintptr_t kRva_SqrMagnitude = 0x1FE3B670u;
    static constexpr ::std::uintptr_t kRva_get_sqrMagnitude = 0x3EEC6B0u;
    static constexpr ::std::uintptr_t kRva_Min = 0x1FE3B690u;
    static constexpr ::std::uintptr_t kRva_Max = 0x1FE3B6C0u;
    static constexpr ::std::uintptr_t kRva_get_zero = 0x1FE3B6F0u;
    static constexpr ::std::uintptr_t kRva_get_one = 0x1FE3B710u;
    static constexpr ::std::uintptr_t kRva_get_forward = 0x1FE3B730u;
    static constexpr ::std::uintptr_t kRva_get_back = 0x1FE3B750u;
    static constexpr ::std::uintptr_t kRva_get_up = 0x1FE3B770u;
    static constexpr ::std::uintptr_t kRva_get_down = 0x1FE3B790u;
    static constexpr ::std::uintptr_t kRva_get_left = 0x1FE3B7B0u;
    static constexpr ::std::uintptr_t kRva_get_right = 0x1FE3B7D0u;
    static constexpr ::std::uintptr_t kRva_get_positiveInfinity = 0x1FE3B7F0u;
    static constexpr ::std::uintptr_t kRva_get_negativeInfinity = 0x1FE3B810u;
    static constexpr ::std::uintptr_t kRva_op_Addition = 0x1FE3AA20u;
    static constexpr ::std::uintptr_t kRva_op_Subtraction = 0x1FE3A980u;
    static constexpr ::std::uintptr_t kRva_op_UnaryNegation = 0x1FE3B830u;
    static constexpr ::std::uintptr_t kRva_op_Multiply = 0x1FE3AA00u;
    static constexpr ::std::uintptr_t kRva_op_Multiply_2 = 0x1FE3AE00u;
    static constexpr ::std::uintptr_t kRva_op_Division = 0x1FE3A9E0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1FE3B860u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1FE3B8B0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EEC6D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x3EEC780u;
    static constexpr ::std::uintptr_t kRva_get_fwd = 0x1FE3BA80u;
    static constexpr ::std::uintptr_t kRva_AngleBetween = 0x1FE3BAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MVector3_TypeDefinitionIndex = 6412u;
#pragma pack(push, 1)
struct MVector3 {
    ::System::Single x; // 0x0
    ::System::Single y; // 0x4
    ::System::Single z; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::MVector3* StaticGet_zeroVector() noexcept {
        return reinterpret_cast<::RPG::MVector3*>(::Il2CppClass::GetStaticFieldFromIndex(MVector3_TypeDefinitionIndex, 0x330u));
    }
    [[nodiscard]] static ::RPG::MVector3* StaticGet_negativeInfinityVector() noexcept {
        return reinterpret_cast<::RPG::MVector3*>(::Il2CppClass::GetStaticFieldFromIndex(MVector3_TypeDefinitionIndex, 0x33Cu));
    }
    [[nodiscard]] static ::RPG::MVector3* StaticGet_upVector() noexcept {
        return reinterpret_cast<::RPG::MVector3*>(::Il2CppClass::GetStaticFieldFromIndex(MVector3_TypeDefinitionIndex, 0x348u));
    }
    [[nodiscard]] static ::RPG::MVector3* StaticGet_rightVector() noexcept {
        return reinterpret_cast<::RPG::MVector3*>(::Il2CppClass::GetStaticFieldFromIndex(MVector3_TypeDefinitionIndex, 0x354u));
    }
    [[nodiscard]] static ::RPG::MVector3* StaticGet_backVector() noexcept {
        return reinterpret_cast<::RPG::MVector3*>(::Il2CppClass::GetStaticFieldFromIndex(MVector3_TypeDefinitionIndex, 0x360u));
    }
    [[nodiscard]] static ::RPG::MVector3* StaticGet_forwardVector() noexcept {
        return reinterpret_cast<::RPG::MVector3*>(::Il2CppClass::GetStaticFieldFromIndex(MVector3_TypeDefinitionIndex, 0x36Cu));
    }
    [[nodiscard]] static ::RPG::MVector3* StaticGet_oneVector() noexcept {
        return reinterpret_cast<::RPG::MVector3*>(::Il2CppClass::GetStaticFieldFromIndex(MVector3_TypeDefinitionIndex, 0x378u));
    }
    [[nodiscard]] static ::RPG::MVector3* StaticGet_leftVector() noexcept {
        return reinterpret_cast<::RPG::MVector3*>(::Il2CppClass::GetStaticFieldFromIndex(MVector3_TypeDefinitionIndex, 0x384u));
    }
    [[nodiscard]] static ::RPG::MVector3* StaticGet_positiveInfinityVector() noexcept {
        return reinterpret_cast<::RPG::MVector3*>(::Il2CppClass::GetStaticFieldFromIndex(MVector3_TypeDefinitionIndex, 0x390u));
    }
    [[nodiscard]] static ::RPG::MVector3* StaticGet_downVector() noexcept {
        return reinterpret_cast<::RPG::MVector3*>(::Il2CppClass::GetStaticFieldFromIndex(MVector3_TypeDefinitionIndex, 0x39Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EEC400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE3BBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IsNaN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNaN { static constexpr ::std::uintptr_t rva = 0x3EEC230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNaN"; using Fn = Fn_get_IsNaN; };
    ::System::Boolean get_IsNaN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_GET_ISNAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_GET_ISNAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInfinity = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInfinity { static constexpr ::std::uintptr_t rva = 0x3EEC270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInfinity"; using Fn = Fn_get_IsInfinity; };
    ::System::Boolean get_IsInfinity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_GET_ISINFINITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_GET_ISINFINITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPositiveInfinity = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPositiveInfinity { static constexpr ::std::uintptr_t rva = 0x3EEC2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPositiveInfinity"; using Fn = Fn_get_IsPositiveInfinity; };
    ::System::Boolean get_IsPositiveInfinity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_GET_ISPOSITIVEINFINITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_GET_ISPOSITIVEINFINITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNegativeInfinity = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNegativeInfinity { static constexpr ::std::uintptr_t rva = 0x3EEC2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNegativeInfinity"; using Fn = Fn_get_IsNegativeInfinity; };
    ::System::Boolean get_IsNegativeInfinity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_GET_ISNEGATIVEINFINITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_GET_ISNEGATIVEINFINITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Lerp = ::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, ::System::Single, const ::MethodInfo*);
    struct Hook_Lerp { static constexpr ::std::uintptr_t rva = 0x1FE3A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Lerp"; using Fn = Fn_Lerp; };
    static ::RPG::MVector3 Lerp(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_LERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_LERP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LerpUnclamped = ::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, ::System::Single, const ::MethodInfo*);
    struct Hook_LerpUnclamped { static constexpr ::std::uintptr_t rva = 0x1FE3A860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LerpUnclamped"; using Fn = Fn_LerpUnclamped; };
    static ::RPG::MVector3 LerpUnclamped(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_LERPUNCLAMPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_LERPUNCLAMPED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MoveTowards = ::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, ::System::Single, const ::MethodInfo*);
    struct Hook_MoveTowards { static constexpr ::std::uintptr_t rva = 0x1FE3A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveTowards"; using Fn = Fn_MoveTowards; };
    static ::RPG::MVector3 MoveTowards(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_MOVETOWARDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_MOVETOWARDS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Item = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x3EEC2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::Single get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x3EEC370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x1C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_SET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Scale = ::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_Scale { static constexpr ::std::uintptr_t rva = 0x1FE3AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Scale"; using Fn = Fn_Scale; };
    static ::RPG::MVector3 Scale(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_SCALE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Scale_2 = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_Scale_2 { static constexpr ::std::uintptr_t rva = 0x3EEC420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Scale"; using Fn = Fn_Scale_2; };
    ::System::Void Scale_2(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_SCALE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_SCALE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Cross = ::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_Cross { static constexpr ::std::uintptr_t rva = 0x1FE3ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cross"; using Fn = Fn_Cross; };
    static ::RPG::MVector3 Cross(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_CROSS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_CROSS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EEC440u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EEC4A0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Reflect = ::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_Reflect { static constexpr ::std::uintptr_t rva = 0x1FE3AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reflect"; using Fn = Fn_Reflect; };
    static ::RPG::MVector3 Reflect(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_REFLECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_REFLECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Normalize = ::RPG::MVector3 (*)(::RPG::MVector3, const ::MethodInfo*);
    struct Hook_Normalize { static constexpr ::std::uintptr_t rva = 0x1FE3AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Normalize"; using Fn = Fn_Normalize; };
    static ::RPG::MVector3 Normalize(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_NORMALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_NORMALIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Normalize_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Normalize_2 { static constexpr ::std::uintptr_t rva = 0x3EEC560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Normalize"; using Fn = Fn_Normalize_2; };
    ::System::Void Normalize_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_NORMALIZE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_NORMALIZE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_normalized = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_normalized { static constexpr ::std::uintptr_t rva = 0x3EEC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normalized"; using Fn = Fn_get_normalized; };
    ::RPG::MVector3 get_normalized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_GET_NORMALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_GET_NORMALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dot = ::System::Single (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_Dot { static constexpr ::std::uintptr_t rva = 0x1FE3ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dot"; using Fn = Fn_Dot; };
    static ::System::Single Dot(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_DOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_DOT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Project = ::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_Project { static constexpr ::std::uintptr_t rva = 0x1FE3B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Project"; using Fn = Fn_Project; };
    static ::RPG::MVector3 Project(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_PROJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_PROJECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ProjectOnPlane = ::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_ProjectOnPlane { static constexpr ::std::uintptr_t rva = 0x1FE3B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProjectOnPlane"; using Fn = Fn_ProjectOnPlane; };
    static ::RPG::MVector3 ProjectOnPlane(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_PROJECTONPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_PROJECTONPLANE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Angle = ::System::Single (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_Angle { static constexpr ::std::uintptr_t rva = 0x1FE3B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Angle"; using Fn = Fn_Angle; };
    static ::System::Single Angle(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_ANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_ANGLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SignedAngle = ::System::Single (*)(::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_SignedAngle { static constexpr ::std::uintptr_t rva = 0x1FE3B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SignedAngle"; using Fn = Fn_SignedAngle; };
    static ::System::Single SignedAngle(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::RPG::MVector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_SIGNEDANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_SIGNEDANGLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Distance = ::System::Single (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_Distance { static constexpr ::std::uintptr_t rva = 0x1FE3B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Distance"; using Fn = Fn_Distance; };
    static ::System::Single Distance(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_DISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_DISTANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SqrDistance = ::System::Single (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_SqrDistance { static constexpr ::std::uintptr_t rva = 0x1FE3B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SqrDistance"; using Fn = Fn_SqrDistance; };
    static ::System::Single SqrDistance(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_SQRDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_SQRDISTANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Approximately = ::System::Boolean (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_Approximately { static constexpr ::std::uintptr_t rva = 0x1FE3B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Approximately"; using Fn = Fn_Approximately; };
    static ::System::Boolean Approximately(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_APPROXIMATELY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_APPROXIMATELY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClampMagnitude = ::RPG::MVector3 (*)(::RPG::MVector3, ::System::Single, const ::MethodInfo*);
    struct Hook_ClampMagnitude { static constexpr ::std::uintptr_t rva = 0x1FE3B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampMagnitude"; using Fn = Fn_ClampMagnitude; };
    static ::RPG::MVector3 ClampMagnitude(::RPG::MVector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_CLAMPMAGNITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_CLAMPMAGNITUDE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Magnitude = ::System::Single (*)(::RPG::MVector3, const ::MethodInfo*);
    struct Hook_Magnitude { static constexpr ::std::uintptr_t rva = 0x1FE3AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Magnitude"; using Fn = Fn_Magnitude; };
    static ::System::Single Magnitude(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_MAGNITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_MAGNITUDE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_magnitude = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_magnitude { static constexpr ::std::uintptr_t rva = 0x3EEC680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_magnitude"; using Fn = Fn_get_magnitude; };
    ::System::Single get_magnitude(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_GET_MAGNITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_GET_MAGNITUDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SqrMagnitude = ::System::Single (*)(::RPG::MVector3, const ::MethodInfo*);
    struct Hook_SqrMagnitude { static constexpr ::std::uintptr_t rva = 0x1FE3B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SqrMagnitude"; using Fn = Fn_SqrMagnitude; };
    static ::System::Single SqrMagnitude(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_SQRMAGNITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_SQRMAGNITUDE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_sqrMagnitude = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_sqrMagnitude { static constexpr ::std::uintptr_t rva = 0x3EEC6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sqrMagnitude"; using Fn = Fn_get_sqrMagnitude; };
    ::System::Single get_sqrMagnitude(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_GET_SQRMAGNITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_GET_SQRMAGNITUDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Min = ::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_Min { static constexpr ::std::uintptr_t rva = 0x1FE3B690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Min"; using Fn = Fn_Min; };
    static ::RPG::MVector3 Min(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_MIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_MIN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Max = ::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_Max { static constexpr ::std::uintptr_t rva = 0x1FE3B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Max"; using Fn = Fn_Max; };
    static ::RPG::MVector3 Max(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_MAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_MAX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_zero = ::RPG::MVector3 (*)(const ::MethodInfo*);
    struct Hook_get_zero { static constexpr ::std::uintptr_t rva = 0x1FE3B6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_zero"; using Fn = Fn_get_zero; };
    static ::RPG::MVector3 get_zero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_GET_ZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_GET_ZERO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_one = ::RPG::MVector3 (*)(const ::MethodInfo*);
    struct Hook_get_one { static constexpr ::std::uintptr_t rva = 0x1FE3B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_one"; using Fn = Fn_get_one; };
    static ::RPG::MVector3 get_one(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_GET_ONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_GET_ONE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_forward = ::RPG::MVector3 (*)(const ::MethodInfo*);
    struct Hook_get_forward { static constexpr ::std::uintptr_t rva = 0x1FE3B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_forward"; using Fn = Fn_get_forward; };
    static ::RPG::MVector3 get_forward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_GET_FORWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_GET_FORWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_back = ::RPG::MVector3 (*)(const ::MethodInfo*);
    struct Hook_get_back { static constexpr ::std::uintptr_t rva = 0x1FE3B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_back"; using Fn = Fn_get_back; };
    static ::RPG::MVector3 get_back(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_GET_BACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_GET_BACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_up = ::RPG::MVector3 (*)(const ::MethodInfo*);
    struct Hook_get_up { static constexpr ::std::uintptr_t rva = 0x1FE3B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_up"; using Fn = Fn_get_up; };
    static ::RPG::MVector3 get_up(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_GET_UP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_GET_UP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_down = ::RPG::MVector3 (*)(const ::MethodInfo*);
    struct Hook_get_down { static constexpr ::std::uintptr_t rva = 0x1FE3B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_down"; using Fn = Fn_get_down; };
    static ::RPG::MVector3 get_down(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_GET_DOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_GET_DOWN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_left = ::RPG::MVector3 (*)(const ::MethodInfo*);
    struct Hook_get_left { static constexpr ::std::uintptr_t rva = 0x1FE3B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_left"; using Fn = Fn_get_left; };
    static ::RPG::MVector3 get_left(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_GET_LEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_GET_LEFT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_right = ::RPG::MVector3 (*)(const ::MethodInfo*);
    struct Hook_get_right { static constexpr ::std::uintptr_t rva = 0x1FE3B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_right"; using Fn = Fn_get_right; };
    static ::RPG::MVector3 get_right(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_GET_RIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_GET_RIGHT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_positiveInfinity = ::RPG::MVector3 (*)(const ::MethodInfo*);
    struct Hook_get_positiveInfinity { static constexpr ::std::uintptr_t rva = 0x1FE3B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_positiveInfinity"; using Fn = Fn_get_positiveInfinity; };
    static ::RPG::MVector3 get_positiveInfinity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_GET_POSITIVEINFINITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_GET_POSITIVEINFINITY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_negativeInfinity = ::RPG::MVector3 (*)(const ::MethodInfo*);
    struct Hook_get_negativeInfinity { static constexpr ::std::uintptr_t rva = 0x1FE3B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_negativeInfinity"; using Fn = Fn_get_negativeInfinity; };
    static ::RPG::MVector3 get_negativeInfinity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_GET_NEGATIVEINFINITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_GET_NEGATIVEINFINITY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_op_Addition = ::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_op_Addition { static constexpr ::std::uintptr_t rva = 0x1FE3AA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Addition"; using Fn = Fn_op_Addition; };
    static ::RPG::MVector3 op_Addition(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_OP_ADDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_OP_ADDITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Subtraction = ::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_op_Subtraction { static constexpr ::std::uintptr_t rva = 0x1FE3A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Subtraction"; using Fn = Fn_op_Subtraction; };
    static ::RPG::MVector3 op_Subtraction(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_OP_SUBTRACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_OP_SUBTRACTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_UnaryNegation = ::RPG::MVector3 (*)(::RPG::MVector3, const ::MethodInfo*);
    struct Hook_op_UnaryNegation { static constexpr ::std::uintptr_t rva = 0x1FE3B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_UnaryNegation"; using Fn = Fn_op_UnaryNegation; };
    static ::RPG::MVector3 op_UnaryNegation(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_OP_UNARYNEGATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_OP_UNARYNEGATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Multiply = ::RPG::MVector3 (*)(::RPG::MVector3, ::System::Single, const ::MethodInfo*);
    struct Hook_op_Multiply { static constexpr ::std::uintptr_t rva = 0x1FE3AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply; };
    static ::RPG::MVector3 op_Multiply(::RPG::MVector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_OP_MULTIPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_OP_MULTIPLY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Multiply_2 = ::RPG::MVector3 (*)(::System::Single, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_op_Multiply_2 { static constexpr ::std::uintptr_t rva = 0x1FE3AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply_2; };
    static ::RPG::MVector3 op_Multiply_2(::System::Single a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_OP_MULTIPLY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::System::Single, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_OP_MULTIPLY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Division = ::RPG::MVector3 (*)(::RPG::MVector3, ::System::Single, const ::MethodInfo*);
    struct Hook_op_Division { static constexpr ::std::uintptr_t rva = 0x1FE3A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Division"; using Fn = Fn_op_Division; };
    static ::RPG::MVector3 op_Division(::RPG::MVector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_OP_DIVISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::MVector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_OP_DIVISION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1FE3B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1FE3B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EEC6D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x3EEC780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fwd = ::RPG::MVector3 (*)(const ::MethodInfo*);
    struct Hook_get_fwd { static constexpr ::std::uintptr_t rva = 0x1FE3BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fwd"; using Fn = Fn_get_fwd; };
    static ::RPG::MVector3 get_fwd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_GET_FWD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_GET_FWD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AngleBetween = ::System::Single (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_AngleBetween { static constexpr ::std::uintptr_t rva = 0x1FE3BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AngleBetween"; using Fn = Fn_AngleBetween; };
    static ::System::Single AngleBetween(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR3_ANGLEBETWEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR3_ANGLEBETWEEN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MVector3) == 0xC, "MVector3 size mismatch");
static_assert(offsetof(MVector3, x) == 0x0, "MVector3.x offset mismatch");
static_assert(offsetof(MVector3, y) == 0x4, "MVector3.y offset mismatch");
static_assert(offsetof(MVector3, z) == 0x8, "MVector3.z offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
