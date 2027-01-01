#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/se/SecurityTunnel__AuthInfo.h"

#define MIHOYO_SDK_KCP_KCPMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xB950510)
#define MIHOYO_SDK_KCP_KCPMANAGER_ADD_ONLOGVERBOSE_OFFSET UNITYSDK_OFFSET(0xB950030)
#define MIHOYO_SDK_KCP_KCPMANAGER_REMOVE_ONLOGVERBOSE_OFFSET UNITYSDK_OFFSET(0xB9500E0)
#define MIHOYO_SDK_KCP_KCPMANAGER_ADD_ONLOGMESSAGE_OFFSET UNITYSDK_OFFSET(0xB950190)
#define MIHOYO_SDK_KCP_KCPMANAGER_REMOVE_ONLOGMESSAGE_OFFSET UNITYSDK_OFFSET(0xB950240)
#define MIHOYO_SDK_KCP_KCPMANAGER_ADD_ONLOGERRORWITHCODE_OFFSET UNITYSDK_OFFSET(0xB9502F0)
#define MIHOYO_SDK_KCP_KCPMANAGER_REMOVE_ONLOGERRORWITHCODE_OFFSET UNITYSDK_OFFSET(0xB9503A0)
#define MIHOYO_SDK_KCP_KCPMANAGER_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB950450)
#define MIHOYO_SDK_KCP_KCPMANAGER_CONNECT_OFFSET UNITYSDK_OFFSET(0xB950570)
#define MIHOYO_SDK_KCP_KCPMANAGER_REGISTEREVENT_OFFSET UNITYSDK_OFFSET(0xB950730)
#define MIHOYO_SDK_KCP_KCPMANAGER_CONNECTIMPL_OFFSET UNITYSDK_OFFSET(0xB9509A0)
#define MIHOYO_SDK_KCP_KCPMANAGER_WAITRECEIVERENDED_OFFSET UNITYSDK_OFFSET(0xB950F20)
#define MIHOYO_SDK_KCP_KCPMANAGER_WAITHEATBEATENDED_OFFSET UNITYSDK_OFFSET(0xB950FC0)
#define MIHOYO_SDK_KCP_KCPMANAGER_STARTRECEIVEPACKET_OFFSET UNITYSDK_OFFSET(0xB950EA0)
#define MIHOYO_SDK_KCP_KCPMANAGER_ONCONNECT_OFFSET UNITYSDK_OFFSET(0xB951060)
#define MIHOYO_SDK_KCP_KCPMANAGER_ONLOG_OFFSET UNITYSDK_OFFSET(0xB951150)
#define MIHOYO_SDK_KCP_KCPMANAGER_KCPKIBANAREPORT_OFFSET UNITYSDK_OFFSET(0xB951220)
#define MIHOYO_SDK_KCP_KCPMANAGER_ONDISCONNECT_OFFSET UNITYSDK_OFFSET(0xB951320)
#define MIHOYO_SDK_KCP_KCPMANAGER_ONERROR_OFFSET UNITYSDK_OFFSET(0xB951330)
#define MIHOYO_SDK_KCP_KCPMANAGER_STARTHEATBEAT_OFFSET UNITYSDK_OFFSET(0xB9510D0)
#define MIHOYO_SDK_KCP_KCPMANAGER_HEATBEATPROC_OFFSET UNITYSDK_OFFSET(0xB9513C0)
#define MIHOYO_SDK_KCP_KCPMANAGER_RECEIVEPACKETPROC_OFFSET UNITYSDK_OFFSET(0xB9518D0)
#define MIHOYO_SDK_KCP_KCPMANAGER_DISCONNECT_OFFSET UNITYSDK_OFFSET(0xB951B30)
#define MIHOYO_SDK_KCP_KCPMANAGER_DISCONNECTPROC_OFFSET UNITYSDK_OFFSET(0xB950B60)
#define MIHOYO_SDK_KCP_KCPMANAGER_STARTRECEIVEPACKET_B_19_0_OFFSET UNITYSDK_OFFSET(0xB951C10)
#define MIHOYO_SDK_KCP_KCPMANAGER_STARTHEATBEAT_B_25_0_OFFSET UNITYSDK_OFFSET(0xB951C20)
#define MIHOYO_SDK_KCP_KCPMANAGER_DISCONNECT_B_28_0_OFFSET UNITYSDK_OFFSET(0xB951C30)

