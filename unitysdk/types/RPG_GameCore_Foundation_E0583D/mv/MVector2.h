#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_MVECTOR2_CTOR_OFFSET UNITYSDK_OFFSET(0xC030)
#define RPG_MVECTOR2_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE3A710)
#define RPG_MVECTOR2_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x3EEBDA0)
#define RPG_MVECTOR2_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x3EEBE20)
#define RPG_MVECTOR2_SET_OFFSET UNITYSDK_OFFSET(0xC030)
#define RPG_MVECTOR2_LERP_OFFSET UNITYSDK_OFFSET(0x1FE399B0)
#define RPG_MVECTOR2_LERPUNCLAMPED_OFFSET UNITYSDK_OFFSET(0x1FE39A20)
#define RPG_MVECTOR2_MOVETOWARDS_OFFSET UNITYSDK_OFFSET(0x1FE39A60)
#define RPG_MVECTOR2_SCALE_OFFSET UNITYSDK_OFFSET(0x1FE39B40)
#define RPG_MVECTOR2_SCALE_OFFSET_2 UNITYSDK_OFFSET(0x3EEBEB0)
#define RPG_MVECTOR2_NORMALIZE_OFFSET UNITYSDK_OFFSET(0x3EEBED0)
#define RPG_MVECTOR2_GET_NORMALIZED_OFFSET UNITYSDK_OFFSET(0x3EEBF40)
#define RPG_MVECTOR2_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EEBFC0)
#define RPG_MVECTOR2_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x3EEC070)
#define RPG_MVECTOR2_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EEC120)
#define RPG_MVECTOR2_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EEC160)
#define RPG_MVECTOR2_REFLECT_OFFSET UNITYSDK_OFFSET(0x1FE39DA0)
#define RPG_MVECTOR2_DOT_OFFSET UNITYSDK_OFFSET(0x1FE39E00)
#define RPG_MVECTOR2_GET_MAGNITUDE_OFFSET UNITYSDK_OFFSET(0x3EEC1E0)
#define RPG_MVECTOR2_GET_SQRMAGNITUDE_OFFSET UNITYSDK_OFFSET(0x3EEC210)
#define RPG_MVECTOR2_ANGLE_OFFSET UNITYSDK_OFFSET(0x1FE39E30)
#define RPG_MVECTOR2_SIGNEDANGLE_OFFSET UNITYSDK_OFFSET(0x1FE39FB0)
#define RPG_MVECTOR2_DISTANCE_OFFSET UNITYSDK_OFFSET(0x1FE3A170)
#define RPG_MVECTOR2_CLAMPMAGNITUDE_OFFSET UNITYSDK_OFFSET(0x1FE3A1B0)
#define RPG_MVECTOR2_SQRMAGNITUDE_OFFSET UNITYSDK_OFFSET(0x1FE3A280)
#define RPG_MVECTOR2_SQRMAGNITUDE_OFFSET_2 UNITYSDK_OFFSET(0x3EEC210)
#define RPG_MVECTOR2_MIN_OFFSET UNITYSDK_OFFSET(0x1FE3A2B0)
#define RPG_MVECTOR2_MAX_OFFSET UNITYSDK_OFFSET(0x1FE3A2E0)
#define RPG_MVECTOR2_SMOOTHDAMP_OFFSET UNITYSDK_OFFSET(0x1FE3A310)
#define RPG_MVECTOR2_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x1FE08320)
#define RPG_MVECTOR2_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x1FE076E0)
#define RPG_MVECTOR2_OP_UNARYNEGATION_OFFSET UNITYSDK_OFFSET(0x1FE22D10)
#define RPG_MVECTOR2_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x1FE0A500)
#define RPG_MVECTOR2_OP_MULTIPLY_OFFSET_2 UNITYSDK_OFFSET(0x1FE3A570)
#define RPG_MVECTOR2_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0x1FE3A5A0)
#define RPG_MVECTOR2_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1FE3A5D0)
#define RPG_MVECTOR2_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1FE3A610)
#define RPG_MVECTOR2_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1FE3A650)
#define RPG_MVECTOR2_OP_IMPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x1FE3A660)
#define RPG_MVECTOR2_GET_ZERO_OFFSET UNITYSDK_OFFSET(0x1FE3A690)
#define RPG_MVECTOR2_GET_ONE_OFFSET UNITYSDK_OFFSET(0x1FE3A6A0)
#define RPG_MVECTOR2_GET_UP_OFFSET UNITYSDK_OFFSET(0x1FE3A6B0)
#define RPG_MVECTOR2_GET_DOWN_OFFSET UNITYSDK_OFFSET(0x1FE3A6C0)
#define RPG_MVECTOR2_GET_LEFT_OFFSET UNITYSDK_OFFSET(0x1FE3A6D0)
#define RPG_MVECTOR2_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0x1FE3A6E0)
#define RPG_MVECTOR2_GET_POSITIVEINFINITY_OFFSET UNITYSDK_OFFSET(0x1FE3A6F0)
#define RPG_MVECTOR2_GET_NEGATIVEINFINITY_OFFSET UNITYSDK_OFFSET(0x1FE3A700)

