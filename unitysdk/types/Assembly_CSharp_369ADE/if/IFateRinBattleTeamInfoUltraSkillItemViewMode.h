#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct IFateRinBattleTeamInfoUltraSkillItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85682u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFateRinBattleTeamInfoUltraSkillItemViewModel_TypeDefinitionIndex = 85682u;
#pragma pack(push, 1)
class IFateRinBattleTeamInfoUltraSkillItemViewModel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFateRinBattleTeamInfoUltraSkillItemViewModel) == 0x10, "IFateRinBattleTeamInfoUltraSkillItemViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
