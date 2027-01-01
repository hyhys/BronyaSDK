#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_HTTPLISTENERRESPONSE_CTOR_OFFSET UNITYSDK_OFFSET(0x212009D0)
#define SYSTEM_NET_HTTPLISTENERRESPONSE_CCTOR_OFFSET UNITYSDK_OFFSET(0x21206A40)
#define SYSTEM_NET_HTTPLISTENERRESPONSE_GET_FORCECLOSECHUNKED_OFFSET UNITYSDK_OFFSET(0x21204EB0)
#define SYSTEM_NET_HTTPLISTENERRESPONSE_GET_CONTENTENCODING_OFFSET UNITYSDK_OFFSET(0x211FCAE0)
#define SYSTEM_NET_HTTPLISTENERRESPONSE_SET_CONTENTLENGTH64_OFFSET UNITYSDK_OFFSET(0x21204EC0)
#define SYSTEM_NET_HTTPLISTENERRESPONSE_SET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x211FC2A0)
#define SYSTEM_NET_HTTPLISTENERRESPONSE_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0x21204FC0)
#define SYSTEM_NET_HTTPLISTENERRESPONSE_GET_OUTPUTSTREAM_OFFSET UNITYSDK_OFFSET(0x21204FD0)
#define SYSTEM_NET_HTTPLISTENERRESPONSE_GET_SENDCHUNKED_OFFSET UNITYSDK_OFFSET(0x21205020)
#define SYSTEM_NET_HTTPLISTENERRESPONSE_SET_SENDCHUNKED_OFFSET UNITYSDK_OFFSET(0x211F8C00)
#define SYSTEM_NET_HTTPLISTENERRESPONSE_SET_STATUSCODE_OFFSET UNITYSDK_OFFSET(0x211FC190)
#define SYSTEM_NET_HTTPLISTENERRESPONSE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21205030)
#define SYSTEM_NET_HTTPLISTENERRESPONSE_ADDHEADER_OFFSET UNITYSDK_OFFSET(0x21205090)
#define SYSTEM_NET_HTTPLISTENERRESPONSE_CLOSE_OFFSET UNITYSDK_OFFSET(0x21205060)
#define SYSTEM_NET_HTTPLISTENERRESPONSE_CLOSE_OFFSET_2 UNITYSDK_OFFSET(0x212051C0)
#define SYSTEM_NET_HTTPLISTENERRESPONSE_CLOSE_OFFSET_3 UNITYSDK_OFFSET(0x211FCB70)
#define SYSTEM_NET_HTTPLISTENERRESPONSE_SENDHEADERS_OFFSET UNITYSDK_OFFSET(0x21205200)
#define SYSTEM_NET_HTTPLISTENERRESPONSE_FORMATHEADERS_OFFSET UNITYSDK_OFFSET(0x212062B0)
#define SYSTEM_NET_HTTPLISTENERRESPONSE_COOKIETOCLIENTSTRING_OFFSET UNITYSDK_OFFSET(0x21206080)
#define SYSTEM_NET_HTTPLISTENERRESPONSE_QUOTEDSTRING_OFFSET UNITYSDK_OFFSET(0x21206870)
#define SYSTEM_NET_HTTPLISTENERRESPONSE_ISTOKEN_OFFSET UNITYSDK_OFFSET(0x21206920)

