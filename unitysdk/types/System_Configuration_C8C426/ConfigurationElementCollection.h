#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Configuration_C8C426/ConfigurationElement.h"

namespace System::Configuration {
namespace offsets {
struct ConfigurationElementCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2337u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigurationElementCollection_TypeDefinitionIndex = 2337u;
#pragma pack(push, 1)
class ConfigurationElementCollection : public ::System::Configuration::ConfigurationElement {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigurationElementCollection) == 0x10, "ConfigurationElementCollection size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Configuration
