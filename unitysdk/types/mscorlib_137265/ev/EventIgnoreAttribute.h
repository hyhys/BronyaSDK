#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventIgnoreAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1601u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventIgnoreAttribute_TypeDefinitionIndex = 1601u;
#pragma pack(push, 1)
class EventIgnoreAttribute : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventIgnoreAttribute) == 0x10, "EventIgnoreAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
