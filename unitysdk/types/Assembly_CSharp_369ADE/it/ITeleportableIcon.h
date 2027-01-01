#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ITeleportableIcon_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65526u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ITeleportableIcon_TypeDefinitionIndex = 65526u;
#pragma pack(push, 1)
class ITeleportableIcon : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ITeleportableIcon) == 0x10, "ITeleportableIcon size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
