#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_LOBBYMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE8C4340)
#define RPG_CLIENT_LOBBYMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xE8C15D0)
#define RPG_CLIENT_LOBBYMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE8C16E0)
#define RPG_CLIENT_LOBBYMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xE8C18C0)
#define RPG_CLIENT_LOBBYMODULE_ONCMDLOBBYCREATESCRSP_OFFSET UNITYSDK_OFFSET(0xE8C20B0)
#define RPG_CLIENT_LOBBYMODULE_ONCMDLOBBYJOINSCRSP_OFFSET UNITYSDK_OFFSET(0xE8C2250)
#define RPG_CLIENT_LOBBYMODULE_ONCMDLOBBYKICKOUTSCRSP_OFFSET UNITYSDK_OFFSET(0xE8C2500)
#define RPG_CLIENT_LOBBYMODULE_ONCMDLOBBYQUITSCRSP_OFFSET UNITYSDK_OFFSET(0xE8C2550)
#define RPG_CLIENT_LOBBYMODULE_ONCMDLOBBYMODIFYPLAYERINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xE8C26F0)
#define RPG_CLIENT_LOBBYMODULE_ONCMDSTARTMATCHSCRSP_OFFSET UNITYSDK_OFFSET(0xE8C27F0)
#define RPG_CLIENT_LOBBYMODULE_ONCMDCANCELMATCHSCRSP_OFFSET UNITYSDK_OFFSET(0xE8C2840)
#define RPG_CLIENT_LOBBYMODULE_ONCMDLOBBYGETINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xE8C2890)
#define RPG_CLIENT_LOBBYMODULE_ONCMDGETCROSSINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xE8C2BB0)
#define RPG_CLIENT_LOBBYMODULE_ONCMDLOBBYSYNCINFOSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE8C3290)
#define RPG_CLIENT_LOBBYMODULE_ONFIGHTGAMESTARTSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE8C33A0)
#define RPG_CLIENT_LOBBYMODULE_ONFIGHTGAMESTATESCRSP_OFFSET UNITYSDK_OFFSET(0xE8C3430)
#define RPG_CLIENT_LOBBYMODULE_ONLOBBYINTERACTSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE8C34C0)
#define RPG_CLIENT_LOBBYMODULE_SENDMODULEINITREQUEST_OFFSET UNITYSDK_OFFSET(0xE8C3590)
#define RPG_CLIENT_LOBBYMODULE_CREATELOBBYPROMISE_OFFSET UNITYSDK_OFFSET(0xE8C3650)
#define RPG_CLIENT_LOBBYMODULE_JOINLOBBYPROMISE_OFFSET UNITYSDK_OFFSET(0xE8C3810)
#define RPG_CLIENT_LOBBYMODULE_QUITLOBBYPROMISE_OFFSET UNITYSDK_OFFSET(0xE8C3AA0)
#define RPG_CLIENT_LOBBYMODULE_INITLOBBYPROMISE_OFFSET UNITYSDK_OFFSET(0xE8C3080)
#define RPG_CLIENT_LOBBYMODULE_RECONNECTPROMISE_OFFSET UNITYSDK_OFFSET(0xE8C3BB0)
#define RPG_CLIENT_LOBBYMODULE_MODIFYSELFINFOPROMISE_OFFSET UNITYSDK_OFFSET(0xE8C3E60)
#define RPG_CLIENT_LOBBYMODULE_ISLOBBYEXIST_OFFSET UNITYSDK_OFFSET(0xE8C3FC0)
#define RPG_CLIENT_LOBBYMODULE_TRYRECONNECTLOBBY_OFFSET UNITYSDK_OFFSET(0xE8C4030)
#define RPG_CLIENT_LOBBYMODULE_ONMULTIPLAYERSERVERCONNECTED_OFFSET UNITYSDK_OFFSET(0xE8C40E0)
#define RPG_CLIENT_LOBBYMODULE_TRYRESOLVECREATELOBBYPROMISE_OFFSET UNITYSDK_OFFSET(0xE8C21C0)
#define RPG_CLIENT_LOBBYMODULE_TRYRESOLVEJOINLOBBYPROMISE_OFFSET UNITYSDK_OFFSET(0xE8C2460)
#define RPG_CLIENT_LOBBYMODULE_TRYRESOLVEQUITLOBBYPROMISE_OFFSET UNITYSDK_OFFSET(0xE8C2690)
#define RPG_CLIENT_LOBBYMODULE_TRYRESOLVERECONNECTPROMISE_OFFSET UNITYSDK_OFFSET(0xE8C31E0)
#define RPG_CLIENT_LOBBYMODULE_ONRECONNECTTIMEOUT_OFFSET UNITYSDK_OFFSET(0xE8C4140)
#define RPG_CLIENT_LOBBYMODULE_TRYRESOLVEMODIFYPROMISE_OFFSET UNITYSDK_OFFSET(0xE8C2790)
#define RPG_CLIENT_LOBBYMODULE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xE8C4240)
#define RPG_CLIENT_LOBBYMODULE_GET_CURRENTLOBBY_OFFSET UNITYSDK_OFFSET(0xE8C42C0)
#define RPG_CLIENT_LOBBYMODULE_SET_CURRENTLOBBY_OFFSET UNITYSDK_OFFSET(0xE8C42D0)
#define RPG_CLIENT_LOBBYMODULE_GET_ISRECONNECTING_OFFSET UNITYSDK_OFFSET(0xE8C42E0)

