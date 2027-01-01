#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Entitas {
namespace offsets {
struct IClearableComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10173u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IClearableComponent_TypeDefinitionIndex = 10173u;
#pragma pack(push, 1)
class IClearableComponent : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IClearableComponent) == 0x10, "IClearableComponent size mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas
