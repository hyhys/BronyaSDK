#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_CTOR_OFFSET UNITYSDK_OFFSET(0xB910)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_GET_GO_OFFSET UNITYSDK_OFFSET(0x1D30)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_SET_GO_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1D40)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_GET_BINDING_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_SET_BINDING_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_TOSTRING_OFFSET UNITYSDK_OFFSET(0xFB040)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xFB050)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xE709BA0)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xE709BE0)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xFB070)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_EQUALS_OFFSET UNITYSDK_OFFSET(0xFB080)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xFB0F0)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x11520)

namespace RPG::Client {
namespace offsets {
struct HorizontalAppendList__JNLMNJLMAFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75833u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Go_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Item_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_Binding_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB910u;
    static constexpr ::std::uintptr_t kRva_get_Go = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_Go = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_get_Binding = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_set_Binding = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xFB040u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xFB050u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xE709BA0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xE709BE0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xFB070u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xFB080u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xFB0F0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x11520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HorizontalAppendList__JNLMNJLMAFB_TypeDefinitionIndex = 75833u;
#pragma pack(push, 1)
struct HorizontalAppendList__JNLMNJLMAFB {
    ::UnityEngine::GameObject* m_Go_k_u_BackingField; // 0x0
    ::Il2CppObject* m_Item_k_u_BackingField; // 0x8
    ::System::IDisposable* m_Binding_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::System::IDisposable*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::Il2CppObject* a2, ::System::IDisposable* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::System::IDisposable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Go = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Go { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Go"; using Fn = Fn_get_Go; };
    ::UnityEngine::GameObject* get_Go(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_GET_GO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_GET_GO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Go = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_Go { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Go"; using Fn = Fn_set_Go; };
    ::System::Void set_Go(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_SET_GO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_SET_GO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Item = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::Il2CppObject* get_Item(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_GET_ITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_SET_ITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Binding = ::System::IDisposable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Binding { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Binding"; using Fn = Fn_get_Binding; };
    ::System::IDisposable* get_Binding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_GET_BINDING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_GET_BINDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Binding = ::System::Void (*)(void*, ::System::IDisposable*, const ::MethodInfo*);
    struct Hook_set_Binding { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Binding"; using Fn = Fn_set_Binding; };
    ::System::Void set_Binding(::System::IDisposable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_SET_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IDisposable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_SET_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xFB040u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xFB050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::Client::HorizontalAppendList__JNLMNJLMAFB, ::RPG::Client::HorizontalAppendList__JNLMNJLMAFB, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xE709BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::Client::HorizontalAppendList__JNLMNJLMAFB a1, ::RPG::Client::HorizontalAppendList__JNLMNJLMAFB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::HorizontalAppendList__JNLMNJLMAFB, ::RPG::Client::HorizontalAppendList__JNLMNJLMAFB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::Client::HorizontalAppendList__JNLMNJLMAFB, ::RPG::Client::HorizontalAppendList__JNLMNJLMAFB, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xE709BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::Client::HorizontalAppendList__JNLMNJLMAFB a1, ::RPG::Client::HorizontalAppendList__JNLMNJLMAFB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::HorizontalAppendList__JNLMNJLMAFB, ::RPG::Client::HorizontalAppendList__JNLMNJLMAFB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xFB070u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xFB080u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::RPG::Client::HorizontalAppendList__JNLMNJLMAFB, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xFB0F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::RPG::Client::HorizontalAppendList__JNLMNJLMAFB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::HorizontalAppendList__JNLMNJLMAFB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::RPG::Client::HorizontalAppendList__JNLMNJLMAFB a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::UnityEngine::GameObject**, ::Il2CppObject**, ::System::IDisposable**, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x11520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::UnityEngine::GameObject** a1, ::Il2CppObject** a2, ::System::IDisposable** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject**, ::Il2CppObject**, ::System::IDisposable**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_JNLMNJLMAFB_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HorizontalAppendList__JNLMNJLMAFB) == 0x18, "HorizontalAppendList__JNLMNJLMAFB size mismatch");
static_assert(offsetof(HorizontalAppendList__JNLMNJLMAFB, m_Go_k_u_BackingField) == 0x0, "HorizontalAppendList__JNLMNJLMAFB.m_Go_k_u_BackingField offset mismatch");
static_assert(offsetof(HorizontalAppendList__JNLMNJLMAFB, m_Item_k_u_BackingField) == 0x8, "HorizontalAppendList__JNLMNJLMAFB.m_Item_k_u_BackingField offset mismatch");
static_assert(offsetof(HorizontalAppendList__JNLMNJLMAFB, m_Binding_k_u_BackingField) == 0x10, "HorizontalAppendList__JNLMNJLMAFB.m_Binding_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
