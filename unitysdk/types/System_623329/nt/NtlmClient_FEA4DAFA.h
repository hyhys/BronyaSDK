#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_NTLMCLIENT_CTOR_OFFSET UNITYSDK_OFFSET(0x2121C050)
#define SYSTEM_NET_NTLMCLIENT_AUTHENTICATE_OFFSET UNITYSDK_OFFSET(0x2121C090)
#define SYSTEM_NET_NTLMCLIENT_PREAUTHENTICATE_OFFSET UNITYSDK_OFFSET(0x2121C1E0)
#define SYSTEM_NET_NTLMCLIENT_GET_AUTHENTICATIONTYPE_OFFSET UNITYSDK_OFFSET(0x2121C1F0)

namespace System::Net {
namespace offsets {
struct NtlmClient_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2870u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_authObject = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2121C050u;
    static constexpr ::std::uintptr_t kRva_Authenticate = 0x2121C090u;
    static constexpr int kSlot_Authenticate = 4;
    static constexpr ::std::uintptr_t kRva_PreAuthenticate = 0x2121C1E0u;
    static constexpr int kSlot_PreAuthenticate = 5;
    static constexpr ::std::uintptr_t kRva_get_AuthenticationType = 0x2121C1F0u;
    static constexpr int kSlot_get_AuthenticationType = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NtlmClient_TypeDefinitionIndex = 2870u;
#pragma pack(push, 1)
class NtlmClient : public ::Il2CppObject {
public:
    ::System::Net::IAuthenticationModule* authObject; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2121C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NTLMCLIENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NTLMCLIENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Authenticate = ::System::Net::Authorization* (*)(void*, ::System::String*, ::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*);
    struct Hook_Authenticate { static constexpr ::std::uintptr_t rva = 0x2121C090u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Authenticate"; using Fn = Fn_Authenticate; };
    ::System::Net::Authorization* Authenticate(::System::String* a1, ::System::Net::WebRequest* a2, ::System::Net::ICredentials* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NTLMCLIENT_AUTHENTICATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Authorization* (*)(void*, ::System::String*, ::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NTLMCLIENT_AUTHENTICATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Net::Authorization* CallVirtual_Authenticate(::System::String* a1, ::System::Net::WebRequest* a2, ::System::Net::ICredentials* a3) {
        return ::unitysdk::invoke_virtual<::System::Net::Authorization*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_PreAuthenticate = ::System::Net::Authorization* (*)(void*, ::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*);
    struct Hook_PreAuthenticate { static constexpr ::std::uintptr_t rva = 0x2121C1E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PreAuthenticate"; using Fn = Fn_PreAuthenticate; };
    ::System::Net::Authorization* PreAuthenticate(::System::Net::WebRequest* a1, ::System::Net::ICredentials* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NTLMCLIENT_PREAUTHENTICATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Authorization* (*)(void*, ::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NTLMCLIENT_PREAUTHENTICATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Net::Authorization* CallVirtual_PreAuthenticate(::System::Net::WebRequest* a1, ::System::Net::ICredentials* a2) {
        return ::unitysdk::invoke_virtual<::System::Net::Authorization*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_get_AuthenticationType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AuthenticationType { static constexpr ::std::uintptr_t rva = 0x2121C1F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AuthenticationType"; using Fn = Fn_get_AuthenticationType; };
    ::System::String* get_AuthenticationType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NTLMCLIENT_GET_AUTHENTICATIONTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NTLMCLIENT_GET_AUTHENTICATIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AuthenticationType() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NtlmClient) == 0x18, "NtlmClient size mismatch");
static_assert(offsetof(NtlmClient, authObject) == 0x10, "NtlmClient.authObject offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
