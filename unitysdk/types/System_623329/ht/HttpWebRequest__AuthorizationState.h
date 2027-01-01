#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ht/HttpWebRequest__NtlmAuthState.h"

#define SYSTEM_NET_HTTPWEBREQUEST_AUTHORIZATIONSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x3EF9CF0)
#define SYSTEM_NET_HTTPWEBREQUEST_AUTHORIZATIONSTATE_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x2CD30)
#define SYSTEM_NET_HTTPWEBREQUEST_AUTHORIZATIONSTATE_GET_NTLMAUTHSTATE_OFFSET UNITYSDK_OFFSET(0xEE60)
#define SYSTEM_NET_HTTPWEBREQUEST_AUTHORIZATIONSTATE_GET_ISNTLMAUTHENTICATED_OFFSET UNITYSDK_OFFSET(0x3EF9CD0)
#define SYSTEM_NET_HTTPWEBREQUEST_AUTHORIZATIONSTATE_CHECKAUTHORIZATION_OFFSET UNITYSDK_OFFSET(0x3EF9D10)
#define SYSTEM_NET_HTTPWEBREQUEST_AUTHORIZATIONSTATE_RESET_OFFSET UNITYSDK_OFFSET(0x3EF9D20)
#define SYSTEM_NET_HTTPWEBREQUEST_AUTHORIZATIONSTATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EF9E10)

namespace System::Net {
namespace offsets {
struct HttpWebRequest__AuthorizationState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2859u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_request = 0x0u;
    static constexpr ::std::size_t kField_isProxy = 0x8u;
    static constexpr ::std::size_t kField_isCompleted = 0x9u;
    static constexpr ::std::size_t kField_ntlm_auth_state = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EF9CF0u;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0x2CD30u;
    static constexpr ::std::uintptr_t kRva_get_NtlmAuthState = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_get_IsNtlmAuthenticated = 0x3EF9CD0u;
    static constexpr ::std::uintptr_t kRva_CheckAuthorization = 0x3EF9D10u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x3EF9D20u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EF9E10u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpWebRequest__AuthorizationState_TypeDefinitionIndex = 2859u;
#pragma pack(push, 1)
struct HttpWebRequest__AuthorizationState {
    ::System::Net::HttpWebRequest* request; // 0x0
    ::System::Boolean isProxy; // 0x8
    ::System::Boolean isCompleted; // 0x9
    ::std::uint8_t _pad_0xA[0x2];
    ::System::Net::HttpWebRequest__NtlmAuthState ntlm_auth_state; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::HttpWebRequest*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EF9CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::HttpWebRequest* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_AUTHORIZATIONSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::HttpWebRequest*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_AUTHORIZATIONSTATE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0x2CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_AUTHORIZATIONSTATE_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_AUTHORIZATIONSTATE_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NtlmAuthState = ::System::Net::HttpWebRequest__NtlmAuthState (*)(void*, const ::MethodInfo*);
    struct Hook_get_NtlmAuthState { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NtlmAuthState"; using Fn = Fn_get_NtlmAuthState; };
    ::System::Net::HttpWebRequest__NtlmAuthState get_NtlmAuthState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_AUTHORIZATIONSTATE_GET_NTLMAUTHSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::HttpWebRequest__NtlmAuthState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_AUTHORIZATIONSTATE_GET_NTLMAUTHSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNtlmAuthenticated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNtlmAuthenticated { static constexpr ::std::uintptr_t rva = 0x3EF9CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNtlmAuthenticated"; using Fn = Fn_get_IsNtlmAuthenticated; };
    ::System::Boolean get_IsNtlmAuthenticated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_AUTHORIZATIONSTATE_GET_ISNTLMAUTHENTICATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_AUTHORIZATIONSTATE_GET_ISNTLMAUTHENTICATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckAuthorization = ::System::Boolean (*)(void*, ::System::Net::WebResponse*, ::System::Net::HttpStatusCode, const ::MethodInfo*);
    struct Hook_CheckAuthorization { static constexpr ::std::uintptr_t rva = 0x3EF9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAuthorization"; using Fn = Fn_CheckAuthorization; };
    ::System::Boolean CheckAuthorization(::System::Net::WebResponse* a1, ::System::Net::HttpStatusCode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_AUTHORIZATIONSTATE_CHECKAUTHORIZATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::WebResponse*, ::System::Net::HttpStatusCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_AUTHORIZATIONSTATE_CHECKAUTHORIZATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x3EF9D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_AUTHORIZATIONSTATE_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_AUTHORIZATIONSTATE_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EF9E10u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_AUTHORIZATIONSTATE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_AUTHORIZATIONSTATE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpWebRequest__AuthorizationState) == 0x10, "HttpWebRequest__AuthorizationState size mismatch");
static_assert(offsetof(HttpWebRequest__AuthorizationState, request) == 0x0, "HttpWebRequest__AuthorizationState.request offset mismatch");
static_assert(offsetof(HttpWebRequest__AuthorizationState, isProxy) == 0x8, "HttpWebRequest__AuthorizationState.isProxy offset mismatch");
static_assert(offsetof(HttpWebRequest__AuthorizationState, isCompleted) == 0x9, "HttpWebRequest__AuthorizationState.isCompleted offset mismatch");
static_assert(offsetof(HttpWebRequest__AuthorizationState, ntlm_auth_state) == 0xC, "HttpWebRequest__AuthorizationState.ntlm_auth_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
