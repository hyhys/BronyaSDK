#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_PLAYERFORBIDMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF041B40)
#define RPG_CLIENT_PLAYERFORBIDMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF040ED0)
#define RPG_CLIENT_PLAYERFORBIDMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xF040FB0)
#define RPG_CLIENT_PLAYERFORBIDMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF041040)
#define RPG_CLIENT_PLAYERFORBIDMODULE_ISFORBID_OFFSET UNITYSDK_OFFSET(0xF0411D0)
#define RPG_CLIENT_PLAYERFORBIDMODULE_GETFORBIDINFO_OFFSET UNITYSDK_OFFSET(0xF0413B0)
#define RPG_CLIENT_PLAYERFORBIDMODULE_ONMODULEINITREQUEST_OFFSET UNITYSDK_OFFSET(0xF0414C0)
#define RPG_CLIENT_PLAYERFORBIDMODULE_ONGETPLAYERFORBIDSCRSP_OFFSET UNITYSDK_OFFSET(0xF041580)
#define RPG_CLIENT_PLAYERFORBIDMODULE_ONPLAYERFORBIDSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF041AC0)
#define RPG_CLIENT_PLAYERFORBIDMODULE_UPDATEFORBIDLIST_OFFSET UNITYSDK_OFFSET(0xF041600)
#define RPG_CLIENT_PLAYERFORBIDMODULE_ISFORBIDACTIVE_OFFSET UNITYSDK_OFFSET(0xF0412C0)

namespace RPG::Client {
namespace offsets {
struct PlayerForbidModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69796u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ForbidDict = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF041B40u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF040ED0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xF040FB0u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF041040u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_IsForbid = 0xF0411D0u;
    static constexpr ::std::uintptr_t kRva_GetForbidInfo = 0xF0413B0u;
    static constexpr ::std::uintptr_t kRva_m_OnModuleInitRequest = 0xF0414C0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetPlayerForbidScRsp = 0xF041580u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerForbidScNotify = 0xF041AC0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateForbidList = 0xF041600u;
    static constexpr ::std::uintptr_t kRva_m_IsForbidActive = 0xF0412C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerForbidModule_TypeDefinitionIndex = 69796u;
#pragma pack(push, 1)
class PlayerForbidModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppDictionary<::LJLPAIMJJLE, ::OHLGEHNPAAL*>* m_ForbidDict; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF041B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERFORBIDMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERFORBIDMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF040ED0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERFORBIDMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERFORBIDMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xF040FB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERFORBIDMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERFORBIDMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF041040u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERFORBIDMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERFORBIDMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IsForbid = ::System::Boolean (*)(void*, ::LJLPAIMJJLE, const ::MethodInfo*);
    struct Hook_IsForbid { static constexpr ::std::uintptr_t rva = 0xF0411D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsForbid"; using Fn = Fn_IsForbid; };
    ::System::Boolean IsForbid(::LJLPAIMJJLE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERFORBIDMODULE_ISFORBID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LJLPAIMJJLE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERFORBIDMODULE_ISFORBID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetForbidInfo = ::OHLGEHNPAAL* (*)(void*, ::LJLPAIMJJLE, const ::MethodInfo*);
    struct Hook_GetForbidInfo { static constexpr ::std::uintptr_t rva = 0xF0413B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetForbidInfo"; using Fn = Fn_GetForbidInfo; };
    ::OHLGEHNPAAL* GetForbidInfo(::LJLPAIMJJLE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERFORBIDMODULE_GETFORBIDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OHLGEHNPAAL* (*)(void*, ::LJLPAIMJJLE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERFORBIDMODULE_GETFORBIDINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnModuleInitRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnModuleInitRequest { static constexpr ::std::uintptr_t rva = 0xF0414C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnModuleInitRequest"; using Fn = Fn_m_OnModuleInitRequest; };
    ::System::Void m_OnModuleInitRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERFORBIDMODULE_ONMODULEINITREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERFORBIDMODULE_ONMODULEINITREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetPlayerForbidScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetPlayerForbidScRsp { static constexpr ::std::uintptr_t rva = 0xF041580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetPlayerForbidScRsp"; using Fn = Fn_m_OnGetPlayerForbidScRsp; };
    ::System::Void m_OnGetPlayerForbidScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERFORBIDMODULE_ONGETPLAYERFORBIDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERFORBIDMODULE_ONGETPLAYERFORBIDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPlayerForbidScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerForbidScNotify { static constexpr ::std::uintptr_t rva = 0xF041AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerForbidScNotify"; using Fn = Fn_m_OnPlayerForbidScNotify; };
    ::System::Void m_OnPlayerForbidScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERFORBIDMODULE_ONPLAYERFORBIDSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERFORBIDMODULE_ONPLAYERFORBIDSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateForbidList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdateForbidList { static constexpr ::std::uintptr_t rva = 0xF041600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateForbidList"; using Fn = Fn_m_UpdateForbidList; };
    ::System::Void m_UpdateForbidList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERFORBIDMODULE_UPDATEFORBIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERFORBIDMODULE_UPDATEFORBIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsForbidActive = ::System::Boolean (*)(::OHLGEHNPAAL*, const ::MethodInfo*);
    struct Hook_m_IsForbidActive { static constexpr ::std::uintptr_t rva = 0xF0412C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsForbidActive"; using Fn = Fn_m_IsForbidActive; };
    static ::System::Boolean m_IsForbidActive(::OHLGEHNPAAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERFORBIDMODULE_ISFORBIDACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OHLGEHNPAAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERFORBIDMODULE_ISFORBIDACTIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerForbidModule) == 0x18, "PlayerForbidModule size mismatch");
static_assert(offsetof(PlayerForbidModule, m_ForbidDict) == 0x10, "PlayerForbidModule.m_ForbidDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
