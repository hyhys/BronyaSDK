#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ft/FtpStatusCode.h"
#include "unitysdk/types/System_623329/we/WebResponse.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define SYSTEM_NET_FTPWEBRESPONSE_CTOR_OFFSET UNITYSDK_OFFSET(0x211F1310)
#define SYSTEM_NET_FTPWEBRESPONSE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x211F0280)
#define SYSTEM_NET_FTPWEBRESPONSE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x211F5190)
#define SYSTEM_NET_FTPWEBRESPONSE_GET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0x211F5A50)
#define SYSTEM_NET_FTPWEBRESPONSE_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0x211F5A60)
#define SYSTEM_NET_FTPWEBRESPONSE_GET_RESPONSEURI_OFFSET UNITYSDK_OFFSET(0x211F5AE0)
#define SYSTEM_NET_FTPWEBRESPONSE_SET_LASTMODIFIED_OFFSET UNITYSDK_OFFSET(0x211F5AF0)
#define SYSTEM_NET_FTPWEBRESPONSE_SET_BANNERMESSAGE_OFFSET UNITYSDK_OFFSET(0x211F5B00)
#define SYSTEM_NET_FTPWEBRESPONSE_SET_WELCOMEMESSAGE_OFFSET UNITYSDK_OFFSET(0x211F5B10)
#define SYSTEM_NET_FTPWEBRESPONSE_SET_STATUSCODE_OFFSET UNITYSDK_OFFSET(0x211F5B20)
#define SYSTEM_NET_FTPWEBRESPONSE_CLOSE_OFFSET UNITYSDK_OFFSET(0x211F5B30)
#define SYSTEM_NET_FTPWEBRESPONSE_GETRESPONSESTREAM_OFFSET UNITYSDK_OFFSET(0x211F5CD0)
#define SYSTEM_NET_FTPWEBRESPONSE_SET_STREAM_OFFSET UNITYSDK_OFFSET(0x211F5E30)
#define SYSTEM_NET_FTPWEBRESPONSE_UPDATESTATUS_OFFSET UNITYSDK_OFFSET(0x211F0FA0)
#define SYSTEM_NET_FTPWEBRESPONSE_CHECKDISPOSED_OFFSET UNITYSDK_OFFSET(0x211F5DA0)
#define SYSTEM_NET_FTPWEBRESPONSE_ISFINAL_OFFSET UNITYSDK_OFFSET(0x211F1FA0)

