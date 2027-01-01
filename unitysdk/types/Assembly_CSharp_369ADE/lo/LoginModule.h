#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_LOGINMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE8D3040)
#define RPG_CLIENT_LOGINMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xE8D3060)
#define RPG_CLIENT_LOGINMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xE8D3290)
#define RPG_CLIENT_LOGINMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE8D3430)
#define RPG_CLIENT_LOGINMODULE_ONNETWORKDISCONNECTED_OFFSET UNITYSDK_OFFSET(0xE8D3470)
#define RPG_CLIENT_LOGINMODULE_ONPLAYERTOKENGOT_OFFSET UNITYSDK_OFFSET(0xE8D3500)
#define RPG_CLIENT_LOGINMODULE_ONPLAYERLOGINSUCCESS_OFFSET UNITYSDK_OFFSET(0xE8D35B0)
#define RPG_CLIENT_LOGINMODULE_ONMDKWILLENTERGAMERESULT_OFFSET UNITYSDK_OFFSET(0xE8D3A10)
#define RPG_CLIENT_LOGINMODULE_DOSENDALLPACKETSREQUESTSAFTERPLAYERLOGIN_OFFSET UNITYSDK_OFFSET(0xE8D4500)
#define RPG_CLIENT_LOGINMODULE_SENDALLPACKETSREQUESTSAFTERPLAYERLOGIN_OFFSET UNITYSDK_OFFSET(0xE8D5DB0)
#define RPG_CLIENT_LOGINMODULE_PLAYERLOGINSUCCESSPROCESS_OFFSET UNITYSDK_OFFSET(0xE8D3F10)
#define RPG_CLIENT_LOGINMODULE_ONPLAYERLOGINFINISHSCRSP_OFFSET UNITYSDK_OFFSET(0xE8D6190)
#define RPG_CLIENT_LOGINMODULE_SENDPACKETSAFTERLOGINFINISHED_OFFSET UNITYSDK_OFFSET(0xE8D6360)
#define RPG_CLIENT_LOGINMODULE_RECONNECTRESETDATA_OFFSET UNITYSDK_OFFSET(0xE8D5E70)
#define RPG_CLIENT_LOGINMODULE_FORCESYNCGAMESTATE_OFFSET UNITYSDK_OFFSET(0xE8D7560)
#define RPG_CLIENT_LOGINMODULE_ONCMDREGIONSTOPSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE8D7650)
#define RPG_CLIENT_LOGINMODULE_ONPLAYERFORCESYNCGAMESTATEFINISHSCRSP_OFFSET UNITYSDK_OFFSET(0xE8D7890)
#define RPG_CLIENT_LOGINMODULE_ONLOGINOVERSEAREALNAMECHECK_OFFSET UNITYSDK_OFFSET(0xE8D7960)
#define RPG_CLIENT_LOGINMODULE_GET_LOGINSESSIONID_OFFSET UNITYSDK_OFFSET(0xE8D79D0)
#define RPG_CLIENT_LOGINMODULE_SET_LOGINSESSIONID_OFFSET UNITYSDK_OFFSET(0xE8D79E0)
#define RPG_CLIENT_LOGINMODULE_GET_ISRELAYLOGIN_OFFSET UNITYSDK_OFFSET(0xE8D79F0)

