#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_NET_SECURITY_SYSTEMCERTIFICATEVALIDATOR_CCTOR_OFFSET UNITYSDK_OFFSET(0x211782C0)
#define MONO_NET_SECURITY_SYSTEMCERTIFICATEVALIDATOR_CREATEX509CHAIN_OFFSET UNITYSDK_OFFSET(0x21178400)
#define MONO_NET_SECURITY_SYSTEMCERTIFICATEVALIDATOR_NEEDSCHAIN_OFFSET UNITYSDK_OFFSET(0x2116FD50)

namespace Mono::Net::Security {
namespace offsets {
struct SystemCertificateValidator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2447u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_is_macosx = 0xE570u;
    static constexpr ::std::uint32_t kStatic_s_flags = 0xE574u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211782C0u;
    static constexpr ::std::uintptr_t kRva_CreateX509Chain = 0x21178400u;
    static constexpr ::std::uintptr_t kRva_NeedsChain = 0x2116FD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SystemCertificateValidator_TypeDefinitionIndex = 2447u;
#pragma pack(push, 1)
class SystemCertificateValidator : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_is_macosx() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(SystemCertificateValidator_TypeDefinitionIndex, 0xE570u));
    }
    [[nodiscard]] static ::System::Security::Cryptography::X509Certificates::X509KeyUsageFlags* StaticGet_s_flags() noexcept {
        return reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509KeyUsageFlags*>(::Il2CppClass::GetStaticFieldFromIndex(SystemCertificateValidator_TypeDefinitionIndex, 0xE574u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211782C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_SYSTEMCERTIFICATEVALIDATOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_SYSTEMCERTIFICATEVALIDATOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateX509Chain = ::System::Security::Cryptography::X509Certificates::X509Chain* (*)(::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, const ::MethodInfo*);
    struct Hook_CreateX509Chain { static constexpr ::std::uintptr_t rva = 0x21178400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateX509Chain"; using Fn = Fn_CreateX509Chain; };
    static ::System::Security::Cryptography::X509Certificates::X509Chain* CreateX509Chain(::System::Security::Cryptography::X509Certificates::X509CertificateCollection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_SYSTEMCERTIFICATEVALIDATOR_CREATEX509CHAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509Chain* (*)(::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_SYSTEMCERTIFICATEVALIDATOR_CREATEX509CHAIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NeedsChain = ::System::Boolean (*)(::Mono::Security::Interface::MonoTlsSettings*, const ::MethodInfo*);
    struct Hook_NeedsChain { static constexpr ::std::uintptr_t rva = 0x2116FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeedsChain"; using Fn = Fn_NeedsChain; };
    static ::System::Boolean NeedsChain(::Mono::Security::Interface::MonoTlsSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_SYSTEMCERTIFICATEVALIDATOR_NEEDSCHAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Mono::Security::Interface::MonoTlsSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_SYSTEMCERTIFICATEVALIDATOR_NEEDSCHAIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SystemCertificateValidator) == 0x10, "SystemCertificateValidator size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net::Security
