#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ht/HttpStatusCode.h"
#include "unitysdk/types/System_623329/we/WebResponse.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_NET_HTTPWEBRESPONSE_CTOR_OFFSET UNITYSDK_OFFSET(0x2120E9A0)
#define SYSTEM_NET_HTTPWEBRESPONSE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21210AA0)
#define SYSTEM_NET_HTTPWEBRESPONSE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21211410)
#define SYSTEM_NET_HTTPWEBRESPONSE_GET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0x21210D00)
#define SYSTEM_NET_HTTPWEBRESPONSE_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0x21210D10)
#define SYSTEM_NET_HTTPWEBRESPONSE_GET_RESPONSEURI_OFFSET UNITYSDK_OFFSET(0x21210D20)
#define SYSTEM_NET_HTTPWEBRESPONSE_GET_STATUSCODE_OFFSET UNITYSDK_OFFSET(0x21210DF0)
#define SYSTEM_NET_HTTPWEBRESPONSE_GET_STATUSDESCRIPTION_OFFSET UNITYSDK_OFFSET(0x21210E00)
#define SYSTEM_NET_HTTPWEBRESPONSE_GETRESPONSEHEADER_OFFSET UNITYSDK_OFFSET(0x21210E70)
#define SYSTEM_NET_HTTPWEBRESPONSE_READALL_OFFSET UNITYSDK_OFFSET(0x2120D850)
#define SYSTEM_NET_HTTPWEBRESPONSE_GETRESPONSESTREAM_OFFSET UNITYSDK_OFFSET(0x2120DC00)
#define SYSTEM_NET_HTTPWEBRESPONSE_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x21210F60)
#define SYSTEM_NET_HTTPWEBRESPONSE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x21210F70)
#define SYSTEM_NET_HTTPWEBRESPONSE_CLOSE_OFFSET UNITYSDK_OFFSET(0x2120A250)
#define SYSTEM_NET_HTTPWEBRESPONSE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x212112B0)
#define SYSTEM_NET_HTTPWEBRESPONSE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21211360)
#define SYSTEM_NET_HTTPWEBRESPONSE_CHECKDISPOSED_OFFSET UNITYSDK_OFFSET(0x21210D90)
#define SYSTEM_NET_HTTPWEBRESPONSE_FILLCOOKIES_OFFSET UNITYSDK_OFFSET(0x212108C0)

