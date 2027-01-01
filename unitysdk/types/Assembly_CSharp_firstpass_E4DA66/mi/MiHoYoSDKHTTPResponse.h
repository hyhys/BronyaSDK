#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ht/HTTPStatusCode.h"

#define MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_CTOR_OFFSET UNITYSDK_OFFSET(0xB967E50)
#define MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_GET_STATUSCODE_OFFSET UNITYSDK_OFFSET(0xB967DF0)
#define MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_SET_STATUSCODE_OFFSET UNITYSDK_OFFSET(0xB967E00)
#define MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0xB967E10)
#define MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_SET_HEADERS_OFFSET UNITYSDK_OFFSET(0xB967E20)
#define MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_GET_CONTENTFILEPATH_OFFSET UNITYSDK_OFFSET(0xB967E30)
#define MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_SET_CONTENTFILEPATH_OFFSET UNITYSDK_OFFSET(0xB967E40)
#define MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_SENDTO_OFFSET UNITYSDK_OFFSET(0xB967EF0)
#define MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_GET_BADREQUEST_OFFSET UNITYSDK_OFFSET(0xB968A20)
#define MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_GET_METHODNOTALLOWED_OFFSET UNITYSDK_OFFSET(0xB968AF0)
#define MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_GET_FORBIDDEN_OFFSET UNITYSDK_OFFSET(0xB968BC0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKHTTPResponse_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48162u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ContentFilePath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Headers_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_StatusCode_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB967E50u;
    static constexpr ::std::uintptr_t kRva_get_StatusCode = 0xB967DF0u;
    static constexpr ::std::uintptr_t kRva_set_StatusCode = 0xB967E00u;
    static constexpr ::std::uintptr_t kRva_get_Headers = 0xB967E10u;
    static constexpr ::std::uintptr_t kRva_set_Headers = 0xB967E20u;
    static constexpr ::std::uintptr_t kRva_get_ContentFilePath = 0xB967E30u;
    static constexpr ::std::uintptr_t kRva_set_ContentFilePath = 0xB967E40u;
    static constexpr ::std::uintptr_t kRva_SendTo = 0xB967EF0u;
    static constexpr ::std::uintptr_t kRva_get_BadRequest = 0xB968A20u;
    static constexpr ::std::uintptr_t kRva_get_MethodNotAllowed = 0xB968AF0u;
    static constexpr ::std::uintptr_t kRva_get_Forbidden = 0xB968BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKHTTPResponse_TypeDefinitionIndex = 48162u;
