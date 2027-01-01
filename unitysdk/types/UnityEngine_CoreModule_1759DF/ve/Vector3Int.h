#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_VECTOR3INT_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define UNITYENGINE_VECTOR3INT_CCTOR_OFFSET UNITYSDK_OFFSET(0x215E66F0)
#define UNITYENGINE_VECTOR3INT_GET_X_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_VECTOR3INT_SET_X_OFFSET UNITYSDK_OFFSET(0xB540)
#define UNITYENGINE_VECTOR3INT_GET_Y_OFFSET UNITYSDK_OFFSET(0xEE50)
#define UNITYENGINE_VECTOR3INT_SET_Y_OFFSET UNITYSDK_OFFSET(0xFF70)
#define UNITYENGINE_VECTOR3INT_GET_Z_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define UNITYENGINE_VECTOR3INT_SET_Z_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define UNITYENGINE_VECTOR3INT_SET_OFFSET UNITYSDK_OFFSET(0x19340)
#define UNITYENGINE_VECTOR3INT_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x3F19010)
#define UNITYENGINE_VECTOR3INT_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x3F19020)
#define UNITYENGINE_VECTOR3INT_MIN_OFFSET UNITYSDK_OFFSET(0x215E6290)
#define UNITYENGINE_VECTOR3INT_MAX_OFFSET UNITYSDK_OFFSET(0x215E62D0)
#define UNITYENGINE_VECTOR3INT_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x215E6310)
#define UNITYENGINE_VECTOR3INT_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x215E6330)
#define UNITYENGINE_VECTOR3INT_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x215E6350)
#define UNITYENGINE_VECTOR3INT_OP_UNARYNEGATION_OFFSET UNITYSDK_OFFSET(0x215E6370)
#define UNITYENGINE_VECTOR3INT_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x215E6390)
#define UNITYENGINE_VECTOR3INT_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x215E63C0)
#define UNITYENGINE_VECTOR3INT_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x215E63E0)
#define UNITYENGINE_VECTOR3INT_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F19030)
#define UNITYENGINE_VECTOR3INT_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F19070)
#define UNITYENGINE_VECTOR3INT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F190A0)
#define UNITYENGINE_VECTOR3INT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F190D0)
#define UNITYENGINE_VECTOR3INT_GET_ZERO_OFFSET UNITYSDK_OFFSET(0x215E6650)
#define UNITYENGINE_VECTOR3INT_GET_ONE_OFFSET UNITYSDK_OFFSET(0x215E6670)
#define UNITYENGINE_VECTOR3INT_GET_UP_OFFSET UNITYSDK_OFFSET(0x215E6690)
#define UNITYENGINE_VECTOR3INT_GET_LEFT_OFFSET UNITYSDK_OFFSET(0x215E66B0)
#define UNITYENGINE_VECTOR3INT_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0x215E66D0)

