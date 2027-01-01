#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct IRogueTournGameLevelRoomUndetermined_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70768u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRogueTournGameLevelRoomUndetermined_TypeDefinitionIndex = 70768u;
#pragma pack(push, 1)
class IRogueTournGameLevelRoomUndetermined : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRogueTournGameLevelRoomUndetermined) == 0x10, "IRogueTournGameLevelRoomUndetermined size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
