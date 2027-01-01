#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_HTTPLISTENERREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0x21200910)
#define SYSTEM_NET_HTTPLISTENERREQUEST_CCTOR_OFFSET UNITYSDK_OFFSET(0x212024A0)
#define SYSTEM_NET_HTTPLISTENERREQUEST_SETREQUESTLINE_OFFSET UNITYSDK_OFFSET(0x211FB250)
#define SYSTEM_NET_HTTPLISTENERREQUEST_CREATEQUERYSTRING_OFFSET UNITYSDK_OFFSET(0x212018C0)
#define SYSTEM_NET_HTTPLISTENERREQUEST_MAYBEURI_OFFSET UNITYSDK_OFFSET(0x21201DA0)
#define SYSTEM_NET_HTTPLISTENERREQUEST_ISPREDEFINEDSCHEME_OFFSET UNITYSDK_OFFSET(0x21201E30)
#define SYSTEM_NET_HTTPLISTENERREQUEST_FINISHINITIALIZATION_OFFSET UNITYSDK_OFFSET(0x211F9CB0)
#define SYSTEM_NET_HTTPLISTENERREQUEST_UNQUOTE_OFFSET UNITYSDK_OFFSET(0x21202330)
#define SYSTEM_NET_HTTPLISTENERREQUEST_ADDHEADER_OFFSET UNITYSDK_OFFSET(0x211FB700)
#define SYSTEM_NET_HTTPLISTENERREQUEST_FLUSHINPUT_OFFSET UNITYSDK_OFFSET(0x211FCF90)
#define SYSTEM_NET_HTTPLISTENERREQUEST_GET_HASENTITYBODY_OFFSET UNITYSDK_OFFSET(0x212023B0)
#define SYSTEM_NET_HTTPLISTENERREQUEST_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0x21202450)
#define SYSTEM_NET_HTTPLISTENERREQUEST_GET_HTTPMETHOD_OFFSET UNITYSDK_OFFSET(0x21202460)
#define SYSTEM_NET_HTTPLISTENERREQUEST_GET_INPUTSTREAM_OFFSET UNITYSDK_OFFSET(0x212023D0)
#define SYSTEM_NET_HTTPLISTENERREQUEST_GET_ISSECURECONNECTION_OFFSET UNITYSDK_OFFSET(0x21202140)
#define SYSTEM_NET_HTTPLISTENERREQUEST_GET_KEEPALIVE_OFFSET UNITYSDK_OFFSET(0x211FCCF0)
#define SYSTEM_NET_HTTPLISTENERREQUEST_GET_LOCALENDPOINT_OFFSET UNITYSDK_OFFSET(0x21202170)
#define SYSTEM_NET_HTTPLISTENERREQUEST_GET_PROTOCOLVERSION_OFFSET UNITYSDK_OFFSET(0x21202470)
#define SYSTEM_NET_HTTPLISTENERREQUEST_GET_QUERYSTRING_OFFSET UNITYSDK_OFFSET(0x21202480)
#define SYSTEM_NET_HTTPLISTENERREQUEST_GET_URL_OFFSET UNITYSDK_OFFSET(0x21202490)
#define SYSTEM_NET_HTTPLISTENERREQUEST_GET_USERHOSTADDRESS_OFFSET UNITYSDK_OFFSET(0x212020A0)
#define SYSTEM_NET_HTTPLISTENERREQUEST_GET_USERHOSTNAME_OFFSET UNITYSDK_OFFSET(0x21202000)

