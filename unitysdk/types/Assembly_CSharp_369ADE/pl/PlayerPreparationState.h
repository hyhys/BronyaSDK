#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PlayerPreparationState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67926u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlayerPreparationState : ::System::Int32 {
    None = 0,
    BattleLock = 1,
    PendingLock = 2,
    DeferredSpotLight = 3,
};
static_assert(sizeof(PlayerPreparationState) == 0x4, "PlayerPreparationState enum size mismatch");
} // namespace RPG::Client
