#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/we/WebConnection__NtlmAuthState.h"
#include "unitysdk/types/System_623329/we/WebExceptionStatus.h"

#define SYSTEM_NET_WEBCONNECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x21238C60)
#define SYSTEM_NET_WEBCONNECTION_CANREUSE_OFFSET UNITYSDK_OFFSET(0x21238D60)
#define SYSTEM_NET_WEBCONNECTION_CONNECT_OFFSET UNITYSDK_OFFSET(0x21238D90)
#define SYSTEM_NET_WEBCONNECTION_CREATETUNNEL_OFFSET UNITYSDK_OFFSET(0x212394A0)
#define SYSTEM_NET_WEBCONNECTION_READHEADERS_OFFSET UNITYSDK_OFFSET(0x2123A440)
#define SYSTEM_NET_WEBCONNECTION_FLUSHCONTENTS_OFFSET UNITYSDK_OFFSET(0x2123B540)
#define SYSTEM_NET_WEBCONNECTION_CREATESTREAM_OFFSET UNITYSDK_OFFSET(0x2123BC80)
#define SYSTEM_NET_WEBCONNECTION_HANDLEERROR_OFFSET UNITYSDK_OFFSET(0x2123B2F0)
#define SYSTEM_NET_WEBCONNECTION_READDONE_OFFSET UNITYSDK_OFFSET(0x2123C440)
#define SYSTEM_NET_WEBCONNECTION_EXPECTCONTENT_OFFSET UNITYSDK_OFFSET(0x2123DDE0)
#define SYSTEM_NET_WEBCONNECTION_INITREAD_OFFSET UNITYSDK_OFFSET(0x2123D890)
#define SYSTEM_NET_WEBCONNECTION_GETRESPONSE_OFFSET UNITYSDK_OFFSET(0x2123CAF0)
#define SYSTEM_NET_WEBCONNECTION_INITCONNECTION_OFFSET UNITYSDK_OFFSET(0x2123E3D0)
#define SYSTEM_NET_WEBCONNECTION_SENDREQUEST_OFFSET UNITYSDK_OFFSET(0x21223020)
#define SYSTEM_NET_WEBCONNECTION_SENDNEXT_OFFSET UNITYSDK_OFFSET(0x2123EAD0)
#define SYSTEM_NET_WEBCONNECTION_NEXTREAD_OFFSET UNITYSDK_OFFSET(0x2123ECD0)
#define SYSTEM_NET_WEBCONNECTION_READLINE_OFFSET UNITYSDK_OFFSET(0x2123B960)
#define SYSTEM_NET_WEBCONNECTION_BEGINREAD_OFFSET UNITYSDK_OFFSET(0x2123F340)
#define SYSTEM_NET_WEBCONNECTION_ENDREAD_OFFSET UNITYSDK_OFFSET(0x2123F7C0)
#define SYSTEM_NET_WEBCONNECTION_ENSUREREAD_OFFSET UNITYSDK_OFFSET(0x2123FFC0)
#define SYSTEM_NET_WEBCONNECTION_COMPLETECHUNKEDREAD_OFFSET UNITYSDK_OFFSET(0x21239340)
#define SYSTEM_NET_WEBCONNECTION_BEGINWRITE_OFFSET UNITYSDK_OFFSET(0x21240150)
#define SYSTEM_NET_WEBCONNECTION_ENDWRITE_OFFSET UNITYSDK_OFFSET(0x212405E0)
#define SYSTEM_NET_WEBCONNECTION_READ_OFFSET UNITYSDK_OFFSET(0x21240970)
#define SYSTEM_NET_WEBCONNECTION_WRITE_OFFSET UNITYSDK_OFFSET(0x21240EB0)
#define SYSTEM_NET_WEBCONNECTION_CLOSE_OFFSET UNITYSDK_OFFSET(0x2123BFC0)
#define SYSTEM_NET_WEBCONNECTION_ABORT_OFFSET UNITYSDK_OFFSET(0x21241250)
#define SYSTEM_NET_WEBCONNECTION_RESETNTLM_OFFSET UNITYSDK_OFFSET(0x21241230)
#define SYSTEM_NET_WEBCONNECTION_SET_PRIORITYREQUEST_OFFSET UNITYSDK_OFFSET(0x21241A80)
#define SYSTEM_NET_WEBCONNECTION_GET_NTLMAUTHENTICATED_OFFSET UNITYSDK_OFFSET(0x21241A90)
#define SYSTEM_NET_WEBCONNECTION_SET_NTLMAUTHENTICATED_OFFSET UNITYSDK_OFFSET(0x21241AA0)
#define SYSTEM_NET_WEBCONNECTION_GET_NTLMCREDENTIAL_OFFSET UNITYSDK_OFFSET(0x21241AB0)
#define SYSTEM_NET_WEBCONNECTION_SET_NTLMCREDENTIAL_OFFSET UNITYSDK_OFFSET(0x21241AC0)
#define SYSTEM_NET_WEBCONNECTION_GET_UNSAFEAUTHENTICATEDCONNECTIONSHARING_OFFSET UNITYSDK_OFFSET(0x21241AD0)
#define SYSTEM_NET_WEBCONNECTION_SET_UNSAFEAUTHENTICATEDCONNECTIONSHARING_OFFSET UNITYSDK_OFFSET(0x21241AE0)
#define SYSTEM_NET_WEBCONNECTION_SENDREQUEST_B_41_0_OFFSET UNITYSDK_OFFSET(0x21241AF0)

