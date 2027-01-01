#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceCombat {
namespace offsets {
struct IDiceCombatAvatarInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79665u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDiceCombatAvatarInfo_TypeDefinitionIndex = 79665u;
#pragma pack(push, 1)
class IDiceCombatAvatarInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDiceCombatAvatarInfo) == 0x10, "IDiceCombatAvatarInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
