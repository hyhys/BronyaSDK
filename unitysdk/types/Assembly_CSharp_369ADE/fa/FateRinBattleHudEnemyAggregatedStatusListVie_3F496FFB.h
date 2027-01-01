#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudEnemyAggregatedStatusListViewModel__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85614u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_oldMap = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudEnemyAggregatedStatusListViewModel__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 85614u;
#pragma pack(push, 1)
struct FateRinBattleHudEnemyAggregatedStatusListViewModel__u_u_c_u_DisplayClass4_0 {
    ::RPG::Client::FateRin::Battle::FateRinBattleHudEnemyAggregatedStatusListViewModel* u_u_4_u_this; // 0x0
    ::Il2CppDictionary<::AOFHFKPKKJI*, ::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel*>* oldMap; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudEnemyAggregatedStatusListViewModel__u_u_c_u_DisplayClass4_0) == 0x10, "FateRinBattleHudEnemyAggregatedStatusListViewModel__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(FateRinBattleHudEnemyAggregatedStatusListViewModel__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x0, "FateRinBattleHudEnemyAggregatedStatusListViewModel__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FateRinBattleHudEnemyAggregatedStatusListViewModel__u_u_c_u_DisplayClass4_0, oldMap) == 0x8, "FateRinBattleHudEnemyAggregatedStatusListViewModel__u_u_c_u_DisplayClass4_0.oldMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
