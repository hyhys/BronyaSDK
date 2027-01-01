#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_HTTPLISTENERCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x211F85E0)
#define SYSTEM_NET_HTTPLISTENERCONTEXT_GET_ERRORSTATUS_OFFSET UNITYSDK_OFFSET(0x21200AC0)
#define SYSTEM_NET_HTTPLISTENERCONTEXT_SET_ERRORSTATUS_OFFSET UNITYSDK_OFFSET(0x21200AD0)
#define SYSTEM_NET_HTTPLISTENERCONTEXT_GET_ERRORMESSAGE_OFFSET UNITYSDK_OFFSET(0x21200AE0)
#define SYSTEM_NET_HTTPLISTENERCONTEXT_SET_ERRORMESSAGE_OFFSET UNITYSDK_OFFSET(0x21200AF0)
#define SYSTEM_NET_HTTPLISTENERCONTEXT_GET_HAVEERROR_OFFSET UNITYSDK_OFFSET(0x211F9CA0)
#define SYSTEM_NET_HTTPLISTENERCONTEXT_GET_CONNECTION_OFFSET UNITYSDK_OFFSET(0x21200B00)
#define SYSTEM_NET_HTTPLISTENERCONTEXT_GET_REQUEST_OFFSET UNITYSDK_OFFSET(0x21200B10)
#define SYSTEM_NET_HTTPLISTENERCONTEXT_GET_RESPONSE_OFFSET UNITYSDK_OFFSET(0x21200B20)
#define SYSTEM_NET_HTTPLISTENERCONTEXT_PARSEAUTHENTICATION_OFFSET UNITYSDK_OFFSET(0x212005F0)
#define SYSTEM_NET_HTTPLISTENERCONTEXT_PARSEBASICAUTHENTICATION_OFFSET UNITYSDK_OFFSET(0x21200B30)

