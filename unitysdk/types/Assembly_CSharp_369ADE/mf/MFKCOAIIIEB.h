#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define MFKCOAIIIEB_CTOR_OFFSET UNITYSDK_OFFSET(0x24920)
#define MFKCOAIIIEB_GET_CELL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define MFKCOAIIIEB_SET_CELL_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define MFKCOAIIIEB_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define MFKCOAIIIEB_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define MFKCOAIIIEB_GET_AMOUNT_OFFSET UNITYSDK_OFFSET(0xEE60)
#define MFKCOAIIIEB_SET_AMOUNT_OFFSET UNITYSDK_OFFSET(0x24930)
#define MFKCOAIIIEB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x24940)
#define MFKCOAIIIEB_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x24950)
#define MFKCOAIIIEB_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xC93A160)
#define MFKCOAIIIEB_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xC93A190)
#define MFKCOAIIIEB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x24970)
#define MFKCOAIIIEB_EQUALS_OFFSET UNITYSDK_OFFSET(0x24980)
#define MFKCOAIIIEB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x249F0)
#define MFKCOAIIIEB_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x24A10)

namespace offsets {
struct MFKCOAIIIEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87877u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Cell_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_InstanceID_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_Amount_k_u_BackingField = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x24920u;
    static constexpr ::std::uintptr_t kRva_get_Cell = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_Cell = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_InstanceID = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_InstanceID = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_get_Amount = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_set_Amount = 0x24930u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x24940u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x24950u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xC93A160u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xC93A190u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x24970u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x24980u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x249F0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x24A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFKCOAIIIEB_TypeDefinitionIndex = 87877u;
#pragma pack(push, 1)
struct MFKCOAIIIEB {
    ::UnityEngine::Vector2Int m_Cell_k_u_BackingField; // 0x0
    ::System::UInt32 m_InstanceID_k_u_BackingField; // 0x8
    ::System::UInt32 m_Amount_k_u_BackingField; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x24920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector2Int a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCOAIIIEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCOAIIIEB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Cell = ::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cell { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cell"; using Fn = Fn_get_Cell; };
    ::UnityEngine::Vector2Int get_Cell(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCOAIIIEB_GET_CELL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCOAIIIEB_GET_CELL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Cell = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_set_Cell { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Cell"; using Fn = Fn_set_Cell; };
    ::System::Void set_Cell(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCOAIIIEB_SET_CELL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCOAIIIEB_SET_CELL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceID { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceID"; using Fn = Fn_get_InstanceID; };
    ::System::UInt32 get_InstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCOAIIIEB_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCOAIIIEB_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstanceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InstanceID { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceID"; using Fn = Fn_set_InstanceID; };
    ::System::Void set_InstanceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCOAIIIEB_SET_INSTANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCOAIIIEB_SET_INSTANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Amount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Amount { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Amount"; using Fn = Fn_get_Amount; };
    ::System::UInt32 get_Amount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCOAIIIEB_GET_AMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCOAIIIEB_GET_AMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Amount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Amount { static constexpr ::std::uintptr_t rva = 0x24930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Amount"; using Fn = Fn_set_Amount; };
    ::System::Void set_Amount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCOAIIIEB_SET_AMOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCOAIIIEB_SET_AMOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x24940u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCOAIIIEB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCOAIIIEB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x24950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCOAIIIEB_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCOAIIIEB_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::MFKCOAIIIEB, ::MFKCOAIIIEB, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xC93A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::MFKCOAIIIEB a1, ::MFKCOAIIIEB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCOAIIIEB_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MFKCOAIIIEB, ::MFKCOAIIIEB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCOAIIIEB_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::MFKCOAIIIEB, ::MFKCOAIIIEB, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xC93A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::MFKCOAIIIEB a1, ::MFKCOAIIIEB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCOAIIIEB_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MFKCOAIIIEB, ::MFKCOAIIIEB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCOAIIIEB_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x24970u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCOAIIIEB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCOAIIIEB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x24980u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCOAIIIEB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCOAIIIEB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MFKCOAIIIEB, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x249F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MFKCOAIIIEB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCOAIIIEB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MFKCOAIIIEB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCOAIIIEB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MFKCOAIIIEB a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::UnityEngine::Vector2Int*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x24A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::UnityEngine::Vector2Int* a1, ::System::UInt32* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCOAIIIEB_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCOAIIIEB_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFKCOAIIIEB) == 0x10, "MFKCOAIIIEB size mismatch");
static_assert(offsetof(MFKCOAIIIEB, m_Cell_k_u_BackingField) == 0x0, "MFKCOAIIIEB.m_Cell_k_u_BackingField offset mismatch");
static_assert(offsetof(MFKCOAIIIEB, m_InstanceID_k_u_BackingField) == 0x8, "MFKCOAIIIEB.m_InstanceID_k_u_BackingField offset mismatch");
static_assert(offsetof(MFKCOAIIIEB, m_Amount_k_u_BackingField) == 0xC, "MFKCOAIIIEB.m_Amount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
