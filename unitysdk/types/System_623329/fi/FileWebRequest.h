#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/we/WebRequest.h"
#include "unitysdk/types/mscorlib_137265/fi/FileAccess.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_NET_FILEWEBREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0x211E8860)
#define SYSTEM_NET_FILEWEBREQUEST_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x211E8A50)
#define SYSTEM_NET_FILEWEBREQUEST_CCTOR_OFFSET UNITYSDK_OFFSET(0x211EBB90)
#define SYSTEM_NET_FILEWEBREQUEST_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x211E8C90)
#define SYSTEM_NET_FILEWEBREQUEST_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x211E8CB0)
#define SYSTEM_NET_FILEWEBREQUEST_GET_ABORTED_OFFSET UNITYSDK_OFFSET(0x211E8FF0)
#define SYSTEM_NET_FILEWEBREQUEST_SET_CONNECTIONGROUPNAME_OFFSET UNITYSDK_OFFSET(0x211E9000)
#define SYSTEM_NET_FILEWEBREQUEST_GET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0x211E9010)
#define SYSTEM_NET_FILEWEBREQUEST_SET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0x211E9020)
#define SYSTEM_NET_FILEWEBREQUEST_SET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x211E90A0)
#define SYSTEM_NET_FILEWEBREQUEST_GET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0x211E9140)
#define SYSTEM_NET_FILEWEBREQUEST_SET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0x211E9150)
#define SYSTEM_NET_FILEWEBREQUEST_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0x211E9160)
#define SYSTEM_NET_FILEWEBREQUEST_GET_METHOD_OFFSET UNITYSDK_OFFSET(0x211E9170)
#define SYSTEM_NET_FILEWEBREQUEST_SET_METHOD_OFFSET UNITYSDK_OFFSET(0x211E9180)
#define SYSTEM_NET_FILEWEBREQUEST_SET_PREAUTHENTICATE_OFFSET UNITYSDK_OFFSET(0x211E9220)
#define SYSTEM_NET_FILEWEBREQUEST_GET_PROXY_OFFSET UNITYSDK_OFFSET(0x211E9230)
#define SYSTEM_NET_FILEWEBREQUEST_SET_PROXY_OFFSET UNITYSDK_OFFSET(0x211E9240)
#define SYSTEM_NET_FILEWEBREQUEST_GET_TIMEOUT_OFFSET UNITYSDK_OFFSET(0x211E9250)
#define SYSTEM_NET_FILEWEBREQUEST_SET_TIMEOUT_OFFSET UNITYSDK_OFFSET(0x211E9260)
#define SYSTEM_NET_FILEWEBREQUEST_GET_REQUESTURI_OFFSET UNITYSDK_OFFSET(0x211E92E0)
#define SYSTEM_NET_FILEWEBREQUEST_BEGINGETREQUESTSTREAM_OFFSET UNITYSDK_OFFSET(0x211E92F0)
#define SYSTEM_NET_FILEWEBREQUEST_BEGINGETRESPONSE_OFFSET UNITYSDK_OFFSET(0x211E97C0)
#define SYSTEM_NET_FILEWEBREQUEST_CANGETREQUESTSTREAM_OFFSET UNITYSDK_OFFSET(0x211E9680)
#define SYSTEM_NET_FILEWEBREQUEST_ENDGETREQUESTSTREAM_OFFSET UNITYSDK_OFFSET(0x211E9B50)
#define SYSTEM_NET_FILEWEBREQUEST_ENDGETRESPONSE_OFFSET UNITYSDK_OFFSET(0x211E9D60)
#define SYSTEM_NET_FILEWEBREQUEST_GETREQUESTSTREAM_OFFSET UNITYSDK_OFFSET(0x211E9F60)
#define SYSTEM_NET_FILEWEBREQUEST_GETRESPONSE_OFFSET UNITYSDK_OFFSET(0x211EA4C0)
#define SYSTEM_NET_FILEWEBREQUEST_GETREQUESTSTREAMCALLBACK_OFFSET UNITYSDK_OFFSET(0x211EA9C0)
#define SYSTEM_NET_FILEWEBREQUEST_GETRESPONSECALLBACK_OFFSET UNITYSDK_OFFSET(0x211EAD30)
#define SYSTEM_NET_FILEWEBREQUEST_UNBLOCKREADER_OFFSET UNITYSDK_OFFSET(0x211EB420)
#define SYSTEM_NET_FILEWEBREQUEST_GET_USEDEFAULTCREDENTIALS_OFFSET UNITYSDK_OFFSET(0x211EB510)
#define SYSTEM_NET_FILEWEBREQUEST_SET_USEDEFAULTCREDENTIALS_OFFSET UNITYSDK_OFFSET(0x211EB560)
#define SYSTEM_NET_FILEWEBREQUEST_ABORT_OFFSET UNITYSDK_OFFSET(0x211EB5B0)

