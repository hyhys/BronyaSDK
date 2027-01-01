#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/x5/X509RevocationFlag.h"
#include "unitysdk/types/System_623329/x5/X509RevocationMode.h"
#include "unitysdk/types/System_623329/x5/X509VerificationFlags.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINPOLICY_CTOR_OFFSET UNITYSDK_OFFSET(0x2125DC50)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINPOLICY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2125DF80)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINPOLICY_RESET_OFFSET UNITYSDK_OFFSET(0x2125DE10)

namespace System::Security::Cryptography::X509Certificates {
namespace offsets {
struct X509ChainPolicy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2704u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_store2 = 0x10u;
    static constexpr ::std::size_t kField_store = 0x18u;
    static constexpr ::std::size_t kField_apps = 0x20u;
    static constexpr ::std::size_t kField_cert = 0x28u;
    static constexpr ::std::size_t kField_rflag = 0x30u;
    static constexpr ::std::size_t kField_vtime = 0x38u;
    static constexpr ::std::size_t kField_timeout = 0x40u;
    static constexpr ::std::size_t kField_vflags = 0x48u;
    static constexpr ::std::size_t kField_mode = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2125DC50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2125DF80u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x2125DE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t X509ChainPolicy_TypeDefinitionIndex = 2704u;
#pragma pack(push, 1)
class X509ChainPolicy : public ::Il2CppObject {
public:
    ::System::Security::Cryptography::X509Certificates::X509Certificate2Collection* store2; // 0x10
    ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* store; // 0x18
    ::System::Security::Cryptography::OidCollection* apps; // 0x20
    ::System::Security::Cryptography::OidCollection* cert; // 0x28
    ::System::Security::Cryptography::X509Certificates::X509RevocationFlag rflag; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::DateTime vtime; // 0x38
    ::System::TimeSpan timeout; // 0x40
    ::System::Security::Cryptography::X509Certificates::X509VerificationFlags vflags; // 0x48
    ::System::Security::Cryptography::X509Certificates::X509RevocationMode mode; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2125DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINPOLICY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINPOLICY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2125DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Security::Cryptography::X509Certificates::X509CertificateCollection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINPOLICY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINPOLICY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x2125DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINPOLICY_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINPOLICY_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(X509ChainPolicy) == 0x50, "X509ChainPolicy size mismatch");
static_assert(offsetof(X509ChainPolicy, store2) == 0x10, "X509ChainPolicy.store2 offset mismatch");
static_assert(offsetof(X509ChainPolicy, store) == 0x18, "X509ChainPolicy.store offset mismatch");
static_assert(offsetof(X509ChainPolicy, apps) == 0x20, "X509ChainPolicy.apps offset mismatch");
static_assert(offsetof(X509ChainPolicy, cert) == 0x28, "X509ChainPolicy.cert offset mismatch");
static_assert(offsetof(X509ChainPolicy, rflag) == 0x30, "X509ChainPolicy.rflag offset mismatch");
static_assert(offsetof(X509ChainPolicy, vtime) == 0x38, "X509ChainPolicy.vtime offset mismatch");
static_assert(offsetof(X509ChainPolicy, timeout) == 0x40, "X509ChainPolicy.timeout offset mismatch");
static_assert(offsetof(X509ChainPolicy, vflags) == 0x48, "X509ChainPolicy.vflags offset mismatch");
static_assert(offsetof(X509ChainPolicy, mode) == 0x4C, "X509ChainPolicy.mode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography::X509Certificates
