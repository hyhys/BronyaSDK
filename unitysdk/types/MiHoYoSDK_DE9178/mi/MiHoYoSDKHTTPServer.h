#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD42020)
#define MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_GET_ISRUNNING_OFFSET UNITYSDK_OFFSET(0x1DD41FC0)
#define MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_SET_ISRUNNING_OFFSET UNITYSDK_OFFSET(0x1DD41FD0)
#define MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_GET_PORT_OFFSET UNITYSDK_OFFSET(0x1DD41FE0)
#define MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_SET_PORT_OFFSET UNITYSDK_OFFSET(0x1DD41FF0)
#define MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_GET_CERTIFICATE_OFFSET UNITYSDK_OFFSET(0x1DD42000)
#define MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_SET_CERTIFICATE_OFFSET UNITYSDK_OFFSET(0x1DD42010)
#define MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1DD42160)
#define MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_START_OFFSET UNITYSDK_OFFSET(0x1DD42290)
#define MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_STARTASYNC_OFFSET UNITYSDK_OFFSET(0x1DD42600)
#define MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_STOP_OFFSET UNITYSDK_OFFSET(0x1DD42220)
#define MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_BEGINACCEPTTCPCLIENT_OFFSET UNITYSDK_OFFSET(0x1DD42680)
#define MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_HANDLEREQUEST_OFFSET UNITYSDK_OFFSET(0x1DD427D0)
#define MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_GETSTREAM_OFFSET UNITYSDK_OFFSET(0x1DD42E10)
#define MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_START_B_16_0_OFFSET UNITYSDK_OFFSET(0x1DD430E0)
#define MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_STARTASYNC_B_17_0_OFFSET UNITYSDK_OFFSET(0x1DD430F0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct MiHoYoSDKHTTPServer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9521u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ResourcePath = 0x10u;
    static constexpr ::std::size_t kField_tcpListener = 0x18u;
    static constexpr ::std::size_t kField_m_Certificate_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsRunning_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Port_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD42020u;
    static constexpr ::std::uintptr_t kRva_get_IsRunning = 0x1DD41FC0u;
    static constexpr ::std::uintptr_t kRva_set_IsRunning = 0x1DD41FD0u;
    static constexpr ::std::uintptr_t kRva_get_Port = 0x1DD41FE0u;
    static constexpr ::std::uintptr_t kRva_set_Port = 0x1DD41FF0u;
    static constexpr ::std::uintptr_t kRva_get_Certificate = 0x1DD42000u;
    static constexpr ::std::uintptr_t kRva_set_Certificate = 0x1DD42010u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1DD42160u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DD42290u;
    static constexpr ::std::uintptr_t kRva_StartAsync = 0x1DD42600u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x1DD42220u;
    static constexpr ::std::uintptr_t kRva_BeginAcceptTcpClient = 0x1DD42680u;
    static constexpr ::std::uintptr_t kRva_HandleRequest = 0x1DD427D0u;
    static constexpr ::std::uintptr_t kRva_GetStream = 0x1DD42E10u;
    static constexpr ::std::uintptr_t kRva_m_Start_b_u_16_0 = 0x1DD430E0u;
    static constexpr ::std::uintptr_t kRva_m_StartAsync_b_u_17_0 = 0x1DD430F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKHTTPServer_TypeDefinitionIndex = 9521u;
