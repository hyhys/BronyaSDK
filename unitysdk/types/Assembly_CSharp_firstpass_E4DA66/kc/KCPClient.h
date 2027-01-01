#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKCPClient.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/se/SecurityTunnel__AuthInfo.h"

#define MIHOYO_SDK_KCPCLIENT_CTOR_OFFSET UNITYSDK_OFFSET(0xB954990)
#define MIHOYO_SDK_KCPCLIENT_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB954970)
#define MIHOYO_SDK_KCPCLIENT_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB954980)
#define MIHOYO_SDK_KCPCLIENT_CREATENEWINSTANCE_OFFSET UNITYSDK_OFFSET(0xB950D90)
#define MIHOYO_SDK_KCPCLIENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB951BB0)
#define MIHOYO_SDK_KCPCLIENT_RECV_OFFSET UNITYSDK_OFFSET(0xB954A90)
#define MIHOYO_SDK_KCPCLIENT_GETCHANNEL_OFFSET UNITYSDK_OFFSET(0xB954BD0)
#define MIHOYO_SDK_KCPCLIENT_OUTPUT_OFFSET UNITYSDK_OFFSET(0xB954740)
#define MIHOYO_SDK_KCPCLIENT_ONINTERNALCONNECT_OFFSET UNITYSDK_OFFSET(0xB954BE0)
#define MIHOYO_SDK_KCPCLIENT_ONINTERNALDISCONNECT_OFFSET UNITYSDK_OFFSET(0xB954C20)
#define MIHOYO_SDK_KCPCLIENT_ONINTERNALCONNECTTIMEOUT_OFFSET UNITYSDK_OFFSET(0xB954C60)
#define MIHOYO_SDK_KCPCLIENT_ONINTERNALRECVMSGTIMEOUT_OFFSET UNITYSDK_OFFSET(0xB954CA0)
#define MIHOYO_SDK_KCPCLIENT_ONINTERNALERROR_OFFSET UNITYSDK_OFFSET(0xB954CD0)
#define MIHOYO_SDK_KCPCLIENT_ONINTERNALLOG_OFFSET UNITYSDK_OFFSET(0xB954D10)
#define MIHOYO_SDK_KCPCLIENT_CONNECTCHANNEL_OFFSET UNITYSDK_OFFSET(0xB954D50)
#define MIHOYO_SDK_KCPCLIENT_CONNECTCHANNEL_OFFSET_2 UNITYSDK_OFFSET(0xB950DE0)
#define MIHOYO_SDK_KCPCLIENT_UPDATE_OFFSET UNITYSDK_OFFSET(0xB951AF0)
#define MIHOYO_SDK_KCPCLIENT_SEND_OFFSET UNITYSDK_OFFSET(0xB951820)

