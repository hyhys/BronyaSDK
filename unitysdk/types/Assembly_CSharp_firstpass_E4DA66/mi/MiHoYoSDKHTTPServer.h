#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKHTTPSERVER_CTOR_OFFSET UNITYSDK_OFFSET(0xB968CF0)
#define MIHOYO_SDK_MIHOYOSDKHTTPSERVER_GET_ISRUNNING_OFFSET UNITYSDK_OFFSET(0xB968C90)
#define MIHOYO_SDK_MIHOYOSDKHTTPSERVER_SET_ISRUNNING_OFFSET UNITYSDK_OFFSET(0xB968CA0)
#define MIHOYO_SDK_MIHOYOSDKHTTPSERVER_GET_PORT_OFFSET UNITYSDK_OFFSET(0xB968CB0)
#define MIHOYO_SDK_MIHOYOSDKHTTPSERVER_SET_PORT_OFFSET UNITYSDK_OFFSET(0xB968CC0)
#define MIHOYO_SDK_MIHOYOSDKHTTPSERVER_GET_CERTIFICATE_OFFSET UNITYSDK_OFFSET(0xB968CD0)
#define MIHOYO_SDK_MIHOYOSDKHTTPSERVER_SET_CERTIFICATE_OFFSET UNITYSDK_OFFSET(0xB968CE0)
#define MIHOYO_SDK_MIHOYOSDKHTTPSERVER_FINALIZE_OFFSET UNITYSDK_OFFSET(0xB968DE0)
#define MIHOYO_SDK_MIHOYOSDKHTTPSERVER_START_OFFSET UNITYSDK_OFFSET(0xB968EB0)
#define MIHOYO_SDK_MIHOYOSDKHTTPSERVER_STARTASYNC_OFFSET UNITYSDK_OFFSET(0xB969130)
#define MIHOYO_SDK_MIHOYOSDKHTTPSERVER_STOP_OFFSET UNITYSDK_OFFSET(0xB968E70)
#define MIHOYO_SDK_MIHOYOSDKHTTPSERVER_BEGINACCEPTTCPCLIENT_OFFSET UNITYSDK_OFFSET(0xB9691B0)
#define MIHOYO_SDK_MIHOYOSDKHTTPSERVER_HANDLEREQUEST_OFFSET UNITYSDK_OFFSET(0xB969330)
#define MIHOYO_SDK_MIHOYOSDKHTTPSERVER_GETSTREAM_OFFSET UNITYSDK_OFFSET(0xB969930)
#define MIHOYO_SDK_MIHOYOSDKHTTPSERVER_START_B_16_0_OFFSET UNITYSDK_OFFSET(0xB969B30)
#define MIHOYO_SDK_MIHOYOSDKHTTPSERVER_STARTASYNC_B_17_0_OFFSET UNITYSDK_OFFSET(0xB969B40)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKHTTPServer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48163u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_tcpListener = 0x10u;
    static constexpr ::std::size_t kField_m_Certificate_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_ResourcePath = 0x20u;
    static constexpr ::std::size_t kField_m_Port_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsRunning_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB968CF0u;
    static constexpr ::std::uintptr_t kRva_get_IsRunning = 0xB968C90u;
    static constexpr ::std::uintptr_t kRva_set_IsRunning = 0xB968CA0u;
    static constexpr ::std::uintptr_t kRva_get_Port = 0xB968CB0u;
    static constexpr ::std::uintptr_t kRva_set_Port = 0xB968CC0u;
    static constexpr ::std::uintptr_t kRva_get_Certificate = 0xB968CD0u;
    static constexpr ::std::uintptr_t kRva_set_Certificate = 0xB968CE0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0xB968DE0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Start = 0xB968EB0u;
    static constexpr ::std::uintptr_t kRva_StartAsync = 0xB969130u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xB968E70u;
    static constexpr ::std::uintptr_t kRva_BeginAcceptTcpClient = 0xB9691B0u;
    static constexpr ::std::uintptr_t kRva_HandleRequest = 0xB969330u;
    static constexpr ::std::uintptr_t kRva_GetStream = 0xB969930u;
    static constexpr ::std::uintptr_t kRva_m_Start_b_u_16_0 = 0xB969B30u;
    static constexpr ::std::uintptr_t kRva_m_StartAsync_b_u_17_0 = 0xB969B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKHTTPServer_TypeDefinitionIndex = 48163u;
