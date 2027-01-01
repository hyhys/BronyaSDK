#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct SealAnimType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43796u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SealAnimType : ::System::Int32 {
    OnDead = 0,
    OnSelect = 1,
    OnHitWall = 2,
    OnDealDamage = 3,
    OnHit = 4,
    OnIdleShow = 5,
    OnPlayerControl = 6,
    Custom = 7,
    OnRevive = 8,
    OnReadyPhaseBegin = 9,
    OnCatched = 10,
};
static_assert(sizeof(SealAnimType) == 0x4, "SealAnimType enum size mismatch");
} // namespace RPG::Client::LittleGame
