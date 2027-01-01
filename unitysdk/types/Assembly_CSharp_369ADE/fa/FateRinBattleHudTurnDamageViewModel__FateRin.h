#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudTurnDamageViewModel__FateRinBattleHudTurnDamageViewModelMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85647u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinBattleHudTurnDamageViewModel__FateRinBattleHudTurnDamageViewModelMessage : ::System::Int32 {
    None = 0,
    OnTotalDamageFinish = 1,
};
static_assert(sizeof(FateRinBattleHudTurnDamageViewModel__FateRinBattleHudTurnDamageViewModelMessage) == 0x4, "FateRinBattleHudTurnDamageViewModel__FateRinBattleHudTurnDamageViewModelMessage enum size mismatch");
} // namespace RPG::Client::FateRin::Battle