namespace RPG::Client {
namespace offsets {
struct LoginModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68906u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OverSeaRealNameCheckUrl = 0x10u;
    static constexpr ::std::size_t kField_m_LoginSuccessParam = 0x18u;
    static constexpr ::std::size_t kField_m_LoginSessionID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_DuringLogin = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8D3040u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xE8D3060u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_Init = 0xE8D3290u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE8D3430u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_OnNetworkDisconnected = 0xE8D3470u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerTokenGot = 0xE8D3500u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerLoginSuccess = 0xE8D35B0u;
    static constexpr ::std::uintptr_t kRva_m_OnMDKWillEnterGameResult = 0xE8D3A10u;
    static constexpr ::std::uintptr_t kRva_m_DoSendAllPacketsRequestsAfterPlayerLogin = 0xE8D4500u;
    static constexpr ::std::uintptr_t kRva_m_SendAllPacketsRequestsAfterPlayerLogin = 0xE8D5DB0u;
    static constexpr ::std::uintptr_t kRva_m_PlayerLoginSuccessProcess = 0xE8D3F10u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerLoginFinishScRsp = 0xE8D6190u;
    static constexpr ::std::uintptr_t kRva_m_SendPacketsAfterLoginFinished = 0xE8D6360u;
    static constexpr ::std::uintptr_t kRva_ReconnectResetData = 0xE8D5E70u;
    static constexpr ::std::uintptr_t kRva_ForceSyncGameState = 0xE8D7560u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRegionStopScNotify = 0xE8D7650u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerForceSyncGameStateFinishScRsp = 0xE8D7890u;
    static constexpr ::std::uintptr_t kRva_m_OnLoginOverSeaRealNameCheck = 0xE8D7960u;
    static constexpr ::std::uintptr_t kRva_get_LoginSessionID = 0xE8D79D0u;
    static constexpr ::std::uintptr_t kRva_set_LoginSessionID = 0xE8D79E0u;
    static constexpr ::std::uintptr_t kRva_get_IsRelayLogin = 0xE8D79F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginModule_TypeDefinitionIndex = 68906u;
#pragma pack(push, 1)
class LoginModule : public ::RPG::Client::BaseModule {
public:
    using PlayerLoginSuccessNotifyParams = ::RPG::Client::LoginModule__PlayerLoginSuccessNotifyParams;
    using OneKeyPacketRequest = ::RPG::Client::LoginModule__OneKeyPacketRequest;
    using u_u_c = ::RPG::Client::LoginModule__u_u_c;
    ::System::String* m_OverSeaRealNameCheckUrl; // 0x10
    ::RPG::Client::LoginModule__PlayerLoginSuccessNotifyParams* m_LoginSuccessParam; // 0x18
    ::System::String* m_LoginSessionID_k_u_BackingField; // 0x20
    ::System::Boolean DuringLogin; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8D3040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xE8D3060u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE8D3290u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE8D3430u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnNetworkDisconnected = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNetworkDisconnected { static constexpr ::std::uintptr_t rva = 0xE8D3470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNetworkDisconnected"; using Fn = Fn_m_OnNetworkDisconnected; };
    ::System::Void m_OnNetworkDisconnected(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINMODULE_ONNETWORKDISCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINMODULE_ONNETWORKDISCONNECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPlayerTokenGot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerTokenGot { static constexpr ::std::uintptr_t rva = 0xE8D3500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerTokenGot"; using Fn = Fn_m_OnPlayerTokenGot; };
    ::System::Void m_OnPlayerTokenGot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINMODULE_ONPLAYERTOKENGOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINMODULE_ONPLAYERTOKENGOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPlayerLoginSuccess = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerLoginSuccess { static constexpr ::std::uintptr_t rva = 0xE8D35B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerLoginSuccess"; using Fn = Fn_m_OnPlayerLoginSuccess; };
    ::System::Void m_OnPlayerLoginSuccess(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINMODULE_ONPLAYERLOGINSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINMODULE_ONPLAYERLOGINSUCCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMDKWillEnterGameResult = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMDKWillEnterGameResult { static constexpr ::std::uintptr_t rva = 0xE8D3A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMDKWillEnterGameResult"; using Fn = Fn_m_OnMDKWillEnterGameResult; };
    ::System::Void m_OnMDKWillEnterGameResult(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINMODULE_ONMDKWILLENTERGAMERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINMODULE_ONMDKWILLENTERGAMERESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DoSendAllPacketsRequestsAfterPlayerLogin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoSendAllPacketsRequestsAfterPlayerLogin { static constexpr ::std::uintptr_t rva = 0xE8D4500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoSendAllPacketsRequestsAfterPlayerLogin"; using Fn = Fn_m_DoSendAllPacketsRequestsAfterPlayerLogin; };
    ::System::Void m_DoSendAllPacketsRequestsAfterPlayerLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINMODULE_DOSENDALLPACKETSREQUESTSAFTERPLAYERLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINMODULE_DOSENDALLPACKETSREQUESTSAFTERPLAYERLOGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendAllPacketsRequestsAfterPlayerLogin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendAllPacketsRequestsAfterPlayerLogin { static constexpr ::std::uintptr_t rva = 0xE8D5DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendAllPacketsRequestsAfterPlayerLogin"; using Fn = Fn_m_SendAllPacketsRequestsAfterPlayerLogin; };
    ::System::Void m_SendAllPacketsRequestsAfterPlayerLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINMODULE_SENDALLPACKETSREQUESTSAFTERPLAYERLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINMODULE_SENDALLPACKETSREQUESTSAFTERPLAYERLOGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayerLoginSuccessProcess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayerLoginSuccessProcess { static constexpr ::std::uintptr_t rva = 0xE8D3F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayerLoginSuccessProcess"; using Fn = Fn_m_PlayerLoginSuccessProcess; };
    ::System::Void m_PlayerLoginSuccessProcess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINMODULE_PLAYERLOGINSUCCESSPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINMODULE_PLAYERLOGINSUCCESSPROCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPlayerLoginFinishScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerLoginFinishScRsp { static constexpr ::std::uintptr_t rva = 0xE8D6190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerLoginFinishScRsp"; using Fn = Fn_m_OnPlayerLoginFinishScRsp; };
    ::System::Void m_OnPlayerLoginFinishScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINMODULE_ONPLAYERLOGINFINISHSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINMODULE_ONPLAYERLOGINFINISHSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SendPacketsAfterLoginFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendPacketsAfterLoginFinished { static constexpr ::std::uintptr_t rva = 0xE8D6360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendPacketsAfterLoginFinished"; using Fn = Fn_m_SendPacketsAfterLoginFinished; };
    ::System::Void m_SendPacketsAfterLoginFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINMODULE_SENDPACKETSAFTERLOGINFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINMODULE_SENDPACKETSAFTERLOGINFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReconnectResetData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReconnectResetData { static constexpr ::std::uintptr_t rva = 0xE8D5E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReconnectResetData"; using Fn = Fn_ReconnectResetData; };
    ::System::Void ReconnectResetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINMODULE_RECONNECTRESETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINMODULE_RECONNECTRESETDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceSyncGameState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceSyncGameState { static constexpr ::std::uintptr_t rva = 0xE8D7560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceSyncGameState"; using Fn = Fn_ForceSyncGameState; };
    ::System::Void ForceSyncGameState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINMODULE_FORCESYNCGAMESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINMODULE_FORCESYNCGAMESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdRegionStopScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRegionStopScNotify { static constexpr ::std::uintptr_t rva = 0xE8D7650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRegionStopScNotify"; using Fn = Fn_m_OnCmdRegionStopScNotify; };
    ::System::Void m_OnCmdRegionStopScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINMODULE_ONCMDREGIONSTOPSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINMODULE_ONCMDREGIONSTOPSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPlayerForceSyncGameStateFinishScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerForceSyncGameStateFinishScRsp { static constexpr ::std::uintptr_t rva = 0xE8D7890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerForceSyncGameStateFinishScRsp"; using Fn = Fn_m_OnPlayerForceSyncGameStateFinishScRsp; };
    ::System::Void m_OnPlayerForceSyncGameStateFinishScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINMODULE_ONPLAYERFORCESYNCGAMESTATEFINISHSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINMODULE_ONPLAYERFORCESYNCGAMESTATEFINISHSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnLoginOverSeaRealNameCheck = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnLoginOverSeaRealNameCheck { static constexpr ::std::uintptr_t rva = 0xE8D7960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLoginOverSeaRealNameCheck"; using Fn = Fn_m_OnLoginOverSeaRealNameCheck; };
    ::System::Void m_OnLoginOverSeaRealNameCheck(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINMODULE_ONLOGINOVERSEAREALNAMECHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINMODULE_ONLOGINOVERSEAREALNAMECHECK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LoginSessionID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoginSessionID { static constexpr ::std::uintptr_t rva = 0xE8D79D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoginSessionID"; using Fn = Fn_get_LoginSessionID; };
    ::System::String* get_LoginSessionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINMODULE_GET_LOGINSESSIONID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINMODULE_GET_LOGINSESSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LoginSessionID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LoginSessionID { static constexpr ::std::uintptr_t rva = 0xE8D79E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LoginSessionID"; using Fn = Fn_set_LoginSessionID; };
    ::System::Void set_LoginSessionID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINMODULE_SET_LOGINSESSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINMODULE_SET_LOGINSESSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRelayLogin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRelayLogin { static constexpr ::std::uintptr_t rva = 0xE8D79F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRelayLogin"; using Fn = Fn_get_IsRelayLogin; };
    ::System::Boolean get_IsRelayLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINMODULE_GET_ISRELAYLOGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINMODULE_GET_ISRELAYLOGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginModule) == 0x30, "LoginModule size mismatch");
static_assert(offsetof(LoginModule, m_OverSeaRealNameCheckUrl) == 0x10, "LoginModule.m_OverSeaRealNameCheckUrl offset mismatch");
static_assert(offsetof(LoginModule, m_LoginSuccessParam) == 0x18, "LoginModule.m_LoginSuccessParam offset mismatch");
static_assert(offsetof(LoginModule, m_LoginSessionID_k_u_BackingField) == 0x20, "LoginModule.m_LoginSessionID_k_u_BackingField offset mismatch");
static_assert(offsetof(LoginModule, DuringLogin) == 0x28, "LoginModule.DuringLogin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