#pragma pack(push, 1)
class MiHoYoSDKHTTPResponse : public ::Il2CppObject {
public:
    ::System::String* m_ContentFilePath_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::MiHoYo::SDK::HTTPHeaderField, ::System::String*>* m_Headers_k_u_BackingField; // 0x18
    ::MiHoYo::SDK::HTTPStatusCode m_StatusCode_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB967E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StatusCode = ::MiHoYo::SDK::HTTPStatusCode (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatusCode { static constexpr ::std::uintptr_t rva = 0xB967DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StatusCode"; using Fn = Fn_get_StatusCode; };
    ::MiHoYo::SDK::HTTPStatusCode get_StatusCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_GET_STATUSCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HTTPStatusCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_GET_STATUSCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StatusCode = ::System::Void (*)(void*, ::MiHoYo::SDK::HTTPStatusCode, const ::MethodInfo*);
    struct Hook_set_StatusCode { static constexpr ::std::uintptr_t rva = 0xB967E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StatusCode"; using Fn = Fn_set_StatusCode; };
    ::System::Void set_StatusCode(::MiHoYo::SDK::HTTPStatusCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_SET_STATUSCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::HTTPStatusCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_SET_STATUSCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Headers = ::Il2CppDictionary<::MiHoYo::SDK::HTTPHeaderField, ::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Headers { static constexpr ::std::uintptr_t rva = 0xB967E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Headers"; using Fn = Fn_get_Headers; };
    ::Il2CppDictionary<::MiHoYo::SDK::HTTPHeaderField, ::System::String*>* get_Headers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_GET_HEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::MiHoYo::SDK::HTTPHeaderField, ::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_GET_HEADERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Headers = ::System::Void (*)(void*, ::Il2CppDictionary<::MiHoYo::SDK::HTTPHeaderField, ::System::String*>*, const ::MethodInfo*);
    struct Hook_set_Headers { static constexpr ::std::uintptr_t rva = 0xB967E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Headers"; using Fn = Fn_set_Headers; };
    ::System::Void set_Headers(::Il2CppDictionary<::MiHoYo::SDK::HTTPHeaderField, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_SET_HEADERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::MiHoYo::SDK::HTTPHeaderField, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_SET_HEADERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentFilePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentFilePath { static constexpr ::std::uintptr_t rva = 0xB967E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentFilePath"; using Fn = Fn_get_ContentFilePath; };
    ::System::String* get_ContentFilePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_GET_CONTENTFILEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_GET_CONTENTFILEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentFilePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ContentFilePath { static constexpr ::std::uintptr_t rva = 0xB967E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentFilePath"; using Fn = Fn_set_ContentFilePath; };
    ::System::Void set_ContentFilePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_SET_CONTENTFILEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_SET_CONTENTFILEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendTo = ::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook_SendTo { static constexpr ::std::uintptr_t rva = 0xB967EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendTo"; using Fn = Fn_SendTo; };
    ::System::Void SendTo(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_SENDTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_SENDTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BadRequest = ::MiHoYo::SDK::MiHoYoSDKHTTPResponse* (*)(const ::MethodInfo*);
    struct Hook_get_BadRequest { static constexpr ::std::uintptr_t rva = 0xB968A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BadRequest"; using Fn = Fn_get_BadRequest; };
    static ::MiHoYo::SDK::MiHoYoSDKHTTPResponse* get_BadRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_GET_BADREQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKHTTPResponse* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_GET_BADREQUEST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_MethodNotAllowed = ::MiHoYo::SDK::MiHoYoSDKHTTPResponse* (*)(const ::MethodInfo*);
    struct Hook_get_MethodNotAllowed { static constexpr ::std::uintptr_t rva = 0xB968AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MethodNotAllowed"; using Fn = Fn_get_MethodNotAllowed; };
    static ::MiHoYo::SDK::MiHoYoSDKHTTPResponse* get_MethodNotAllowed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_GET_METHODNOTALLOWED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKHTTPResponse* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_GET_METHODNOTALLOWED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Forbidden = ::MiHoYo::SDK::MiHoYoSDKHTTPResponse* (*)(const ::MethodInfo*);
    struct Hook_get_Forbidden { static constexpr ::std::uintptr_t rva = 0xB968BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Forbidden"; using Fn = Fn_get_Forbidden; };
    static ::MiHoYo::SDK::MiHoYoSDKHTTPResponse* get_Forbidden(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_GET_FORBIDDEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKHTTPResponse* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKHTTPRESPONSE_GET_FORBIDDEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKHTTPResponse) == 0x28, "MiHoYoSDKHTTPResponse size mismatch");
static_assert(offsetof(MiHoYoSDKHTTPResponse, m_ContentFilePath_k_u_BackingField) == 0x10, "MiHoYoSDKHTTPResponse.m_ContentFilePath_k_u_BackingField offset mismatch");
static_assert(offsetof(MiHoYoSDKHTTPResponse, m_Headers_k_u_BackingField) == 0x18, "MiHoYoSDKHTTPResponse.m_Headers_k_u_BackingField offset mismatch");
static_assert(offsetof(MiHoYoSDKHTTPResponse, m_StatusCode_k_u_BackingField) == 0x20, "MiHoYoSDKHTTPResponse.m_StatusCode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
