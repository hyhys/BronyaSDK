#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

namespace RPG::Client {
namespace offsets {
struct IBattleMonsterBehaviorFlagShieldStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74984u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBattleMonsterBehaviorFlagShieldStyle_TypeDefinitionIndex = 74984u;
#pragma pack(push, 1)
class IBattleMonsterBehaviorFlagShieldStyle : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBattleMonsterBehaviorFlagShieldStyle) == 0x10, "IBattleMonsterBehaviorFlagShieldStyle size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
