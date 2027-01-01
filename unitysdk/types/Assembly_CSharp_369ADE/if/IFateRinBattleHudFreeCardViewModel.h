#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct IFateRinBattleHudFreeCardViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85619u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFateRinBattleHudFreeCardViewModel_TypeDefinitionIndex = 85619u;
#pragma pack(push, 1)
class IFateRinBattleHudFreeCardViewModel : public ::Il2CppObject {
public:
    using CardState = ::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFateRinBattleHudFreeCardViewModel) == 0x10, "IFateRinBattleHudFreeCardViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
