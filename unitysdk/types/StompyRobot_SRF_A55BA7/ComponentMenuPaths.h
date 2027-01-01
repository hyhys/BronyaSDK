#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRF::Internal {
namespace offsets {
struct ComponentMenuPaths_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37120u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComponentMenuPaths_TypeDefinitionIndex = 37120u;
#pragma pack(push, 1)
class ComponentMenuPaths : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComponentMenuPaths) == 0x10, "ComponentMenuPaths size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::Internal