namespace System::Net {
namespace offsets {
struct HttpListenerContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2851u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cnc = 0x10u;
    static constexpr ::std::size_t kField_response = 0x18u;
    static constexpr ::std::size_t kField_Listener = 0x20u;
    static constexpr ::std::size_t kField_error = 0x28u;
    static constexpr ::std::size_t kField_user = 0x30u;
    static constexpr ::std::size_t kField_request = 0x38u;
    static constexpr ::std::size_t kField_err_status = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211F85E0u;
    static constexpr ::std::uintptr_t kRva_get_ErrorStatus = 0x21200AC0u;
    static constexpr ::std::uintptr_t kRva_set_ErrorStatus = 0x21200AD0u;
    static constexpr ::std::uintptr_t kRva_get_ErrorMessage = 0x21200AE0u;
    static constexpr ::std::uintptr_t kRva_set_ErrorMessage = 0x21200AF0u;
    static constexpr ::std::uintptr_t kRva_get_HaveError = 0x211F9CA0u;
    static constexpr ::std::uintptr_t kRva_get_Connection = 0x21200B00u;
    static constexpr ::std::uintptr_t kRva_get_Request = 0x21200B10u;
    static constexpr ::std::uintptr_t kRva_get_Response = 0x21200B20u;
    static constexpr ::std::uintptr_t kRva_ParseAuthentication = 0x212005F0u;
    static constexpr ::std::uintptr_t kRva_ParseBasicAuthentication = 0x21200B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpListenerContext_TypeDefinitionIndex = 2851u;
#pragma pack(push, 1)
class HttpListenerContext : public ::Il2CppObject {
public:
    ::System::Net::HttpConnection* cnc; // 0x10
    ::System::Net::HttpListenerResponse* response; // 0x18
    ::System::Net::HttpListener* Listener; // 0x20
    ::System::String* error; // 0x28
    ::System::Security::Principal::IPrincipal* user; // 0x30
    ::System::Net::HttpListenerRequest* request; // 0x38
    ::System::Int32 err_status; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::HttpConnection*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211F85E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::HttpConnection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::HttpConnection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ErrorStatus = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ErrorStatus { static constexpr ::std::uintptr_t rva = 0x21200AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ErrorStatus"; using Fn = Fn_get_ErrorStatus; };
    ::System::Int32 get_ErrorStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERCONTEXT_GET_ERRORSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERCONTEXT_GET_ERRORSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ErrorStatus = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ErrorStatus { static constexpr ::std::uintptr_t rva = 0x21200AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ErrorStatus"; using Fn = Fn_set_ErrorStatus; };
    ::System::Void set_ErrorStatus(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERCONTEXT_SET_ERRORSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERCONTEXT_SET_ERRORSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ErrorMessage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ErrorMessage { static constexpr ::std::uintptr_t rva = 0x21200AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ErrorMessage"; using Fn = Fn_get_ErrorMessage; };
    ::System::String* get_ErrorMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERCONTEXT_GET_ERRORMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERCONTEXT_GET_ERRORMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ErrorMessage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ErrorMessage { static constexpr ::std::uintptr_t rva = 0x21200AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ErrorMessage"; using Fn = Fn_set_ErrorMessage; };
    ::System::Void set_ErrorMessage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERCONTEXT_SET_ERRORMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERCONTEXT_SET_ERRORMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HaveError = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HaveError { static constexpr ::std::uintptr_t rva = 0x211F9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HaveError"; using Fn = Fn_get_HaveError; };
    ::System::Boolean get_HaveError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERCONTEXT_GET_HAVEERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERCONTEXT_GET_HAVEERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Connection = ::System::Net::HttpConnection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Connection { static constexpr ::std::uintptr_t rva = 0x21200B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Connection"; using Fn = Fn_get_Connection; };
    ::System::Net::HttpConnection* get_Connection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERCONTEXT_GET_CONNECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::HttpConnection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERCONTEXT_GET_CONNECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Request = ::System::Net::HttpListenerRequest* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Request { static constexpr ::std::uintptr_t rva = 0x21200B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Request"; using Fn = Fn_get_Request; };
    ::System::Net::HttpListenerRequest* get_Request(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERCONTEXT_GET_REQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::HttpListenerRequest* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERCONTEXT_GET_REQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Response = ::System::Net::HttpListenerResponse* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Response { static constexpr ::std::uintptr_t rva = 0x21200B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Response"; using Fn = Fn_get_Response; };
    ::System::Net::HttpListenerResponse* get_Response(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERCONTEXT_GET_RESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::HttpListenerResponse* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERCONTEXT_GET_RESPONSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseAuthentication = ::System::Void (*)(void*, ::System::Net::AuthenticationSchemes, const ::MethodInfo*);
    struct Hook_ParseAuthentication { static constexpr ::std::uintptr_t rva = 0x212005F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseAuthentication"; using Fn = Fn_ParseAuthentication; };
    ::System::Void ParseAuthentication(::System::Net::AuthenticationSchemes a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERCONTEXT_PARSEAUTHENTICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::AuthenticationSchemes, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERCONTEXT_PARSEAUTHENTICATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseBasicAuthentication = ::System::Security::Principal::IPrincipal* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ParseBasicAuthentication { static constexpr ::std::uintptr_t rva = 0x21200B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseBasicAuthentication"; using Fn = Fn_ParseBasicAuthentication; };
    ::System::Security::Principal::IPrincipal* ParseBasicAuthentication(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERCONTEXT_PARSEBASICAUTHENTICATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Principal::IPrincipal* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERCONTEXT_PARSEBASICAUTHENTICATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpListenerContext) == 0x48, "HttpListenerContext size mismatch");
static_assert(offsetof(HttpListenerContext, cnc) == 0x10, "HttpListenerContext.cnc offset mismatch");
static_assert(offsetof(HttpListenerContext, response) == 0x18, "HttpListenerContext.response offset mismatch");
static_assert(offsetof(HttpListenerContext, Listener) == 0x20, "HttpListenerContext.Listener offset mismatch");
static_assert(offsetof(HttpListenerContext, error) == 0x28, "HttpListenerContext.error offset mismatch");
static_assert(offsetof(HttpListenerContext, user) == 0x30, "HttpListenerContext.user offset mismatch");
static_assert(offsetof(HttpListenerContext, request) == 0x38, "HttpListenerContext.request offset mismatch");
static_assert(offsetof(HttpListenerContext, err_status) == 0x40, "HttpListenerContext.err_status offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
