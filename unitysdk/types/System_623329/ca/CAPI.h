#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_CAPI_CRYPTFINDOIDINFONAMEFROMKEY_OFFSET UNITYSDK_OFFSET(0x212532C0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_CAPI_CRYPTFINDOIDINFOKEYFROMNAME_OFFSET UNITYSDK_OFFSET(0x21253970)

namespace System::Security::Cryptography {
namespace offsets {
struct CAPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2678u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CryptFindOIDInfoNameFromKey = 0x212532C0u;
    static constexpr ::std::uintptr_t kRva_CryptFindOIDInfoKeyFromName = 0x21253970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAPI_TypeDefinitionIndex = 2678u;
#pragma pack(push, 1)
class CAPI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CryptFindOIDInfoNameFromKey = ::System::String* (*)(::System::String*, ::System::Security::Cryptography::OidGroup, const ::MethodInfo*);
    struct Hook_CryptFindOIDInfoNameFromKey { static constexpr ::std::uintptr_t rva = 0x212532C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CryptFindOIDInfoNameFromKey"; using Fn = Fn_CryptFindOIDInfoNameFromKey; };
    static ::System::String* CryptFindOIDInfoNameFromKey(::System::String* a1, ::System::Security::Cryptography::OidGroup a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_CAPI_CRYPTFINDOIDINFONAMEFROMKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Security::Cryptography::OidGroup, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_CAPI_CRYPTFINDOIDINFONAMEFROMKEY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CryptFindOIDInfoKeyFromName = ::System::String* (*)(::System::String*, ::System::Security::Cryptography::OidGroup, const ::MethodInfo*);
    struct Hook_CryptFindOIDInfoKeyFromName { static constexpr ::std::uintptr_t rva = 0x21253970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CryptFindOIDInfoKeyFromName"; using Fn = Fn_CryptFindOIDInfoKeyFromName; };
    static ::System::String* CryptFindOIDInfoKeyFromName(::System::String* a1, ::System::Security::Cryptography::OidGroup a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_CAPI_CRYPTFINDOIDINFOKEYFROMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Security::Cryptography::OidGroup, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_CAPI_CRYPTFINDOIDINFOKEYFROMNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAPI) == 0x10, "CAPI size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
