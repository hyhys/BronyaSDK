#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSimpleProjectileHitActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17486u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimSimpleProjectileHitActionType : ::System::UInt32 {
    None = 0u,
    BeatBack = 1u,
    RecoverCrystal = 2u,
    SpawnMinion = 4u,
    HitCrystal = 8u,
    SpawnMinionWhenHitOther = 16u,
};
static_assert(sizeof(FiveDimSimpleProjectileHitActionType) == 0x4, "FiveDimSimpleProjectileHitActionType enum size mismatch");
} // namespace RPG::GameCore
