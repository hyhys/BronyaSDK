#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonopolyContentType.h"

#define RPG_CLIENT_MONOPOLYCONTENTTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC8D9E0)
#define RPG_CLIENT_MONOPOLYCONTENTTRIGGER_TRIGGER_OFFSET UNITYSDK_OFFSET(0xEC8D9F0)
#define RPG_CLIENT_MONOPOLYCONTENTTRIGGER_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xEC8DA60)
#define RPG_CLIENT_MONOPOLYCONTENTTRIGGER_SET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xEC8DA70)
#define RPG_CLIENT_MONOPOLYCONTENTTRIGGER_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEC8DA80)
#define RPG_CLIENT_MONOPOLYCONTENTTRIGGER_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xEC8DA90)
#define RPG_CLIENT_MONOPOLYCONTENTTRIGGER_GET_SEQID_OFFSET UNITYSDK_OFFSET(0xEC8DAA0)
#define RPG_CLIENT_MONOPOLYCONTENTTRIGGER_SET_SEQID_OFFSET UNITYSDK_OFFSET(0xEC8DAB0)

namespace RPG::Client {
namespace offsets {
struct MonopolyContentTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69407u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ContentID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_SeqID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC8D9E0u;
    static constexpr ::std::uintptr_t kRva_Trigger = 0xEC8D9F0u;
    static constexpr int kSlot_Trigger = 4;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xEC8DA60u;
    static constexpr ::std::uintptr_t kRva_set_ContentID = 0xEC8DA70u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEC8DA80u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xEC8DA90u;
    static constexpr ::std::uintptr_t kRva_get_SeqID = 0xEC8DAA0u;
    static constexpr ::std::uintptr_t kRva_set_SeqID = 0xEC8DAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyContentTrigger_TypeDefinitionIndex = 69407u;
#pragma pack(push, 1)
class MonopolyContentTrigger : public ::Il2CppObject {
public:
    ::RPG::Client::MonopolyContentType m_Type_k_u_BackingField; // 0x10
    ::System::UInt32 m_ContentID_k_u_BackingField; // 0x14
    ::System::UInt32 m_SeqID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::MonopolyContentType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC8D9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::MonopolyContentType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYCONTENTTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::MonopolyContentType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYCONTENTTRIGGER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Trigger = ::RPG::Client::LuaUIController* (*)(void*, const ::MethodInfo*);
    struct Hook_Trigger { static constexpr ::std::uintptr_t rva = 0xEC8D9F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Trigger"; using Fn = Fn_Trigger; };
    ::RPG::Client::LuaUIController* Trigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYCONTENTTRIGGER_TRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYCONTENTTRIGGER_TRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LuaUIController* CallVirtual_Trigger() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LuaUIController*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xEC8DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYCONTENTTRIGGER_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYCONTENTTRIGGER_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ContentID { static constexpr ::std::uintptr_t rva = 0xEC8DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentID"; using Fn = Fn_set_ContentID; };
    ::System::Void set_ContentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYCONTENTTRIGGER_SET_CONTENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYCONTENTTRIGGER_SET_CONTENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::MonopolyContentType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEC8DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::MonopolyContentType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYCONTENTTRIGGER_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyContentType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYCONTENTTRIGGER_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::Client::MonopolyContentType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xEC8DA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::Client::MonopolyContentType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYCONTENTTRIGGER_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonopolyContentType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYCONTENTTRIGGER_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SeqID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeqID { static constexpr ::std::uintptr_t rva = 0xEC8DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeqID"; using Fn = Fn_get_SeqID; };
    ::System::UInt32 get_SeqID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYCONTENTTRIGGER_GET_SEQID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYCONTENTTRIGGER_GET_SEQID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SeqID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SeqID { static constexpr ::std::uintptr_t rva = 0xEC8DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SeqID"; using Fn = Fn_set_SeqID; };
    ::System::Void set_SeqID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYCONTENTTRIGGER_SET_SEQID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYCONTENTTRIGGER_SET_SEQID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyContentTrigger) == 0x20, "MonopolyContentTrigger size mismatch");
static_assert(offsetof(MonopolyContentTrigger, m_Type_k_u_BackingField) == 0x10, "MonopolyContentTrigger.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyContentTrigger, m_ContentID_k_u_BackingField) == 0x14, "MonopolyContentTrigger.m_ContentID_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyContentTrigger, m_SeqID_k_u_BackingField) == 0x18, "MonopolyContentTrigger.m_SeqID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
