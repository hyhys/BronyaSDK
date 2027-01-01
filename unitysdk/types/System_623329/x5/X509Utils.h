#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509UTILS_FINDOIDINFO_OFFSET UNITYSDK_OFFSET(0x21260EF0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509UTILS_FINDOIDINFOWITHFALLBACK_OFFSET UNITYSDK_OFFSET(0x21260FD0)

namespace System::Security::Cryptography::X509Certificates {
namespace offsets {
struct X509Utils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2688u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FindOidInfo = 0x21260EF0u;
    static constexpr ::std::uintptr_t kRva_FindOidInfoWithFallback = 0x21260FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t X509Utils_TypeDefinitionIndex = 2688u;
#pragma pack(push, 1)
class X509Utils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FindOidInfo = ::System::String* (*)(::System::UInt32, ::System::String*, ::System::Security::Cryptography::OidGroup, const ::MethodInfo*);
    struct Hook_FindOidInfo { static constexpr ::std::uintptr_t rva = 0x21260EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindOidInfo"; using Fn = Fn_FindOidInfo; };
    static ::System::String* FindOidInfo(::System::UInt32 a1, ::System::String* a2, ::System::Security::Cryptography::OidGroup a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509UTILS_FINDOIDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::String*, ::System::Security::Cryptography::OidGroup, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509UTILS_FINDOIDINFO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FindOidInfoWithFallback = ::System::String* (*)(::System::UInt32, ::System::String*, ::System::Security::Cryptography::OidGroup, const ::MethodInfo*);
    struct Hook_FindOidInfoWithFallback { static constexpr ::std::uintptr_t rva = 0x21260FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindOidInfoWithFallback"; using Fn = Fn_FindOidInfoWithFallback; };
    static ::System::String* FindOidInfoWithFallback(::System::UInt32 a1, ::System::String* a2, ::System::Security::Cryptography::OidGroup a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509UTILS_FINDOIDINFOWITHFALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::String*, ::System::Security::Cryptography::OidGroup, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509UTILS_FINDOIDINFOWITHFALLBACK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(X509Utils) == 0x10, "X509Utils size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography::X509Certificates