namespace System::Net {
namespace offsets {
struct FileWebRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2808u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_readerEvent = 0x38u;
    static constexpr ::std::size_t kField_m_uri = 0x40u;
    static constexpr ::std::size_t kField_m_method = 0x48u;
    static constexpr ::std::size_t kField_m_proxy = 0x50u;
    static constexpr ::std::size_t kField_m_WriteAResult = 0x58u;
    static constexpr ::std::size_t kField_m_ReadAResult = 0x60u;
    static constexpr ::std::size_t kField_m_response = 0x68u;
    static constexpr ::std::size_t kField_m_credentials = 0x70u;
    static constexpr ::std::size_t kField_m_headers = 0x78u;
    static constexpr ::std::size_t kField_m_stream = 0x80u;
    static constexpr ::std::size_t kField_m_connectionGroupName = 0x88u;
    static constexpr ::std::size_t kField_m_writePending = 0x90u;
    static constexpr ::std::size_t kField_m_writing = 0x91u;
    static constexpr ::std::size_t kField_m_readPending = 0x92u;
    static constexpr ::std::size_t kField_m_preauthenticate = 0x93u;
    static constexpr ::std::size_t kField_m_syncHint = 0x94u;
    static constexpr ::std::size_t kField_m_contentLength = 0x98u;
    static constexpr ::std::size_t kField_m_fileAccess = 0xA0u;
    static constexpr ::std::size_t kField_m_timeout = 0xA4u;
    static constexpr ::std::size_t kField_m_Aborted = 0xA8u;
    static constexpr ::std::uint32_t kStatic_s_GetRequestStreamCallback = 0x42BF0u;
    static constexpr ::std::uint32_t kStatic_s_GetResponseCallback = 0x42BF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211E8860u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x211E8A50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211EBB90u;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_ISerializable_GetObjectData = 0x211E8C90u;
    static constexpr int kSlot_System_Runtime_Serialization_ISerializable_GetObjectData = 6;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x211E8CB0u;
    static constexpr int kSlot_GetObjectData = 7;
    static constexpr ::std::uintptr_t kRva_get_Aborted = 0x211E8FF0u;
    static constexpr ::std::uintptr_t kRva_set_ConnectionGroupName = 0x211E9000u;
    static constexpr int kSlot_set_ConnectionGroupName = 12;
    static constexpr ::std::uintptr_t kRva_get_ContentLength = 0x211E9010u;
    static constexpr int kSlot_get_ContentLength = 14;
    static constexpr ::std::uintptr_t kRva_set_ContentLength = 0x211E9020u;
    static constexpr int kSlot_set_ContentLength = 15;
    static constexpr ::std::uintptr_t kRva_set_ContentType = 0x211E90A0u;
    static constexpr int kSlot_set_ContentType = 16;
    static constexpr ::std::uintptr_t kRva_get_Credentials = 0x211E9140u;
    static constexpr int kSlot_get_Credentials = 17;
    static constexpr ::std::uintptr_t kRva_set_Credentials = 0x211E9150u;
    static constexpr int kSlot_set_Credentials = 18;
    static constexpr ::std::uintptr_t kRva_get_Headers = 0x211E9160u;
    static constexpr int kSlot_get_Headers = 13;
    static constexpr ::std::uintptr_t kRva_get_Method = 0x211E9170u;
    static constexpr int kSlot_get_Method = 9;
    static constexpr ::std::uintptr_t kRva_set_Method = 0x211E9180u;
    static constexpr int kSlot_set_Method = 10;
    static constexpr ::std::uintptr_t kRva_set_PreAuthenticate = 0x211E9220u;
    static constexpr int kSlot_set_PreAuthenticate = 23;
    static constexpr ::std::uintptr_t kRva_get_Proxy = 0x211E9230u;
    static constexpr int kSlot_get_Proxy = 21;
    static constexpr ::std::uintptr_t kRva_set_Proxy = 0x211E9240u;
    static constexpr int kSlot_set_Proxy = 22;
    static constexpr ::std::uintptr_t kRva_get_Timeout = 0x211E9250u;
    static constexpr int kSlot_get_Timeout = 24;
    static constexpr ::std::uintptr_t kRva_set_Timeout = 0x211E9260u;
    static constexpr int kSlot_set_Timeout = 25;
    static constexpr ::std::uintptr_t kRva_get_RequestUri = 0x211E92E0u;
    static constexpr int kSlot_get_RequestUri = 11;
    static constexpr ::std::uintptr_t kRva_BeginGetRequestStream = 0x211E92F0u;
    static constexpr int kSlot_BeginGetRequestStream = 30;
    static constexpr ::std::uintptr_t kRva_BeginGetResponse = 0x211E97C0u;
    static constexpr int kSlot_BeginGetResponse = 28;
    static constexpr ::std::uintptr_t kRva_CanGetRequestStream = 0x211E9680u;
    static constexpr ::std::uintptr_t kRva_EndGetRequestStream = 0x211E9B50u;
    static constexpr int kSlot_EndGetRequestStream = 31;
    static constexpr ::std::uintptr_t kRva_EndGetResponse = 0x211E9D60u;
    static constexpr int kSlot_EndGetResponse = 29;
    static constexpr ::std::uintptr_t kRva_GetRequestStream = 0x211E9F60u;
    static constexpr int kSlot_GetRequestStream = 26;
    static constexpr ::std::uintptr_t kRva_GetResponse = 0x211EA4C0u;
    static constexpr int kSlot_GetResponse = 27;
    static constexpr ::std::uintptr_t kRva_GetRequestStreamCallback = 0x211EA9C0u;
    static constexpr ::std::uintptr_t kRva_GetResponseCallback = 0x211EAD30u;
    static constexpr ::std::uintptr_t kRva_UnblockReader = 0x211EB420u;
    static constexpr ::std::uintptr_t kRva_get_UseDefaultCredentials = 0x211EB510u;
    static constexpr int kSlot_get_UseDefaultCredentials = 19;
    static constexpr ::std::uintptr_t kRva_set_UseDefaultCredentials = 0x211EB560u;
    static constexpr int kSlot_set_UseDefaultCredentials = 20;
    static constexpr ::std::uintptr_t kRva_Abort = 0x211EB5B0u;
    static constexpr int kSlot_Abort = 34;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FileWebRequest_TypeDefinitionIndex = 2808u;
#pragma pack(push, 1)
class FileWebRequest : public ::System::Net::WebRequest {
public:
    ::System::Threading::ManualResetEvent* m_readerEvent; // 0x38
    ::System::Uri* m_uri; // 0x40
    ::System::String* m_method; // 0x48
    ::System::Net::IWebProxy* m_proxy; // 0x50
    ::System::Net::LazyAsyncResult* m_WriteAResult; // 0x58
    ::System::Net::LazyAsyncResult* m_ReadAResult; // 0x60
    ::System::Net::WebResponse* m_response; // 0x68
    ::System::Net::ICredentials* m_credentials; // 0x70
    ::System::Net::WebHeaderCollection* m_headers; // 0x78
    ::System::IO::Stream* m_stream; // 0x80
    ::System::String* m_connectionGroupName; // 0x88
    ::System::Boolean m_writePending; // 0x90
    ::System::Boolean m_writing; // 0x91
    ::System::Boolean m_readPending; // 0x92
    ::System::Boolean m_preauthenticate; // 0x93
    ::System::Boolean m_syncHint; // 0x94
    ::std::uint8_t _pad_0x95[0x3];
    ::System::Int64 m_contentLength; // 0x98
    ::System::IO::FileAccess m_fileAccess; // 0xA0
    ::System::Int32 m_timeout; // 0xA4
    ::System::Int32 m_Aborted; // 0xA8
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Threading::WaitCallback** StaticGet_s_GetRequestStreamCallback() noexcept {
        return reinterpret_cast<::System::Threading::WaitCallback**>(::Il2CppClass::GetStaticFieldFromIndex(FileWebRequest_TypeDefinitionIndex, 0x42BF0u));
    }
    [[nodiscard]] static ::System::Threading::WaitCallback** StaticGet_s_GetResponseCallback() noexcept {
        return reinterpret_cast<::System::Threading::WaitCallback**>(::Il2CppClass::GetStaticFieldFromIndex(FileWebRequest_TypeDefinitionIndex, 0x42BF8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211E8860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x211E8A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211EBB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_System_Runtime_Serialization_ISerializable_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_ISerializable_GetObjectData { static constexpr ::std::uintptr_t rva = 0x211E8C90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Runtime.Serialization.ISerializable.GetObjectData"; using Fn = Fn_System_Runtime_Serialization_ISerializable_GetObjectData; };
    ::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x211E8CB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_Aborted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Aborted { static constexpr ::std::uintptr_t rva = 0x211E8FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Aborted"; using Fn = Fn_get_Aborted; };
    ::System::Boolean get_Aborted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_GET_ABORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_GET_ABORTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConnectionGroupName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ConnectionGroupName { static constexpr ::std::uintptr_t rva = 0x211E9000u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_ConnectionGroupName"; using Fn = Fn_set_ConnectionGroupName; };
    ::System::Void set_ConnectionGroupName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_SET_CONNECTIONGROUPNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_SET_CONNECTIONGROUPNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ConnectionGroupName(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_ContentLength = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentLength { static constexpr ::std::uintptr_t rva = 0x211E9010u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_ContentLength"; using Fn = Fn_get_ContentLength; };
    ::System::Int64 get_ContentLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_GET_CONTENTLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_GET_CONTENTLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_ContentLength() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_ContentLength = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_ContentLength { static constexpr ::std::uintptr_t rva = 0x211E9020u; static constexpr int slot = 15; static constexpr ::std::string_view name = "set_ContentLength"; using Fn = Fn_set_ContentLength; };
    ::System::Void set_ContentLength(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_SET_CONTENTLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_SET_CONTENTLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ContentLength(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_set_ContentType = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ContentType { static constexpr ::std::uintptr_t rva = 0x211E90A0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "set_ContentType"; using Fn = Fn_set_ContentType; };
    ::System::Void set_ContentType(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_SET_CONTENTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_SET_CONTENTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ContentType(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_get_Credentials = ::System::Net::ICredentials* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Credentials { static constexpr ::std::uintptr_t rva = 0x211E9140u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_Credentials"; using Fn = Fn_get_Credentials; };
    ::System::Net::ICredentials* get_Credentials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_GET_CREDENTIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::ICredentials* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_GET_CREDENTIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::ICredentials* CallVirtual_get_Credentials() {
        return ::unitysdk::invoke_virtual<::System::Net::ICredentials*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_set_Credentials = ::System::Void (*)(void*, ::System::Net::ICredentials*, const ::MethodInfo*);
    struct Hook_set_Credentials { static constexpr ::std::uintptr_t rva = 0x211E9150u; static constexpr int slot = 18; static constexpr ::std::string_view name = "set_Credentials"; using Fn = Fn_set_Credentials; };
    ::System::Void set_Credentials(::System::Net::ICredentials* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_SET_CREDENTIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::ICredentials*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_SET_CREDENTIALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Credentials(::System::Net::ICredentials* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_get_Headers = ::System::Net::WebHeaderCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Headers { static constexpr ::std::uintptr_t rva = 0x211E9160u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_Headers"; using Fn = Fn_get_Headers; };
    ::System::Net::WebHeaderCollection* get_Headers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_GET_HEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebHeaderCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_GET_HEADERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::WebHeaderCollection* CallVirtual_get_Headers() {
        return ::unitysdk::invoke_virtual<::System::Net::WebHeaderCollection*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_Method = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Method { static constexpr ::std::uintptr_t rva = 0x211E9170u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Method"; using Fn = Fn_get_Method; };
    ::System::String* get_Method(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_GET_METHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_GET_METHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Method() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_Method = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Method { static constexpr ::std::uintptr_t rva = 0x211E9180u; static constexpr int slot = 10; static constexpr ::std::string_view name = "set_Method"; using Fn = Fn_set_Method; };
    ::System::Void set_Method(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_SET_METHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_SET_METHOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Method(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_set_PreAuthenticate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PreAuthenticate { static constexpr ::std::uintptr_t rva = 0x211E9220u; static constexpr int slot = 23; static constexpr ::std::string_view name = "set_PreAuthenticate"; using Fn = Fn_set_PreAuthenticate; };
    ::System::Void set_PreAuthenticate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_SET_PREAUTHENTICATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_SET_PREAUTHENTICATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_PreAuthenticate(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_get_Proxy = ::System::Net::IWebProxy* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Proxy { static constexpr ::std::uintptr_t rva = 0x211E9230u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Proxy"; using Fn = Fn_get_Proxy; };
    ::System::Net::IWebProxy* get_Proxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_GET_PROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IWebProxy* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_GET_PROXY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::IWebProxy* CallVirtual_get_Proxy() {
        return ::unitysdk::invoke_virtual<::System::Net::IWebProxy*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_set_Proxy = ::System::Void (*)(void*, ::System::Net::IWebProxy*, const ::MethodInfo*);
    struct Hook_set_Proxy { static constexpr ::std::uintptr_t rva = 0x211E9240u; static constexpr int slot = 22; static constexpr ::std::string_view name = "set_Proxy"; using Fn = Fn_set_Proxy; };
    ::System::Void set_Proxy(::System::Net::IWebProxy* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_SET_PROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::IWebProxy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_SET_PROXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Proxy(::System::Net::IWebProxy* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_get_Timeout = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Timeout { static constexpr ::std::uintptr_t rva = 0x211E9250u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_Timeout"; using Fn = Fn_get_Timeout; };
    ::System::Int32 get_Timeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_GET_TIMEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_GET_TIMEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Timeout() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_set_Timeout = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Timeout { static constexpr ::std::uintptr_t rva = 0x211E9260u; static constexpr int slot = 25; static constexpr ::std::string_view name = "set_Timeout"; using Fn = Fn_set_Timeout; };
    ::System::Void set_Timeout(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_SET_TIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_SET_TIMEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Timeout(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_get_RequestUri = ::System::Uri* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequestUri { static constexpr ::std::uintptr_t rva = 0x211E92E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_RequestUri"; using Fn = Fn_get_RequestUri; };
    ::System::Uri* get_RequestUri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_GET_REQUESTURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_GET_REQUESTURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Uri* CallVirtual_get_RequestUri() {
        return ::unitysdk::invoke_virtual<::System::Uri*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_BeginGetRequestStream = ::System::IAsyncResult* (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginGetRequestStream { static constexpr ::std::uintptr_t rva = 0x211E92F0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "BeginGetRequestStream"; using Fn = Fn_BeginGetRequestStream; };
    ::System::IAsyncResult* BeginGetRequestStream(::System::AsyncCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_BEGINGETREQUESTSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_BEGINGETREQUESTSTREAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginGetRequestStream(::System::AsyncCallback* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 30, a1, a2);
    }
    using Fn_BeginGetResponse = ::System::IAsyncResult* (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginGetResponse { static constexpr ::std::uintptr_t rva = 0x211E97C0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "BeginGetResponse"; using Fn = Fn_BeginGetResponse; };
    ::System::IAsyncResult* BeginGetResponse(::System::AsyncCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_BEGINGETRESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_BEGINGETRESPONSE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginGetResponse(::System::AsyncCallback* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_CanGetRequestStream = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanGetRequestStream { static constexpr ::std::uintptr_t rva = 0x211E9680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanGetRequestStream"; using Fn = Fn_CanGetRequestStream; };
    ::System::Boolean CanGetRequestStream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_CANGETREQUESTSTREAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_CANGETREQUESTSTREAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EndGetRequestStream = ::System::IO::Stream* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndGetRequestStream { static constexpr ::std::uintptr_t rva = 0x211E9B50u; static constexpr int slot = 31; static constexpr ::std::string_view name = "EndGetRequestStream"; using Fn = Fn_EndGetRequestStream; };
    ::System::IO::Stream* EndGetRequestStream(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_ENDGETREQUESTSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_ENDGETREQUESTSTREAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::IO::Stream* CallVirtual_EndGetRequestStream(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::IO::Stream*>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_EndGetResponse = ::System::Net::WebResponse* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndGetResponse { static constexpr ::std::uintptr_t rva = 0x211E9D60u; static constexpr int slot = 29; static constexpr ::std::string_view name = "EndGetResponse"; using Fn = Fn_EndGetResponse; };
    ::System::Net::WebResponse* EndGetResponse(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_ENDGETRESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebResponse* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_ENDGETRESPONSE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Net::WebResponse* CallVirtual_EndGetResponse(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Net::WebResponse*>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_GetRequestStream = ::System::IO::Stream* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRequestStream { static constexpr ::std::uintptr_t rva = 0x211E9F60u; static constexpr int slot = 26; static constexpr ::std::string_view name = "GetRequestStream"; using Fn = Fn_GetRequestStream; };
    ::System::IO::Stream* GetRequestStream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_GETREQUESTSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_GETREQUESTSTREAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::IO::Stream* CallVirtual_GetRequestStream() {
        return ::unitysdk::invoke_virtual<::System::IO::Stream*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_GetResponse = ::System::Net::WebResponse* (*)(void*, const ::MethodInfo*);
    struct Hook_GetResponse { static constexpr ::std::uintptr_t rva = 0x211EA4C0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GetResponse"; using Fn = Fn_GetResponse; };
    ::System::Net::WebResponse* GetResponse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_GETRESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebResponse* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_GETRESPONSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::WebResponse* CallVirtual_GetResponse() {
        return ::unitysdk::invoke_virtual<::System::Net::WebResponse*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_GetRequestStreamCallback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetRequestStreamCallback { static constexpr ::std::uintptr_t rva = 0x211EA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRequestStreamCallback"; using Fn = Fn_GetRequestStreamCallback; };
    static ::System::Void GetRequestStreamCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_GETREQUESTSTREAMCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_GETREQUESTSTREAMCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetResponseCallback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetResponseCallback { static constexpr ::std::uintptr_t rva = 0x211EAD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResponseCallback"; using Fn = Fn_GetResponseCallback; };
    static ::System::Void GetResponseCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_GETRESPONSECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_GETRESPONSECALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnblockReader = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnblockReader { static constexpr ::std::uintptr_t rva = 0x211EB420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnblockReader"; using Fn = Fn_UnblockReader; };
    ::System::Void UnblockReader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_UNBLOCKREADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_UNBLOCKREADER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseDefaultCredentials = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseDefaultCredentials { static constexpr ::std::uintptr_t rva = 0x211EB510u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_UseDefaultCredentials"; using Fn = Fn_get_UseDefaultCredentials; };
    ::System::Boolean get_UseDefaultCredentials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_GET_USEDEFAULTCREDENTIALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_GET_USEDEFAULTCREDENTIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_UseDefaultCredentials() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_set_UseDefaultCredentials = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseDefaultCredentials { static constexpr ::std::uintptr_t rva = 0x211EB560u; static constexpr int slot = 20; static constexpr ::std::string_view name = "set_UseDefaultCredentials"; using Fn = Fn_set_UseDefaultCredentials; };
    ::System::Void set_UseDefaultCredentials(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_SET_USEDEFAULTCREDENTIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_SET_USEDEFAULTCREDENTIALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_UseDefaultCredentials(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_Abort = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Abort { static constexpr ::std::uintptr_t rva = 0x211EB5B0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "Abort"; using Fn = Fn_Abort; };
    ::System::Void Abort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBREQUEST_ABORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBREQUEST_ABORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Abort() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FileWebRequest) == 0xB0, "FileWebRequest size mismatch");
static_assert(offsetof(FileWebRequest, m_readerEvent) == 0x38, "FileWebRequest.m_readerEvent offset mismatch");
static_assert(offsetof(FileWebRequest, m_uri) == 0x40, "FileWebRequest.m_uri offset mismatch");
static_assert(offsetof(FileWebRequest, m_method) == 0x48, "FileWebRequest.m_method offset mismatch");
static_assert(offsetof(FileWebRequest, m_proxy) == 0x50, "FileWebRequest.m_proxy offset mismatch");
static_assert(offsetof(FileWebRequest, m_WriteAResult) == 0x58, "FileWebRequest.m_WriteAResult offset mismatch");
static_assert(offsetof(FileWebRequest, m_ReadAResult) == 0x60, "FileWebRequest.m_ReadAResult offset mismatch");
static_assert(offsetof(FileWebRequest, m_response) == 0x68, "FileWebRequest.m_response offset mismatch");
static_assert(offsetof(FileWebRequest, m_credentials) == 0x70, "FileWebRequest.m_credentials offset mismatch");
static_assert(offsetof(FileWebRequest, m_headers) == 0x78, "FileWebRequest.m_headers offset mismatch");
static_assert(offsetof(FileWebRequest, m_stream) == 0x80, "FileWebRequest.m_stream offset mismatch");
static_assert(offsetof(FileWebRequest, m_connectionGroupName) == 0x88, "FileWebRequest.m_connectionGroupName offset mismatch");
static_assert(offsetof(FileWebRequest, m_writePending) == 0x90, "FileWebRequest.m_writePending offset mismatch");
static_assert(offsetof(FileWebRequest, m_writing) == 0x91, "FileWebRequest.m_writing offset mismatch");
static_assert(offsetof(FileWebRequest, m_readPending) == 0x92, "FileWebRequest.m_readPending offset mismatch");
static_assert(offsetof(FileWebRequest, m_preauthenticate) == 0x93, "FileWebRequest.m_preauthenticate offset mismatch");
static_assert(offsetof(FileWebRequest, m_syncHint) == 0x94, "FileWebRequest.m_syncHint offset mismatch");
static_assert(offsetof(FileWebRequest, m_contentLength) == 0x98, "FileWebRequest.m_contentLength offset mismatch");
static_assert(offsetof(FileWebRequest, m_fileAccess) == 0xA0, "FileWebRequest.m_fileAccess offset mismatch");
static_assert(offsetof(FileWebRequest, m_timeout) == 0xA4, "FileWebRequest.m_timeout offset mismatch");
static_assert(offsetof(FileWebRequest, m_Aborted) == 0xA8, "FileWebRequest.m_Aborted offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
