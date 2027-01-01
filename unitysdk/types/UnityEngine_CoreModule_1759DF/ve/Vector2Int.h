#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_VECTOR2INT_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define UNITYENGINE_VECTOR2INT_CCTOR_OFFSET UNITYSDK_OFFSET(0x215E4510)
#define UNITYENGINE_VECTOR2INT_GET_X_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_VECTOR2INT_SET_X_OFFSET UNITYSDK_OFFSET(0xB540)
#define UNITYENGINE_VECTOR2INT_GET_Y_OFFSET UNITYSDK_OFFSET(0xEE50)
#define UNITYENGINE_VECTOR2INT_SET_Y_OFFSET UNITYSDK_OFFSET(0xFF70)
#define UNITYENGINE_VECTOR2INT_SET_OFFSET UNITYSDK_OFFSET(0xFF60)
#define UNITYENGINE_VECTOR2INT_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x3F18CC0)
#define UNITYENGINE_VECTOR2INT_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x3F18CD0)
#define UNITYENGINE_VECTOR2INT_GET_MAGNITUDE_OFFSET UNITYSDK_OFFSET(0x3F18CE0)
#define UNITYENGINE_VECTOR2INT_GET_SQRMAGNITUDE_OFFSET UNITYSDK_OFFSET(0x3F18D10)
#define UNITYENGINE_VECTOR2INT_DISTANCE_OFFSET UNITYSDK_OFFSET(0x215E3E90)
#define UNITYENGINE_VECTOR2INT_MIN_OFFSET UNITYSDK_OFFSET(0x215E3ED0)
#define UNITYENGINE_VECTOR2INT_MAX_OFFSET UNITYSDK_OFFSET(0x215E3F00)
#define UNITYENGINE_VECTOR2INT_SCALE_OFFSET UNITYSDK_OFFSET(0x215E3F30)
#define UNITYENGINE_VECTOR2INT_SCALE_OFFSET_2 UNITYSDK_OFFSET(0x3F18D20)
#define UNITYENGINE_VECTOR2INT_CLAMP_OFFSET UNITYSDK_OFFSET(0x3F18D40)
#define UNITYENGINE_VECTOR2INT_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x215E3FB0)
#define UNITYENGINE_VECTOR2INT_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0x215E3FD0)
#define UNITYENGINE_VECTOR2INT_FLOORTOINT_OFFSET UNITYSDK_OFFSET(0x215E4000)
#define UNITYENGINE_VECTOR2INT_CEILTOINT_OFFSET UNITYSDK_OFFSET(0x215E4050)
#define UNITYENGINE_VECTOR2INT_ROUNDTOINT_OFFSET UNITYSDK_OFFSET(0x215E40A0)
#define UNITYENGINE_VECTOR2INT_OP_UNARYNEGATION_OFFSET UNITYSDK_OFFSET(0x215E4200)
#define UNITYENGINE_VECTOR2INT_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x215E4220)
#define UNITYENGINE_VECTOR2INT_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x215E4240)
#define UNITYENGINE_VECTOR2INT_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x215E4260)
#define UNITYENGINE_VECTOR2INT_OP_MULTIPLY_OFFSET_2 UNITYSDK_OFFSET(0x215E4280)
#define UNITYENGINE_VECTOR2INT_OP_MULTIPLY_OFFSET_3 UNITYSDK_OFFSET(0x215E42A0)
#define UNITYENGINE_VECTOR2INT_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0x215E42C0)
#define UNITYENGINE_VECTOR2INT_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x215E42F0)
#define UNITYENGINE_VECTOR2INT_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x215E4300)
#define UNITYENGINE_VECTOR2INT_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F18D80)
#define UNITYENGINE_VECTOR2INT_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3ED30D0)
#define UNITYENGINE_VECTOR2INT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EEAF60)
#define UNITYENGINE_VECTOR2INT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F18DB0)
#define UNITYENGINE_VECTOR2INT_GET_ZERO_OFFSET UNITYSDK_OFFSET(0x215E44B0)
#define UNITYENGINE_VECTOR2INT_GET_ONE_OFFSET UNITYSDK_OFFSET(0x215E44C0)
#define UNITYENGINE_VECTOR2INT_GET_UP_OFFSET UNITYSDK_OFFSET(0x215E44D0)
#define UNITYENGINE_VECTOR2INT_GET_DOWN_OFFSET UNITYSDK_OFFSET(0x215E44E0)
#define UNITYENGINE_VECTOR2INT_GET_LEFT_OFFSET UNITYSDK_OFFSET(0x215E44F0)
#define UNITYENGINE_VECTOR2INT_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0x215E4500)