namespace System::Net {
namespace offsets {
struct HttpListenerResponse_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2854u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_content_encoding = 0x10u;
    static constexpr ::std::size_t kField_location = 0x18u;
    static constexpr ::std::size_t kField_content_type = 0x20u;
    static constexpr ::std::size_t kField_cookies = 0x28u;
    static constexpr ::std::size_t kField_version = 0x30u;
    static constexpr ::std::size_t kField_context = 0x38u;
    static constexpr ::std::size_t kField_headers_lock = 0x40u;
    static constexpr ::std::size_t kField_headers = 0x48u;
    static constexpr ::std::size_t kField_output_stream = 0x50u;
    static constexpr ::std::size_t kField_status_description = 0x58u;
    static constexpr ::std::size_t kField_status_code = 0x60u;
    static constexpr ::std::size_t kField_HeadersSent = 0x64u;
    static constexpr ::std::size_t kField_disposed = 0x65u;
    static constexpr ::std::size_t kField_chunked = 0x66u;
    static constexpr ::std::size_t kField_cl_set = 0x67u;
    static constexpr ::std::size_t kField_keep_alive = 0x68u;
    static constexpr ::std::size_t kField_force_close_chunked = 0x69u;
    static constexpr ::std::size_t kField_content_length = 0x70u;
    static constexpr ::std::uint32_t kStatic_tspecials = 0x43E30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212009D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21206A40u;
    static constexpr ::std::uintptr_t kRva_get_ForceCloseChunked = 0x21204EB0u;
    static constexpr ::std::uintptr_t kRva_get_ContentEncoding = 0x211FCAE0u;
    static constexpr ::std::uintptr_t kRva_set_ContentLength64 = 0x21204EC0u;
    static constexpr ::std::uintptr_t kRva_set_ContentType = 0x211FC2A0u;
    static constexpr ::std::uintptr_t kRva_get_Headers = 0x21204FC0u;
    static constexpr ::std::uintptr_t kRva_get_OutputStream = 0x21204FD0u;
    static constexpr ::std::uintptr_t kRva_get_SendChunked = 0x21205020u;
    static constexpr ::std::uintptr_t kRva_set_SendChunked = 0x211F8C00u;
    static constexpr ::std::uintptr_t kRva_set_StatusCode = 0x211FC190u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x21205030u;
    static constexpr int kSlot_System_IDisposable_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_AddHeader = 0x21205090u;
    static constexpr ::std::uintptr_t kRva_Close = 0x21205060u;
    static constexpr ::std::uintptr_t kRva_Close_2 = 0x212051C0u;
    static constexpr ::std::uintptr_t kRva_Close_3 = 0x211FCB70u;
    static constexpr ::std::uintptr_t kRva_SendHeaders = 0x21205200u;
    static constexpr ::std::uintptr_t kRva_FormatHeaders = 0x212062B0u;
    static constexpr ::std::uintptr_t kRva_CookieToClientString = 0x21206080u;
    static constexpr ::std::uintptr_t kRva_QuotedString = 0x21206870u;
    static constexpr ::std::uintptr_t kRva_IsToken = 0x21206920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpListenerResponse_TypeDefinitionIndex = 2854u;
#pragma pack(push, 1)
class HttpListenerResponse : public ::Il2CppObject {
public:
    ::System::Text::Encoding* content_encoding; // 0x10
    ::System::String* location; // 0x18
    ::System::String* content_type; // 0x20
    ::System::Net::CookieCollection* cookies; // 0x28
    ::System::Version* version; // 0x30
    ::System::Net::HttpListenerContext* context; // 0x38
    ::Il2CppObject* headers_lock; // 0x40
    ::System::Net::WebHeaderCollection* headers; // 0x48
    ::System::Net::ResponseStream* output_stream; // 0x50
    ::System::String* status_description; // 0x58
    ::System::Int32 status_code; // 0x60
    ::System::Boolean HeadersSent; // 0x64
    ::System::Boolean disposed; // 0x65
    ::System::Boolean chunked; // 0x66
    ::System::Boolean cl_set; // 0x67
    ::System::Boolean keep_alive; // 0x68
    ::System::Boolean force_close_chunked; // 0x69
    ::std::uint8_t _pad_0x6A[0x6];
    ::System::Int64 content_length; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_tspecials() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(HttpListenerResponse_TypeDefinitionIndex, 0x43E30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::HttpListenerContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212009D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::HttpListenerContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERRESPONSE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::HttpListenerContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERRESPONSE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21206A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERRESPONSE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERRESPONSE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ForceCloseChunked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceCloseChunked { static constexpr ::std::uintptr_t rva = 0x21204EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForceCloseChunked"; using Fn = Fn_get_ForceCloseChunked; };
    ::System::Boolean get_ForceCloseChunked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERRESPONSE_GET_FORCECLOSECHUNKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERRESPONSE_GET_FORCECLOSECHUNKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContentEncoding = ::System::Text::Encoding* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentEncoding { static constexpr ::std::uintptr_t rva = 0x211FCAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentEncoding"; using Fn = Fn_get_ContentEncoding; };
    ::System::Text::Encoding* get_ContentEncoding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERRESPONSE_GET_CONTENTENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERRESPONSE_GET_CONTENTENCODING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentLength64 = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_ContentLength64 { static constexpr ::std::uintptr_t rva = 0x21204EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentLength64"; using Fn = Fn_set_ContentLength64; };
    ::System::Void set_ContentLength64(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERRESPONSE_SET_CONTENTLENGTH64_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERRESPONSE_SET_CONTENTLENGTH64_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_ContentType = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ContentType { static constexpr ::std::uintptr_t rva = 0x211FC2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentType"; using Fn = Fn_set_ContentType; };
    ::System::Void set_ContentType(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERRESPONSE_SET_CONTENTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERRESPONSE_SET_CONTENTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Headers = ::System::Net::WebHeaderCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Headers { static constexpr ::std::uintptr_t rva = 0x21204FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Headers"; using Fn = Fn_get_Headers; };
    ::System::Net::WebHeaderCollection* get_Headers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERRESPONSE_GET_HEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebHeaderCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERRESPONSE_GET_HEADERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OutputStream = ::System::IO::Stream* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutputStream { static constexpr ::std::uintptr_t rva = 0x21204FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OutputStream"; using Fn = Fn_get_OutputStream; };
    ::System::IO::Stream* get_OutputStream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERRESPONSE_GET_OUTPUTSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERRESPONSE_GET_OUTPUTSTREAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SendChunked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SendChunked { static constexpr ::std::uintptr_t rva = 0x21205020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SendChunked"; using Fn = Fn_get_SendChunked; };
    ::System::Boolean get_SendChunked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERRESPONSE_GET_SENDCHUNKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERRESPONSE_GET_SENDCHUNKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SendChunked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SendChunked { static constexpr ::std::uintptr_t rva = 0x211F8C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SendChunked"; using Fn = Fn_set_SendChunked; };
    ::System::Void set_SendChunked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERRESPONSE_SET_SENDCHUNKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERRESPONSE_SET_SENDCHUNKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_StatusCode = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_StatusCode { static constexpr ::std::uintptr_t rva = 0x211FC190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StatusCode"; using Fn = Fn_set_StatusCode; };
    ::System::Void set_StatusCode(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERRESPONSE_SET_STATUSCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERRESPONSE_SET_STATUSCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x21205030u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERRESPONSE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERRESPONSE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AddHeader = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddHeader { static constexpr ::std::uintptr_t rva = 0x21205090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddHeader"; using Fn = Fn_AddHeader; };
    ::System::Void AddHeader(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERRESPONSE_ADDHEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERRESPONSE_ADDHEADER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x21205060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERRESPONSE_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERRESPONSE_CLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Close_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close_2 { static constexpr ::std::uintptr_t rva = 0x212051C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close_2; };
    ::System::Void Close_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERRESPONSE_CLOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERRESPONSE_CLOSE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close_3 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Close_3 { static constexpr ::std::uintptr_t rva = 0x211FCB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close_3; };
    ::System::Void Close_3(::Il2CppArray<::System::Byte>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERRESPONSE_CLOSE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERRESPONSE_CLOSE_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendHeaders = ::System::Void (*)(void*, ::System::Boolean, ::System::IO::MemoryStream*, const ::MethodInfo*);
    struct Hook_SendHeaders { static constexpr ::std::uintptr_t rva = 0x21205200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendHeaders"; using Fn = Fn_SendHeaders; };
    ::System::Void SendHeaders(::System::Boolean a1, ::System::IO::MemoryStream* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERRESPONSE_SENDHEADERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::IO::MemoryStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERRESPONSE_SENDHEADERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FormatHeaders = ::System::String* (*)(::System::Net::WebHeaderCollection*, const ::MethodInfo*);
    struct Hook_FormatHeaders { static constexpr ::std::uintptr_t rva = 0x212062B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatHeaders"; using Fn = Fn_FormatHeaders; };
    static ::System::String* FormatHeaders(::System::Net::WebHeaderCollection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERRESPONSE_FORMATHEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Net::WebHeaderCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERRESPONSE_FORMATHEADERS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CookieToClientString = ::System::String* (*)(::System::Net::Cookie*, const ::MethodInfo*);
    struct Hook_CookieToClientString { static constexpr ::std::uintptr_t rva = 0x21206080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CookieToClientString"; using Fn = Fn_CookieToClientString; };
    static ::System::String* CookieToClientString(::System::Net::Cookie* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERRESPONSE_COOKIETOCLIENTSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Net::Cookie*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERRESPONSE_COOKIETOCLIENTSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_QuotedString = ::System::String* (*)(::System::Net::Cookie*, ::System::String*, const ::MethodInfo*);
    struct Hook_QuotedString { static constexpr ::std::uintptr_t rva = 0x21206870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuotedString"; using Fn = Fn_QuotedString; };
    static ::System::String* QuotedString(::System::Net::Cookie* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERRESPONSE_QUOTEDSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Net::Cookie*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERRESPONSE_QUOTEDSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsToken = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsToken { static constexpr ::std::uintptr_t rva = 0x21206920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsToken"; using Fn = Fn_IsToken; };
    static ::System::Boolean IsToken(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERRESPONSE_ISTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERRESPONSE_ISTOKEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpListenerResponse) == 0x78, "HttpListenerResponse size mismatch");
static_assert(offsetof(HttpListenerResponse, content_encoding) == 0x10, "HttpListenerResponse.content_encoding offset mismatch");
static_assert(offsetof(HttpListenerResponse, location) == 0x18, "HttpListenerResponse.location offset mismatch");
static_assert(offsetof(HttpListenerResponse, content_type) == 0x20, "HttpListenerResponse.content_type offset mismatch");
static_assert(offsetof(HttpListenerResponse, cookies) == 0x28, "HttpListenerResponse.cookies offset mismatch");
static_assert(offsetof(HttpListenerResponse, version) == 0x30, "HttpListenerResponse.version offset mismatch");
static_assert(offsetof(HttpListenerResponse, context) == 0x38, "HttpListenerResponse.context offset mismatch");
static_assert(offsetof(HttpListenerResponse, headers_lock) == 0x40, "HttpListenerResponse.headers_lock offset mismatch");
static_assert(offsetof(HttpListenerResponse, headers) == 0x48, "HttpListenerResponse.headers offset mismatch");
static_assert(offsetof(HttpListenerResponse, output_stream) == 0x50, "HttpListenerResponse.output_stream offset mismatch");
static_assert(offsetof(HttpListenerResponse, status_description) == 0x58, "HttpListenerResponse.status_description offset mismatch");
static_assert(offsetof(HttpListenerResponse, status_code) == 0x60, "HttpListenerResponse.status_code offset mismatch");
static_assert(offsetof(HttpListenerResponse, HeadersSent) == 0x64, "HttpListenerResponse.HeadersSent offset mismatch");
static_assert(offsetof(HttpListenerResponse, disposed) == 0x65, "HttpListenerResponse.disposed offset mismatch");
static_assert(offsetof(HttpListenerResponse, chunked) == 0x66, "HttpListenerResponse.chunked offset mismatch");
static_assert(offsetof(HttpListenerResponse, cl_set) == 0x67, "HttpListenerResponse.cl_set offset mismatch");
static_assert(offsetof(HttpListenerResponse, keep_alive) == 0x68, "HttpListenerResponse.keep_alive offset mismatch");
static_assert(offsetof(HttpListenerResponse, force_close_chunked) == 0x69, "HttpListenerResponse.force_close_chunked offset mismatch");
static_assert(offsetof(HttpListenerResponse, content_length) == 0x70, "HttpListenerResponse.content_length offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
