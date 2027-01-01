#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Configuration_C8C426/ConfigurationElementCollection.h"

#define SYSTEM_NET_CONFIGURATION_WEBREQUESTMODULEELEMENTCOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x211CC860)

namespace System::Net::Configuration {
namespace offsets {
struct WebRequestModuleElementCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3089u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211CC860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebRequestModuleElementCollection_TypeDefinitionIndex = 3089u;
#pragma pack(push, 1)
class WebRequestModuleElementCollection : public ::System::Configuration::ConfigurationElementCollection {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211CC860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_CONFIGURATION_WEBREQUESTMODULEELEMENTCOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_CONFIGURATION_WEBREQUESTMODULEELEMENTCOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebRequestModuleElementCollection) == 0x10, "WebRequestModuleElementCollection size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Configuration
