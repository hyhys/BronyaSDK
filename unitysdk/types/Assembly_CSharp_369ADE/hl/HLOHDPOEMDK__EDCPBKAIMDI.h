#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hl/HLOHDPOEMDK__KEHKBMPOFDL.h"

#define HLOHDPOEMDK_EDCPBKAIMDI_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define HLOHDPOEMDK_EDCPBKAIMDI_GET_CARDS_OFFSET UNITYSDK_OFFSET(0x1D30)
#define HLOHDPOEMDK_EDCPBKAIMDI_SET_CARDS_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define HLOHDPOEMDK_EDCPBKAIMDI_GET_KEY_OFFSET UNITYSDK_OFFSET(0x1D40)
#define HLOHDPOEMDK_EDCPBKAIMDI_SET_KEY_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define HLOHDPOEMDK_EDCPBKAIMDI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x307EC30)
#define HLOHDPOEMDK_EDCPBKAIMDI_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x307EC40)
#define HLOHDPOEMDK_EDCPBKAIMDI_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1784D9E0)
#define HLOHDPOEMDK_EDCPBKAIMDI_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1784DA10)
#define HLOHDPOEMDK_EDCPBKAIMDI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x307EC60)
#define HLOHDPOEMDK_EDCPBKAIMDI_EQUALS_OFFSET UNITYSDK_OFFSET(0x307EC70)
#define HLOHDPOEMDK_EDCPBKAIMDI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x307ECE0)
#define HLOHDPOEMDK_EDCPBKAIMDI_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x21FC0)

namespace offsets {
struct HLOHDPOEMDK__EDCPBKAIMDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85808u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Cards_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Key_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
    static constexpr ::std::uintptr_t kRva_get_Cards = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_Cards = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_Key = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x307EC30u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x307EC40u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1784D9E0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1784DA10u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x307EC60u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x307EC70u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x307ECE0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x21FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLOHDPOEMDK__EDCPBKAIMDI_TypeDefinitionIndex = 85808u;
#pragma pack(push, 1)
struct HLOHDPOEMDK__EDCPBKAIMDI {
    ::Il2CppList<::COOONBGCCCM*>* m_Cards_k_u_BackingField; // 0x0
    ::HLOHDPOEMDK__KEHKBMPOFDL m_Key_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::COOONBGCCCM*>*, ::HLOHDPOEMDK__KEHKBMPOFDL, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::COOONBGCCCM*>* a1, ::HLOHDPOEMDK__KEHKBMPOFDL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_EDCPBKAIMDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::COOONBGCCCM*>*, ::HLOHDPOEMDK__KEHKBMPOFDL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_EDCPBKAIMDI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Cards = ::Il2CppList<::COOONBGCCCM*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cards { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cards"; using Fn = Fn_get_Cards; };
    ::Il2CppList<::COOONBGCCCM*>* get_Cards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_EDCPBKAIMDI_GET_CARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::COOONBGCCCM*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_EDCPBKAIMDI_GET_CARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Cards = ::System::Void (*)(void*, ::Il2CppList<::COOONBGCCCM*>*, const ::MethodInfo*);
    struct Hook_set_Cards { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Cards"; using Fn = Fn_set_Cards; };
    ::System::Void set_Cards(::Il2CppList<::COOONBGCCCM*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_EDCPBKAIMDI_SET_CARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::COOONBGCCCM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_EDCPBKAIMDI_SET_CARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Key = ::HLOHDPOEMDK__KEHKBMPOFDL (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::HLOHDPOEMDK__KEHKBMPOFDL get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_EDCPBKAIMDI_GET_KEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HLOHDPOEMDK__KEHKBMPOFDL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_EDCPBKAIMDI_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Key = ::System::Void (*)(void*, ::HLOHDPOEMDK__KEHKBMPOFDL, const ::MethodInfo*);
    struct Hook_set_Key { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Key"; using Fn = Fn_set_Key; };
    ::System::Void set_Key(::HLOHDPOEMDK__KEHKBMPOFDL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_EDCPBKAIMDI_SET_KEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLOHDPOEMDK__KEHKBMPOFDL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_EDCPBKAIMDI_SET_KEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x307EC30u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_EDCPBKAIMDI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_EDCPBKAIMDI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x307EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_EDCPBKAIMDI_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_EDCPBKAIMDI_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::HLOHDPOEMDK__EDCPBKAIMDI, ::HLOHDPOEMDK__EDCPBKAIMDI, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1784D9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::HLOHDPOEMDK__EDCPBKAIMDI a1, ::HLOHDPOEMDK__EDCPBKAIMDI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_EDCPBKAIMDI_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HLOHDPOEMDK__EDCPBKAIMDI, ::HLOHDPOEMDK__EDCPBKAIMDI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_EDCPBKAIMDI_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::HLOHDPOEMDK__EDCPBKAIMDI, ::HLOHDPOEMDK__EDCPBKAIMDI, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1784DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::HLOHDPOEMDK__EDCPBKAIMDI a1, ::HLOHDPOEMDK__EDCPBKAIMDI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_EDCPBKAIMDI_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HLOHDPOEMDK__EDCPBKAIMDI, ::HLOHDPOEMDK__EDCPBKAIMDI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_EDCPBKAIMDI_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x307EC60u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_EDCPBKAIMDI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_EDCPBKAIMDI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x307EC70u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_EDCPBKAIMDI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_EDCPBKAIMDI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HLOHDPOEMDK__EDCPBKAIMDI, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x307ECE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HLOHDPOEMDK__EDCPBKAIMDI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_EDCPBKAIMDI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HLOHDPOEMDK__EDCPBKAIMDI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_EDCPBKAIMDI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HLOHDPOEMDK__EDCPBKAIMDI a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::Il2CppList<::COOONBGCCCM*>**, ::HLOHDPOEMDK__KEHKBMPOFDL*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x21FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::Il2CppList<::COOONBGCCCM*>** a1, ::HLOHDPOEMDK__KEHKBMPOFDL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_EDCPBKAIMDI_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::COOONBGCCCM*>**, ::HLOHDPOEMDK__KEHKBMPOFDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_EDCPBKAIMDI_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLOHDPOEMDK__EDCPBKAIMDI) == 0x10, "HLOHDPOEMDK__EDCPBKAIMDI size mismatch");
static_assert(offsetof(HLOHDPOEMDK__EDCPBKAIMDI, m_Cards_k_u_BackingField) == 0x0, "HLOHDPOEMDK__EDCPBKAIMDI.m_Cards_k_u_BackingField offset mismatch");
static_assert(offsetof(HLOHDPOEMDK__EDCPBKAIMDI, m_Key_k_u_BackingField) == 0x8, "HLOHDPOEMDK__EDCPBKAIMDI.m_Key_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
