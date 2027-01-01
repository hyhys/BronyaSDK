#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_AUTHENTICATIONMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x211CA440)
#define SYSTEM_NET_AUTHENTICATIONMANAGER_ENSUREMODULES_OFFSET UNITYSDK_OFFSET(0x211C8B40)
#define SYSTEM_NET_AUTHENTICATIONMANAGER_AUTHENTICATE_OFFSET UNITYSDK_OFFSET(0x211C8EF0)
#define SYSTEM_NET_AUTHENTICATIONMANAGER_DOAUTHENTICATE_OFFSET UNITYSDK_OFFSET(0x211C8FF0)
#define SYSTEM_NET_AUTHENTICATIONMANAGER_PREAUTHENTICATE_OFFSET UNITYSDK_OFFSET(0x211C9A00)

namespace System::Net {
namespace offsets {
struct AuthenticationManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2822u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_modules = 0x40890u;
    static constexpr ::std::uint32_t kStatic_credential_policy = 0x40898u;
    static constexpr ::std::uint32_t kStatic_locker = 0x408A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211CA440u;
    static constexpr ::std::uintptr_t kRva_EnsureModules = 0x211C8B40u;
    static constexpr ::std::uintptr_t kRva_Authenticate = 0x211C8EF0u;
    static constexpr ::std::uintptr_t kRva_DoAuthenticate = 0x211C8FF0u;
    static constexpr ::std::uintptr_t kRva_PreAuthenticate = 0x211C9A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AuthenticationManager_TypeDefinitionIndex = 2822u;
#pragma pack(push, 1)
class AuthenticationManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Collections::ArrayList** StaticGet_modules() noexcept {
        return reinterpret_cast<::System::Collections::ArrayList**>(::Il2CppClass::GetStaticFieldFromIndex(AuthenticationManager_TypeDefinitionIndex, 0x40890u));
    }
    [[nodiscard]] static ::System::Net::ICredentialPolicy** StaticGet_credential_policy() noexcept {
        return reinterpret_cast<::System::Net::ICredentialPolicy**>(::Il2CppClass::GetStaticFieldFromIndex(AuthenticationManager_TypeDefinitionIndex, 0x40898u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_locker() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AuthenticationManager_TypeDefinitionIndex, 0x408A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211CA440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_AUTHENTICATIONMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_AUTHENTICATIONMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EnsureModules = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EnsureModules { static constexpr ::std::uintptr_t rva = 0x211C8B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureModules"; using Fn = Fn_EnsureModules; };
    static ::System::Void EnsureModules(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_AUTHENTICATIONMANAGER_ENSUREMODULES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_AUTHENTICATIONMANAGER_ENSUREMODULES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Authenticate = ::System::Net::Authorization* (*)(::System::String*, ::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*);
    struct Hook_Authenticate { static constexpr ::std::uintptr_t rva = 0x211C8EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Authenticate"; using Fn = Fn_Authenticate; };
    static ::System::Net::Authorization* Authenticate(::System::String* a1, ::System::Net::WebRequest* a2, ::System::Net::ICredentials* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_AUTHENTICATIONMANAGER_AUTHENTICATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Authorization* (*)(::System::String*, ::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_AUTHENTICATIONMANAGER_AUTHENTICATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DoAuthenticate = ::System::Net::Authorization* (*)(::System::String*, ::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*);
    struct Hook_DoAuthenticate { static constexpr ::std::uintptr_t rva = 0x211C8FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoAuthenticate"; using Fn = Fn_DoAuthenticate; };
    static ::System::Net::Authorization* DoAuthenticate(::System::String* a1, ::System::Net::WebRequest* a2, ::System::Net::ICredentials* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_AUTHENTICATIONMANAGER_DOAUTHENTICATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Authorization* (*)(::System::String*, ::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_AUTHENTICATIONMANAGER_DOAUTHENTICATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PreAuthenticate = ::System::Net::Authorization* (*)(::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*);
    struct Hook_PreAuthenticate { static constexpr ::std::uintptr_t rva = 0x211C9A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreAuthenticate"; using Fn = Fn_PreAuthenticate; };
    static ::System::Net::Authorization* PreAuthenticate(::System::Net::WebRequest* a1, ::System::Net::ICredentials* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_AUTHENTICATIONMANAGER_PREAUTHENTICATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Authorization* (*)(::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_AUTHENTICATIONMANAGER_PREAUTHENTICATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AuthenticationManager) == 0x10, "AuthenticationManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
