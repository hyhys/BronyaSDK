#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Configuration {
namespace offsets {
struct ConfigurationPropertyCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2339u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigurationPropertyCollection_TypeDefinitionIndex = 2339u;
#pragma pack(push, 1)
class ConfigurationPropertyCollection : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigurationPropertyCollection) == 0x10, "ConfigurationPropertyCollection size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Configuration
