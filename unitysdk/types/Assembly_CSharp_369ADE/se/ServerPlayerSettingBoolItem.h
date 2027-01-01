#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/se/ServerPlayerSettingItem.h"

#define RPG_CLIENT_SERVERPLAYERSETTINGBOOLITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF4D6B30)
#define RPG_CLIENT_SERVERPLAYERSETTINGBOOLITEM_SETVALUEFROMSERVER_OFFSET UNITYSDK_OFFSET(0xF4D68E0)
#define RPG_CLIENT_SERVERPLAYERSETTINGBOOLITEM_SYNCCLIENTPREF_OFFSET UNITYSDK_OFFSET(0xF4D6A70)
#define RPG_CLIENT_SERVERPLAYERSETTINGBOOLITEM_SET_DEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0xF4D6AE0)
#define RPG_CLIENT_SERVERPLAYERSETTINGBOOLITEM_GET_CLIENTPREFSETTER_OFFSET UNITYSDK_OFFSET(0xF4D6B10)
#define RPG_CLIENT_SERVERPLAYERSETTINGBOOLITEM_SET_CLIENTPREFSETTER_OFFSET UNITYSDK_OFFSET(0xF4D6B20)

namespace RPG::Client {
namespace offsets {
struct ServerPlayerSettingBoolItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69828u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ClientPrefSetter_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4D6B30u;
    static constexpr ::std::uintptr_t kRva_SetValueFromServer = 0xF4D68E0u;
    static constexpr int kSlot_SetValueFromServer = 6;
    static constexpr ::std::uintptr_t kRva_SyncClientPref = 0xF4D6A70u;
    static constexpr int kSlot_SyncClientPref = 7;
    static constexpr ::std::uintptr_t kRva_set_DefaultValue = 0xF4D6AE0u;
    static constexpr ::std::uintptr_t kRva_get_ClientPrefSetter = 0xF4D6B10u;
    static constexpr ::std::uintptr_t kRva_set_ClientPrefSetter = 0xF4D6B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ServerPlayerSettingBoolItem_TypeDefinitionIndex = 69828u;
#pragma pack(push, 1)
class ServerPlayerSettingBoolItem : public ::RPG::Client::ServerPlayerSettingItem {
public:
    ::Il2CppObject* m_ClientPrefSetter_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4D6B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERPLAYERSETTINGBOOLITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERPLAYERSETTINGBOOLITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetValueFromServer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetValueFromServer { static constexpr ::std::uintptr_t rva = 0xF4D68E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SetValueFromServer"; using Fn = Fn_SetValueFromServer; };
    ::System::Void SetValueFromServer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERPLAYERSETTINGBOOLITEM_SETVALUEFROMSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERPLAYERSETTINGBOOLITEM_SETVALUEFROMSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetValueFromServer(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_SyncClientPref = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncClientPref { static constexpr ::std::uintptr_t rva = 0xF4D6A70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "SyncClientPref"; using Fn = Fn_SyncClientPref; };
    ::System::Void SyncClientPref(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERPLAYERSETTINGBOOLITEM_SYNCCLIENTPREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERPLAYERSETTINGBOOLITEM_SYNCCLIENTPREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncClientPref(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_set_DefaultValue = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DefaultValue { static constexpr ::std::uintptr_t rva = 0xF4D6AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultValue"; using Fn = Fn_set_DefaultValue; };
    ::System::Void set_DefaultValue(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERPLAYERSETTINGBOOLITEM_SET_DEFAULTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERPLAYERSETTINGBOOLITEM_SET_DEFAULTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ClientPrefSetter = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClientPrefSetter { static constexpr ::std::uintptr_t rva = 0xF4D6B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClientPrefSetter"; using Fn = Fn_get_ClientPrefSetter; };
    ::Il2CppObject* get_ClientPrefSetter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERPLAYERSETTINGBOOLITEM_GET_CLIENTPREFSETTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERPLAYERSETTINGBOOLITEM_GET_CLIENTPREFSETTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClientPrefSetter = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ClientPrefSetter { static constexpr ::std::uintptr_t rva = 0xF4D6B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClientPrefSetter"; using Fn = Fn_set_ClientPrefSetter; };
    ::System::Void set_ClientPrefSetter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERPLAYERSETTINGBOOLITEM_SET_CLIENTPREFSETTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERPLAYERSETTINGBOOLITEM_SET_CLIENTPREFSETTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ServerPlayerSettingBoolItem) == 0x28, "ServerPlayerSettingBoolItem size mismatch");
static_assert(offsetof(ServerPlayerSettingBoolItem, m_ClientPrefSetter_k_u_BackingField) == 0x20, "ServerPlayerSettingBoolItem.m_ClientPrefSetter_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