namespace RPG::Client {
namespace offsets {
struct LobbyModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68905u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ModifyPromise = 0x10u;
    static constexpr ::std::size_t kField_m_InitPromise = 0x18u;
    static constexpr ::std::size_t kField_m_QuitLobbyPromise = 0x20u;
    static constexpr ::std::size_t kField_m_ReconnectPromise = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentLobby_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_JoinLobbyPromise = 0x38u;
    static constexpr ::std::size_t kField_m_CreateLobbyPromise = 0x40u;
    static constexpr ::std::size_t kField_m_DataDirty = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8C4340u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE8C15D0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE8C16E0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xE8C18C0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnCmdLobbyCreateScRsp = 0xE8C20B0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdLobbyJoinScRsp = 0xE8C2250u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdLobbyKickOutScRsp = 0xE8C2500u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdLobbyQuitScRsp = 0xE8C2550u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdLobbyModifyPlayerInfoScRsp = 0xE8C26F0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdStartMatchScRsp = 0xE8C27F0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdCancelMatchScRsp = 0xE8C2840u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdLobbyGetInfoScRsp = 0xE8C2890u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetCrossInfoScRsp = 0xE8C2BB0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdLobbySyncInfoScNotify = 0xE8C3290u;
    static constexpr ::std::uintptr_t kRva_m_OnFightGameStartScNotify = 0xE8C33A0u;
    static constexpr ::std::uintptr_t kRva_m_OnFightGameStateScRsp = 0xE8C3430u;
    static constexpr ::std::uintptr_t kRva_m_OnLobbyInteractScNotify = 0xE8C34C0u;
    static constexpr ::std::uintptr_t kRva_SendModuleInitRequest = 0xE8C3590u;
    static constexpr ::std::uintptr_t kRva_CreateLobbyPromise = 0xE8C3650u;
    static constexpr ::std::uintptr_t kRva_JoinLobbyPromise = 0xE8C3810u;
    static constexpr ::std::uintptr_t kRva_QuitLobbyPromise = 0xE8C3AA0u;
    static constexpr ::std::uintptr_t kRva_InitLobbyPromise = 0xE8C3080u;
    static constexpr ::std::uintptr_t kRva_ReconnectPromise = 0xE8C3BB0u;
    static constexpr ::std::uintptr_t kRva_ModifySelfInfoPromise = 0xE8C3E60u;
    static constexpr ::std::uintptr_t kRva_IsLobbyExist = 0xE8C3FC0u;
    static constexpr ::std::uintptr_t kRva_m_TryReconnectLobby = 0xE8C4030u;
    static constexpr ::std::uintptr_t kRva_m_OnMultiplayerServerConnected = 0xE8C40E0u;
    static constexpr ::std::uintptr_t kRva_m_TryResolveCreateLobbyPromise = 0xE8C21C0u;
    static constexpr ::std::uintptr_t kRva_m_TryResolveJoinLobbyPromise = 0xE8C2460u;
    static constexpr ::std::uintptr_t kRva_m_TryResolveQuitLobbyPromise = 0xE8C2690u;
    static constexpr ::std::uintptr_t kRva_m_TryResolveReconnectPromise = 0xE8C31E0u;
    static constexpr ::std::uintptr_t kRva_m_OnReconnectTimeout = 0xE8C4140u;
    static constexpr ::std::uintptr_t kRva_m_TryResolveModifyPromise = 0xE8C2790u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xE8C4240u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLobby = 0xE8C42C0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentLobby = 0xE8C42D0u;
    static constexpr ::std::uintptr_t kRva_get_u_IsReconnecting = 0xE8C42E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LobbyModule_TypeDefinitionIndex = 68905u;
#pragma pack(push, 1)
class LobbyModule : public ::RPG::Client::BaseModule {
public:
    ::RPG::Client::Promises::Promise* m_ModifyPromise; // 0x10
    ::Il2CppObject* m_InitPromise; // 0x18
    ::RPG::Client::Promises::Promise* m_QuitLobbyPromise; // 0x20
    ::Il2CppObject* m_ReconnectPromise; // 0x28
    ::RPG::Client::BaseLobby* m_CurrentLobby_k_u_BackingField; // 0x30
    ::Il2CppObject* m_JoinLobbyPromise; // 0x38
    ::Il2CppObject* m_CreateLobbyPromise; // 0x40
    ::System::Boolean m_DataDirty; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8C4340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE8C15D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE8C16E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xE8C18C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnCmdLobbyCreateScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdLobbyCreateScRsp { static constexpr ::std::uintptr_t rva = 0xE8C20B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdLobbyCreateScRsp"; using Fn = Fn_m_OnCmdLobbyCreateScRsp; };
    ::System::Void m_OnCmdLobbyCreateScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_ONCMDLOBBYCREATESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_ONCMDLOBBYCREATESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdLobbyJoinScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdLobbyJoinScRsp { static constexpr ::std::uintptr_t rva = 0xE8C2250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdLobbyJoinScRsp"; using Fn = Fn_m_OnCmdLobbyJoinScRsp; };
    ::System::Void m_OnCmdLobbyJoinScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_ONCMDLOBBYJOINSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_ONCMDLOBBYJOINSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdLobbyKickOutScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdLobbyKickOutScRsp { static constexpr ::std::uintptr_t rva = 0xE8C2500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdLobbyKickOutScRsp"; using Fn = Fn_m_OnCmdLobbyKickOutScRsp; };
    ::System::Void m_OnCmdLobbyKickOutScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_ONCMDLOBBYKICKOUTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_ONCMDLOBBYKICKOUTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdLobbyQuitScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdLobbyQuitScRsp { static constexpr ::std::uintptr_t rva = 0xE8C2550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdLobbyQuitScRsp"; using Fn = Fn_m_OnCmdLobbyQuitScRsp; };
    ::System::Void m_OnCmdLobbyQuitScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_ONCMDLOBBYQUITSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_ONCMDLOBBYQUITSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdLobbyModifyPlayerInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdLobbyModifyPlayerInfoScRsp { static constexpr ::std::uintptr_t rva = 0xE8C26F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdLobbyModifyPlayerInfoScRsp"; using Fn = Fn_m_OnCmdLobbyModifyPlayerInfoScRsp; };
    ::System::Void m_OnCmdLobbyModifyPlayerInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_ONCMDLOBBYMODIFYPLAYERINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_ONCMDLOBBYMODIFYPLAYERINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdStartMatchScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdStartMatchScRsp { static constexpr ::std::uintptr_t rva = 0xE8C27F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdStartMatchScRsp"; using Fn = Fn_m_OnCmdStartMatchScRsp; };
    ::System::Void m_OnCmdStartMatchScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_ONCMDSTARTMATCHSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_ONCMDSTARTMATCHSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdCancelMatchScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdCancelMatchScRsp { static constexpr ::std::uintptr_t rva = 0xE8C2840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdCancelMatchScRsp"; using Fn = Fn_m_OnCmdCancelMatchScRsp; };
    ::System::Void m_OnCmdCancelMatchScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_ONCMDCANCELMATCHSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_ONCMDCANCELMATCHSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdLobbyGetInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdLobbyGetInfoScRsp { static constexpr ::std::uintptr_t rva = 0xE8C2890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdLobbyGetInfoScRsp"; using Fn = Fn_m_OnCmdLobbyGetInfoScRsp; };
    ::System::Void m_OnCmdLobbyGetInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_ONCMDLOBBYGETINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_ONCMDLOBBYGETINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdGetCrossInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetCrossInfoScRsp { static constexpr ::std::uintptr_t rva = 0xE8C2BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetCrossInfoScRsp"; using Fn = Fn_m_OnCmdGetCrossInfoScRsp; };
    ::System::Void m_OnCmdGetCrossInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_ONCMDGETCROSSINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_ONCMDGETCROSSINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdLobbySyncInfoScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdLobbySyncInfoScNotify { static constexpr ::std::uintptr_t rva = 0xE8C3290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdLobbySyncInfoScNotify"; using Fn = Fn_m_OnCmdLobbySyncInfoScNotify; };
    ::System::Void m_OnCmdLobbySyncInfoScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_ONCMDLOBBYSYNCINFOSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_ONCMDLOBBYSYNCINFOSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFightGameStartScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFightGameStartScNotify { static constexpr ::std::uintptr_t rva = 0xE8C33A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFightGameStartScNotify"; using Fn = Fn_m_OnFightGameStartScNotify; };
    ::System::Void m_OnFightGameStartScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_ONFIGHTGAMESTARTSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_ONFIGHTGAMESTARTSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFightGameStateScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFightGameStateScRsp { static constexpr ::std::uintptr_t rva = 0xE8C3430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFightGameStateScRsp"; using Fn = Fn_m_OnFightGameStateScRsp; };
    ::System::Void m_OnFightGameStateScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_ONFIGHTGAMESTATESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_ONFIGHTGAMESTATESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnLobbyInteractScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnLobbyInteractScNotify { static constexpr ::std::uintptr_t rva = 0xE8C34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLobbyInteractScNotify"; using Fn = Fn_m_OnLobbyInteractScNotify; };
    ::System::Void m_OnLobbyInteractScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_ONLOBBYINTERACTSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_ONLOBBYINTERACTSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendModuleInitRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendModuleInitRequest { static constexpr ::std::uintptr_t rva = 0xE8C3590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendModuleInitRequest"; using Fn = Fn_SendModuleInitRequest; };
    ::System::Void SendModuleInitRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_SENDMODULEINITREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_SENDMODULEINITREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateLobbyPromise = ::Il2CppObject* (*)(void*, ::FJPMJPEKLJL, ::FMHEHLIFNGJ*, ::System::UInt32, ::PJMGBLIFDFP*, const ::MethodInfo*);
    struct Hook_CreateLobbyPromise { static constexpr ::std::uintptr_t rva = 0xE8C3650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLobbyPromise"; using Fn = Fn_CreateLobbyPromise; };
    ::Il2CppObject* CreateLobbyPromise(::FJPMJPEKLJL a1, ::FMHEHLIFNGJ* a2, ::System::UInt32 a3, ::PJMGBLIFDFP* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_CREATELOBBYPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::FJPMJPEKLJL, ::FMHEHLIFNGJ*, ::System::UInt32, ::PJMGBLIFDFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_CREATELOBBYPROMISE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JoinLobbyPromise = ::Il2CppObject* (*)(void*, ::System::UInt64, ::FMHEHLIFNGJ*, const ::MethodInfo*);
    struct Hook_JoinLobbyPromise { static constexpr ::std::uintptr_t rva = 0xE8C3810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JoinLobbyPromise"; using Fn = Fn_JoinLobbyPromise; };
    ::Il2CppObject* JoinLobbyPromise(::System::UInt64 a1, ::FMHEHLIFNGJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_JOINLOBBYPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt64, ::FMHEHLIFNGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_JOINLOBBYPROMISE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_QuitLobbyPromise = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_QuitLobbyPromise { static constexpr ::std::uintptr_t rva = 0xE8C3AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuitLobbyPromise"; using Fn = Fn_QuitLobbyPromise; };
    ::RPG::Client::Promises::Promise* QuitLobbyPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_QUITLOBBYPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_QUITLOBBYPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitLobbyPromise = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_InitLobbyPromise { static constexpr ::std::uintptr_t rva = 0xE8C3080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitLobbyPromise"; using Fn = Fn_InitLobbyPromise; };
    ::Il2CppObject* InitLobbyPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_INITLOBBYPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_INITLOBBYPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReconnectPromise = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ReconnectPromise { static constexpr ::std::uintptr_t rva = 0xE8C3BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReconnectPromise"; using Fn = Fn_ReconnectPromise; };
    ::Il2CppObject* ReconnectPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_RECONNECTPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_RECONNECTPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ModifySelfInfoPromise = ::RPG::Client::Promises::Promise* (*)(void*, ::CJHHGHKGAIL, ::FMHEHLIFNGJ*, const ::MethodInfo*);
    struct Hook_ModifySelfInfoPromise { static constexpr ::std::uintptr_t rva = 0xE8C3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifySelfInfoPromise"; using Fn = Fn_ModifySelfInfoPromise; };
    ::RPG::Client::Promises::Promise* ModifySelfInfoPromise(::CJHHGHKGAIL a1, ::FMHEHLIFNGJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_MODIFYSELFINFOPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, ::CJHHGHKGAIL, ::FMHEHLIFNGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_MODIFYSELFINFOPROMISE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsLobbyExist = ::System::Boolean (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_IsLobbyExist { static constexpr ::std::uintptr_t rva = 0xE8C3FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLobbyExist"; using Fn = Fn_IsLobbyExist; };
    ::System::Boolean IsLobbyExist(::FJPMJPEKLJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_ISLOBBYEXIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_ISLOBBYEXIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryReconnectLobby = ::System::Void (*)(void*, ::RPG::Client::BaseLobby*, const ::MethodInfo*);
    struct Hook_m_TryReconnectLobby { static constexpr ::std::uintptr_t rva = 0xE8C4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryReconnectLobby"; using Fn = Fn_m_TryReconnectLobby; };
    ::System::Void m_TryReconnectLobby(::RPG::Client::BaseLobby* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_TRYRECONNECTLOBBY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseLobby*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_TRYRECONNECTLOBBY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMultiplayerServerConnected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMultiplayerServerConnected { static constexpr ::std::uintptr_t rva = 0xE8C40E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMultiplayerServerConnected"; using Fn = Fn_m_OnMultiplayerServerConnected; };
    ::System::Void m_OnMultiplayerServerConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_ONMULTIPLAYERSERVERCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_ONMULTIPLAYERSERVERCONNECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryResolveCreateLobbyPromise = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryResolveCreateLobbyPromise { static constexpr ::std::uintptr_t rva = 0xE8C21C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryResolveCreateLobbyPromise"; using Fn = Fn_m_TryResolveCreateLobbyPromise; };
    ::System::Void m_TryResolveCreateLobbyPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_TRYRESOLVECREATELOBBYPROMISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_TRYRESOLVECREATELOBBYPROMISE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryResolveJoinLobbyPromise = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_TryResolveJoinLobbyPromise { static constexpr ::std::uintptr_t rva = 0xE8C2460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryResolveJoinLobbyPromise"; using Fn = Fn_m_TryResolveJoinLobbyPromise; };
    ::System::Void m_TryResolveJoinLobbyPromise(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_TRYRESOLVEJOINLOBBYPROMISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_TRYRESOLVEJOINLOBBYPROMISE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryResolveQuitLobbyPromise = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryResolveQuitLobbyPromise { static constexpr ::std::uintptr_t rva = 0xE8C2690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryResolveQuitLobbyPromise"; using Fn = Fn_m_TryResolveQuitLobbyPromise; };
    ::System::Void m_TryResolveQuitLobbyPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_TRYRESOLVEQUITLOBBYPROMISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_TRYRESOLVEQUITLOBBYPROMISE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryResolveReconnectPromise = ::System::Void (*)(void*, ::System::Boolean, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_m_TryResolveReconnectPromise { static constexpr ::std::uintptr_t rva = 0xE8C31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryResolveReconnectPromise"; using Fn = Fn_m_TryResolveReconnectPromise; };
    ::System::Void m_TryResolveReconnectPromise(::System::Boolean a1, ::FJPMJPEKLJL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_TRYRESOLVERECONNECTPROMISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_TRYRESOLVERECONNECTPROMISE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnReconnectTimeout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnReconnectTimeout { static constexpr ::std::uintptr_t rva = 0xE8C4140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnReconnectTimeout"; using Fn = Fn_m_OnReconnectTimeout; };
    ::System::Void m_OnReconnectTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_ONRECONNECTTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_ONRECONNECTTIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryResolveModifyPromise = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryResolveModifyPromise { static constexpr ::std::uintptr_t rva = 0xE8C2790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryResolveModifyPromise"; using Fn = Fn_m_TryResolveModifyPromise; };
    ::System::Void m_TryResolveModifyPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_TRYRESOLVEMODIFYPROMISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_TRYRESOLVEMODIFYPROMISE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::LobbyModule* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xE8C4240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::LobbyModule* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LobbyModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CurrentLobby = ::RPG::Client::BaseLobby* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLobby { static constexpr ::std::uintptr_t rva = 0xE8C42C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentLobby"; using Fn = Fn_get_CurrentLobby; };
    ::RPG::Client::BaseLobby* get_CurrentLobby(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_GET_CURRENTLOBBY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseLobby* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_GET_CURRENTLOBBY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentLobby = ::System::Void (*)(void*, ::RPG::Client::BaseLobby*, const ::MethodInfo*);
    struct Hook_set_CurrentLobby { static constexpr ::std::uintptr_t rva = 0xE8C42D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentLobby"; using Fn = Fn_set_CurrentLobby; };
    ::System::Void set_CurrentLobby(::RPG::Client::BaseLobby* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_SET_CURRENTLOBBY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseLobby*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_SET_CURRENTLOBBY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_IsReconnecting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsReconnecting { static constexpr ::std::uintptr_t rva = 0xE8C42E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsReconnecting"; using Fn = Fn_get_u_IsReconnecting; };
    ::System::Boolean get_u_IsReconnecting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYMODULE_GET_ISRECONNECTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYMODULE_GET_ISRECONNECTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LobbyModule) == 0x50, "LobbyModule size mismatch");
static_assert(offsetof(LobbyModule, m_ModifyPromise) == 0x10, "LobbyModule.m_ModifyPromise offset mismatch");
static_assert(offsetof(LobbyModule, m_InitPromise) == 0x18, "LobbyModule.m_InitPromise offset mismatch");
static_assert(offsetof(LobbyModule, m_QuitLobbyPromise) == 0x20, "LobbyModule.m_QuitLobbyPromise offset mismatch");
static_assert(offsetof(LobbyModule, m_ReconnectPromise) == 0x28, "LobbyModule.m_ReconnectPromise offset mismatch");
static_assert(offsetof(LobbyModule, m_CurrentLobby_k_u_BackingField) == 0x30, "LobbyModule.m_CurrentLobby_k_u_BackingField offset mismatch");
static_assert(offsetof(LobbyModule, m_JoinLobbyPromise) == 0x38, "LobbyModule.m_JoinLobbyPromise offset mismatch");
static_assert(offsetof(LobbyModule, m_CreateLobbyPromise) == 0x40, "LobbyModule.m_CreateLobbyPromise offset mismatch");
static_assert(offsetof(LobbyModule, m_DataDirty) == 0x48, "LobbyModule.m_DataDirty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
