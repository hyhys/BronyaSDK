#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudFriendAggregatedStatusListViewModel__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85623u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_oldMap = 0x0u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudFriendAggregatedStatusListViewModel__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 85623u;
#pragma pack(push, 1)
struct FateRinBattleHudFriendAggregatedStatusListViewModel__u_u_c_u_DisplayClass4_0 {
    ::Il2CppDictionary<::AOFHFKPKKJI*, ::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel*>* oldMap; // 0x0
    ::RPG::Client::FateRin::Battle::FateRinBattleHudFriendAggregatedStatusListViewModel* u_u_4_u_this; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudFriendAggregatedStatusListViewModel__u_u_c_u_DisplayClass4_0) == 0x10, "FateRinBattleHudFriendAggregatedStatusListViewModel__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(FateRinBattleHudFriendAggregatedStatusListViewModel__u_u_c_u_DisplayClass4_0, oldMap) == 0x0, "FateRinBattleHudFriendAggregatedStatusListViewModel__u_u_c_u_DisplayClass4_0.oldMap offset mismatch");
static_assert(offsetof(FateRinBattleHudFriendAggregatedStatusListViewModel__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x8, "FateRinBattleHudFriendAggregatedStatusListViewModel__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