namespace MiHoYo::SDK {
namespace offsets {
struct KCPClient_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47987u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_channel = 0x10u;
    static constexpr ::std::size_t kField_socket_ = 0x18u;
    static constexpr ::std::size_t kField_cache = 0x20u;
    static constexpr ::std::size_t kField_m_ipEndPoint = 0x28u;
    static constexpr ::std::uint32_t kStatic_OnConnect = 0x6AFD0u;
    static constexpr ::std::uint32_t kStatic_OnConnectTimeout = 0x6AFD8u;
    static constexpr ::std::uint32_t kStatic_OnError = 0x6AFE0u;
    static constexpr ::std::uint32_t kStatic_OnDisconnet = 0x6AFE8u;
    static constexpr ::std::uint32_t kStatic_OnRecvMsgTimeout = 0x6AFF0u;
    static constexpr ::std::uint32_t kStatic_m_Instance_k_u_BackingField = 0x6AFF8u;
    static constexpr ::std::uint32_t kStatic_OnLog = 0x6B000u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB954990u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xB954970u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0xB954980u;
    static constexpr ::std::uintptr_t kRva_CreateNewInstance = 0xB950D90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xB951BB0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_Recv = 0xB954A90u;
    static constexpr ::std::uintptr_t kRva_GetChannel = 0xB954BD0u;
    static constexpr int kSlot_GetChannel = 4;
    static constexpr ::std::uintptr_t kRva_Output = 0xB954740u;
    static constexpr ::std::uintptr_t kRva_OnInternalConnect = 0xB954BE0u;
    static constexpr ::std::uintptr_t kRva_OnInternalDisconnect = 0xB954C20u;
    static constexpr ::std::uintptr_t kRva_OnInternalConnectTimeout = 0xB954C60u;
    static constexpr ::std::uintptr_t kRva_OnInternalRecvMsgTimeout = 0xB954CA0u;
    static constexpr ::std::uintptr_t kRva_OnInternalError = 0xB954CD0u;
    static constexpr ::std::uintptr_t kRva_OnInternalLog = 0xB954D10u;
    static constexpr ::std::uintptr_t kRva_ConnectChannel = 0xB954D50u;
    static constexpr int kSlot_ConnectChannel = 5;
    static constexpr ::std::uintptr_t kRva_ConnectChannel_2 = 0xB950DE0u;
    static constexpr int kSlot_ConnectChannel_2 = 6;
    static constexpr ::std::uintptr_t kRva_Update = 0xB951AF0u;
    static constexpr int kSlot_Update = 7;
    static constexpr ::std::uintptr_t kRva_Send = 0xB951820u;
    static constexpr int kSlot_Send = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCPClient_TypeDefinitionIndex = 47987u;
#pragma pack(push, 1)
class KCPClient : public ::MiHoYo::SDK::IKCPClient {
public:
    using OnConnectDelegate = ::MiHoYo::SDK::KCPClient__OnConnectDelegate;
    using OnDisconnetDelegate = ::MiHoYo::SDK::KCPClient__OnDisconnetDelegate;
    using OnTimeoutDelegate = ::MiHoYo::SDK::KCPClient__OnTimeoutDelegate;
    using OnErrorDelegate = ::MiHoYo::SDK::KCPClient__OnErrorDelegate;
    using OnLogDelegate = ::MiHoYo::SDK::KCPClient__OnLogDelegate;
    ::MiHoYo::SDK::IKCPChannel* channel; // 0x10
    ::System::Net::Sockets::Socket* socket_; // 0x18
    ::Il2CppArray<::System::Byte>* cache; // 0x20
    ::System::Net::EndPoint* m_ipEndPoint; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::KCPClient__OnConnectDelegate** StaticGet_OnConnect() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::KCPClient__OnConnectDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(KCPClient_TypeDefinitionIndex, 0x6AFD0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::KCPClient__OnTimeoutDelegate** StaticGet_OnConnectTimeout() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::KCPClient__OnTimeoutDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(KCPClient_TypeDefinitionIndex, 0x6AFD8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::KCPClient__OnErrorDelegate** StaticGet_OnError() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::KCPClient__OnErrorDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(KCPClient_TypeDefinitionIndex, 0x6AFE0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::KCPClient__OnDisconnetDelegate** StaticGet_OnDisconnet() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::KCPClient__OnDisconnetDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(KCPClient_TypeDefinitionIndex, 0x6AFE8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::KCPClient__OnTimeoutDelegate** StaticGet_OnRecvMsgTimeout() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::KCPClient__OnTimeoutDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(KCPClient_TypeDefinitionIndex, 0x6AFF0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::KCPClient** StaticGet_m_Instance_k_u_BackingField() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::KCPClient**>(::Il2CppClass::GetStaticFieldFromIndex(KCPClient_TypeDefinitionIndex, 0x6AFF8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::KCPClient__OnLogDelegate** StaticGet_OnLog() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::KCPClient__OnLogDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(KCPClient_TypeDefinitionIndex, 0x6B000u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB954990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCLIENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCLIENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::KCPClient* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xB954970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::KCPClient* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCLIENT_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::KCPClient* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCLIENT_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::MiHoYo::SDK::KCPClient*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0xB954980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::MiHoYo::SDK::KCPClient* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCLIENT_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::KCPClient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCLIENT_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateNewInstance = ::MiHoYo::SDK::KCPClient* (*)(const ::MethodInfo*);
    struct Hook_CreateNewInstance { static constexpr ::std::uintptr_t rva = 0xB950D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNewInstance"; using Fn = Fn_CreateNewInstance; };
    static ::MiHoYo::SDK::KCPClient* CreateNewInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCLIENT_CREATENEWINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::KCPClient* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCLIENT_CREATENEWINSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xB951BB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCLIENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCLIENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Recv = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Recv { static constexpr ::std::uintptr_t rva = 0xB954A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Recv"; using Fn = Fn_Recv; };
    ::System::Void Recv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCLIENT_RECV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCLIENT_RECV_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChannel = ::MiHoYo::SDK::IKCPChannel* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChannel { static constexpr ::std::uintptr_t rva = 0xB954BD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetChannel"; using Fn = Fn_GetChannel; };
    ::MiHoYo::SDK::IKCPChannel* GetChannel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCLIENT_GETCHANNEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::IKCPChannel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCLIENT_GETCHANNEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::IKCPChannel* CallVirtual_GetChannel() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::IKCPChannel*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Output = ::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_Output { static constexpr ::std::uintptr_t rva = 0xB954740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Output"; using Fn = Fn_Output; };
    static ::System::Void Output(::System::IntPtr a1, ::System::Int32 a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCLIENT_OUTPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCLIENT_OUTPUT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OnInternalConnect = ::System::Void (*)(void*, ::MiHoYo::SDK::IKCPChannel*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnInternalConnect { static constexpr ::std::uintptr_t rva = 0xB954BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInternalConnect"; using Fn = Fn_OnInternalConnect; };
    ::System::Void OnInternalConnect(::MiHoYo::SDK::IKCPChannel* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCLIENT_ONINTERNALCONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::IKCPChannel*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCLIENT_ONINTERNALCONNECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnInternalDisconnect = ::System::Void (*)(void*, ::MiHoYo::SDK::IKCPChannel*, const ::MethodInfo*);
    struct Hook_OnInternalDisconnect { static constexpr ::std::uintptr_t rva = 0xB954C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInternalDisconnect"; using Fn = Fn_OnInternalDisconnect; };
    ::System::Void OnInternalDisconnect(::MiHoYo::SDK::IKCPChannel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCLIENT_ONINTERNALDISCONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::IKCPChannel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCLIENT_ONINTERNALDISCONNECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnInternalConnectTimeout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInternalConnectTimeout { static constexpr ::std::uintptr_t rva = 0xB954C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInternalConnectTimeout"; using Fn = Fn_OnInternalConnectTimeout; };
    ::System::Void OnInternalConnectTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCLIENT_ONINTERNALCONNECTTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCLIENT_ONINTERNALCONNECTTIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnInternalRecvMsgTimeout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInternalRecvMsgTimeout { static constexpr ::std::uintptr_t rva = 0xB954CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInternalRecvMsgTimeout"; using Fn = Fn_OnInternalRecvMsgTimeout; };
    ::System::Void OnInternalRecvMsgTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCLIENT_ONINTERNALRECVMSGTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCLIENT_ONINTERNALRECVMSGTIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnInternalError = ::System::Void (*)(void*, ::MiHoYo::SDK::KCPErrorCode, ::System::String*, const ::MethodInfo*);
    struct Hook_OnInternalError { static constexpr ::std::uintptr_t rva = 0xB954CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInternalError"; using Fn = Fn_OnInternalError; };
    ::System::Void OnInternalError(::MiHoYo::SDK::KCPErrorCode a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCLIENT_ONINTERNALERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::KCPErrorCode, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCLIENT_ONINTERNALERROR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnInternalLog = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnInternalLog { static constexpr ::std::uintptr_t rva = 0xB954D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInternalLog"; using Fn = Fn_OnInternalLog; };
    ::System::Void OnInternalLog(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCLIENT_ONINTERNALLOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCLIENT_ONINTERNALLOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ConnectChannel = ::MiHoYo::SDK::IKCPChannel* (*)(void*, ::System::Net::IPEndPoint*, ::MiHoYo::SDK::SecurityTunnel__AuthInfo, const ::MethodInfo*);
    struct Hook_ConnectChannel { static constexpr ::std::uintptr_t rva = 0xB954D50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ConnectChannel"; using Fn = Fn_ConnectChannel; };
    ::MiHoYo::SDK::IKCPChannel* ConnectChannel(::System::Net::IPEndPoint* a1, ::MiHoYo::SDK::SecurityTunnel__AuthInfo a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCLIENT_CONNECTCHANNEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::IKCPChannel* (*)(void*, ::System::Net::IPEndPoint*, ::MiHoYo::SDK::SecurityTunnel__AuthInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCLIENT_CONNECTCHANNEL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::MiHoYo::SDK::IKCPChannel* CallVirtual_ConnectChannel(::System::Net::IPEndPoint* a1, ::MiHoYo::SDK::SecurityTunnel__AuthInfo a2) {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::IKCPChannel*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_ConnectChannel_2 = ::MiHoYo::SDK::IKCPChannel* (*)(void*, ::System::String*, ::System::UInt16, ::MiHoYo::SDK::SecurityTunnel__AuthInfo, const ::MethodInfo*);
    struct Hook_ConnectChannel_2 { static constexpr ::std::uintptr_t rva = 0xB950DE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ConnectChannel"; using Fn = Fn_ConnectChannel_2; };
    ::MiHoYo::SDK::IKCPChannel* ConnectChannel_2(::System::String* a1, ::System::UInt16 a2, ::MiHoYo::SDK::SecurityTunnel__AuthInfo a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCLIENT_CONNECTCHANNEL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::IKCPChannel* (*)(void*, ::System::String*, ::System::UInt16, ::MiHoYo::SDK::SecurityTunnel__AuthInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCLIENT_CONNECTCHANNEL_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::MiHoYo::SDK::IKCPChannel* CallVirtual_ConnectChannel_2(::System::String* a1, ::System::UInt16 a2, ::MiHoYo::SDK::SecurityTunnel__AuthInfo a3) {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::IKCPChannel*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xB951AF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCLIENT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCLIENT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Send = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Send { static constexpr ::std::uintptr_t rva = 0xB951820u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Send"; using Fn = Fn_Send; };
    ::System::Void Send(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCPCLIENT_SEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCPCLIENT_SEND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Send(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCPClient) == 0x30, "KCPClient size mismatch");
static_assert(offsetof(KCPClient, channel) == 0x10, "KCPClient.channel offset mismatch");
static_assert(offsetof(KCPClient, socket_) == 0x18, "KCPClient.socket_ offset mismatch");
static_assert(offsetof(KCPClient, cache) == 0x20, "KCPClient.cache offset mismatch");
static_assert(offsetof(KCPClient, m_ipEndPoint) == 0x28, "KCPClient.m_ipEndPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