namespace System::Net {
namespace offsets {
struct FtpWebResponse_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2845u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_welcomeMessage = 0x20u;
    static constexpr ::std::size_t kField_bannerMessage = 0x28u;
    static constexpr ::std::size_t kField_uri = 0x30u;
    static constexpr ::std::size_t kField_method = 0x38u;
    static constexpr ::std::size_t kField_exitMessage = 0x40u;
    static constexpr ::std::size_t kField_statusDescription = 0x48u;
    static constexpr ::std::size_t kField_request = 0x50u;
    static constexpr ::std::size_t kField_stream = 0x58u;
    static constexpr ::std::size_t kField_statusCode = 0x60u;
    static constexpr ::std::size_t kField_disposed = 0x64u;
    static constexpr ::std::size_t kField_lastModified = 0x68u;
    static constexpr ::std::size_t kField_contentLength = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211F1310u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x211F0280u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x211F5190u;
    static constexpr ::std::uintptr_t kRva_get_ContentLength = 0x211F5A50u;
    static constexpr int kSlot_get_ContentLength = 11;
    static constexpr ::std::uintptr_t kRva_get_Headers = 0x211F5A60u;
    static constexpr int kSlot_get_Headers = 14;
    static constexpr ::std::uintptr_t kRva_get_ResponseUri = 0x211F5AE0u;
    static constexpr int kSlot_get_ResponseUri = 13;
    static constexpr ::std::uintptr_t kRva_set_LastModified = 0x211F5AF0u;
    static constexpr ::std::uintptr_t kRva_set_BannerMessage = 0x211F5B00u;
    static constexpr ::std::uintptr_t kRva_set_WelcomeMessage = 0x211F5B10u;
    static constexpr ::std::uintptr_t kRva_set_StatusCode = 0x211F5B20u;
    static constexpr ::std::uintptr_t kRva_Close = 0x211F5B30u;
    static constexpr int kSlot_Close = 9;
    static constexpr ::std::uintptr_t kRva_GetResponseStream = 0x211F5CD0u;
    static constexpr int kSlot_GetResponseStream = 12;
    static constexpr ::std::uintptr_t kRva_set_Stream = 0x211F5E30u;
    static constexpr ::std::uintptr_t kRva_UpdateStatus = 0x211F0FA0u;
    static constexpr ::std::uintptr_t kRva_CheckDisposed = 0x211F5DA0u;
    static constexpr ::std::uintptr_t kRva_IsFinal = 0x211F1FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FtpWebResponse_TypeDefinitionIndex = 2845u;
#pragma pack(push, 1)
class FtpWebResponse : public ::System::Net::WebResponse {
public:
    ::System::String* welcomeMessage; // 0x20
    ::System::String* bannerMessage; // 0x28
    ::System::Uri* uri; // 0x30
    ::System::String* method; // 0x38
    ::System::String* exitMessage; // 0x40
    ::System::String* statusDescription; // 0x48
    ::System::Net::FtpWebRequest* request; // 0x50
    ::System::IO::Stream* stream; // 0x58
    ::System::Net::FtpStatusCode statusCode; // 0x60
    ::System::Boolean disposed; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::System::DateTime lastModified; // 0x68
    ::System::Int64 contentLength; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::FtpWebRequest*, ::System::Uri*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211F1310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::FtpWebRequest* a1, ::System::Uri* a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPWEBRESPONSE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::FtpWebRequest*, ::System::Uri*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPWEBRESPONSE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Net::FtpWebRequest*, ::System::Uri*, ::System::String*, ::System::Net::FtpStatusCode, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x211F0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Net::FtpWebRequest* a1, ::System::Uri* a2, ::System::String* a3, ::System::Net::FtpStatusCode a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPWEBRESPONSE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::FtpWebRequest*, ::System::Uri*, ::System::String*, ::System::Net::FtpStatusCode, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPWEBRESPONSE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Net::FtpWebRequest*, ::System::Uri*, ::System::String*, ::System::Net::FtpStatus*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x211F5190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Net::FtpWebRequest* a1, ::System::Uri* a2, ::System::String* a3, ::System::Net::FtpStatus* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPWEBRESPONSE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::FtpWebRequest*, ::System::Uri*, ::System::String*, ::System::Net::FtpStatus*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPWEBRESPONSE_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_ContentLength = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentLength { static constexpr ::std::uintptr_t rva = 0x211F5A50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ContentLength"; using Fn = Fn_get_ContentLength; };
    ::System::Int64 get_ContentLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPWEBRESPONSE_GET_CONTENTLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPWEBRESPONSE_GET_CONTENTLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_ContentLength() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_Headers = ::System::Net::WebHeaderCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Headers { static constexpr ::std::uintptr_t rva = 0x211F5A60u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_Headers"; using Fn = Fn_get_Headers; };
    ::System::Net::WebHeaderCollection* get_Headers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPWEBRESPONSE_GET_HEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebHeaderCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPWEBRESPONSE_GET_HEADERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::WebHeaderCollection* CallVirtual_get_Headers() {
        return ::unitysdk::invoke_virtual<::System::Net::WebHeaderCollection*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_ResponseUri = ::System::Uri* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResponseUri { static constexpr ::std::uintptr_t rva = 0x211F5AE0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ResponseUri"; using Fn = Fn_get_ResponseUri; };
    ::System::Uri* get_ResponseUri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPWEBRESPONSE_GET_RESPONSEURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPWEBRESPONSE_GET_RESPONSEURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Uri* CallVirtual_get_ResponseUri() {
        return ::unitysdk::invoke_virtual<::System::Uri*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_LastModified = ::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_set_LastModified { static constexpr ::std::uintptr_t rva = 0x211F5AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastModified"; using Fn = Fn_set_LastModified; };
    ::System::Void set_LastModified(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPWEBRESPONSE_SET_LASTMODIFIED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPWEBRESPONSE_SET_LASTMODIFIED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_BannerMessage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BannerMessage { static constexpr ::std::uintptr_t rva = 0x211F5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BannerMessage"; using Fn = Fn_set_BannerMessage; };
    ::System::Void set_BannerMessage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPWEBRESPONSE_SET_BANNERMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPWEBRESPONSE_SET_BANNERMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_WelcomeMessage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_WelcomeMessage { static constexpr ::std::uintptr_t rva = 0x211F5B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WelcomeMessage"; using Fn = Fn_set_WelcomeMessage; };
    ::System::Void set_WelcomeMessage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPWEBRESPONSE_SET_WELCOMEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPWEBRESPONSE_SET_WELCOMEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_StatusCode = ::System::Void (*)(void*, ::System::Net::FtpStatusCode, const ::MethodInfo*);
    struct Hook_set_StatusCode { static constexpr ::std::uintptr_t rva = 0x211F5B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StatusCode"; using Fn = Fn_set_StatusCode; };
    ::System::Void set_StatusCode(::System::Net::FtpStatusCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPWEBRESPONSE_SET_STATUSCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::FtpStatusCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPWEBRESPONSE_SET_STATUSCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x211F5B30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPWEBRESPONSE_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPWEBRESPONSE_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetResponseStream = ::System::IO::Stream* (*)(void*, const ::MethodInfo*);
    struct Hook_GetResponseStream { static constexpr ::std::uintptr_t rva = 0x211F5CD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetResponseStream"; using Fn = Fn_GetResponseStream; };
    ::System::IO::Stream* GetResponseStream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPWEBRESPONSE_GETRESPONSESTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPWEBRESPONSE_GETRESPONSESTREAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::IO::Stream* CallVirtual_GetResponseStream() {
        return ::unitysdk::invoke_virtual<::System::IO::Stream*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_Stream = ::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook_set_Stream { static constexpr ::std::uintptr_t rva = 0x211F5E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Stream"; using Fn = Fn_set_Stream; };
    ::System::Void set_Stream(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPWEBRESPONSE_SET_STREAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPWEBRESPONSE_SET_STREAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateStatus = ::System::Void (*)(void*, ::System::Net::FtpStatus*, const ::MethodInfo*);
    struct Hook_UpdateStatus { static constexpr ::std::uintptr_t rva = 0x211F0FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStatus"; using Fn = Fn_UpdateStatus; };
    ::System::Void UpdateStatus(::System::Net::FtpStatus* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPWEBRESPONSE_UPDATESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::FtpStatus*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPWEBRESPONSE_UPDATESTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckDisposed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckDisposed { static constexpr ::std::uintptr_t rva = 0x211F5DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckDisposed"; using Fn = Fn_CheckDisposed; };
    ::System::Void CheckDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPWEBRESPONSE_CHECKDISPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPWEBRESPONSE_CHECKDISPOSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFinal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinal { static constexpr ::std::uintptr_t rva = 0x211F1FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinal"; using Fn = Fn_IsFinal; };
    ::System::Boolean IsFinal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPWEBRESPONSE_ISFINAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPWEBRESPONSE_ISFINAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FtpWebResponse) == 0x78, "FtpWebResponse size mismatch");
static_assert(offsetof(FtpWebResponse, welcomeMessage) == 0x20, "FtpWebResponse.welcomeMessage offset mismatch");
static_assert(offsetof(FtpWebResponse, bannerMessage) == 0x28, "FtpWebResponse.bannerMessage offset mismatch");
static_assert(offsetof(FtpWebResponse, uri) == 0x30, "FtpWebResponse.uri offset mismatch");
static_assert(offsetof(FtpWebResponse, method) == 0x38, "FtpWebResponse.method offset mismatch");
static_assert(offsetof(FtpWebResponse, exitMessage) == 0x40, "FtpWebResponse.exitMessage offset mismatch");
static_assert(offsetof(FtpWebResponse, statusDescription) == 0x48, "FtpWebResponse.statusDescription offset mismatch");
static_assert(offsetof(FtpWebResponse, request) == 0x50, "FtpWebResponse.request offset mismatch");
static_assert(offsetof(FtpWebResponse, stream) == 0x58, "FtpWebResponse.stream offset mismatch");
static_assert(offsetof(FtpWebResponse, statusCode) == 0x60, "FtpWebResponse.statusCode offset mismatch");
static_assert(offsetof(FtpWebResponse, disposed) == 0x64, "FtpWebResponse.disposed offset mismatch");
static_assert(offsetof(FtpWebResponse, lastModified) == 0x68, "FtpWebResponse.lastModified offset mismatch");
static_assert(offsetof(FtpWebResponse, contentLength) == 0x70, "FtpWebResponse.contentLength offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
