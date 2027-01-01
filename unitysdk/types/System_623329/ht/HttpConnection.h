#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ht/HttpConnection__InputState.h"
#include "unitysdk/types/System_623329/ht/HttpConnection__LineState.h"

#define SYSTEM_NET_HTTPCONNECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x211E2B80)
#define SYSTEM_NET_HTTPCONNECTION_CCTOR_OFFSET UNITYSDK_OFFSET(0x211FD590)
#define SYSTEM_NET_HTTPCONNECTION_INIT_OFFSET UNITYSDK_OFFSET(0x211F8520)
#define SYSTEM_NET_HTTPCONNECTION_GET_REUSES_OFFSET UNITYSDK_OFFSET(0x211F8720)
#define SYSTEM_NET_HTTPCONNECTION_GET_LOCALENDPOINT_OFFSET UNITYSDK_OFFSET(0x211F8730)
#define SYSTEM_NET_HTTPCONNECTION_GET_ISSECURE_OFFSET UNITYSDK_OFFSET(0x211F87A0)
#define SYSTEM_NET_HTTPCONNECTION_SET_PREFIX_OFFSET UNITYSDK_OFFSET(0x211F87B0)
#define SYSTEM_NET_HTTPCONNECTION_ONTIMEOUT_OFFSET UNITYSDK_OFFSET(0x211F87C0)
#define SYSTEM_NET_HTTPCONNECTION_BEGINREADREQUEST_OFFSET UNITYSDK_OFFSET(0x211E2F70)
#define SYSTEM_NET_HTTPCONNECTION_GETREQUESTSTREAM_OFFSET UNITYSDK_OFFSET(0x211F89E0)
#define SYSTEM_NET_HTTPCONNECTION_GETRESPONSESTREAM_OFFSET UNITYSDK_OFFSET(0x211F8D20)
#define SYSTEM_NET_HTTPCONNECTION_ONREAD_OFFSET UNITYSDK_OFFSET(0x211F8E50)
#define SYSTEM_NET_HTTPCONNECTION_ONREADINTERNAL_OFFSET UNITYSDK_OFFSET(0x211F8FA0)
#define SYSTEM_NET_HTTPCONNECTION_REMOVECONNECTION_OFFSET UNITYSDK_OFFSET(0x211FA7D0)
#define SYSTEM_NET_HTTPCONNECTION_PROCESSINPUT_OFFSET UNITYSDK_OFFSET(0x211F9900)
#define SYSTEM_NET_HTTPCONNECTION_READLINE_OFFSET UNITYSDK_OFFSET(0x211FB010)
#define SYSTEM_NET_HTTPCONNECTION_SENDERROR_OFFSET UNITYSDK_OFFSET(0x211F9650)
#define SYSTEM_NET_HTTPCONNECTION_SENDERROR_OFFSET_2 UNITYSDK_OFFSET(0x211F98D0)
#define SYSTEM_NET_HTTPCONNECTION_UNBIND_OFFSET UNITYSDK_OFFSET(0x211F8980)
#define SYSTEM_NET_HTTPCONNECTION_CLOSESOCKET_OFFSET UNITYSDK_OFFSET(0x211F88C0)
#define SYSTEM_NET_HTTPCONNECTION_CLOSE_OFFSET UNITYSDK_OFFSET(0x211E5680)
#define SYSTEM_NET_HTTPCONNECTION_CTOR_B_24_0_OFFSET UNITYSDK_OFFSET(0x211FD610)

