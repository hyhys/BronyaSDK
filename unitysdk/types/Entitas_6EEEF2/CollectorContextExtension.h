#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Entitas {
namespace offsets {
struct CollectorContextExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10117u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CollectorContextExtension_TypeDefinitionIndex = 10117u;
#pragma pack(push, 1)
class CollectorContextExtension : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CollectorContextExtension) == 0x10, "CollectorContextExtension size mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas
