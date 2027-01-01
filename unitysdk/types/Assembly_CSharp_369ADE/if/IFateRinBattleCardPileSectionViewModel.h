#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct IFateRinBattleCardPileSectionViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85821u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFateRinBattleCardPileSectionViewModel_TypeDefinitionIndex = 85821u;
#pragma pack(push, 1)
class IFateRinBattleCardPileSectionViewModel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFateRinBattleCardPileSectionViewModel) == 0x10, "IFateRinBattleCardPileSectionViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
