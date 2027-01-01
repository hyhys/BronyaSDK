#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

namespace System::Runtime::Remoting::Messaging {
namespace offsets {
struct OneWayAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1329u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OneWayAttribute_TypeDefinitionIndex = 1329u;
#pragma pack(push, 1)
class OneWayAttribute : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OneWayAttribute) == 0x10, "OneWayAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Messaging