namespace RPG {
namespace offsets {
struct MVector2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6411u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x0u;
    static constexpr ::std::size_t kField_y = 0x4u;
    static constexpr ::std::uint32_t kStatic_zeroVector = 0x2E0u;
    static constexpr ::std::uint32_t kStatic_oneVector = 0x2E8u;
    static constexpr ::std::uint32_t kStatic_upVector = 0x2F0u;
    static constexpr ::std::uint32_t kStatic_negativeInfinityVector = 0x2F8u;
    static constexpr ::std::uint32_t kStatic_positiveInfinityVector = 0x300u;
    static constexpr ::std::uint32_t kStatic_rightVector = 0x308u;
    static constexpr ::std::uint32_t kStatic_leftVector = 0x310u;
    static constexpr ::std::uint32_t kStatic_downVector = 0x318u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC030u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE3A710u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x3EEBDA0u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x3EEBE20u;
    static constexpr ::std::uintptr_t kRva_Set = 0xC030u;
    static constexpr ::std::uintptr_t kRva_Lerp = 0x1FE399B0u;
    static constexpr ::std::uintptr_t kRva_LerpUnclamped = 0x1FE39A20u;
    static constexpr ::std::uintptr_t kRva_MoveTowards = 0x1FE39A60u;
    static constexpr ::std::uintptr_t kRva_Scale = 0x1FE39B40u;
    static constexpr ::std::uintptr_t kRva_Scale_2 = 0x3EEBEB0u;
    static constexpr ::std::uintptr_t kRva_Normalize = 0x3EEBED0u;
    static constexpr ::std::uintptr_t kRva_get_normalized = 0x3EEBF40u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EEBFC0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x3EEC070u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EEC120u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EEC160u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Reflect = 0x1FE39DA0u;
    static constexpr ::std::uintptr_t kRva_Dot = 0x1FE39E00u;
    static constexpr ::std::uintptr_t kRva_get_magnitude = 0x3EEC1E0u;
    static constexpr ::std::uintptr_t kRva_get_sqrMagnitude = 0x3EEC210u;
    static constexpr ::std::uintptr_t kRva_Angle = 0x1FE39E30u;
    static constexpr ::std::uintptr_t kRva_SignedAngle = 0x1FE39FB0u;
    static constexpr ::std::uintptr_t kRva_Distance = 0x1FE3A170u;
    static constexpr ::std::uintptr_t kRva_ClampMagnitude = 0x1FE3A1B0u;
    static constexpr ::std::uintptr_t kRva_SqrMagnitude = 0x1FE3A280u;
    static constexpr ::std::uintptr_t kRva_SqrMagnitude_2 = 0x3EEC210u;
    static constexpr ::std::uintptr_t kRva_Min = 0x1FE3A2B0u;
    static constexpr ::std::uintptr_t kRva_Max = 0x1FE3A2E0u;
    static constexpr ::std::uintptr_t kRva_SmoothDamp = 0x1FE3A310u;
    static constexpr ::std::uintptr_t kRva_op_Addition = 0x1FE08320u;
    static constexpr ::std::uintptr_t kRva_op_Subtraction = 0x1FE076E0u;
    static constexpr ::std::uintptr_t kRva_op_UnaryNegation = 0x1FE22D10u;
    static constexpr ::std::uintptr_t kRva_op_Multiply = 0x1FE0A500u;
    static constexpr ::std::uintptr_t kRva_op_Multiply_2 = 0x1FE3A570u;
    static constexpr ::std::uintptr_t kRva_op_Division = 0x1FE3A5A0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1FE3A5D0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1FE3A610u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x1FE3A650u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_2 = 0x1FE3A660u;
    static constexpr ::std::uintptr_t kRva_get_zero = 0x1FE3A690u;
    static constexpr ::std::uintptr_t kRva_get_one = 0x1FE3A6A0u;
    static constexpr ::std::uintptr_t kRva_get_up = 0x1FE3A6B0u;
    static constexpr ::std::uintptr_t kRva_get_down = 0x1FE3A6C0u;
    static constexpr ::std::uintptr_t kRva_get_left = 0x1FE3A6D0u;
    static constexpr ::std::uintptr_t kRva_get_right = 0x1FE3A6E0u;
    static constexpr ::std::uintptr_t kRva_get_positiveInfinity = 0x1FE3A6F0u;
    static constexpr ::std::uintptr_t kRva_get_negativeInfinity = 0x1FE3A700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MVector2_TypeDefinitionIndex = 6411u;
#pragma pack(push, 1)
struct MVector2 {
    ::System::Single x; // 0x0
    ::System::Single y; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::MVector2* StaticGet_zeroVector() noexcept {
        return reinterpret_cast<::RPG::MVector2*>(::Il2CppClass::GetStaticFieldFromIndex(MVector2_TypeDefinitionIndex, 0x2E0u));
    }
    [[nodiscard]] static ::RPG::MVector2* StaticGet_oneVector() noexcept {
        return reinterpret_cast<::RPG::MVector2*>(::Il2CppClass::GetStaticFieldFromIndex(MVector2_TypeDefinitionIndex, 0x2E8u));
    }
    [[nodiscard]] static ::RPG::MVector2* StaticGet_upVector() noexcept {
        return reinterpret_cast<::RPG::MVector2*>(::Il2CppClass::GetStaticFieldFromIndex(MVector2_TypeDefinitionIndex, 0x2F0u));
    }
    [[nodiscard]] static ::RPG::MVector2* StaticGet_negativeInfinityVector() noexcept {
        return reinterpret_cast<::RPG::MVector2*>(::Il2CppClass::GetStaticFieldFromIndex(MVector2_TypeDefinitionIndex, 0x2F8u));
    }
    [[nodiscard]] static ::RPG::MVector2* StaticGet_positiveInfinityVector() noexcept {
        return reinterpret_cast<::RPG::MVector2*>(::Il2CppClass::GetStaticFieldFromIndex(MVector2_TypeDefinitionIndex, 0x300u));
    }
    [[nodiscard]] static ::RPG::MVector2* StaticGet_rightVector() noexcept {
        return reinterpret_cast<::RPG::MVector2*>(::Il2CppClass::GetStaticFieldFromIndex(MVector2_TypeDefinitionIndex, 0x308u));
    }
    [[nodiscard]] static ::RPG::MVector2* StaticGet_leftVector() noexcept {
        return reinterpret_cast<::RPG::MVector2*>(::Il2CppClass::GetStaticFieldFromIndex(MVector2_TypeDefinitionIndex, 0x310u));
    }
    [[nodiscard]] static ::RPG::MVector2* StaticGet_downVector() noexcept {
        return reinterpret_cast<::RPG::MVector2*>(::Il2CppClass::GetStaticFieldFromIndex(MVector2_TypeDefinitionIndex, 0x318u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE3A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Item = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x3EEBDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::Single get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x3EEBE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0xC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_SET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Lerp = ::RPG::MVector2 (*)(::RPG::MVector2, ::RPG::MVector2, ::System::Single, const ::MethodInfo*);
    struct Hook_Lerp { static constexpr ::std::uintptr_t rva = 0x1FE399B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Lerp"; using Fn = Fn_Lerp; };
    static ::RPG::MVector2 Lerp(::RPG::MVector2 a1, ::RPG::MVector2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_LERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(::RPG::MVector2, ::RPG::MVector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_LERP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LerpUnclamped = ::RPG::MVector2 (*)(::RPG::MVector2, ::RPG::MVector2, ::System::Single, const ::MethodInfo*);
    struct Hook_LerpUnclamped { static constexpr ::std::uintptr_t rva = 0x1FE39A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LerpUnclamped"; using Fn = Fn_LerpUnclamped; };
    static ::RPG::MVector2 LerpUnclamped(::RPG::MVector2 a1, ::RPG::MVector2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_LERPUNCLAMPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(::RPG::MVector2, ::RPG::MVector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_LERPUNCLAMPED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MoveTowards = ::RPG::MVector2 (*)(::RPG::MVector2, ::RPG::MVector2, ::System::Single, const ::MethodInfo*);
    struct Hook_MoveTowards { static constexpr ::std::uintptr_t rva = 0x1FE39A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveTowards"; using Fn = Fn_MoveTowards; };
    static ::RPG::MVector2 MoveTowards(::RPG::MVector2 a1, ::RPG::MVector2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_MOVETOWARDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(::RPG::MVector2, ::RPG::MVector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_MOVETOWARDS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Scale = ::RPG::MVector2 (*)(::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_Scale { static constexpr ::std::uintptr_t rva = 0x1FE39B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Scale"; using Fn = Fn_Scale; };
    static ::RPG::MVector2 Scale(::RPG::MVector2 a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_SCALE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Scale_2 = ::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_Scale_2 { static constexpr ::std::uintptr_t rva = 0x3EEBEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Scale"; using Fn = Fn_Scale_2; };
    ::System::Void Scale_2(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_SCALE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_SCALE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Normalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Normalize { static constexpr ::std::uintptr_t rva = 0x3EEBED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Normalize"; using Fn = Fn_Normalize; };
    ::System::Void Normalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_NORMALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_NORMALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_normalized = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_normalized { static constexpr ::std::uintptr_t rva = 0x3EEBF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normalized"; using Fn = Fn_get_normalized; };
    ::RPG::MVector2 get_normalized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_GET_NORMALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_GET_NORMALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EEBFC0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x3EEC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EEC120u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EEC160u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Reflect = ::RPG::MVector2 (*)(::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_Reflect { static constexpr ::std::uintptr_t rva = 0x1FE39DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reflect"; using Fn = Fn_Reflect; };
    static ::RPG::MVector2 Reflect(::RPG::MVector2 a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_REFLECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_REFLECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dot = ::System::Single (*)(::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_Dot { static constexpr ::std::uintptr_t rva = 0x1FE39E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dot"; using Fn = Fn_Dot; };
    static ::System::Single Dot(::RPG::MVector2 a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_DOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_DOT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_magnitude = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_magnitude { static constexpr ::std::uintptr_t rva = 0x3EEC1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_magnitude"; using Fn = Fn_get_magnitude; };
    ::System::Single get_magnitude(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_GET_MAGNITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_GET_MAGNITUDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sqrMagnitude = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_sqrMagnitude { static constexpr ::std::uintptr_t rva = 0x3EEC210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sqrMagnitude"; using Fn = Fn_get_sqrMagnitude; };
    ::System::Single get_sqrMagnitude(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_GET_SQRMAGNITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_GET_SQRMAGNITUDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Angle = ::System::Single (*)(::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_Angle { static constexpr ::std::uintptr_t rva = 0x1FE39E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Angle"; using Fn = Fn_Angle; };
    static ::System::Single Angle(::RPG::MVector2 a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_ANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_ANGLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SignedAngle = ::System::Single (*)(::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_SignedAngle { static constexpr ::std::uintptr_t rva = 0x1FE39FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SignedAngle"; using Fn = Fn_SignedAngle; };
    static ::System::Single SignedAngle(::RPG::MVector2 a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_SIGNEDANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_SIGNEDANGLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Distance = ::System::Single (*)(::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_Distance { static constexpr ::std::uintptr_t rva = 0x1FE3A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Distance"; using Fn = Fn_Distance; };
    static ::System::Single Distance(::RPG::MVector2 a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_DISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_DISTANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClampMagnitude = ::RPG::MVector2 (*)(::RPG::MVector2, ::System::Single, const ::MethodInfo*);
    struct Hook_ClampMagnitude { static constexpr ::std::uintptr_t rva = 0x1FE3A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampMagnitude"; using Fn = Fn_ClampMagnitude; };
    static ::RPG::MVector2 ClampMagnitude(::RPG::MVector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_CLAMPMAGNITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(::RPG::MVector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_CLAMPMAGNITUDE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SqrMagnitude = ::System::Single (*)(::RPG::MVector2, const ::MethodInfo*);
    struct Hook_SqrMagnitude { static constexpr ::std::uintptr_t rva = 0x1FE3A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SqrMagnitude"; using Fn = Fn_SqrMagnitude; };
    static ::System::Single SqrMagnitude(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_SQRMAGNITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_SQRMAGNITUDE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SqrMagnitude_2 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_SqrMagnitude_2 { static constexpr ::std::uintptr_t rva = 0x3EEC210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SqrMagnitude"; using Fn = Fn_SqrMagnitude_2; };
    ::System::Single SqrMagnitude_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_SQRMAGNITUDE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_SQRMAGNITUDE_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Min = ::RPG::MVector2 (*)(::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_Min { static constexpr ::std::uintptr_t rva = 0x1FE3A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Min"; using Fn = Fn_Min; };
    static ::RPG::MVector2 Min(::RPG::MVector2 a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_MIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_MIN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Max = ::RPG::MVector2 (*)(::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_Max { static constexpr ::std::uintptr_t rva = 0x1FE3A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Max"; using Fn = Fn_Max; };
    static ::RPG::MVector2 Max(::RPG::MVector2 a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_MAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_MAX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SmoothDamp = ::RPG::MVector2 (*)(::RPG::MVector2, ::RPG::MVector2, ::RPG::MVector2*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SmoothDamp { static constexpr ::std::uintptr_t rva = 0x1FE3A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SmoothDamp"; using Fn = Fn_SmoothDamp; };
    static ::RPG::MVector2 SmoothDamp(::RPG::MVector2 a1, ::RPG::MVector2 a2, ::RPG::MVector2* a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_SMOOTHDAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(::RPG::MVector2, ::RPG::MVector2, ::RPG::MVector2*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_SMOOTHDAMP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_op_Addition = ::RPG::MVector2 (*)(::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_op_Addition { static constexpr ::std::uintptr_t rva = 0x1FE08320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Addition"; using Fn = Fn_op_Addition; };
    static ::RPG::MVector2 op_Addition(::RPG::MVector2 a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_OP_ADDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_OP_ADDITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Subtraction = ::RPG::MVector2 (*)(::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_op_Subtraction { static constexpr ::std::uintptr_t rva = 0x1FE076E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Subtraction"; using Fn = Fn_op_Subtraction; };
    static ::RPG::MVector2 op_Subtraction(::RPG::MVector2 a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_OP_SUBTRACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_OP_SUBTRACTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_UnaryNegation = ::RPG::MVector2 (*)(::RPG::MVector2, const ::MethodInfo*);
    struct Hook_op_UnaryNegation { static constexpr ::std::uintptr_t rva = 0x1FE22D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_UnaryNegation"; using Fn = Fn_op_UnaryNegation; };
    static ::RPG::MVector2 op_UnaryNegation(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_OP_UNARYNEGATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_OP_UNARYNEGATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Multiply = ::RPG::MVector2 (*)(::RPG::MVector2, ::System::Single, const ::MethodInfo*);
    struct Hook_op_Multiply { static constexpr ::std::uintptr_t rva = 0x1FE0A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply; };
    static ::RPG::MVector2 op_Multiply(::RPG::MVector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_OP_MULTIPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(::RPG::MVector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_OP_MULTIPLY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Multiply_2 = ::RPG::MVector2 (*)(::System::Single, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_op_Multiply_2 { static constexpr ::std::uintptr_t rva = 0x1FE3A570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply_2; };
    static ::RPG::MVector2 op_Multiply_2(::System::Single a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_OP_MULTIPLY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(::System::Single, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_OP_MULTIPLY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Division = ::RPG::MVector2 (*)(::RPG::MVector2, ::System::Single, const ::MethodInfo*);
    struct Hook_op_Division { static constexpr ::std::uintptr_t rva = 0x1FE3A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Division"; using Fn = Fn_op_Division; };
    static ::RPG::MVector2 op_Division(::RPG::MVector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_OP_DIVISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(::RPG::MVector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_OP_DIVISION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1FE3A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::MVector2 a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1FE3A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::MVector2 a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x1FE3A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; };
    template <typename _SdkP0 = ::RPG::MVector3>
    static ::RPG::MVector2 op_Implicit(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(_SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_op_Implicit_2 { static constexpr ::std::uintptr_t rva = 0x1FE3A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; };
    template <typename _SdkRet = ::RPG::MVector3>
    static _SdkRet op_Implicit_2(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_OP_IMPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_OP_IMPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_zero = ::RPG::MVector2 (*)(const ::MethodInfo*);
    struct Hook_get_zero { static constexpr ::std::uintptr_t rva = 0x1FE3A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_zero"; using Fn = Fn_get_zero; };
    static ::RPG::MVector2 get_zero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_GET_ZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_GET_ZERO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_one = ::RPG::MVector2 (*)(const ::MethodInfo*);
    struct Hook_get_one { static constexpr ::std::uintptr_t rva = 0x1FE3A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_one"; using Fn = Fn_get_one; };
    static ::RPG::MVector2 get_one(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_GET_ONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_GET_ONE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_up = ::RPG::MVector2 (*)(const ::MethodInfo*);
    struct Hook_get_up { static constexpr ::std::uintptr_t rva = 0x1FE3A6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_up"; using Fn = Fn_get_up; };
    static ::RPG::MVector2 get_up(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_GET_UP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_GET_UP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_down = ::RPG::MVector2 (*)(const ::MethodInfo*);
    struct Hook_get_down { static constexpr ::std::uintptr_t rva = 0x1FE3A6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_down"; using Fn = Fn_get_down; };
    static ::RPG::MVector2 get_down(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_GET_DOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_GET_DOWN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_left = ::RPG::MVector2 (*)(const ::MethodInfo*);
    struct Hook_get_left { static constexpr ::std::uintptr_t rva = 0x1FE3A6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_left"; using Fn = Fn_get_left; };
    static ::RPG::MVector2 get_left(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_GET_LEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_GET_LEFT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_right = ::RPG::MVector2 (*)(const ::MethodInfo*);
    struct Hook_get_right { static constexpr ::std::uintptr_t rva = 0x1FE3A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_right"; using Fn = Fn_get_right; };
    static ::RPG::MVector2 get_right(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_GET_RIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_GET_RIGHT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_positiveInfinity = ::RPG::MVector2 (*)(const ::MethodInfo*);
    struct Hook_get_positiveInfinity { static constexpr ::std::uintptr_t rva = 0x1FE3A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_positiveInfinity"; using Fn = Fn_get_positiveInfinity; };
    static ::RPG::MVector2 get_positiveInfinity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_GET_POSITIVEINFINITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_GET_POSITIVEINFINITY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_negativeInfinity = ::RPG::MVector2 (*)(const ::MethodInfo*);
    struct Hook_get_negativeInfinity { static constexpr ::std::uintptr_t rva = 0x1FE3A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_negativeInfinity"; using Fn = Fn_get_negativeInfinity; };
    static ::RPG::MVector2 get_negativeInfinity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MVECTOR2_GET_NEGATIVEINFINITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MVECTOR2_GET_NEGATIVEINFINITY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MVector2) == 0x8, "MVector2 size mismatch");
static_assert(offsetof(MVector2, x) == 0x0, "MVector2.x offset mismatch");
static_assert(offsetof(MVector2, y) == 0x4, "MVector2.y offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