namespace System::Net {
namespace offsets {
struct HttpConnection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2846u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_client_cert = 0x10u;
    static constexpr ::std::size_t kField_ssl_stream = 0x18u;
    static constexpr ::std::size_t kField_context = 0x20u;
    static constexpr ::std::size_t kField_sock = 0x28u;
    static constexpr ::std::size_t kField_buffer = 0x30u;
    static constexpr ::std::size_t kField_prefix = 0x38u;
    static constexpr ::std::size_t kField_client_cert_errors = 0x40u;
    static constexpr ::std::size_t kField_local_ep = 0x48u;
    static constexpr ::std::size_t kField_o_stream = 0x50u;
    static constexpr ::std::size_t kField_last_listener = 0x58u;
    static constexpr ::std::size_t kField_stream = 0x60u;
    static constexpr ::std::size_t kField_ms = 0x68u;
    static constexpr ::std::size_t kField_i_stream = 0x70u;
    static constexpr ::std::size_t kField_cert = 0x78u;
    static constexpr ::std::size_t kField_current_line = 0x80u;
    static constexpr ::std::size_t kField_epl = 0x88u;
    static constexpr ::std::size_t kField_timer = 0x90u;
    static constexpr ::std::size_t kField_input_state = 0x98u;
    static constexpr ::std::size_t kField_line_state = 0x9Cu;
    static constexpr ::std::size_t kField_reuses = 0xA0u;
    static constexpr ::std::size_t kField_s_timeout = 0xA4u;
    static constexpr ::std::size_t kField_chunked = 0xA8u;
    static constexpr ::std::size_t kField_secure = 0xA9u;
    static constexpr ::std::size_t kField_context_bound = 0xAAu;
    static constexpr ::std::size_t kField_position = 0xACu;
    static constexpr ::std::uint32_t kStatic_onread_cb = 0x43360u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211E2B80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211FD590u;
    static constexpr ::std::uintptr_t kRva_Init = 0x211F8520u;
    static constexpr ::std::uintptr_t kRva_get_Reuses = 0x211F8720u;
    static constexpr ::std::uintptr_t kRva_get_LocalEndPoint = 0x211F8730u;
    static constexpr ::std::uintptr_t kRva_get_IsSecure = 0x211F87A0u;
    static constexpr ::std::uintptr_t kRva_set_Prefix = 0x211F87B0u;
    static constexpr ::std::uintptr_t kRva_OnTimeout = 0x211F87C0u;
    static constexpr ::std::uintptr_t kRva_BeginReadRequest = 0x211E2F70u;
    static constexpr ::std::uintptr_t kRva_GetRequestStream = 0x211F89E0u;
    static constexpr ::std::uintptr_t kRva_GetResponseStream = 0x211F8D20u;
    static constexpr ::std::uintptr_t kRva_OnRead = 0x211F8E50u;
    static constexpr ::std::uintptr_t kRva_OnReadInternal = 0x211F8FA0u;
    static constexpr ::std::uintptr_t kRva_RemoveConnection = 0x211FA7D0u;
    static constexpr ::std::uintptr_t kRva_ProcessInput = 0x211F9900u;
    static constexpr ::std::uintptr_t kRva_ReadLine = 0x211FB010u;
    static constexpr ::std::uintptr_t kRva_SendError = 0x211F9650u;
    static constexpr ::std::uintptr_t kRva_SendError_2 = 0x211F98D0u;
    static constexpr ::std::uintptr_t kRva_Unbind = 0x211F8980u;
    static constexpr ::std::uintptr_t kRva_CloseSocket = 0x211F88C0u;
    static constexpr ::std::uintptr_t kRva_Close = 0x211E5680u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_24_0 = 0x211FD610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpConnection_TypeDefinitionIndex = 2846u;
#pragma pack(push, 1)
class HttpConnection : public ::Il2CppObject {
public:
    using InputState = ::System::Net::HttpConnection__InputState;
    using LineState = ::System::Net::HttpConnection__LineState;
    ::System::Security::Cryptography::X509Certificates::X509Certificate2* client_cert; // 0x10
    ::System::Net::Security::SslStream* ssl_stream; // 0x18
    ::System::Net::HttpListenerContext* context; // 0x20
    ::System::Net::Sockets::Socket* sock; // 0x28
    ::Il2CppArray<::System::Byte>* buffer; // 0x30
    ::System::Net::ListenerPrefix* prefix; // 0x38
    ::Il2CppArray<::System::Int32>* client_cert_errors; // 0x40
    ::System::Net::IPEndPoint* local_ep; // 0x48
    ::System::Net::ResponseStream* o_stream; // 0x50
    ::System::Net::HttpListener* last_listener; // 0x58
    ::System::IO::Stream* stream; // 0x60
    ::System::IO::MemoryStream* ms; // 0x68
    ::System::Net::RequestStream* i_stream; // 0x70
    ::System::Security::Cryptography::X509Certificates::X509Certificate* cert; // 0x78
    ::System::Text::StringBuilder* current_line; // 0x80
    ::System::Net::EndPointListener* epl; // 0x88
    ::System::Threading::Timer* timer; // 0x90
    ::System::Net::HttpConnection__InputState input_state; // 0x98
    ::System::Net::HttpConnection__LineState line_state; // 0x9C
    ::System::Int32 reuses; // 0xA0
    ::System::Int32 s_timeout; // 0xA4
    ::System::Boolean chunked; // 0xA8
    ::System::Boolean secure; // 0xA9
    ::System::Boolean context_bound; // 0xAA
    ::std::uint8_t _pad_0xAB[0x1];
    ::System::Int32 position; // 0xAC
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::AsyncCallback** StaticGet_onread_cb() noexcept {
        return reinterpret_cast<::System::AsyncCallback**>(::Il2CppClass::GetStaticFieldFromIndex(HttpConnection_TypeDefinitionIndex, 0x43360u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::Sockets::Socket*, ::System::Net::EndPointListener*, ::System::Boolean, ::System::Security::Cryptography::X509Certificates::X509Certificate*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211E2B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::Sockets::Socket* a1, ::System::Net::EndPointListener* a2, ::System::Boolean a3, ::System::Security::Cryptography::X509Certificates::X509Certificate* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPCONNECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::Socket*, ::System::Net::EndPointListener*, ::System::Boolean, ::System::Security::Cryptography::X509Certificates::X509Certificate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPCONNECTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211FD590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPCONNECTION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPCONNECTION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x211F8520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPCONNECTION_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPCONNECTION_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Reuses = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reuses { static constexpr ::std::uintptr_t rva = 0x211F8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Reuses"; using Fn = Fn_get_Reuses; };
    ::System::Int32 get_Reuses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPCONNECTION_GET_REUSES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPCONNECTION_GET_REUSES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LocalEndPoint = ::System::Net::IPEndPoint* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalEndPoint { static constexpr ::std::uintptr_t rva = 0x211F8730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalEndPoint"; using Fn = Fn_get_LocalEndPoint; };
    ::System::Net::IPEndPoint* get_LocalEndPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPCONNECTION_GET_LOCALENDPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IPEndPoint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPCONNECTION_GET_LOCALENDPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSecure = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSecure { static constexpr ::std::uintptr_t rva = 0x211F87A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSecure"; using Fn = Fn_get_IsSecure; };
    ::System::Boolean get_IsSecure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPCONNECTION_GET_ISSECURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPCONNECTION_GET_ISSECURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Prefix = ::System::Void (*)(void*, ::System::Net::ListenerPrefix*, const ::MethodInfo*);
    struct Hook_set_Prefix { static constexpr ::std::uintptr_t rva = 0x211F87B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Prefix"; using Fn = Fn_set_Prefix; };
    ::System::Void set_Prefix(::System::Net::ListenerPrefix* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPCONNECTION_SET_PREFIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::ListenerPrefix*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPCONNECTION_SET_PREFIX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTimeout = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnTimeout { static constexpr ::std::uintptr_t rva = 0x211F87C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTimeout"; using Fn = Fn_OnTimeout; };
    ::System::Void OnTimeout(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPCONNECTION_ONTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPCONNECTION_ONTIMEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BeginReadRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeginReadRequest { static constexpr ::std::uintptr_t rva = 0x211E2F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginReadRequest"; using Fn = Fn_BeginReadRequest; };
    ::System::Void BeginReadRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPCONNECTION_BEGINREADREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPCONNECTION_BEGINREADREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRequestStream = ::System::Net::RequestStream* (*)(void*, ::System::Boolean, ::System::Int64, const ::MethodInfo*);
    struct Hook_GetRequestStream { static constexpr ::std::uintptr_t rva = 0x211F89E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRequestStream"; using Fn = Fn_GetRequestStream; };
    ::System::Net::RequestStream* GetRequestStream(::System::Boolean a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPCONNECTION_GETREQUESTSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::RequestStream* (*)(void*, ::System::Boolean, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPCONNECTION_GETREQUESTSTREAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetResponseStream = ::System::Net::ResponseStream* (*)(void*, const ::MethodInfo*);
    struct Hook_GetResponseStream { static constexpr ::std::uintptr_t rva = 0x211F8D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResponseStream"; using Fn = Fn_GetResponseStream; };
    ::System::Net::ResponseStream* GetResponseStream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPCONNECTION_GETRESPONSESTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::ResponseStream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPCONNECTION_GETRESPONSESTREAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRead = ::System::Void (*)(::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_OnRead { static constexpr ::std::uintptr_t rva = 0x211F8E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRead"; using Fn = Fn_OnRead; };
    static ::System::Void OnRead(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPCONNECTION_ONREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPCONNECTION_ONREAD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnReadInternal = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_OnReadInternal { static constexpr ::std::uintptr_t rva = 0x211F8FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReadInternal"; using Fn = Fn_OnReadInternal; };
    ::System::Void OnReadInternal(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPCONNECTION_ONREADINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPCONNECTION_ONREADINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveConnection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveConnection { static constexpr ::std::uintptr_t rva = 0x211FA7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveConnection"; using Fn = Fn_RemoveConnection; };
    ::System::Void RemoveConnection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPCONNECTION_REMOVECONNECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPCONNECTION_REMOVECONNECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessInput = ::System::Boolean (*)(void*, ::System::IO::MemoryStream*, const ::MethodInfo*);
    struct Hook_ProcessInput { static constexpr ::std::uintptr_t rva = 0x211F9900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessInput"; using Fn = Fn_ProcessInput; };
    ::System::Boolean ProcessInput(::System::IO::MemoryStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPCONNECTION_PROCESSINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IO::MemoryStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPCONNECTION_PROCESSINPUT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadLine = ::System::String* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ReadLine { static constexpr ::std::uintptr_t rva = 0x211FB010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadLine"; using Fn = Fn_ReadLine; };
    ::System::String* ReadLine(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPCONNECTION_READLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPCONNECTION_READLINE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SendError = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SendError { static constexpr ::std::uintptr_t rva = 0x211F9650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendError"; using Fn = Fn_SendError; };
    ::System::Void SendError(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPCONNECTION_SENDERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPCONNECTION_SENDERROR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendError_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendError_2 { static constexpr ::std::uintptr_t rva = 0x211F98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendError"; using Fn = Fn_SendError_2; };
    ::System::Void SendError_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPCONNECTION_SENDERROR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPCONNECTION_SENDERROR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Unbind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Unbind { static constexpr ::std::uintptr_t rva = 0x211F8980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unbind"; using Fn = Fn_Unbind; };
    ::System::Void Unbind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPCONNECTION_UNBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPCONNECTION_UNBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CloseSocket = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseSocket { static constexpr ::std::uintptr_t rva = 0x211F88C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseSocket"; using Fn = Fn_CloseSocket; };
    ::System::Void CloseSocket(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPCONNECTION_CLOSESOCKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPCONNECTION_CLOSESOCKET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x211E5680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPCONNECTION_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPCONNECTION_CLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_24_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, ::System::Net::Security::SslPolicyErrors, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0x211FD610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__24_0"; using Fn = Fn_u_u_ctor_b_u_24_0; };
    ::System::Boolean u_u_ctor_b_u_24_0(::Il2CppObject* a1, ::System::Security::Cryptography::X509Certificates::X509Certificate* a2, ::System::Security::Cryptography::X509Certificates::X509Chain* a3, ::System::Net::Security::SslPolicyErrors a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPCONNECTION_CTOR_B_24_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, ::System::Net::Security::SslPolicyErrors, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPCONNECTION_CTOR_B_24_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpConnection) == 0xB0, "HttpConnection size mismatch");
static_assert(offsetof(HttpConnection, client_cert) == 0x10, "HttpConnection.client_cert offset mismatch");
static_assert(offsetof(HttpConnection, ssl_stream) == 0x18, "HttpConnection.ssl_stream offset mismatch");
static_assert(offsetof(HttpConnection, context) == 0x20, "HttpConnection.context offset mismatch");
static_assert(offsetof(HttpConnection, sock) == 0x28, "HttpConnection.sock offset mismatch");
static_assert(offsetof(HttpConnection, buffer) == 0x30, "HttpConnection.buffer offset mismatch");
static_assert(offsetof(HttpConnection, prefix) == 0x38, "HttpConnection.prefix offset mismatch");
static_assert(offsetof(HttpConnection, client_cert_errors) == 0x40, "HttpConnection.client_cert_errors offset mismatch");
static_assert(offsetof(HttpConnection, local_ep) == 0x48, "HttpConnection.local_ep offset mismatch");
static_assert(offsetof(HttpConnection, o_stream) == 0x50, "HttpConnection.o_stream offset mismatch");
static_assert(offsetof(HttpConnection, last_listener) == 0x58, "HttpConnection.last_listener offset mismatch");
static_assert(offsetof(HttpConnection, stream) == 0x60, "HttpConnection.stream offset mismatch");
static_assert(offsetof(HttpConnection, ms) == 0x68, "HttpConnection.ms offset mismatch");
static_assert(offsetof(HttpConnection, i_stream) == 0x70, "HttpConnection.i_stream offset mismatch");
static_assert(offsetof(HttpConnection, cert) == 0x78, "HttpConnection.cert offset mismatch");
static_assert(offsetof(HttpConnection, current_line) == 0x80, "HttpConnection.current_line offset mismatch");
static_assert(offsetof(HttpConnection, epl) == 0x88, "HttpConnection.epl offset mismatch");
static_assert(offsetof(HttpConnection, timer) == 0x90, "HttpConnection.timer offset mismatch");
static_assert(offsetof(HttpConnection, input_state) == 0x98, "HttpConnection.input_state offset mismatch");
static_assert(offsetof(HttpConnection, line_state) == 0x9C, "HttpConnection.line_state offset mismatch");
static_assert(offsetof(HttpConnection, reuses) == 0xA0, "HttpConnection.reuses offset mismatch");
static_assert(offsetof(HttpConnection, s_timeout) == 0xA4, "HttpConnection.s_timeout offset mismatch");
static_assert(offsetof(HttpConnection, chunked) == 0xA8, "HttpConnection.chunked offset mismatch");
static_assert(offsetof(HttpConnection, secure) == 0xA9, "HttpConnection.secure offset mismatch");
static_assert(offsetof(HttpConnection, context_bound) == 0xAA, "HttpConnection.context_bound offset mismatch");
static_assert(offsetof(HttpConnection, position) == 0xAC, "HttpConnection.position offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
