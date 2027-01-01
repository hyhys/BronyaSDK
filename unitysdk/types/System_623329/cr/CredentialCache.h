#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_CREDENTIALCACHE_GET_DEFAULTCREDENTIALS_OFFSET UNITYSDK_OFFSET(0x211DCE30)

namespace System::Net {
namespace offsets {
struct CredentialCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2728u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_DefaultCredentials = 0x211DCE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CredentialCache_TypeDefinitionIndex = 2728u;
#pragma pack(push, 1)
class CredentialCache : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_DefaultCredentials = ::System::Net::ICredentials* (*)(const ::MethodInfo*);
    struct Hook_get_DefaultCredentials { static constexpr ::std::uintptr_t rva = 0x211DCE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultCredentials"; using Fn = Fn_get_DefaultCredentials; };
    static ::System::Net::ICredentials* get_DefaultCredentials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_CREDENTIALCACHE_GET_DEFAULTCREDENTIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::ICredentials* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_CREDENTIALCACHE_GET_DEFAULTCREDENTIALS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CredentialCache) == 0x10, "CredentialCache size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