namespace UnityEngine {
namespace offsets {
struct Vector3Int_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4231u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_X = 0x0u;
    static constexpr ::std::size_t kField_m_Y = 0x4u;
    static constexpr ::std::size_t kField_m_Z = 0x8u;
    static constexpr ::std::uint32_t kStatic_s_Left = 0x4FB0u;
    static constexpr ::std::uint32_t kStatic_s_Zero = 0x4FBCu;
    static constexpr ::std::uint32_t kStatic_s_Right = 0x4FC8u;
    static constexpr ::std::uint32_t kStatic_s_One = 0x4FD4u;
    static constexpr ::std::uint32_t kStatic_s_Down = 0x4FE0u;
    static constexpr ::std::uint32_t kStatic_s_Up = 0x4FECu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x19340u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215E66F0u;
    static constexpr ::std::uintptr_t kRva_get_x = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_x = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_y = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_y = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_get_z = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_z = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_Set = 0x19340u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x3F19010u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x3F19020u;
    static constexpr ::std::uintptr_t kRva_Min = 0x215E6290u;
    static constexpr ::std::uintptr_t kRva_Max = 0x215E62D0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x215E6310u;
    static constexpr ::std::uintptr_t kRva_op_Addition = 0x215E6330u;
    static constexpr ::std::uintptr_t kRva_op_Subtraction = 0x215E6350u;
    static constexpr ::std::uintptr_t kRva_op_UnaryNegation = 0x215E6370u;
    static constexpr ::std::uintptr_t kRva_op_Multiply = 0x215E6390u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x215E63C0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x215E63E0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F19030u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F19070u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F190A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F190D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_get_zero = 0x215E6650u;
    static constexpr ::std::uintptr_t kRva_get_one = 0x215E6670u;
    static constexpr ::std::uintptr_t kRva_get_up = 0x215E6690u;
    static constexpr ::std::uintptr_t kRva_get_left = 0x215E66B0u;
    static constexpr ::std::uintptr_t kRva_get_right = 0x215E66D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Vector3Int_TypeDefinitionIndex = 4231u;
#pragma pack(push, 1)
struct Vector3Int {
    ::System::Int32 m_X; // 0x0
    ::System::Int32 m_Y; // 0x4
    ::System::Int32 m_Z; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Vector3Int* StaticGet_s_Left() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3Int*>(::Il2CppClass::GetStaticFieldFromIndex(Vector3Int_TypeDefinitionIndex, 0x4FB0u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3Int* StaticGet_s_Zero() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3Int*>(::Il2CppClass::GetStaticFieldFromIndex(Vector3Int_TypeDefinitionIndex, 0x4FBCu));
    }
    [[nodiscard]] static ::UnityEngine::Vector3Int* StaticGet_s_Right() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3Int*>(::Il2CppClass::GetStaticFieldFromIndex(Vector3Int_TypeDefinitionIndex, 0x4FC8u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3Int* StaticGet_s_One() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3Int*>(::Il2CppClass::GetStaticFieldFromIndex(Vector3Int_TypeDefinitionIndex, 0x4FD4u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3Int* StaticGet_s_Down() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3Int*>(::Il2CppClass::GetStaticFieldFromIndex(Vector3Int_TypeDefinitionIndex, 0x4FE0u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3Int* StaticGet_s_Up() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3Int*>(::Il2CppClass::GetStaticFieldFromIndex(Vector3Int_TypeDefinitionIndex, 0x4FECu));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215E66F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_x = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_x { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_x"; using Fn = Fn_get_x; };
    ::System::Int32 get_x(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_GET_X_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_GET_X_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_x = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_x { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_x"; using Fn = Fn_set_x; };
    ::System::Void set_x(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_SET_X_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_SET_X_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_y = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_y { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_y"; using Fn = Fn_get_y; };
    ::System::Int32 get_y(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_GET_Y_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_GET_Y_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_y = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_y { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_y"; using Fn = Fn_set_y; };
    ::System::Void set_y(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_SET_Y_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_SET_Y_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_z = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_z { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_z"; using Fn = Fn_get_z; };
    ::System::Int32 get_z(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_GET_Z_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_GET_Z_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_z = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_z { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_z"; using Fn = Fn_set_z; };
    ::System::Void set_z(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_SET_Z_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_SET_Z_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_SET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Item = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x3F19010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::Int32 get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x3F19020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Min = ::UnityEngine::Vector3Int (*)(::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int, const ::MethodInfo*);
    struct Hook_Min { static constexpr ::std::uintptr_t rva = 0x215E6290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Min"; using Fn = Fn_Min; };
    static ::UnityEngine::Vector3Int Min(::UnityEngine::Vector3Int a1, ::UnityEngine::Vector3Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_MIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3Int (*)(::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_MIN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Max = ::UnityEngine::Vector3Int (*)(::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int, const ::MethodInfo*);
    struct Hook_Max { static constexpr ::std::uintptr_t rva = 0x215E62D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Max"; using Fn = Fn_Max; };
    static ::UnityEngine::Vector3Int Max(::UnityEngine::Vector3Int a1, ::UnityEngine::Vector3Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_MAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3Int (*)(::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_MAX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Implicit = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3Int, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x215E6310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::UnityEngine::Vector3 op_Implicit(::UnityEngine::Vector3Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Addition = ::UnityEngine::Vector3Int (*)(::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int, const ::MethodInfo*);
    struct Hook_op_Addition { static constexpr ::std::uintptr_t rva = 0x215E6330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Addition"; using Fn = Fn_op_Addition; };
    static ::UnityEngine::Vector3Int op_Addition(::UnityEngine::Vector3Int a1, ::UnityEngine::Vector3Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_OP_ADDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3Int (*)(::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_OP_ADDITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Subtraction = ::UnityEngine::Vector3Int (*)(::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int, const ::MethodInfo*);
    struct Hook_op_Subtraction { static constexpr ::std::uintptr_t rva = 0x215E6350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Subtraction"; using Fn = Fn_op_Subtraction; };
    static ::UnityEngine::Vector3Int op_Subtraction(::UnityEngine::Vector3Int a1, ::UnityEngine::Vector3Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_OP_SUBTRACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3Int (*)(::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_OP_SUBTRACTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_UnaryNegation = ::UnityEngine::Vector3Int (*)(::UnityEngine::Vector3Int, const ::MethodInfo*);
    struct Hook_op_UnaryNegation { static constexpr ::std::uintptr_t rva = 0x215E6370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_UnaryNegation"; using Fn = Fn_op_UnaryNegation; };
    static ::UnityEngine::Vector3Int op_UnaryNegation(::UnityEngine::Vector3Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_OP_UNARYNEGATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3Int (*)(::UnityEngine::Vector3Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_OP_UNARYNEGATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Multiply = ::UnityEngine::Vector3Int (*)(::UnityEngine::Vector3Int, ::System::Int32, const ::MethodInfo*);
    struct Hook_op_Multiply { static constexpr ::std::uintptr_t rva = 0x215E6390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply; };
    static ::UnityEngine::Vector3Int op_Multiply(::UnityEngine::Vector3Int a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_OP_MULTIPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3Int (*)(::UnityEngine::Vector3Int, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_OP_MULTIPLY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x215E63C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::UnityEngine::Vector3Int a1, ::UnityEngine::Vector3Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x215E63E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::UnityEngine::Vector3Int a1, ::UnityEngine::Vector3Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F19030u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::UnityEngine::Vector3Int, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F19070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::UnityEngine::Vector3Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::UnityEngine::Vector3Int a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F190A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F190D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_get_zero = ::UnityEngine::Vector3Int (*)(const ::MethodInfo*);
    struct Hook_get_zero { static constexpr ::std::uintptr_t rva = 0x215E6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_zero"; using Fn = Fn_get_zero; };
    static ::UnityEngine::Vector3Int get_zero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_GET_ZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3Int (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_GET_ZERO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_one = ::UnityEngine::Vector3Int (*)(const ::MethodInfo*);
    struct Hook_get_one { static constexpr ::std::uintptr_t rva = 0x215E6670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_one"; using Fn = Fn_get_one; };
    static ::UnityEngine::Vector3Int get_one(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_GET_ONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3Int (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_GET_ONE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_up = ::UnityEngine::Vector3Int (*)(const ::MethodInfo*);
    struct Hook_get_up { static constexpr ::std::uintptr_t rva = 0x215E6690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_up"; using Fn = Fn_get_up; };
    static ::UnityEngine::Vector3Int get_up(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_GET_UP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3Int (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_GET_UP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_left = ::UnityEngine::Vector3Int (*)(const ::MethodInfo*);
    struct Hook_get_left { static constexpr ::std::uintptr_t rva = 0x215E66B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_left"; using Fn = Fn_get_left; };
    static ::UnityEngine::Vector3Int get_left(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_GET_LEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3Int (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_GET_LEFT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_right = ::UnityEngine::Vector3Int (*)(const ::MethodInfo*);
    struct Hook_get_right { static constexpr ::std::uintptr_t rva = 0x215E66D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_right"; using Fn = Fn_get_right; };
    static ::UnityEngine::Vector3Int get_right(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_VECTOR3INT_GET_RIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3Int (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_VECTOR3INT_GET_RIGHT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Vector3Int) == 0xC, "Vector3Int size mismatch");
static_assert(offsetof(Vector3Int, m_X) == 0x0, "Vector3Int.m_X offset mismatch");
static_assert(offsetof(Vector3Int, m_Y) == 0x4, "Vector3Int.m_Y offset mismatch");
static_assert(offsetof(Vector3Int, m_Z) == 0x8, "Vector3Int.m_Z offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
