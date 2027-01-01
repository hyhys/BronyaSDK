#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/se/ServerPlayerSettingItem.h"

#define RPG_CLIENT_SERVERPLAYERSETTINGUINTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF4D6FD0)
#define RPG_CLIENT_SERVERPLAYERSETTINGUINTITEM_SETVALUEFROMSERVER_OFFSET UNITYSDK_OFFSET(0xF4D6DB0)
#define RPG_CLIENT_SERVERPLAYERSETTINGUINTITEM_SYNCCLIENTPREF_OFFSET UNITYSDK_OFFSET(0xF4D6F40)
#define RPG_CLIENT_SERVERPLAYERSETTINGUINTITEM_GET_CLIENTPREFSETTER_OFFSET UNITYSDK_OFFSET(0xF4D6FB0)
#define RPG_CLIENT_SERVERPLAYERSETTINGUINTITEM_SET_CLIENTPREFSETTER_OFFSET UNITYSDK_OFFSET(0xF4D6FC0)

namespace RPG::Client {
namespace offsets {
struct ServerPlayerSettingUIntItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69829u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ClientPrefSetter_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4D6FD0u;
    static constexpr ::std::uintptr_t kRva_SetValueFromServer = 0xF4D6DB0u;
    static constexpr int kSlot_SetValueFromServer = 6;
    static constexpr ::std::uintptr_t kRva_SyncClientPref = 0xF4D6F40u;
    static constexpr int kSlot_SyncClientPref = 7;
    static constexpr ::std::uintptr_t kRva_get_ClientPrefSetter = 0xF4D6FB0u;
    static constexpr ::std::uintptr_t kRva_set_ClientPrefSetter = 0xF4D6FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ServerPlayerSettingUIntItem_TypeDefinitionIndex = 69829u;
#pragma pack(push, 1)
class ServerPlayerSettingUIntItem : public ::RPG::Client::ServerPlayerSettingItem {
public:
    ::Il2CppObject* m_ClientPrefSetter_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4D6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERPLAYERSETTINGUINTITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERPLAYERSETTINGUINTITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetValueFromServer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetValueFromServer { static constexpr ::std::uintptr_t rva = 0xF4D6DB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SetValueFromServer"; using Fn = Fn_SetValueFromServer; };
    ::System::Void SetValueFromServer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERPLAYERSETTINGUINTITEM_SETVALUEFROMSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERPLAYERSETTINGUINTITEM_SETVALUEFROMSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetValueFromServer(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_SyncClientPref = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncClientPref { static constexpr ::std::uintptr_t rva = 0xF4D6F40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "SyncClientPref"; using Fn = Fn_SyncClientPref; };
    ::System::Void SyncClientPref(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERPLAYERSETTINGUINTITEM_SYNCCLIENTPREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERPLAYERSETTINGUINTITEM_SYNCCLIENTPREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncClientPref(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_ClientPrefSetter = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClientPrefSetter { static constexpr ::std::uintptr_t rva = 0xF4D6FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClientPrefSetter"; using Fn = Fn_get_ClientPrefSetter; };
    ::Il2CppObject* get_ClientPrefSetter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERPLAYERSETTINGUINTITEM_GET_CLIENTPREFSETTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERPLAYERSETTINGUINTITEM_GET_CLIENTPREFSETTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClientPrefSetter = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ClientPrefSetter { static constexpr ::std::uintptr_t rva = 0xF4D6FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClientPrefSetter"; using Fn = Fn_set_ClientPrefSetter; };
    ::System::Void set_ClientPrefSetter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERPLAYERSETTINGUINTITEM_SET_CLIENTPREFSETTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERPLAYERSETTINGUINTITEM_SET_CLIENTPREFSETTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ServerPlayerSettingUIntItem) == 0x28, "ServerPlayerSettingUIntItem size mismatch");
static_assert(offsetof(ServerPlayerSettingUIntItem, m_ClientPrefSetter_k_u_BackingField) == 0x20, "ServerPlayerSettingUIntItem.m_ClientPrefSetter_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
