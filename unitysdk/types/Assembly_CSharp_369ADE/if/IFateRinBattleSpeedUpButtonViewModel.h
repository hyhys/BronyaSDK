#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct IFateRinBattleSpeedUpButtonViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85658u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFateRinBattleSpeedUpButtonViewModel_TypeDefinitionIndex = 85658u;
#pragma pack(push, 1)
class IFateRinBattleSpeedUpButtonViewModel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFateRinBattleSpeedUpButtonViewModel) == 0x10, "IFateRinBattleSpeedUpButtonViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
