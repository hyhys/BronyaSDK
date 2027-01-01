#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct IFateRinBattleEnemySingleSpecialMarkViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85577u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFateRinBattleEnemySingleSpecialMarkViewModel_TypeDefinitionIndex = 85577u;
#pragma pack(push, 1)
class IFateRinBattleEnemySingleSpecialMarkViewModel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFateRinBattleEnemySingleSpecialMarkViewModel) == 0x10, "IFateRinBattleEnemySingleSpecialMarkViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
