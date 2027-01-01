#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ht/HttpStatusCode.h"

#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_CTOR_OFFSET UNITYSDK_OFFSET(0xB94DB20)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_GETRESPONSESTREAM_OFFSET UNITYSDK_OFFSET(0xB94EDC0)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_CLOSE_OFFSET UNITYSDK_OFFSET(0xB94EEA0)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB94EEB0)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_DOHTTPREQUEST_OFFSET UNITYSDK_OFFSET(0xB94E400)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_NATIVEPTRTOBYTES_OFFSET UNITYSDK_OFFSET(0xB94F370)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_GETRESPONSEHEADER_OFFSET UNITYSDK_OFFSET(0xB94F0D0)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_DOLOGGER_OFFSET UNITYSDK_OFFSET(0xB94F000)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_GET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0xB94F3E0)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_SET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0xB94F3F0)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_GET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0xB94F400)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_SET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0xB94F410)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_GET_STATUSCODE_OFFSET UNITYSDK_OFFSET(0xB94F420)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_SET_STATUSCODE_OFFSET UNITYSDK_OFFSET(0xB94F430)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_GET_SESSIONID_OFFSET UNITYSDK_OFFSET(0xB94F440)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_SET_SESSIONID_OFFSET UNITYSDK_OFFSET(0xB94F450)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_GET_ERRORCODE_OFFSET UNITYSDK_OFFSET(0xB94F460)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_SET_ERRORCODE_OFFSET UNITYSDK_OFFSET(0xB94F470)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_GET_ERRORMSG_OFFSET UNITYSDK_OFFSET(0xB94F480)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_SET_ERRORMSG_OFFSET UNITYSDK_OFFSET(0xB94F490)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_DOHTTPREQUEST_B_4_0_OFFSET UNITYSDK_OFFSET(0xB94F4A0)