#pragma pack(push, 1)
class MiHoYoSDKHTTPServer : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass19_0 = ::MiHoYo::SDK::MiHoYoSDKHTTPServer__u_u_c_u_DisplayClass19_0;
    ::System::Net::Sockets::TcpListener* tcpListener; // 0x10
    ::System::Security::Cryptography::X509Certificates::X509Certificate* m_Certificate_k_u_BackingField; // 0x18
    ::System::String* ResourcePath; // 0x20
    ::System::Int32 m_Port_k_u_BackingField; // 0x28
    ::System::Boolean m_IsRunning_k_u_BackingField; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Security::Cryptography::X509Certificates::X509Certificate*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB968CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int32 a2, ::System::Security::Cryptography::X509Certificates::X509Certificate* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPSERVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Security::Cryptography::X509Certificates::X509Certificate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPSERVER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsRunning = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRunning { static constexpr ::std::uintptr_t rva = 0xB968C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRunning"; using Fn = Fn_get_IsRunning; };
    ::System::Boolean get_IsRunning(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPSERVER_GET_ISRUNNING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPSERVER_GET_ISRUNNING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRunning = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRunning { static constexpr ::std::uintptr_t rva = 0xB968CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRunning"; using Fn = Fn_set_IsRunning; };
    ::System::Void set_IsRunning(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPSERVER_SET_ISRUNNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPSERVER_SET_ISRUNNING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Port = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Port { static constexpr ::std::uintptr_t rva = 0xB968CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Port"; using Fn = Fn_get_Port; };
    ::System::Int32 get_Port(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPSERVER_GET_PORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPSERVER_GET_PORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Port = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Port { static constexpr ::std::uintptr_t rva = 0xB968CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Port"; using Fn = Fn_set_Port; };
    ::System::Void set_Port(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPSERVER_SET_PORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPSERVER_SET_PORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Certificate = ::System::Security::Cryptography::X509Certificates::X509Certificate* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Certificate { static constexpr ::std::uintptr_t rva = 0xB968CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Certificate"; using Fn = Fn_get_Certificate; };
    ::System::Security::Cryptography::X509Certificates::X509Certificate* get_Certificate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPSERVER_GET_CERTIFICATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509Certificate* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPSERVER_GET_CERTIFICATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Certificate = ::System::Void (*)(void*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, const ::MethodInfo*);
    struct Hook_set_Certificate { static constexpr ::std::uintptr_t rva = 0xB968CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Certificate"; using Fn = Fn_set_Certificate; };
    ::System::Void set_Certificate(::System::Security::Cryptography::X509Certificates::X509Certificate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPSERVER_SET_CERTIFICATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPSERVER_SET_CERTIFICATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0xB968DE0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPSERVER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPSERVER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xB968EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPSERVER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPSERVER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartAsync = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartAsync { static constexpr ::std::uintptr_t rva = 0xB969130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartAsync"; using Fn = Fn_StartAsync; };
    ::System::Void StartAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPSERVER_STARTASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPSERVER_STARTASYNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xB968E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPSERVER_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPSERVER_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginAcceptTcpClient = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeginAcceptTcpClient { static constexpr ::std::uintptr_t rva = 0xB9691B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginAcceptTcpClient"; using Fn = Fn_BeginAcceptTcpClient; };
    ::System::Void BeginAcceptTcpClient(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPSERVER_BEGINACCEPTTCPCLIENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPSERVER_BEGINACCEPTTCPCLIENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleRequest = ::System::Void (*)(void*, ::System::Net::Sockets::TcpClient*, const ::MethodInfo*);
    struct Hook_HandleRequest { static constexpr ::std::uintptr_t rva = 0xB969330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleRequest"; using Fn = Fn_HandleRequest; };
    ::System::Void HandleRequest(::System::Net::Sockets::TcpClient* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPSERVER_HANDLEREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::TcpClient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPSERVER_HANDLEREQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStream = ::System::IO::Stream* (*)(void*, ::System::Net::Sockets::TcpClient*, const ::MethodInfo*);
    struct Hook_GetStream { static constexpr ::std::uintptr_t rva = 0xB969930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStream"; using Fn = Fn_GetStream; };
    ::System::IO::Stream* GetStream(::System::Net::Sockets::TcpClient* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPSERVER_GETSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, ::System::Net::Sockets::TcpClient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPSERVER_GETSTREAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Start_b_u_16_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Start_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0xB969B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Start>b__16_0"; using Fn = Fn_m_Start_b_u_16_0; };
    ::System::Void m_Start_b_u_16_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPSERVER_START_B_16_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPSERVER_START_B_16_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartAsync_b_u_17_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_StartAsync_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0xB969B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartAsync>b__17_0"; using Fn = Fn_m_StartAsync_b_u_17_0; };
    ::System::Void m_StartAsync_b_u_17_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPSERVER_STARTASYNC_B_17_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPSERVER_STARTASYNC_B_17_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKHTTPServer) == 0x30, "MiHoYoSDKHTTPServer size mismatch");
static_assert(offsetof(MiHoYoSDKHTTPServer, tcpListener) == 0x10, "MiHoYoSDKHTTPServer.tcpListener offset mismatch");
static_assert(offsetof(MiHoYoSDKHTTPServer, m_Certificate_k_u_BackingField) == 0x18, "MiHoYoSDKHTTPServer.m_Certificate_k_u_BackingField offset mismatch");
static_assert(offsetof(MiHoYoSDKHTTPServer, ResourcePath) == 0x20, "MiHoYoSDKHTTPServer.ResourcePath offset mismatch");
static_assert(offsetof(MiHoYoSDKHTTPServer, m_Port_k_u_BackingField) == 0x28, "MiHoYoSDKHTTPServer.m_Port_k_u_BackingField offset mismatch");
static_assert(offsetof(MiHoYoSDKHTTPServer, m_IsRunning_k_u_BackingField) == 0x2C, "MiHoYoSDKHTTPServer.m_IsRunning_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