namespace System::Net {
namespace offsets {
struct WebConnection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2882u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_priority_request = 0x10u;
    static constexpr ::std::size_t kField_socket_ = 0x18u;
    static constexpr ::std::size_t kField_Data = 0x20u;
    static constexpr ::std::size_t kField_queue = 0x28u;
    static constexpr ::std::size_t kField_connect_request = 0x30u;
    static constexpr ::std::size_t kField_abortHandler = 0x38u;
    static constexpr ::std::size_t kField_buffer = 0x40u;
    static constexpr ::std::size_t kField_tlsStream = 0x48u;
    static constexpr ::std::size_t kField_abortHelper = 0x50u;
    static constexpr ::std::size_t kField_nstream = 0x58u;
    static constexpr ::std::size_t kField_state = 0x60u;
    static constexpr ::std::size_t kField_ntlm_credentials = 0x68u;
    static constexpr ::std::size_t kField_chunkStream = 0x70u;
    static constexpr ::std::size_t kField_sPoint = 0x78u;
    static constexpr ::std::size_t kField_connect_exception = 0x80u;
    static constexpr ::std::size_t kField_socketLock = 0x88u;
    static constexpr ::std::size_t kField_status = 0x90u;
    static constexpr ::std::size_t kField_keepAlive = 0x94u;
    static constexpr ::std::size_t kField_position = 0x98u;
    static constexpr ::std::size_t kField_reused = 0x9Cu;
    static constexpr ::std::size_t kField_unsafe_sharing = 0x9Du;
    static constexpr ::std::size_t kField_chunkedRead = 0x9Eu;
    static constexpr ::std::size_t kField_ntlm_authenticated = 0x9Fu;
    static constexpr ::std::size_t kField_connect_ntlm_auth_state = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21238C60u;
    static constexpr ::std::uintptr_t kRva_CanReuse = 0x21238D60u;
    static constexpr ::std::uintptr_t kRva_Connect = 0x21238D90u;
    static constexpr ::std::uintptr_t kRva_CreateTunnel = 0x212394A0u;
    static constexpr ::std::uintptr_t kRva_ReadHeaders = 0x2123A440u;
    static constexpr ::std::uintptr_t kRva_FlushContents = 0x2123B540u;
    static constexpr ::std::uintptr_t kRva_CreateStream = 0x2123BC80u;
    static constexpr ::std::uintptr_t kRva_HandleError = 0x2123B2F0u;
    static constexpr ::std::uintptr_t kRva_ReadDone = 0x2123C440u;
    static constexpr ::std::uintptr_t kRva_ExpectContent = 0x2123DDE0u;
    static constexpr ::std::uintptr_t kRva_InitRead = 0x2123D890u;
    static constexpr ::std::uintptr_t kRva_GetResponse = 0x2123CAF0u;
    static constexpr ::std::uintptr_t kRva_InitConnection = 0x2123E3D0u;
    static constexpr ::std::uintptr_t kRva_SendRequest = 0x21223020u;
    static constexpr ::std::uintptr_t kRva_SendNext = 0x2123EAD0u;
    static constexpr ::std::uintptr_t kRva_NextRead = 0x2123ECD0u;
    static constexpr ::std::uintptr_t kRva_ReadLine = 0x2123B960u;
    static constexpr ::std::uintptr_t kRva_BeginRead = 0x2123F340u;
    static constexpr ::std::uintptr_t kRva_EndRead = 0x2123F7C0u;
    static constexpr ::std::uintptr_t kRva_EnsureRead = 0x2123FFC0u;
    static constexpr ::std::uintptr_t kRva_CompleteChunkedRead = 0x21239340u;
    static constexpr ::std::uintptr_t kRva_BeginWrite = 0x21240150u;
    static constexpr ::std::uintptr_t kRva_EndWrite = 0x212405E0u;
    static constexpr ::std::uintptr_t kRva_Read = 0x21240970u;
    static constexpr ::std::uintptr_t kRva_Write = 0x21240EB0u;
    static constexpr ::std::uintptr_t kRva_Close = 0x2123BFC0u;
    static constexpr ::std::uintptr_t kRva_Abort = 0x21241250u;
    static constexpr ::std::uintptr_t kRva_ResetNtlm = 0x21241230u;
    static constexpr ::std::uintptr_t kRva_set_PriorityRequest = 0x21241A80u;
    static constexpr ::std::uintptr_t kRva_get_NtlmAuthenticated = 0x21241A90u;
    static constexpr ::std::uintptr_t kRva_set_NtlmAuthenticated = 0x21241AA0u;
    static constexpr ::std::uintptr_t kRva_get_NtlmCredential = 0x21241AB0u;
    static constexpr ::std::uintptr_t kRva_set_NtlmCredential = 0x21241AC0u;
    static constexpr ::std::uintptr_t kRva_get_UnsafeAuthenticatedConnectionSharing = 0x21241AD0u;
    static constexpr ::std::uintptr_t kRva_set_UnsafeAuthenticatedConnectionSharing = 0x21241AE0u;
    static constexpr ::std::uintptr_t kRva_m_SendRequest_b_u_41_0 = 0x21241AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebConnection_TypeDefinitionIndex = 2882u;
#pragma pack(push, 1)
class WebConnection : public ::Il2CppObject {
public:
    using NtlmAuthState = ::System::Net::WebConnection__NtlmAuthState;
    using AbortHelper = ::System::Net::WebConnection__AbortHelper;
    ::System::Net::HttpWebRequest* priority_request; // 0x10
    ::System::Net::Sockets::Socket* socket_; // 0x18
    ::System::Net::WebConnectionData* Data; // 0x20
    ::System::Collections::Queue* queue; // 0x28
    ::System::Net::HttpWebRequest* connect_request; // 0x30
    ::System::EventHandler* abortHandler; // 0x38
    ::Il2CppArray<::System::Byte>* buffer; // 0x40
    ::Mono::Net::Security::MonoTlsStream* tlsStream; // 0x48
    ::System::Net::WebConnection__AbortHelper* abortHelper; // 0x50
    ::System::IO::Stream* nstream; // 0x58
    ::System::Net::IWebConnectionState* state; // 0x60
    ::System::Net::NetworkCredential* ntlm_credentials; // 0x68
    ::System::Net::MonoChunkStream* chunkStream; // 0x70
    ::System::Net::ServicePoint* sPoint; // 0x78
    ::System::Exception* connect_exception; // 0x80
    ::Il2CppObject* socketLock; // 0x88
    ::System::Net::WebExceptionStatus status; // 0x90
    ::System::Boolean keepAlive; // 0x94
    ::std::uint8_t _pad_0x95[0x3];
    ::System::Int32 position; // 0x98
    ::System::Boolean reused; // 0x9C
    ::System::Boolean unsafe_sharing; // 0x9D
    ::System::Boolean chunkedRead; // 0x9E
    ::System::Boolean ntlm_authenticated; // 0x9F
    ::System::Net::WebConnection__NtlmAuthState connect_ntlm_auth_state; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::IWebConnectionState*, ::System::Net::ServicePoint*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21238C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::IWebConnectionState* a1, ::System::Net::ServicePoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::IWebConnectionState*, ::System::Net::ServicePoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CanReuse = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanReuse { static constexpr ::std::uintptr_t rva = 0x21238D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanReuse"; using Fn = Fn_CanReuse; };
    ::System::Boolean CanReuse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_CANREUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_CANREUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Connect = ::System::Void (*)(void*, ::System::Net::HttpWebRequest*, const ::MethodInfo*);
    struct Hook_Connect { static constexpr ::std::uintptr_t rva = 0x21238D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Connect"; using Fn = Fn_Connect; };
    ::System::Void Connect(::System::Net::HttpWebRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_CONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::HttpWebRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_CONNECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateTunnel = ::System::Boolean (*)(void*, ::System::Net::HttpWebRequest*, ::System::Uri*, ::System::IO::Stream*, ::Il2CppArray<::System::Byte>**, const ::MethodInfo*);
    struct Hook_CreateTunnel { static constexpr ::std::uintptr_t rva = 0x212394A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTunnel"; using Fn = Fn_CreateTunnel; };
    ::System::Boolean CreateTunnel(::System::Net::HttpWebRequest* a1, ::System::Uri* a2, ::System::IO::Stream* a3, ::Il2CppArray<::System::Byte>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_CREATETUNNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::HttpWebRequest*, ::System::Uri*, ::System::IO::Stream*, ::Il2CppArray<::System::Byte>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_CREATETUNNEL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReadHeaders = ::System::Net::WebHeaderCollection* (*)(void*, ::System::IO::Stream*, ::Il2CppArray<::System::Byte>**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ReadHeaders { static constexpr ::std::uintptr_t rva = 0x2123A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadHeaders"; using Fn = Fn_ReadHeaders; };
    ::System::Net::WebHeaderCollection* ReadHeaders(::System::IO::Stream* a1, ::Il2CppArray<::System::Byte>** a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_READHEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebHeaderCollection* (*)(void*, ::System::IO::Stream*, ::Il2CppArray<::System::Byte>**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_READHEADERS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FlushContents = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FlushContents { static constexpr ::std::uintptr_t rva = 0x2123B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlushContents"; using Fn = Fn_FlushContents; };
    ::System::Void FlushContents(::System::IO::Stream* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_FLUSHCONTENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_FLUSHCONTENTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateStream = ::System::Boolean (*)(void*, ::System::Net::HttpWebRequest*, const ::MethodInfo*);
    struct Hook_CreateStream { static constexpr ::std::uintptr_t rva = 0x2123BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateStream"; using Fn = Fn_CreateStream; };
    ::System::Boolean CreateStream(::System::Net::HttpWebRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_CREATESTREAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::HttpWebRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_CREATESTREAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleError = ::System::Void (*)(void*, ::System::Net::WebExceptionStatus, ::System::Exception*, ::System::String*, const ::MethodInfo*);
    struct Hook_HandleError { static constexpr ::std::uintptr_t rva = 0x2123B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleError"; using Fn = Fn_HandleError; };
    ::System::Void HandleError(::System::Net::WebExceptionStatus a1, ::System::Exception* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_HANDLEERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::WebExceptionStatus, ::System::Exception*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_HANDLEERROR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReadDone = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_ReadDone { static constexpr ::std::uintptr_t rva = 0x2123C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadDone"; using Fn = Fn_ReadDone; };
    ::System::Void ReadDone(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_READDONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_READDONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExpectContent = ::System::Boolean (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_ExpectContent { static constexpr ::std::uintptr_t rva = 0x2123DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExpectContent"; using Fn = Fn_ExpectContent; };
    static ::System::Boolean ExpectContent(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_EXPECTCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_EXPECTCONTENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InitRead = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitRead { static constexpr ::std::uintptr_t rva = 0x2123D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitRead"; using Fn = Fn_InitRead; };
    ::System::Void InitRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_INITREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_INITREAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetResponse = ::System::Int32 (*)(::System::Net::WebConnectionData*, ::System::Net::ServicePoint*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetResponse { static constexpr ::std::uintptr_t rva = 0x2123CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResponse"; using Fn = Fn_GetResponse; };
    static ::System::Int32 GetResponse(::System::Net::WebConnectionData* a1, ::System::Net::ServicePoint* a2, ::Il2CppArray<::System::Byte>* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_GETRESPONSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Net::WebConnectionData*, ::System::Net::ServicePoint*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_GETRESPONSE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InitConnection = ::System::Void (*)(void*, ::System::Net::HttpWebRequest*, const ::MethodInfo*);
    struct Hook_InitConnection { static constexpr ::std::uintptr_t rva = 0x2123E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitConnection"; using Fn = Fn_InitConnection; };
    ::System::Void InitConnection(::System::Net::HttpWebRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_INITCONNECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::HttpWebRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_INITCONNECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendRequest = ::System::EventHandler* (*)(void*, ::System::Net::HttpWebRequest*, const ::MethodInfo*);
    struct Hook_SendRequest { static constexpr ::std::uintptr_t rva = 0x21223020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendRequest"; using Fn = Fn_SendRequest; };
    ::System::EventHandler* SendRequest(::System::Net::HttpWebRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_SENDREQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::EventHandler* (*)(void*, ::System::Net::HttpWebRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_SENDREQUEST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendNext { static constexpr ::std::uintptr_t rva = 0x2123EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendNext"; using Fn = Fn_SendNext; };
    ::System::Void SendNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_SENDNEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_SENDNEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NextRead = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NextRead { static constexpr ::std::uintptr_t rva = 0x2123ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextRead"; using Fn = Fn_NextRead; };
    ::System::Void NextRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_NEXTREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_NEXTREAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadLine = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Int32*, ::System::Int32, ::System::String**, const ::MethodInfo*);
    struct Hook_ReadLine { static constexpr ::std::uintptr_t rva = 0x2123B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadLine"; using Fn = Fn_ReadLine; };
    static ::System::Boolean ReadLine(::Il2CppArray<::System::Byte>* a1, ::System::Int32* a2, ::System::Int32 a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_READLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Int32*, ::System::Int32, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_READLINE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BeginRead = ::System::IAsyncResult* (*)(void*, ::System::Net::HttpWebRequest*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginRead { static constexpr ::std::uintptr_t rva = 0x2123F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginRead"; using Fn = Fn_BeginRead; };
    ::System::IAsyncResult* BeginRead(::System::Net::HttpWebRequest* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::AsyncCallback* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_BEGINREAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::System::Net::HttpWebRequest*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_BEGINREAD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_EndRead = ::System::Int32 (*)(void*, ::System::Net::HttpWebRequest*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndRead { static constexpr ::std::uintptr_t rva = 0x2123F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndRead"; using Fn = Fn_EndRead; };
    ::System::Int32 EndRead(::System::Net::HttpWebRequest* a1, ::System::IAsyncResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_ENDREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Net::HttpWebRequest*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_ENDREAD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EnsureRead = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EnsureRead { static constexpr ::std::uintptr_t rva = 0x2123FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureRead"; using Fn = Fn_EnsureRead; };
    ::System::Int32 EnsureRead(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_ENSUREREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_ENSUREREAD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CompleteChunkedRead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CompleteChunkedRead { static constexpr ::std::uintptr_t rva = 0x21239340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompleteChunkedRead"; using Fn = Fn_CompleteChunkedRead; };
    ::System::Boolean CompleteChunkedRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_COMPLETECHUNKEDREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_COMPLETECHUNKEDREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginWrite = ::System::IAsyncResult* (*)(void*, ::System::Net::HttpWebRequest*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginWrite { static constexpr ::std::uintptr_t rva = 0x21240150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginWrite"; using Fn = Fn_BeginWrite; };
    ::System::IAsyncResult* BeginWrite(::System::Net::HttpWebRequest* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::AsyncCallback* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_BEGINWRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::System::Net::HttpWebRequest*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_BEGINWRITE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_EndWrite = ::System::Boolean (*)(void*, ::System::Net::HttpWebRequest*, ::System::Boolean, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndWrite { static constexpr ::std::uintptr_t rva = 0x212405E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndWrite"; using Fn = Fn_EndWrite; };
    ::System::Boolean EndWrite(::System::Net::HttpWebRequest* a1, ::System::Boolean a2, ::System::IAsyncResult* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_ENDWRITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::HttpWebRequest*, ::System::Boolean, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_ENDWRITE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Read = ::System::Int32 (*)(void*, ::System::Net::HttpWebRequest*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x21240970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Int32 Read(::System::Net::HttpWebRequest* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Net::HttpWebRequest*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_READ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Write = ::System::Boolean (*)(void*, ::System::Net::HttpWebRequest*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::String**, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x21240EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Boolean Write(::System::Net::HttpWebRequest* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_WRITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::HttpWebRequest*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_WRITE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x2123BFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_CLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Abort = ::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*);
    struct Hook_Abort { static constexpr ::std::uintptr_t rva = 0x21241250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Abort"; using Fn = Fn_Abort; };
    ::System::Void Abort(::Il2CppObject* a1, ::System::EventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_ABORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_ABORT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetNtlm = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetNtlm { static constexpr ::std::uintptr_t rva = 0x21241230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetNtlm"; using Fn = Fn_ResetNtlm; };
    ::System::Void ResetNtlm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_RESETNTLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_RESETNTLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PriorityRequest = ::System::Void (*)(void*, ::System::Net::HttpWebRequest*, const ::MethodInfo*);
    struct Hook_set_PriorityRequest { static constexpr ::std::uintptr_t rva = 0x21241A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PriorityRequest"; using Fn = Fn_set_PriorityRequest; };
    ::System::Void set_PriorityRequest(::System::Net::HttpWebRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_SET_PRIORITYREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::HttpWebRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_SET_PRIORITYREQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NtlmAuthenticated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NtlmAuthenticated { static constexpr ::std::uintptr_t rva = 0x21241A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NtlmAuthenticated"; using Fn = Fn_get_NtlmAuthenticated; };
    ::System::Boolean get_NtlmAuthenticated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_GET_NTLMAUTHENTICATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_GET_NTLMAUTHENTICATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NtlmAuthenticated = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NtlmAuthenticated { static constexpr ::std::uintptr_t rva = 0x21241AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NtlmAuthenticated"; using Fn = Fn_set_NtlmAuthenticated; };
    ::System::Void set_NtlmAuthenticated(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_SET_NTLMAUTHENTICATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_SET_NTLMAUTHENTICATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NtlmCredential = ::System::Net::NetworkCredential* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NtlmCredential { static constexpr ::std::uintptr_t rva = 0x21241AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NtlmCredential"; using Fn = Fn_get_NtlmCredential; };
    ::System::Net::NetworkCredential* get_NtlmCredential(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_GET_NTLMCREDENTIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::NetworkCredential* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_GET_NTLMCREDENTIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NtlmCredential = ::System::Void (*)(void*, ::System::Net::NetworkCredential*, const ::MethodInfo*);
    struct Hook_set_NtlmCredential { static constexpr ::std::uintptr_t rva = 0x21241AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NtlmCredential"; using Fn = Fn_set_NtlmCredential; };
    ::System::Void set_NtlmCredential(::System::Net::NetworkCredential* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_SET_NTLMCREDENTIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::NetworkCredential*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_SET_NTLMCREDENTIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnsafeAuthenticatedConnectionSharing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnsafeAuthenticatedConnectionSharing { static constexpr ::std::uintptr_t rva = 0x21241AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnsafeAuthenticatedConnectionSharing"; using Fn = Fn_get_UnsafeAuthenticatedConnectionSharing; };
    ::System::Boolean get_UnsafeAuthenticatedConnectionSharing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_GET_UNSAFEAUTHENTICATEDCONNECTIONSHARING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_GET_UNSAFEAUTHENTICATEDCONNECTIONSHARING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnsafeAuthenticatedConnectionSharing = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UnsafeAuthenticatedConnectionSharing { static constexpr ::std::uintptr_t rva = 0x21241AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnsafeAuthenticatedConnectionSharing"; using Fn = Fn_set_UnsafeAuthenticatedConnectionSharing; };
    ::System::Void set_UnsafeAuthenticatedConnectionSharing(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_SET_UNSAFEAUTHENTICATEDCONNECTIONSHARING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_SET_UNSAFEAUTHENTICATEDCONNECTIONSHARING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendRequest_b_u_41_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SendRequest_b_u_41_0 { static constexpr ::std::uintptr_t rva = 0x21241AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendRequest>b__41_0"; using Fn = Fn_m_SendRequest_b_u_41_0; };
    ::System::Void m_SendRequest_b_u_41_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTION_SENDREQUEST_B_41_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTION_SENDREQUEST_B_41_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebConnection) == 0xA8, "WebConnection size mismatch");
static_assert(offsetof(WebConnection, priority_request) == 0x10, "WebConnection.priority_request offset mismatch");
static_assert(offsetof(WebConnection, socket_) == 0x18, "WebConnection.socket_ offset mismatch");
static_assert(offsetof(WebConnection, Data) == 0x20, "WebConnection.Data offset mismatch");
static_assert(offsetof(WebConnection, queue) == 0x28, "WebConnection.queue offset mismatch");
static_assert(offsetof(WebConnection, connect_request) == 0x30, "WebConnection.connect_request offset mismatch");
static_assert(offsetof(WebConnection, abortHandler) == 0x38, "WebConnection.abortHandler offset mismatch");
static_assert(offsetof(WebConnection, buffer) == 0x40, "WebConnection.buffer offset mismatch");
static_assert(offsetof(WebConnection, tlsStream) == 0x48, "WebConnection.tlsStream offset mismatch");
static_assert(offsetof(WebConnection, abortHelper) == 0x50, "WebConnection.abortHelper offset mismatch");
static_assert(offsetof(WebConnection, nstream) == 0x58, "WebConnection.nstream offset mismatch");
static_assert(offsetof(WebConnection, state) == 0x60, "WebConnection.state offset mismatch");
static_assert(offsetof(WebConnection, ntlm_credentials) == 0x68, "WebConnection.ntlm_credentials offset mismatch");
static_assert(offsetof(WebConnection, chunkStream) == 0x70, "WebConnection.chunkStream offset mismatch");
static_assert(offsetof(WebConnection, sPoint) == 0x78, "WebConnection.sPoint offset mismatch");
static_assert(offsetof(WebConnection, connect_exception) == 0x80, "WebConnection.connect_exception offset mismatch");
static_assert(offsetof(WebConnection, socketLock) == 0x88, "WebConnection.socketLock offset mismatch");
static_assert(offsetof(WebConnection, status) == 0x90, "WebConnection.status offset mismatch");
static_assert(offsetof(WebConnection, keepAlive) == 0x94, "WebConnection.keepAlive offset mismatch");
static_assert(offsetof(WebConnection, position) == 0x98, "WebConnection.position offset mismatch");
static_assert(offsetof(WebConnection, reused) == 0x9C, "WebConnection.reused offset mismatch");
static_assert(offsetof(WebConnection, unsafe_sharing) == 0x9D, "WebConnection.unsafe_sharing offset mismatch");
static_assert(offsetof(WebConnection, chunkedRead) == 0x9E, "WebConnection.chunkedRead offset mismatch");
static_assert(offsetof(WebConnection, ntlm_authenticated) == 0x9F, "WebConnection.ntlm_authenticated offset mismatch");
static_assert(offsetof(WebConnection, connect_ntlm_auth_state) == 0xA0, "WebConnection.connect_ntlm_auth_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
