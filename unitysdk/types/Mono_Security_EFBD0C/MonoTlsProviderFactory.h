#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_INTERFACE_MONOTLSPROVIDERFACTORY_GETPROVIDER_OFFSET UNITYSDK_OFFSET(0x1DFF8CB0)

namespace Mono::Security::Interface {
namespace offsets {
struct MonoTlsProviderFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2295u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetProvider = 0x1DFF8CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTlsProviderFactory_TypeDefinitionIndex = 2295u;
#pragma pack(push, 1)
class MonoTlsProviderFactory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetProvider = ::Mono::Security::Interface::MonoTlsProvider* (*)(const ::MethodInfo*);
    struct Hook_GetProvider { static constexpr ::std::uintptr_t rva = 0x1DFF8CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProvider"; using Fn = Fn_GetProvider; };
    static ::Mono::Security::Interface::MonoTlsProvider* GetProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSPROVIDERFACTORY_GETPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::MonoTlsProvider* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSPROVIDERFACTORY_GETPROVIDER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTlsProviderFactory) == 0x10, "MonoTlsProviderFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Interface