namespace MiHoYo::SDK::HttpDns {
namespace offsets {
struct HoYoSDKHttpWebResponse_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48568u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_responseStream = 0x10u;
    static constexpr ::std::size_t kField_m_ContentType_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_strHeaders = 0x20u;
    static constexpr ::std::size_t kField_m_ErrorMsg_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_dicHeaders = 0x30u;
    static constexpr ::std::size_t kField_m_ContentLength_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_SessionId_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_StatusCode_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_ErrorCode_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB94DB20u;
    static constexpr ::std::uintptr_t kRva_GetResponseStream = 0xB94EDC0u;
    static constexpr ::std::uintptr_t kRva_Close = 0xB94EEA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xB94EEB0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_DoHttpRequest = 0xB94E400u;
    static constexpr ::std::uintptr_t kRva_NativePtrToBytes = 0xB94F370u;
    static constexpr ::std::uintptr_t kRva_GetResponseHeader = 0xB94F0D0u;
    static constexpr ::std::uintptr_t kRva_DoLogger = 0xB94F000u;
    static constexpr ::std::uintptr_t kRva_get_ContentLength = 0xB94F3E0u;
    static constexpr ::std::uintptr_t kRva_set_ContentLength = 0xB94F3F0u;
    static constexpr ::std::uintptr_t kRva_get_ContentType = 0xB94F400u;
    static constexpr ::std::uintptr_t kRva_set_ContentType = 0xB94F410u;
    static constexpr ::std::uintptr_t kRva_get_StatusCode = 0xB94F420u;
    static constexpr ::std::uintptr_t kRva_set_StatusCode = 0xB94F430u;
    static constexpr ::std::uintptr_t kRva_get_SessionId = 0xB94F440u;
    static constexpr ::std::uintptr_t kRva_set_SessionId = 0xB94F450u;
    static constexpr ::std::uintptr_t kRva_get_ErrorCode = 0xB94F460u;
    static constexpr ::std::uintptr_t kRva_set_ErrorCode = 0xB94F470u;
    static constexpr ::std::uintptr_t kRva_get_ErrorMsg = 0xB94F480u;
    static constexpr ::std::uintptr_t kRva_set_ErrorMsg = 0xB94F490u;
    static constexpr ::std::uintptr_t kRva_m_DoHttpRequest_b_u_4_0 = 0xB94F4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKHttpWebResponse_TypeDefinitionIndex = 48568u;
#pragma pack(push, 1)
class HoYoSDKHttpWebResponse : public ::Il2CppObject {
public:
    using CaseInsensitiveComparer = ::MiHoYo::SDK::HttpDns::HoYoSDKHttpWebResponse__CaseInsensitiveComparer;
    using CaseInsensitiveDictionary_1 = ::MiHoYo::SDK::HttpDns::HoYoSDKHttpWebResponse__CaseInsensitiveDictionary_1;
    using u_u_c_u_DisplayClass4_0 = ::MiHoYo::SDK::HttpDns::HoYoSDKHttpWebResponse__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass7_0 = ::MiHoYo::SDK::HttpDns::HoYoSDKHttpWebResponse__u_u_c_u_DisplayClass7_0;
    ::System::IO::Stream* m_responseStream; // 0x10
    ::System::String* m_ContentType_k_u_BackingField; // 0x18
    ::System::String* m_strHeaders; // 0x20
    ::System::String* m_ErrorMsg_k_u_BackingField; // 0x28
    ::Il2CppObject* m_dicHeaders; // 0x30
    ::System::Int64 m_ContentLength_k_u_BackingField; // 0x38
    ::System::Int32 m_SessionId_k_u_BackingField; // 0x40
    ::System::Net::HttpStatusCode m_StatusCode_k_u_BackingField; // 0x44
    ::System::Int32 m_ErrorCode_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB94DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetResponseStream = ::System::IO::Stream* (*)(void*, const ::MethodInfo*);
    struct Hook_GetResponseStream { static constexpr ::std::uintptr_t rva = 0xB94EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResponseStream"; using Fn = Fn_GetResponseStream; };
    ::System::IO::Stream* GetResponseStream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_GETRESPONSESTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_GETRESPONSESTREAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0xB94EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xB94EEB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DoHttpRequest = ::MiHoYo::SDK::HoYoSDKNetworkNative__HttpResponse* (*)(void*, ::MiHoYo::SDK::HoYoSDKNetworkInterface__HttpRequestParams*, const ::MethodInfo*);
    struct Hook_DoHttpRequest { static constexpr ::std::uintptr_t rva = 0xB94E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoHttpRequest"; using Fn = Fn_DoHttpRequest; };
    ::MiHoYo::SDK::HoYoSDKNetworkNative__HttpResponse* DoHttpRequest(::MiHoYo::SDK::HoYoSDKNetworkInterface__HttpRequestParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_DOHTTPREQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoSDKNetworkNative__HttpResponse* (*)(void*, ::MiHoYo::SDK::HoYoSDKNetworkInterface__HttpRequestParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_DOHTTPREQUEST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NativePtrToBytes = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_NativePtrToBytes { static constexpr ::std::uintptr_t rva = 0xB94F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativePtrToBytes"; using Fn = Fn_NativePtrToBytes; };
    ::Il2CppArray<::System::Byte>* NativePtrToBytes(::System::IntPtr a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_NATIVEPTRTOBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_NATIVEPTRTOBYTES_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetResponseHeader = ::System::Boolean (*)(void*, ::System::String*, ::System::String**, const ::MethodInfo*);
    struct Hook_GetResponseHeader { static constexpr ::std::uintptr_t rva = 0xB94F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResponseHeader"; using Fn = Fn_GetResponseHeader; };
    ::System::Boolean GetResponseHeader(::System::String* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_GETRESPONSEHEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_GETRESPONSEHEADER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoLogger = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DoLogger { static constexpr ::std::uintptr_t rva = 0xB94F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoLogger"; using Fn = Fn_DoLogger; };
    ::System::Void DoLogger(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_DOLOGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_DOLOGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentLength = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentLength { static constexpr ::std::uintptr_t rva = 0xB94F3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentLength"; using Fn = Fn_get_ContentLength; };
    ::System::Int64 get_ContentLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_GET_CONTENTLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_GET_CONTENTLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentLength = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_ContentLength { static constexpr ::std::uintptr_t rva = 0xB94F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentLength"; using Fn = Fn_set_ContentLength; };
    ::System::Void set_ContentLength(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_SET_CONTENTLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_SET_CONTENTLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentType { static constexpr ::std::uintptr_t rva = 0xB94F400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentType"; using Fn = Fn_get_ContentType; };
    ::System::String* get_ContentType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_GET_CONTENTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_GET_CONTENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentType = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ContentType { static constexpr ::std::uintptr_t rva = 0xB94F410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentType"; using Fn = Fn_set_ContentType; };
    ::System::Void set_ContentType(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_SET_CONTENTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_SET_CONTENTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StatusCode = ::System::Net::HttpStatusCode (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatusCode { static constexpr ::std::uintptr_t rva = 0xB94F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StatusCode"; using Fn = Fn_get_StatusCode; };
    ::System::Net::HttpStatusCode get_StatusCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_GET_STATUSCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::HttpStatusCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_GET_STATUSCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StatusCode = ::System::Void (*)(void*, ::System::Net::HttpStatusCode, const ::MethodInfo*);
    struct Hook_set_StatusCode { static constexpr ::std::uintptr_t rva = 0xB94F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StatusCode"; using Fn = Fn_set_StatusCode; };
    ::System::Void set_StatusCode(::System::Net::HttpStatusCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_SET_STATUSCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::HttpStatusCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_SET_STATUSCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SessionId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SessionId { static constexpr ::std::uintptr_t rva = 0xB94F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SessionId"; using Fn = Fn_get_SessionId; };
    ::System::Int32 get_SessionId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_GET_SESSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_GET_SESSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SessionId = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SessionId { static constexpr ::std::uintptr_t rva = 0xB94F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SessionId"; using Fn = Fn_set_SessionId; };
    ::System::Void set_SessionId(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_SET_SESSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_SET_SESSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ErrorCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ErrorCode { static constexpr ::std::uintptr_t rva = 0xB94F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ErrorCode"; using Fn = Fn_get_ErrorCode; };
    ::System::Int32 get_ErrorCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_GET_ERRORCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_GET_ERRORCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ErrorCode = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ErrorCode { static constexpr ::std::uintptr_t rva = 0xB94F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ErrorCode"; using Fn = Fn_set_ErrorCode; };
    ::System::Void set_ErrorCode(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_SET_ERRORCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_SET_ERRORCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ErrorMsg = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ErrorMsg { static constexpr ::std::uintptr_t rva = 0xB94F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ErrorMsg"; using Fn = Fn_get_ErrorMsg; };
    ::System::String* get_ErrorMsg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_GET_ERRORMSG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_GET_ERRORMSG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ErrorMsg = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ErrorMsg { static constexpr ::std::uintptr_t rva = 0xB94F490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ErrorMsg"; using Fn = Fn_set_ErrorMsg; };
    ::System::Void set_ErrorMsg(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_SET_ERRORMSG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_SET_ERRORMSG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DoHttpRequest_b_u_4_0 = ::System::UInt64 (*)(void*, ::System::IntPtr, ::System::UInt64, ::System::UInt64, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_m_DoHttpRequest_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xB94F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DoHttpRequest>b__4_0"; using Fn = Fn_m_DoHttpRequest_b_u_4_0; };
    ::System::UInt64 m_DoHttpRequest_b_u_4_0(::System::IntPtr a1, ::System::UInt64 a2, ::System::UInt64 a3, ::System::IntPtr a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_DOHTTPREQUEST_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::IntPtr, ::System::UInt64, ::System::UInt64, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_DOHTTPREQUEST_B_4_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKHttpWebResponse) == 0x50, "HoYoSDKHttpWebResponse size mismatch");
static_assert(offsetof(HoYoSDKHttpWebResponse, m_responseStream) == 0x10, "HoYoSDKHttpWebResponse.m_responseStream offset mismatch");
static_assert(offsetof(HoYoSDKHttpWebResponse, m_ContentType_k_u_BackingField) == 0x18, "HoYoSDKHttpWebResponse.m_ContentType_k_u_BackingField offset mismatch");
static_assert(offsetof(HoYoSDKHttpWebResponse, m_strHeaders) == 0x20, "HoYoSDKHttpWebResponse.m_strHeaders offset mismatch");
static_assert(offsetof(HoYoSDKHttpWebResponse, m_ErrorMsg_k_u_BackingField) == 0x28, "HoYoSDKHttpWebResponse.m_ErrorMsg_k_u_BackingField offset mismatch");
static_assert(offsetof(HoYoSDKHttpWebResponse, m_dicHeaders) == 0x30, "HoYoSDKHttpWebResponse.m_dicHeaders offset mismatch");
static_assert(offsetof(HoYoSDKHttpWebResponse, m_ContentLength_k_u_BackingField) == 0x38, "HoYoSDKHttpWebResponse.m_ContentLength_k_u_BackingField offset mismatch");
static_assert(offsetof(HoYoSDKHttpWebResponse, m_SessionId_k_u_BackingField) == 0x40, "HoYoSDKHttpWebResponse.m_SessionId_k_u_BackingField offset mismatch");
static_assert(offsetof(HoYoSDKHttpWebResponse, m_StatusCode_k_u_BackingField) == 0x44, "HoYoSDKHttpWebResponse.m_StatusCode_k_u_BackingField offset mismatch");
static_assert(offsetof(HoYoSDKHttpWebResponse, m_ErrorCode_k_u_BackingField) == 0x48, "HoYoSDKHttpWebResponse.m_ErrorCode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HttpDns