namespace MiHoYo::SDK::KCP {
namespace offsets {
struct KCPManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48562u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_lockReceiver = 0x10u;
    static constexpr ::std::size_t kField_m_lockDisconnect = 0x18u;
    static constexpr ::std::size_t kField_m_authInfo = 0x20u;
    static constexpr ::std::size_t kField_m_lockHeatbeat = 0x60u;
    static constexpr ::std::size_t kField_m_nWaitRecvMsgTimeoutSec = 0x68u;
    static constexpr ::std::size_t kField_m_nRetryCount = 0x6Cu;
    static constexpr ::std::size_t kField_m_bDisconnect = 0x70u;
    static constexpr ::std::size_t kField_m_bIsConnected = 0x71u;
    static constexpr ::std::size_t kField_m_nReconnectDuration = 0x74u;
    static constexpr ::std::uint32_t kStatic_OnLogVerbose = 0x6AF80u;
    static constexpr ::std::uint32_t kStatic_OnLogMessage = 0x6AF88u;
    static constexpr ::std::uint32_t kStatic_OnLogErrorWithCode = 0x6AF90u;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0x6AF98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB950510u;
    static constexpr ::std::uintptr_t kRva_add_OnLogVerbose = 0xB950030u;
    static constexpr ::std::uintptr_t kRva_remove_OnLogVerbose = 0xB9500E0u;
    static constexpr ::std::uintptr_t kRva_add_OnLogMessage = 0xB950190u;
    static constexpr ::std::uintptr_t kRva_remove_OnLogMessage = 0xB950240u;
    static constexpr ::std::uintptr_t kRva_add_OnLogErrorWithCode = 0xB9502F0u;
    static constexpr ::std::uintptr_t kRva_remove_OnLogErrorWithCode = 0xB9503A0u;
    static constexpr ::std::uintptr_t kRva_Instance = 0xB950450u;
    static constexpr ::std::uintptr_t kRva_Connect = 0xB950570u;
    static constexpr ::std::uintptr_t kRva_RegisterEvent = 0xB950730u;
    static constexpr ::std::uintptr_t kRva_ConnectImpl = 0xB9509A0u;
    static constexpr ::std::uintptr_t kRva_WaitReceiverEnded = 0xB950F20u;
    static constexpr ::std::uintptr_t kRva_WaitHeatbeatEnded = 0xB950FC0u;
    static constexpr ::std::uintptr_t kRva_StartReceivePacket = 0xB950EA0u;
    static constexpr ::std::uintptr_t kRva_OnConnect = 0xB951060u;
    static constexpr ::std::uintptr_t kRva_OnLog = 0xB951150u;
    static constexpr ::std::uintptr_t kRva_KCPKibanaReport = 0xB951220u;
    static constexpr ::std::uintptr_t kRva_OnDisconnect = 0xB951320u;
    static constexpr ::std::uintptr_t kRva_OnError = 0xB951330u;
    static constexpr ::std::uintptr_t kRva_StartHeatbeat = 0xB9510D0u;
    static constexpr ::std::uintptr_t kRva_HeatbeatProc = 0xB9513C0u;
    static constexpr ::std::uintptr_t kRva_ReceivePacketProc = 0xB9518D0u;
    static constexpr ::std::uintptr_t kRva_Disconnect = 0xB951B30u;
    static constexpr ::std::uintptr_t kRva_DisconnectProc = 0xB950B60u;
    static constexpr ::std::uintptr_t kRva_m_StartReceivePacket_b_u_19_0 = 0xB951C10u;
    static constexpr ::std::uintptr_t kRva_m_StartHeatbeat_b_u_25_0 = 0xB951C20u;
    static constexpr ::std::uintptr_t kRva_m_Disconnect_b_u_28_0 = 0xB951C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCPManager_TypeDefinitionIndex = 48562u;
#pragma pack(push, 1)
class KCPManager : public ::Il2CppObject {
public:
    using OnLogVerboseAction = ::MiHoYo::SDK::KCP::KCPManager__OnLogVerboseAction;
    using OnLogMessageAction = ::MiHoYo::SDK::KCP::KCPManager__OnLogMessageAction;
    using OnLogErrorWithCodeAction = ::MiHoYo::SDK::KCP::KCPManager__OnLogErrorWithCodeAction;
    using u_u_c_u_DisplayClass14_0 = ::MiHoYo::SDK::KCP::KCPManager__u_u_c_u_DisplayClass14_0;
    using u_u_c_u_DisplayClass22_0 = ::MiHoYo::SDK::KCP::KCPManager__u_u_c_u_DisplayClass22_0;
    ::Il2CppObject* m_lockReceiver; // 0x10
    ::Il2CppObject* m_lockDisconnect; // 0x18
    ::MiHoYo::SDK::SecurityTunnel__AuthInfo m_authInfo; // 0x20
    ::Il2CppObject* m_lockHeatbeat; // 0x60
    ::System::Int32 m_nWaitRecvMsgTimeoutSec; // 0x68
    ::System::Int32 m_nRetryCount; // 0x6C
    ::System::Boolean m_bDisconnect; // 0x70
    ::System::Boolean m_bIsConnected; // 0x71
    ::std::uint8_t _pad_0x72[0x2];
    ::System::Int32 m_nReconnectDuration; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::KCP::KCPManager__OnLogVerboseAction** StaticGet_OnLogVerbose() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::KCP::KCPManager__OnLogVerboseAction**>(::Il2CppClass::GetStaticFieldFromIndex(KCPManager_TypeDefinitionIndex, 0x6AF80u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::KCP::KCPManager__OnLogMessageAction** StaticGet_OnLogMessage() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::KCP::KCPManager__OnLogMessageAction**>(::Il2CppClass::GetStaticFieldFromIndex(KCPManager_TypeDefinitionIndex, 0x6AF88u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::KCP::KCPManager__OnLogErrorWithCodeAction** StaticGet_OnLogErrorWithCode() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::KCP::KCPManager__OnLogErrorWithCodeAction**>(::Il2CppClass::GetStaticFieldFromIndex(KCPManager_TypeDefinitionIndex, 0x6AF90u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::KCP::KCPManager** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::KCP::KCPManager**>(::Il2CppClass::GetStaticFieldFromIndex(KCPManager_TypeDefinitionIndex, 0x6AF98u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB950510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnLogVerbose = ::System::Void (*)(::MiHoYo::SDK::KCP::KCPManager__OnLogVerboseAction*, const ::MethodInfo*);
    struct Hook_add_OnLogVerbose { static constexpr ::std::uintptr_t rva = 0xB950030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnLogVerbose"; using Fn = Fn_add_OnLogVerbose; };
    static ::System::Void add_OnLogVerbose(::MiHoYo::SDK::KCP::KCPManager__OnLogVerboseAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_ADD_ONLOGVERBOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::KCP::KCPManager__OnLogVerboseAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_ADD_ONLOGVERBOSE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnLogVerbose = ::System::Void (*)(::MiHoYo::SDK::KCP::KCPManager__OnLogVerboseAction*, const ::MethodInfo*);
    struct Hook_remove_OnLogVerbose { static constexpr ::std::uintptr_t rva = 0xB9500E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnLogVerbose"; using Fn = Fn_remove_OnLogVerbose; };
    static ::System::Void remove_OnLogVerbose(::MiHoYo::SDK::KCP::KCPManager__OnLogVerboseAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_REMOVE_ONLOGVERBOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::KCP::KCPManager__OnLogVerboseAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_REMOVE_ONLOGVERBOSE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_OnLogMessage = ::System::Void (*)(::MiHoYo::SDK::KCP::KCPManager__OnLogMessageAction*, const ::MethodInfo*);
    struct Hook_add_OnLogMessage { static constexpr ::std::uintptr_t rva = 0xB950190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnLogMessage"; using Fn = Fn_add_OnLogMessage; };
    static ::System::Void add_OnLogMessage(::MiHoYo::SDK::KCP::KCPManager__OnLogMessageAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_ADD_ONLOGMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::KCP::KCPManager__OnLogMessageAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_ADD_ONLOGMESSAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnLogMessage = ::System::Void (*)(::MiHoYo::SDK::KCP::KCPManager__OnLogMessageAction*, const ::MethodInfo*);
    struct Hook_remove_OnLogMessage { static constexpr ::std::uintptr_t rva = 0xB950240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnLogMessage"; using Fn = Fn_remove_OnLogMessage; };
    static ::System::Void remove_OnLogMessage(::MiHoYo::SDK::KCP::KCPManager__OnLogMessageAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_REMOVE_ONLOGMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::KCP::KCPManager__OnLogMessageAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_REMOVE_ONLOGMESSAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_OnLogErrorWithCode = ::System::Void (*)(::MiHoYo::SDK::KCP::KCPManager__OnLogErrorWithCodeAction*, const ::MethodInfo*);
    struct Hook_add_OnLogErrorWithCode { static constexpr ::std::uintptr_t rva = 0xB9502F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnLogErrorWithCode"; using Fn = Fn_add_OnLogErrorWithCode; };
    static ::System::Void add_OnLogErrorWithCode(::MiHoYo::SDK::KCP::KCPManager__OnLogErrorWithCodeAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_ADD_ONLOGERRORWITHCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::KCP::KCPManager__OnLogErrorWithCodeAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_ADD_ONLOGERRORWITHCODE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnLogErrorWithCode = ::System::Void (*)(::MiHoYo::SDK::KCP::KCPManager__OnLogErrorWithCodeAction*, const ::MethodInfo*);
    struct Hook_remove_OnLogErrorWithCode { static constexpr ::std::uintptr_t rva = 0xB9503A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnLogErrorWithCode"; using Fn = Fn_remove_OnLogErrorWithCode; };
    static ::System::Void remove_OnLogErrorWithCode(::MiHoYo::SDK::KCP::KCPManager__OnLogErrorWithCodeAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_REMOVE_ONLOGERRORWITHCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::KCP::KCPManager__OnLogErrorWithCodeAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_REMOVE_ONLOGERRORWITHCODE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Instance = ::MiHoYo::SDK::KCP::KCPManager* (*)(const ::MethodInfo*);
    struct Hook_Instance { static constexpr ::std::uintptr_t rva = 0xB950450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instance"; using Fn = Fn_Instance; };
    static ::MiHoYo::SDK::KCP::KCPManager* Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::KCP::KCPManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Connect = ::System::Int32 (*)(void*, ::System::String*, ::System::UInt16, ::MiHoYo::SDK::SecurityTunnel__AuthInfo, const ::MethodInfo*);
    struct Hook_Connect { static constexpr ::std::uintptr_t rva = 0xB950570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Connect"; using Fn = Fn_Connect; };
    ::System::Int32 Connect(::System::String* a1, ::System::UInt16 a2, ::MiHoYo::SDK::SecurityTunnel__AuthInfo a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_CONNECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::UInt16, ::MiHoYo::SDK::SecurityTunnel__AuthInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_CONNECT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterEvent = ::System::Void (*)(void*, ::MiHoYo::SDK::KCPClient__OnTimeoutDelegate*, const ::MethodInfo*);
    struct Hook_RegisterEvent { static constexpr ::std::uintptr_t rva = 0xB950730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterEvent"; using Fn = Fn_RegisterEvent; };
    ::System::Void RegisterEvent(::MiHoYo::SDK::KCPClient__OnTimeoutDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_REGISTEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::KCPClient__OnTimeoutDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_REGISTEREVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConnectImpl = ::System::Void (*)(void*, ::System::String*, ::System::UInt16, ::MiHoYo::SDK::SecurityTunnel__AuthInfo, const ::MethodInfo*);
    struct Hook_ConnectImpl { static constexpr ::std::uintptr_t rva = 0xB9509A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConnectImpl"; using Fn = Fn_ConnectImpl; };
    ::System::Void ConnectImpl(::System::String* a1, ::System::UInt16 a2, ::MiHoYo::SDK::SecurityTunnel__AuthInfo a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_CONNECTIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt16, ::MiHoYo::SDK::SecurityTunnel__AuthInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_CONNECTIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WaitReceiverEnded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WaitReceiverEnded { static constexpr ::std::uintptr_t rva = 0xB950F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitReceiverEnded"; using Fn = Fn_WaitReceiverEnded; };
    ::System::Void WaitReceiverEnded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_WAITRECEIVERENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_WAITRECEIVERENDED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WaitHeatbeatEnded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WaitHeatbeatEnded { static constexpr ::std::uintptr_t rva = 0xB950FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitHeatbeatEnded"; using Fn = Fn_WaitHeatbeatEnded; };
    ::System::Void WaitHeatbeatEnded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_WAITHEATBEATENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_WAITHEATBEATENDED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartReceivePacket = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartReceivePacket { static constexpr ::std::uintptr_t rva = 0xB950EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartReceivePacket"; using Fn = Fn_StartReceivePacket; };
    ::System::Void StartReceivePacket(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_STARTRECEIVEPACKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_STARTRECEIVEPACKET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnConnect = ::System::Void (*)(void*, ::MiHoYo::SDK::IKCPChannel*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnConnect { static constexpr ::std::uintptr_t rva = 0xB951060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnConnect"; using Fn = Fn_OnConnect; };
    ::System::Void OnConnect(::MiHoYo::SDK::IKCPChannel* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_ONCONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::IKCPChannel*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_ONCONNECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnLog = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnLog { static constexpr ::std::uintptr_t rva = 0xB951150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLog"; using Fn = Fn_OnLog; };
    ::System::Void OnLog(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_ONLOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_ONLOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KCPKibanaReport = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::MiHoYo::SDK::KCP::KCPLogLevel, ::System::Int32, const ::MethodInfo*);
    struct Hook_KCPKibanaReport { static constexpr ::std::uintptr_t rva = 0xB951220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCPKibanaReport"; using Fn = Fn_KCPKibanaReport; };
    ::System::Void KCPKibanaReport(::System::String* a1, ::System::String* a2, ::MiHoYo::SDK::KCP::KCPLogLevel a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_KCPKIBANAREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::MiHoYo::SDK::KCP::KCPLogLevel, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_KCPKIBANAREPORT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnDisconnect = ::System::Void (*)(void*, ::MiHoYo::SDK::IKCPChannel*, const ::MethodInfo*);
    struct Hook_OnDisconnect { static constexpr ::std::uintptr_t rva = 0xB951320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisconnect"; using Fn = Fn_OnDisconnect; };
    ::System::Void OnDisconnect(::MiHoYo::SDK::IKCPChannel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_ONDISCONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::IKCPChannel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_ONDISCONNECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnError = ::System::Void (*)(void*, ::MiHoYo::SDK::KCPErrorCode, ::System::String*, const ::MethodInfo*);
    struct Hook_OnError { static constexpr ::std::uintptr_t rva = 0xB951330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnError"; using Fn = Fn_OnError; };
    ::System::Void OnError(::MiHoYo::SDK::KCPErrorCode a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_ONERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::KCPErrorCode, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_ONERROR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartHeatbeat = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartHeatbeat { static constexpr ::std::uintptr_t rva = 0xB9510D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartHeatbeat"; using Fn = Fn_StartHeatbeat; };
    ::System::Void StartHeatbeat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_STARTHEATBEAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_STARTHEATBEAT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HeatbeatProc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HeatbeatProc { static constexpr ::std::uintptr_t rva = 0xB9513C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HeatbeatProc"; using Fn = Fn_HeatbeatProc; };
    ::System::Void HeatbeatProc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_HEATBEATPROC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_HEATBEATPROC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReceivePacketProc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReceivePacketProc { static constexpr ::std::uintptr_t rva = 0xB9518D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReceivePacketProc"; using Fn = Fn_ReceivePacketProc; };
    ::System::Void ReceivePacketProc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_RECEIVEPACKETPROC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_RECEIVEPACKETPROC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Disconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Disconnect { static constexpr ::std::uintptr_t rva = 0xB951B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Disconnect"; using Fn = Fn_Disconnect; };
    ::System::Void Disconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_DISCONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_DISCONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisconnectProc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisconnectProc { static constexpr ::std::uintptr_t rva = 0xB950B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisconnectProc"; using Fn = Fn_DisconnectProc; };
    ::System::Void DisconnectProc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_DISCONNECTPROC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_DISCONNECTPROC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartReceivePacket_b_u_19_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_StartReceivePacket_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xB951C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartReceivePacket>b__19_0"; using Fn = Fn_m_StartReceivePacket_b_u_19_0; };
    ::System::Void m_StartReceivePacket_b_u_19_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_STARTRECEIVEPACKET_B_19_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_STARTRECEIVEPACKET_B_19_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartHeatbeat_b_u_25_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_StartHeatbeat_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0xB951C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartHeatbeat>b__25_0"; using Fn = Fn_m_StartHeatbeat_b_u_25_0; };
    ::System::Void m_StartHeatbeat_b_u_25_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_STARTHEATBEAT_B_25_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_STARTHEATBEAT_B_25_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Disconnect_b_u_28_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Disconnect_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0xB951C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Disconnect>b__28_0"; using Fn = Fn_m_Disconnect_b_u_28_0; };
    ::System::Void m_Disconnect_b_u_28_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_DISCONNECT_B_28_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_DISCONNECT_B_28_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCPManager) == 0x78, "KCPManager size mismatch");
static_assert(offsetof(KCPManager, m_lockReceiver) == 0x10, "KCPManager.m_lockReceiver offset mismatch");
static_assert(offsetof(KCPManager, m_lockDisconnect) == 0x18, "KCPManager.m_lockDisconnect offset mismatch");
static_assert(offsetof(KCPManager, m_authInfo) == 0x20, "KCPManager.m_authInfo offset mismatch");
static_assert(offsetof(KCPManager, m_lockHeatbeat) == 0x60, "KCPManager.m_lockHeatbeat offset mismatch");
static_assert(offsetof(KCPManager, m_nWaitRecvMsgTimeoutSec) == 0x68, "KCPManager.m_nWaitRecvMsgTimeoutSec offset mismatch");
static_assert(offsetof(KCPManager, m_nRetryCount) == 0x6C, "KCPManager.m_nRetryCount offset mismatch");
static_assert(offsetof(KCPManager, m_bDisconnect) == 0x70, "KCPManager.m_bDisconnect offset mismatch");
static_assert(offsetof(KCPManager, m_bIsConnected) == 0x71, "KCPManager.m_bIsConnected offset mismatch");
static_assert(offsetof(KCPManager, m_nReconnectDuration) == 0x74, "KCPManager.m_nReconnectDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::KCP
