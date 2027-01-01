#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_HTTP_NTLMCLIENT_CTOR_OFFSET UNITYSDK_OFFSET(0x21165940)
#define MONO_HTTP_NTLMCLIENT_CCTOR_OFFSET UNITYSDK_OFFSET(0x21165950)
#define MONO_HTTP_NTLMCLIENT_AUTHENTICATE_OFFSET UNITYSDK_OFFSET(0x21165030)
#define MONO_HTTP_NTLMCLIENT_PREAUTHENTICATE_OFFSET UNITYSDK_OFFSET(0x21165920)
#define MONO_HTTP_NTLMCLIENT_GET_AUTHENTICATIONTYPE_OFFSET UNITYSDK_OFFSET(0x21165930)

namespace Mono::Http {
namespace offsets {
struct NtlmClient_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2453u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_cache = 0x3CDC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21165940u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21165950u;
    static constexpr ::std::uintptr_t kRva_Authenticate = 0x21165030u;
    static constexpr int kSlot_Authenticate = 4;
    static constexpr ::std::uintptr_t kRva_PreAuthenticate = 0x21165920u;
    static constexpr int kSlot_PreAuthenticate = 5;
    static constexpr ::std::uintptr_t kRva_get_AuthenticationType = 0x21165930u;
    static constexpr int kSlot_get_AuthenticationType = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NtlmClient_TypeDefinitionIndex = 2453u;
#pragma pack(push, 1)
class NtlmClient : public ::Il2CppObject {
public:
    using u_u_c = ::Mono::Http::NtlmClient__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_cache() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NtlmClient_TypeDefinitionIndex, 0x3CDC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21165940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_HTTP_NTLMCLIENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_HTTP_NTLMCLIENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21165950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_HTTP_NTLMCLIENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_HTTP_NTLMCLIENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Authenticate = ::System::Net::Authorization* (*)(void*, ::System::String*, ::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*);
    struct Hook_Authenticate { static constexpr ::std::uintptr_t rva = 0x21165030u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Authenticate"; using Fn = Fn_Authenticate; };
    ::System::Net::Authorization* Authenticate(::System::String* a1, ::System::Net::WebRequest* a2, ::System::Net::ICredentials* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_HTTP_NTLMCLIENT_AUTHENTICATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Authorization* (*)(void*, ::System::String*, ::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_HTTP_NTLMCLIENT_AUTHENTICATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Net::Authorization* CallVirtual_Authenticate(::System::String* a1, ::System::Net::WebRequest* a2, ::System::Net::ICredentials* a3) {
        return ::unitysdk::invoke_virtual<::System::Net::Authorization*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_PreAuthenticate = ::System::Net::Authorization* (*)(void*, ::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*);
    struct Hook_PreAuthenticate { static constexpr ::std::uintptr_t rva = 0x21165920u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PreAuthenticate"; using Fn = Fn_PreAuthenticate; };
    ::System::Net::Authorization* PreAuthenticate(::System::Net::WebRequest* a1, ::System::Net::ICredentials* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_HTTP_NTLMCLIENT_PREAUTHENTICATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Authorization* (*)(void*, ::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_HTTP_NTLMCLIENT_PREAUTHENTICATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Net::Authorization* CallVirtual_PreAuthenticate(::System::Net::WebRequest* a1, ::System::Net::ICredentials* a2) {
        return ::unitysdk::invoke_virtual<::System::Net::Authorization*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_get_AuthenticationType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AuthenticationType { static constexpr ::std::uintptr_t rva = 0x21165930u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AuthenticationType"; using Fn = Fn_get_AuthenticationType; };
    ::System::String* get_AuthenticationType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_HTTP_NTLMCLIENT_GET_AUTHENTICATIONTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_HTTP_NTLMCLIENT_GET_AUTHENTICATIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AuthenticationType() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NtlmClient) == 0x10, "NtlmClient size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Http
