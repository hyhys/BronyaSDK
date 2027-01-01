#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Configuration_C8C426/ConfigurationElement.h"

namespace System::Net::Configuration {
namespace offsets {
struct BypassElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3073u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BypassElement_TypeDefinitionIndex = 3073u;
#pragma pack(push, 1)
class BypassElement : public ::System::Configuration::ConfigurationElement {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BypassElement) == 0x10, "BypassElement size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Configuration
