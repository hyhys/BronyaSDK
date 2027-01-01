#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleRecommendAvatarState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66573u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ExpeditionBattleRecommendAvatarState : ::System::Int32 {
    None = 0,
    Trial = 1,
    NotOwned = 2,
};
static_assert(sizeof(ExpeditionBattleRecommendAvatarState) == 0x4, "ExpeditionBattleRecommendAvatarState enum size mismatch");
} // namespace RPG::Client
