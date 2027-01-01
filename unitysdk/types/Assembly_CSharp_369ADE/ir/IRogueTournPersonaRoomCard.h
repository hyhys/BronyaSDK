#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct IRogueTournPersonaRoomCard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70872u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRogueTournPersonaRoomCard_TypeDefinitionIndex = 70872u;
#pragma pack(push, 1)
class IRogueTournPersonaRoomCard : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRogueTournPersonaRoomCard) == 0x10, "IRogueTournPersonaRoomCard size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