namespace System::Net {
namespace offsets {
struct HttpWebResponse_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2861u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_contentType = 0x20u;
    static constexpr ::std::size_t kField_cookieCollection = 0x28u;
    static constexpr ::std::size_t kField_method = 0x30u;
    static constexpr ::std::size_t kField_stream = 0x38u;
    static constexpr ::std::size_t kField_webHeaders = 0x40u;
    static constexpr ::std::size_t kField_cookie_container = 0x48u;
    static constexpr ::std::size_t kField_version = 0x50u;
    static constexpr ::std::size_t kField_uri = 0x58u;
    static constexpr ::std::size_t kField_statusDescription = 0x60u;
    static constexpr ::std::size_t kField_contentLength = 0x68u;
    static constexpr ::std::size_t kField_statusCode = 0x70u;
    static constexpr ::std::size_t kField_disposed = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2120E9A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21210AA0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21211410u;
    static constexpr ::std::uintptr_t kRva_get_ContentLength = 0x21210D00u;
    static constexpr int kSlot_get_ContentLength = 11;
    static constexpr ::std::uintptr_t kRva_get_Headers = 0x21210D10u;
    static constexpr int kSlot_get_Headers = 14;
    static constexpr ::std::uintptr_t kRva_get_ResponseUri = 0x21210D20u;
    static constexpr int kSlot_get_ResponseUri = 13;
    static constexpr ::std::uintptr_t kRva_get_StatusCode = 0x21210DF0u;
    static constexpr int kSlot_get_StatusCode = 15;
    static constexpr ::std::uintptr_t kRva_get_StatusDescription = 0x21210E00u;
    static constexpr int kSlot_get_StatusDescription = 16;
    static constexpr ::std::uintptr_t kRva_GetResponseHeader = 0x21210E70u;
    static constexpr ::std::uintptr_t kRva_ReadAll = 0x2120D850u;
    static constexpr ::std::uintptr_t kRva_GetResponseStream = 0x2120DC00u;
    static constexpr int kSlot_GetResponseStream = 12;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_ISerializable_GetObjectData = 0x21210F60u;
    static constexpr int kSlot_System_Runtime_Serialization_ISerializable_GetObjectData = 6;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x21210F70u;
    static constexpr int kSlot_GetObjectData = 8;
    static constexpr ::std::uintptr_t kRva_Close = 0x2120A250u;
    static constexpr int kSlot_Close = 9;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x212112B0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21211360u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_CheckDisposed = 0x21210D90u;
    static constexpr ::std::uintptr_t kRva_FillCookies = 0x212108C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpWebResponse_TypeDefinitionIndex = 2861u;
#pragma pack(push, 1)
class HttpWebResponse : public ::System::Net::WebResponse {
public:
    ::System::String* contentType; // 0x20
    ::System::Net::CookieCollection* cookieCollection; // 0x28
    ::System::String* method; // 0x30
    ::System::IO::Stream* stream; // 0x38
    ::System::Net::WebHeaderCollection* webHeaders; // 0x40
    ::System::Net::CookieContainer* cookie_container; // 0x48
    ::System::Version* version; // 0x50
    ::System::Uri* uri; // 0x58
    ::System::String* statusDescription; // 0x60
    ::System::Int64 contentLength; // 0x68
    ::System::Net::HttpStatusCode statusCode; // 0x70
    ::System::Boolean disposed; // 0x74
    ::std::uint8_t _tail_pad_0x75[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Uri*, ::System::String*, ::System::Net::WebConnectionData*, ::System::Net::CookieContainer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2120E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Uri* a1, ::System::String* a2, ::System::Net::WebConnectionData* a3, ::System::Net::CookieContainer* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBRESPONSE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Uri*, ::System::String*, ::System::Net::WebConnectionData*, ::System::Net::CookieContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBRESPONSE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21210AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBRESPONSE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBRESPONSE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21211410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBRESPONSE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBRESPONSE_CTOR_OFFSET_3);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContentLength = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentLength { static constexpr ::std::uintptr_t rva = 0x21210D00u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ContentLength"; using Fn = Fn_get_ContentLength; };
    ::System::Int64 get_ContentLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBRESPONSE_GET_CONTENTLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBRESPONSE_GET_CONTENTLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_ContentLength() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_Headers = ::System::Net::WebHeaderCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Headers { static constexpr ::std::uintptr_t rva = 0x21210D10u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_Headers"; using Fn = Fn_get_Headers; };
    ::System::Net::WebHeaderCollection* get_Headers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBRESPONSE_GET_HEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebHeaderCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBRESPONSE_GET_HEADERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::WebHeaderCollection* CallVirtual_get_Headers() {
        return ::unitysdk::invoke_virtual<::System::Net::WebHeaderCollection*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_ResponseUri = ::System::Uri* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResponseUri { static constexpr ::std::uintptr_t rva = 0x21210D20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ResponseUri"; using Fn = Fn_get_ResponseUri; };
    ::System::Uri* get_ResponseUri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBRESPONSE_GET_RESPONSEURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBRESPONSE_GET_RESPONSEURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Uri* CallVirtual_get_ResponseUri() {
        return ::unitysdk::invoke_virtual<::System::Uri*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_StatusCode = ::System::Net::HttpStatusCode (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatusCode { static constexpr ::std::uintptr_t rva = 0x21210DF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_StatusCode"; using Fn = Fn_get_StatusCode; };
    ::System::Net::HttpStatusCode get_StatusCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBRESPONSE_GET_STATUSCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::HttpStatusCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBRESPONSE_GET_STATUSCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::HttpStatusCode CallVirtual_get_StatusCode() {
        return ::unitysdk::invoke_virtual<::System::Net::HttpStatusCode>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_StatusDescription = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatusDescription { static constexpr ::std::uintptr_t rva = 0x21210E00u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_StatusDescription"; using Fn = Fn_get_StatusDescription; };
    ::System::String* get_StatusDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBRESPONSE_GET_STATUSDESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBRESPONSE_GET_STATUSDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_StatusDescription() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_GetResponseHeader = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetResponseHeader { static constexpr ::std::uintptr_t rva = 0x21210E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResponseHeader"; using Fn = Fn_GetResponseHeader; };
    ::System::String* GetResponseHeader(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBRESPONSE_GETRESPONSEHEADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBRESPONSE_GETRESPONSEHEADER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAll { static constexpr ::std::uintptr_t rva = 0x2120D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadAll"; using Fn = Fn_ReadAll; };
    ::System::Void ReadAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBRESPONSE_READALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBRESPONSE_READALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetResponseStream = ::System::IO::Stream* (*)(void*, const ::MethodInfo*);
    struct Hook_GetResponseStream { static constexpr ::std::uintptr_t rva = 0x2120DC00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetResponseStream"; using Fn = Fn_GetResponseStream; };
    ::System::IO::Stream* GetResponseStream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBRESPONSE_GETRESPONSESTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBRESPONSE_GETRESPONSESTREAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::IO::Stream* CallVirtual_GetResponseStream() {
        return ::unitysdk::invoke_virtual<::System::IO::Stream*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_System_Runtime_Serialization_ISerializable_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_ISerializable_GetObjectData { static constexpr ::std::uintptr_t rva = 0x21210F60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Runtime.Serialization.ISerializable.GetObjectData"; using Fn = Fn_System_Runtime_Serialization_ISerializable_GetObjectData; };
    ::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBRESPONSE_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBRESPONSE_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x21210F70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBRESPONSE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBRESPONSE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x2120A250u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBRESPONSE_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBRESPONSE_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x212112B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBRESPONSE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBRESPONSE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21211360u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBRESPONSE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBRESPONSE_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_CheckDisposed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckDisposed { static constexpr ::std::uintptr_t rva = 0x21210D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckDisposed"; using Fn = Fn_CheckDisposed; };
    ::System::Void CheckDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBRESPONSE_CHECKDISPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBRESPONSE_CHECKDISPOSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FillCookies = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FillCookies { static constexpr ::std::uintptr_t rva = 0x212108C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillCookies"; using Fn = Fn_FillCookies; };
    ::System::Void FillCookies(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBRESPONSE_FILLCOOKIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBRESPONSE_FILLCOOKIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpWebResponse) == 0x78, "HttpWebResponse size mismatch");
static_assert(offsetof(HttpWebResponse, contentType) == 0x20, "HttpWebResponse.contentType offset mismatch");
static_assert(offsetof(HttpWebResponse, cookieCollection) == 0x28, "HttpWebResponse.cookieCollection offset mismatch");
static_assert(offsetof(HttpWebResponse, method) == 0x30, "HttpWebResponse.method offset mismatch");
static_assert(offsetof(HttpWebResponse, stream) == 0x38, "HttpWebResponse.stream offset mismatch");
static_assert(offsetof(HttpWebResponse, webHeaders) == 0x40, "HttpWebResponse.webHeaders offset mismatch");
static_assert(offsetof(HttpWebResponse, cookie_container) == 0x48, "HttpWebResponse.cookie_container offset mismatch");
static_assert(offsetof(HttpWebResponse, version) == 0x50, "HttpWebResponse.version offset mismatch");
static_assert(offsetof(HttpWebResponse, uri) == 0x58, "HttpWebResponse.uri offset mismatch");
static_assert(offsetof(HttpWebResponse, statusDescription) == 0x60, "HttpWebResponse.statusDescription offset mismatch");
static_assert(offsetof(HttpWebResponse, contentLength) == 0x68, "HttpWebResponse.contentLength offset mismatch");
static_assert(offsetof(HttpWebResponse, statusCode) == 0x70, "HttpWebResponse.statusCode offset mismatch");
static_assert(offsetof(HttpWebResponse, disposed) == 0x74, "HttpWebResponse.disposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