#pragma pack(push, 1)
class MiHoYoSDKHTTPServer : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass19_0 = ::MiHoYo::SDK::Win::MiHoYoSDKHTTPServer__u_u_c_u_DisplayClass19_0;
    ::System::String* ResourcePath; // 0x10
    ::System::Net::Sockets::TcpListener* tcpListener; // 0x18
    ::System::Security::Cryptography::X509Certificates::X509Certificate* m_Certificate_k_u_BackingField; // 0x20
    ::System::Boolean m_IsRunning_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 m_Port_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Security::Cryptography::X509Certificates::X509Certificate*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD42020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int32 a2, ::System::Security::Cryptography::X509Certificates::X509Certificate* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Security::Cryptography::X509Certificates::X509Certificate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsRunning = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRunning { static constexpr ::std::uintptr_t rva = 0x1DD41FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRunning"; using Fn = Fn_get_IsRunning; };
    ::System::Boolean get_IsRunning(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_GET_ISRUNNING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_GET_ISRUNNING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRunning = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRunning { static constexpr ::std::uintptr_t rva = 0x1DD41FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRunning"; using Fn = Fn_set_IsRunning; };
    ::System::Void set_IsRunning(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_SET_ISRUNNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_SET_ISRUNNING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Port = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Port { static constexpr ::std::uintptr_t rva = 0x1DD41FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Port"; using Fn = Fn_get_Port; };
    ::System::Int32 get_Port(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_GET_PORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_GET_PORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Port = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Port { static constexpr ::std::uintptr_t rva = 0x1DD41FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Port"; using Fn = Fn_set_Port; };
    ::System::Void set_Port(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_SET_PORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_SET_PORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Certificate = ::System::Security::Cryptography::X509Certificates::X509Certificate* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Certificate { static constexpr ::std::uintptr_t rva = 0x1DD42000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Certificate"; using Fn = Fn_get_Certificate; };
    ::System::Security::Cryptography::X509Certificates::X509Certificate* get_Certificate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_GET_CERTIFICATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509Certificate* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_GET_CERTIFICATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Certificate = ::System::Void (*)(void*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, const ::MethodInfo*);
    struct Hook_set_Certificate { static constexpr ::std::uintptr_t rva = 0x1DD42010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Certificate"; using Fn = Fn_set_Certificate; };
    ::System::Void set_Certificate(::System::Security::Cryptography::X509Certificates::X509Certificate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_SET_CERTIFICATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_SET_CERTIFICATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1DD42160u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DD42290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartAsync = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartAsync { static constexpr ::std::uintptr_t rva = 0x1DD42600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartAsync"; using Fn = Fn_StartAsync; };
    ::System::Void StartAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_STARTASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_STARTASYNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x1DD42220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginAcceptTcpClient = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeginAcceptTcpClient { static constexpr ::std::uintptr_t rva = 0x1DD42680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginAcceptTcpClient"; using Fn = Fn_BeginAcceptTcpClient; };
    ::System::Void BeginAcceptTcpClient(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_BEGINACCEPTTCPCLIENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_BEGINACCEPTTCPCLIENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleRequest = ::System::Void (*)(void*, ::System::Net::Sockets::TcpClient*, const ::MethodInfo*);
    struct Hook_HandleRequest { static constexpr ::std::uintptr_t rva = 0x1DD427D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleRequest"; using Fn = Fn_HandleRequest; };
    ::System::Void HandleRequest(::System::Net::Sockets::TcpClient* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_HANDLEREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::TcpClient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_HANDLEREQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStream = ::System::IO::Stream* (*)(void*, ::System::Net::Sockets::TcpClient*, const ::MethodInfo*);
    struct Hook_GetStream { static constexpr ::std::uintptr_t rva = 0x1DD42E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStream"; using Fn = Fn_GetStream; };
    ::System::IO::Stream* GetStream(::System::Net::Sockets::TcpClient* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_GETSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, ::System::Net::Sockets::TcpClient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_GETSTREAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Start_b_u_16_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Start_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0x1DD430E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Start>b__16_0"; using Fn = Fn_m_Start_b_u_16_0; };
    ::System::Void m_Start_b_u_16_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_START_B_16_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_START_B_16_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartAsync_b_u_17_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_StartAsync_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0x1DD430F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartAsync>b__17_0"; using Fn = Fn_m_StartAsync_b_u_17_0; };
    ::System::Void m_StartAsync_b_u_17_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_STARTASYNC_B_17_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKHTTPSERVER_STARTASYNC_B_17_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKHTTPServer) == 0x30, "MiHoYoSDKHTTPServer size mismatch");
static_assert(offsetof(MiHoYoSDKHTTPServer, ResourcePath) == 0x10, "MiHoYoSDKHTTPServer.ResourcePath offset mismatch");
static_assert(offsetof(MiHoYoSDKHTTPServer, tcpListener) == 0x18, "MiHoYoSDKHTTPServer.tcpListener offset mismatch");
static_assert(offsetof(MiHoYoSDKHTTPServer, m_Certificate_k_u_BackingField) == 0x20, "MiHoYoSDKHTTPServer.m_Certificate_k_u_BackingField offset mismatch");
static_assert(offsetof(MiHoYoSDKHTTPServer, m_IsRunning_k_u_BackingField) == 0x28, "MiHoYoSDKHTTPServer.m_IsRunning_k_u_BackingField offset mismatch");
static_assert(offsetof(MiHoYoSDKHTTPServer, m_Port_k_u_BackingField) == 0x2C, "MiHoYoSDKHTTPServer.m_Port_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