namespace System::Net {
namespace offsets {
struct HttpListenerRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2853u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cookies = 0x10u;
    static constexpr ::std::size_t kField_context = 0x18u;
    static constexpr ::std::size_t kField_accept_types = 0x20u;
    static constexpr ::std::size_t kField_query_string = 0x28u;
    static constexpr ::std::size_t kField_method = 0x30u;
    static constexpr ::std::size_t kField_referrer = 0x38u;
    static constexpr ::std::size_t kField_input_stream = 0x40u;
    static constexpr ::std::size_t kField_headers = 0x48u;
    static constexpr ::std::size_t kField_url = 0x50u;
    static constexpr ::std::size_t kField_user_languages = 0x58u;
    static constexpr ::std::size_t kField_version = 0x60u;
    static constexpr ::std::size_t kField_raw_url = 0x68u;
    static constexpr ::std::size_t kField_content_length = 0x70u;
    static constexpr ::std::size_t kField_keep_alive = 0x78u;
    static constexpr ::std::size_t kField_is_chunked = 0x79u;
    static constexpr ::std::size_t kField_ka_set = 0x7Au;
    static constexpr ::std::size_t kField_cl_set = 0x7Bu;
    static constexpr ::std::uint32_t kStatic_separators = 0x437B0u;
    static constexpr ::std::uint32_t kStatic__100continue = 0x437B8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21200910u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212024A0u;
    static constexpr ::std::uintptr_t kRva_SetRequestLine = 0x211FB250u;
    static constexpr ::std::uintptr_t kRva_CreateQueryString = 0x212018C0u;
    static constexpr ::std::uintptr_t kRva_MaybeUri = 0x21201DA0u;
    static constexpr ::std::uintptr_t kRva_IsPredefinedScheme = 0x21201E30u;
    static constexpr ::std::uintptr_t kRva_FinishInitialization = 0x211F9CB0u;
    static constexpr ::std::uintptr_t kRva_Unquote = 0x21202330u;
    static constexpr ::std::uintptr_t kRva_AddHeader = 0x211FB700u;
    static constexpr ::std::uintptr_t kRva_FlushInput = 0x211FCF90u;
    static constexpr ::std::uintptr_t kRva_get_HasEntityBody = 0x212023B0u;
    static constexpr ::std::uintptr_t kRva_get_Headers = 0x21202450u;
    static constexpr ::std::uintptr_t kRva_get_HttpMethod = 0x21202460u;
    static constexpr ::std::uintptr_t kRva_get_InputStream = 0x212023D0u;
    static constexpr ::std::uintptr_t kRva_get_IsSecureConnection = 0x21202140u;
    static constexpr ::std::uintptr_t kRva_get_KeepAlive = 0x211FCCF0u;
    static constexpr ::std::uintptr_t kRva_get_LocalEndPoint = 0x21202170u;
    static constexpr ::std::uintptr_t kRva_get_ProtocolVersion = 0x21202470u;
    static constexpr ::std::uintptr_t kRva_get_QueryString = 0x21202480u;
    static constexpr ::std::uintptr_t kRva_get_Url = 0x21202490u;
    static constexpr ::std::uintptr_t kRva_get_UserHostAddress = 0x212020A0u;
    static constexpr ::std::uintptr_t kRva_get_UserHostName = 0x21202000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpListenerRequest_TypeDefinitionIndex = 2853u;
#pragma pack(push, 1)
class HttpListenerRequest : public ::Il2CppObject {
public:
    ::System::Net::CookieCollection* cookies; // 0x10
    ::System::Net::HttpListenerContext* context; // 0x18
    ::Il2CppArray<::System::String*>* accept_types; // 0x20
    ::System::Collections::Specialized::NameValueCollection* query_string; // 0x28
    ::System::String* method; // 0x30
    ::System::Uri* referrer; // 0x38
    ::System::IO::Stream* input_stream; // 0x40
    ::System::Net::WebHeaderCollection* headers; // 0x48
    ::System::Uri* url; // 0x50
    ::Il2CppArray<::System::String*>* user_languages; // 0x58
    ::System::Version* version; // 0x60
    ::System::String* raw_url; // 0x68
    ::System::Int64 content_length; // 0x70
    ::System::Boolean keep_alive; // 0x78
    ::System::Boolean is_chunked; // 0x79
    ::System::Boolean ka_set; // 0x7A
    ::System::Boolean cl_set; // 0x7B
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_separators() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(HttpListenerRequest_TypeDefinitionIndex, 0x437B0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet__100continue() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(HttpListenerRequest_TypeDefinitionIndex, 0x437B8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::HttpListenerContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21200910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::HttpListenerContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::HttpListenerContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUEST_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212024A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUEST_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUEST_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetRequestLine = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetRequestLine { static constexpr ::std::uintptr_t rva = 0x211FB250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRequestLine"; using Fn = Fn_SetRequestLine; };
    ::System::Void SetRequestLine(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUEST_SETREQUESTLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUEST_SETREQUESTLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateQueryString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateQueryString { static constexpr ::std::uintptr_t rva = 0x212018C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateQueryString"; using Fn = Fn_CreateQueryString; };
    ::System::Void CreateQueryString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUEST_CREATEQUERYSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUEST_CREATEQUERYSTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MaybeUri = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_MaybeUri { static constexpr ::std::uintptr_t rva = 0x21201DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaybeUri"; using Fn = Fn_MaybeUri; };
    static ::System::Boolean MaybeUri(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUEST_MAYBEURI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUEST_MAYBEURI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPredefinedScheme = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsPredefinedScheme { static constexpr ::std::uintptr_t rva = 0x21201E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPredefinedScheme"; using Fn = Fn_IsPredefinedScheme; };
    static ::System::Boolean IsPredefinedScheme(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUEST_ISPREDEFINEDSCHEME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUEST_ISPREDEFINEDSCHEME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FinishInitialization = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishInitialization { static constexpr ::std::uintptr_t rva = 0x211F9CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishInitialization"; using Fn = Fn_FinishInitialization; };
    ::System::Void FinishInitialization(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUEST_FINISHINITIALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUEST_FINISHINITIALIZATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Unquote = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Unquote { static constexpr ::std::uintptr_t rva = 0x21202330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unquote"; using Fn = Fn_Unquote; };
    static ::System::String* Unquote(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUEST_UNQUOTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUEST_UNQUOTE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddHeader = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddHeader { static constexpr ::std::uintptr_t rva = 0x211FB700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddHeader"; using Fn = Fn_AddHeader; };
    ::System::Void AddHeader(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUEST_ADDHEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUEST_ADDHEADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FlushInput = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FlushInput { static constexpr ::std::uintptr_t rva = 0x211FCF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlushInput"; using Fn = Fn_FlushInput; };
    ::System::Boolean FlushInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUEST_FLUSHINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUEST_FLUSHINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasEntityBody = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasEntityBody { static constexpr ::std::uintptr_t rva = 0x212023B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasEntityBody"; using Fn = Fn_get_HasEntityBody; };
    ::System::Boolean get_HasEntityBody(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUEST_GET_HASENTITYBODY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUEST_GET_HASENTITYBODY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Headers = ::System::Collections::Specialized::NameValueCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Headers { static constexpr ::std::uintptr_t rva = 0x21202450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Headers"; using Fn = Fn_get_Headers; };
    ::System::Collections::Specialized::NameValueCollection* get_Headers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUEST_GET_HEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::Specialized::NameValueCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUEST_GET_HEADERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HttpMethod = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HttpMethod { static constexpr ::std::uintptr_t rva = 0x21202460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HttpMethod"; using Fn = Fn_get_HttpMethod; };
    ::System::String* get_HttpMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUEST_GET_HTTPMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUEST_GET_HTTPMETHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InputStream = ::System::IO::Stream* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputStream { static constexpr ::std::uintptr_t rva = 0x212023D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InputStream"; using Fn = Fn_get_InputStream; };
    ::System::IO::Stream* get_InputStream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUEST_GET_INPUTSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUEST_GET_INPUTSTREAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSecureConnection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSecureConnection { static constexpr ::std::uintptr_t rva = 0x21202140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSecureConnection"; using Fn = Fn_get_IsSecureConnection; };
    ::System::Boolean get_IsSecureConnection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUEST_GET_ISSECURECONNECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUEST_GET_ISSECURECONNECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_KeepAlive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeepAlive { static constexpr ::std::uintptr_t rva = 0x211FCCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KeepAlive"; using Fn = Fn_get_KeepAlive; };
    ::System::Boolean get_KeepAlive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUEST_GET_KEEPALIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUEST_GET_KEEPALIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LocalEndPoint = ::System::Net::IPEndPoint* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalEndPoint { static constexpr ::std::uintptr_t rva = 0x21202170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalEndPoint"; using Fn = Fn_get_LocalEndPoint; };
    ::System::Net::IPEndPoint* get_LocalEndPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUEST_GET_LOCALENDPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IPEndPoint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUEST_GET_LOCALENDPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProtocolVersion = ::System::Version* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProtocolVersion { static constexpr ::std::uintptr_t rva = 0x21202470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProtocolVersion"; using Fn = Fn_get_ProtocolVersion; };
    ::System::Version* get_ProtocolVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUEST_GET_PROTOCOLVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Version* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUEST_GET_PROTOCOLVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QueryString = ::System::Collections::Specialized::NameValueCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QueryString { static constexpr ::std::uintptr_t rva = 0x21202480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QueryString"; using Fn = Fn_get_QueryString; };
    ::System::Collections::Specialized::NameValueCollection* get_QueryString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUEST_GET_QUERYSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::Specialized::NameValueCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUEST_GET_QUERYSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Url = ::System::Uri* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Url { static constexpr ::std::uintptr_t rva = 0x21202490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Url"; using Fn = Fn_get_Url; };
    ::System::Uri* get_Url(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUEST_GET_URL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUEST_GET_URL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UserHostAddress = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserHostAddress { static constexpr ::std::uintptr_t rva = 0x212020A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserHostAddress"; using Fn = Fn_get_UserHostAddress; };
    ::System::String* get_UserHostAddress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUEST_GET_USERHOSTADDRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUEST_GET_USERHOSTADDRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UserHostName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserHostName { static constexpr ::std::uintptr_t rva = 0x21202000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserHostName"; using Fn = Fn_get_UserHostName; };
    ::System::String* get_UserHostName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUEST_GET_USERHOSTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUEST_GET_USERHOSTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpListenerRequest) == 0x80, "HttpListenerRequest size mismatch");
static_assert(offsetof(HttpListenerRequest, cookies) == 0x10, "HttpListenerRequest.cookies offset mismatch");
static_assert(offsetof(HttpListenerRequest, context) == 0x18, "HttpListenerRequest.context offset mismatch");
static_assert(offsetof(HttpListenerRequest, accept_types) == 0x20, "HttpListenerRequest.accept_types offset mismatch");
static_assert(offsetof(HttpListenerRequest, query_string) == 0x28, "HttpListenerRequest.query_string offset mismatch");
static_assert(offsetof(HttpListenerRequest, method) == 0x30, "HttpListenerRequest.method offset mismatch");
static_assert(offsetof(HttpListenerRequest, referrer) == 0x38, "HttpListenerRequest.referrer offset mismatch");
static_assert(offsetof(HttpListenerRequest, input_stream) == 0x40, "HttpListenerRequest.input_stream offset mismatch");
static_assert(offsetof(HttpListenerRequest, headers) == 0x48, "HttpListenerRequest.headers offset mismatch");
static_assert(offsetof(HttpListenerRequest, url) == 0x50, "HttpListenerRequest.url offset mismatch");
static_assert(offsetof(HttpListenerRequest, user_languages) == 0x58, "HttpListenerRequest.user_languages offset mismatch");
static_assert(offsetof(HttpListenerRequest, version) == 0x60, "HttpListenerRequest.version offset mismatch");
static_assert(offsetof(HttpListenerRequest, raw_url) == 0x68, "HttpListenerRequest.raw_url offset mismatch");
static_assert(offsetof(HttpListenerRequest, content_length) == 0x70, "HttpListenerRequest.content_length offset mismatch");
static_assert(offsetof(HttpListenerRequest, keep_alive) == 0x78, "HttpListenerRequest.keep_alive offset mismatch");
static_assert(offsetof(HttpListenerRequest, is_chunked) == 0x79, "HttpListenerRequest.is_chunked offset mismatch");
static_assert(offsetof(HttpListenerRequest, ka_set) == 0x7A, "HttpListenerRequest.ka_set offset mismatch");
static_assert(offsetof(HttpListenerRequest, cl_set) == 0x7B, "HttpListenerRequest.cl_set offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