namespace UnityEngine {
namespace offsets {
struct Vector2Int_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4230u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_X = 0x0u;
    static constexpr ::std::size_t kField_m_Y = 0x4u;
    static constexpr ::std::uint32_t kStatic_s_Zero = 0x4EB0u;
    static constexpr ::std::uint32_t kStatic_s_Up = 0x4EB8u;
    static constexpr ::std::uint32_t kStatic_s_Left = 0x4EC0u;
    static constexpr ::std::uint32_t kStatic_s_Right = 0x4EC8u;
    static constexpr ::std::uint32_t kStatic_s_One = 0x4ED0u;
    static constexpr ::std::uint32_t kStatic_s_Down = 0x4ED8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215E4510u;
    static constexpr ::std::uintptr_t kRva_get_x = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_x = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_y = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_y = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_Set = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x3F18CC0u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x3F18CD0u;
    static constexpr ::std::uintptr_t kRva_get_magnitude = 0x3F18CE0u;
    static constexpr ::std::uintptr_t kRva_get_sqrMagnitude = 0x3F18D10u;
    static constexpr ::std::uintptr_t kRva_Distance = 0x215E3E90u;
    static constexpr ::std::uintptr_t kRva_Min = 0x215E3ED0u;
    static constexpr ::std::uintptr_t kRva_Max = 0x215E3F00u;
    static constexpr ::std::uintptr_t kRva_Scale = 0x215E3F30u;
    static constexpr ::std::uintptr_t kRva_Scale_2 = 0x3F18D20u;
    static constexpr ::std::uintptr_t kRva_Clamp = 0x3F18D40u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x215E3FB0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit = 0x215E3FD0u;
    static constexpr ::std::uintptr_t kRva_FloorToInt = 0x215E4000u;
    static constexpr ::std::uintptr_t kRva_CeilToInt = 0x215E4050u;
    static constexpr ::std::uintptr_t kRva_RoundToInt = 0x215E40A0u;
    static constexpr ::std::uintptr_t kRva_op_UnaryNegation = 0x215E4200u;
    static constexpr ::std::uintptr_t kRva_op_Addition = 0x215E4220u;
    static constexpr ::std::uintptr_t kRva_op_Subtraction = 0x215E4240u;
    static constexpr ::std::uintptr_t kRva_op_Multiply = 0x215E4260u;
    static constexpr ::std::uintptr_t kRva_op_Multiply_2 = 0x215E4280u;
    static constexpr ::std::uintptr_t kRva_op_Multiply_3 = 0x215E42A0u;
    static constexpr ::std::uintptr_t kRva_op_Division = 0x215E42C0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x215E42F0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x215E4300u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F18D80u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3ED30D0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EEAF60u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F18DB0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_get_zero = 0x215E44B0u;
    static constexpr ::std::uintptr_t kRva_get_one = 0x215E44C0u;
    static constexpr ::std::uintptr_t kRva_get_up = 0x215E44D0u;
    static constexpr ::std::uintptr_t kRva_get_down = 0x215E44E0u;
    static constexpr ::std::uintptr_t kRva_get_left = 0x215E44F0u;
    static constexpr ::std::uintptr_t kRva_get_right = 0x215E4500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Vector2Int_TypeDefinitionIndex = 4230u;
#pragma pack(push, 1)
struct Vector2Int {
    ::System::Int32 m_X; // 0x0
    ::System::Int32 m_Y; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Vector2Int* StaticGet_s_Zero() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2Int*>(::Il2CppClass::GetStaticFieldFromIndex(Vector2Int_TypeDefinitionIndex, 0x4EB0u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2Int* StaticGet_s_Up() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2Int*>(::Il2CppClass::GetStaticFieldFromIndex(Vector2Int_TypeDefinitionIndex, 0x4EB8u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2Int* StaticGet_s_Left() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2Int*>(::Il2CppClass::GetStaticFieldFromIndex(Vector2Int_TypeDefinitionIndex, 0x4EC0u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2Int* StaticGet_s_Right() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2Int*>(::Il2CppClass::GetStaticFieldFromIndex(Vector2Int_TypeDefinitionIndex, 0x4EC8u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2Int* StaticGet_s_One() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2Int*>(::Il2CppClass::GetStaticFieldFromIndex(Vector2Int_TypeDefinitionIndex, 0x4ED0u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2Int* StaticGet_s_Down() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2Int*>(::Il2CppClass::GetStaticFieldFromIndex(Vector2Int_TypeDefinitionIndex, 0x4ED8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215E4510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_x = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_x { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_x"; using Fn = Fn_get_x; };
    ::System::Int32 get_x(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_GET_X_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_GET_X_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_x = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_x { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_x"; using Fn = Fn_set_x; };
    ::System::Void set_x(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_SET_X_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_SET_X_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_y = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_y { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_y"; using Fn = Fn_get_y; };
    ::System::Int32 get_y(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_GET_Y_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_GET_Y_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_y = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_y { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_y"; using Fn = Fn_set_y; };
    ::System::Void set_y(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_SET_Y_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_SET_Y_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_SET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Item = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x3F18CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::Int32 get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x3F18CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_magnitude = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_magnitude { static constexpr ::std::uintptr_t rva = 0x3F18CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_magnitude"; using Fn = Fn_get_magnitude; };
    ::System::Single get_magnitude(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_GET_MAGNITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_GET_MAGNITUDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sqrMagnitude = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sqrMagnitude { static constexpr ::std::uintptr_t rva = 0x3F18D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sqrMagnitude"; using Fn = Fn_get_sqrMagnitude; };
    ::System::Int32 get_sqrMagnitude(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_GET_SQRMAGNITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_GET_SQRMAGNITUDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Distance = ::System::Single (*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_Distance { static constexpr ::std::uintptr_t rva = 0x215E3E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Distance"; using Fn = Fn_Distance; };
    static ::System::Single Distance(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_DISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_DISTANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Min = ::UnityEngine::Vector2Int (*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_Min { static constexpr ::std::uintptr_t rva = 0x215E3ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Min"; using Fn = Fn_Min; };
    static ::UnityEngine::Vector2Int Min(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_MIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_MIN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Max = ::UnityEngine::Vector2Int (*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_Max { static constexpr ::std::uintptr_t rva = 0x215E3F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Max"; using Fn = Fn_Max; };
    static ::UnityEngine::Vector2Int Max(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_MAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_MAX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Scale = ::UnityEngine::Vector2Int (*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_Scale { static constexpr ::std::uintptr_t rva = 0x215E3F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Scale"; using Fn = Fn_Scale; };
    static ::UnityEngine::Vector2Int Scale(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_SCALE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Scale_2 = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_Scale_2 { static constexpr ::std::uintptr_t rva = 0x3F18D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Scale"; using Fn = Fn_Scale_2; };
    ::System::Void Scale_2(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_SCALE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_SCALE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clamp = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_Clamp { static constexpr ::std::uintptr_t rva = 0x3F18D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clamp"; using Fn = Fn_Clamp; };
    ::System::Void Clamp(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_CLAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_CLAMP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_op_Implicit = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x215E3FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::UnityEngine::Vector2 op_Implicit(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_op_Explicit { static constexpr ::std::uintptr_t rva = 0x215E3FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; };
    template <typename _SdkRet = ::UnityEngine::Vector3Int>
    static _SdkRet op_Explicit(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_OP_EXPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_OP_EXPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FloorToInt = ::UnityEngine::Vector2Int (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_FloorToInt { static constexpr ::std::uintptr_t rva = 0x215E4000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FloorToInt"; using Fn = Fn_FloorToInt; };
    static ::UnityEngine::Vector2Int FloorToInt(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_FLOORTOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_FLOORTOINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CeilToInt = ::UnityEngine::Vector2Int (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_CeilToInt { static constexpr ::std::uintptr_t rva = 0x215E4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CeilToInt"; using Fn = Fn_CeilToInt; };
    static ::UnityEngine::Vector2Int CeilToInt(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_CEILTOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_CEILTOINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RoundToInt = ::UnityEngine::Vector2Int (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_RoundToInt { static constexpr ::std::uintptr_t rva = 0x215E40A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RoundToInt"; using Fn = Fn_RoundToInt; };
    static ::UnityEngine::Vector2Int RoundToInt(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_ROUNDTOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_ROUNDTOINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_UnaryNegation = ::UnityEngine::Vector2Int (*)(::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_op_UnaryNegation { static constexpr ::std::uintptr_t rva = 0x215E4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_UnaryNegation"; using Fn = Fn_op_UnaryNegation; };
    static ::UnityEngine::Vector2Int op_UnaryNegation(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_OP_UNARYNEGATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_OP_UNARYNEGATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Addition = ::UnityEngine::Vector2Int (*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_op_Addition { static constexpr ::std::uintptr_t rva = 0x215E4220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Addition"; using Fn = Fn_op_Addition; };
    static ::UnityEngine::Vector2Int op_Addition(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_OP_ADDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_OP_ADDITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Subtraction = ::UnityEngine::Vector2Int (*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_op_Subtraction { static constexpr ::std::uintptr_t rva = 0x215E4240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Subtraction"; using Fn = Fn_op_Subtraction; };
    static ::UnityEngine::Vector2Int op_Subtraction(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_OP_SUBTRACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_OP_SUBTRACTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Multiply = ::UnityEngine::Vector2Int (*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_op_Multiply { static constexpr ::std::uintptr_t rva = 0x215E4260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply; };
    static ::UnityEngine::Vector2Int op_Multiply(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_OP_MULTIPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_OP_MULTIPLY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Multiply_2 = ::UnityEngine::Vector2Int (*)(::System::Int32, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_op_Multiply_2 { static constexpr ::std::uintptr_t rva = 0x215E4280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply_2; };
    static ::UnityEngine::Vector2Int op_Multiply_2(::System::Int32 a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_OP_MULTIPLY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(::System::Int32, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_OP_MULTIPLY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Multiply_3 = ::UnityEngine::Vector2Int (*)(::UnityEngine::Vector2Int, ::System::Int32, const ::MethodInfo*);
    struct Hook_op_Multiply_3 { static constexpr ::std::uintptr_t rva = 0x215E42A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply_3; };
    static ::UnityEngine::Vector2Int op_Multiply_3(::UnityEngine::Vector2Int a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_OP_MULTIPLY_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(::UnityEngine::Vector2Int, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_OP_MULTIPLY_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Division = ::UnityEngine::Vector2Int (*)(::UnityEngine::Vector2Int, ::System::Int32, const ::MethodInfo*);
    struct Hook_op_Division { static constexpr ::std::uintptr_t rva = 0x215E42C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Division"; using Fn = Fn_op_Division; };
    static ::UnityEngine::Vector2Int op_Division(::UnityEngine::Vector2Int a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_OP_DIVISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(::UnityEngine::Vector2Int, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_OP_DIVISION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x215E42F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x215E4300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F18D80u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3ED30D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::UnityEngine::Vector2Int a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EEAF60u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F18DB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_get_zero = ::UnityEngine::Vector2Int (*)(const ::MethodInfo*);
    struct Hook_get_zero { static constexpr ::std::uintptr_t rva = 0x215E44B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_zero"; using Fn = Fn_get_zero; };
    static ::UnityEngine::Vector2Int get_zero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_GET_ZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_GET_ZERO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_one = ::UnityEngine::Vector2Int (*)(const ::MethodInfo*);
    struct Hook_get_one { static constexpr ::std::uintptr_t rva = 0x215E44C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_one"; using Fn = Fn_get_one; };
    static ::UnityEngine::Vector2Int get_one(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_GET_ONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_GET_ONE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_up = ::UnityEngine::Vector2Int (*)(const ::MethodInfo*);
    struct Hook_get_up { static constexpr ::std::uintptr_t rva = 0x215E44D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_up"; using Fn = Fn_get_up; };
    static ::UnityEngine::Vector2Int get_up(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_GET_UP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_GET_UP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_down = ::UnityEngine::Vector2Int (*)(const ::MethodInfo*);
    struct Hook_get_down { static constexpr ::std::uintptr_t rva = 0x215E44E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_down"; using Fn = Fn_get_down; };
    static ::UnityEngine::Vector2Int get_down(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_GET_DOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_GET_DOWN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_left = ::UnityEngine::Vector2Int (*)(const ::MethodInfo*);
    struct Hook_get_left { static constexpr ::std::uintptr_t rva = 0x215E44F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_left"; using Fn = Fn_get_left; };
    static ::UnityEngine::Vector2Int get_left(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_GET_LEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_GET_LEFT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_right = ::UnityEngine::Vector2Int (*)(const ::MethodInfo*);
    struct Hook_get_right { static constexpr ::std::uintptr_t rva = 0x215E4500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_right"; using Fn = Fn_get_right; };
    static ::UnityEngine::Vector2Int get_right(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR2INT_GET_RIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR2INT_GET_RIGHT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Vector2Int) == 0x8, "Vector2Int size mismatch");
static_assert(offsetof(Vector2Int, m_X) == 0x0, "Vector2Int.m_X offset mismatch");
static_assert(offsetof(Vector2Int, m_Y) == 0x4, "Vector2Int.m_Y offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
