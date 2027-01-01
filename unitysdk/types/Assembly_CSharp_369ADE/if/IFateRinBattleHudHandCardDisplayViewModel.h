#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct IFateRinBattleHudHandCardDisplayViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85630u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFateRinBattleHudHandCardDisplayViewModel_TypeDefinitionIndex = 85630u;
#pragma pack(push, 1)
class IFateRinBattleHudHandCardDisplayViewModel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFateRinBattleHudHandCardDisplayViewModel) == 0x10, "IFateRinBattleHudHandCardDisplayViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
