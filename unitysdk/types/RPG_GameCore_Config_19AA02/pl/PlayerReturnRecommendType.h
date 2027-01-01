#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PlayerReturnRecommendType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15043u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlayerReturnRecommendType : ::System::Int32 {
    None = 0,
    Gacha = 1,
    TrailblazeMission = 2,
    Activity = 3,
    CustomGoto = 4,
};
static_assert(sizeof(PlayerReturnRecommendType) == 0x4, "PlayerReturnRecommendType enum size mismatch");
} // namespace RPG::GameCore
