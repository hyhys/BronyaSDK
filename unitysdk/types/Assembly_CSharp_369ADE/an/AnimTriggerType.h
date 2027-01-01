#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AnimTriggerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49008u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnimTriggerType : ::System::Int32 {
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
    OnUI3DSwim = 11,
};
static_assert(sizeof(AnimTriggerType) == 0x4, "AnimTriggerType enum size mismatch");
