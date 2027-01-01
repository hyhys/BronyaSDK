#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_BgmBeatTrigger__BeatTriggerTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73617u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Effect_BgmBeatTrigger__BeatTriggerTargetType : ::System::Int32 {
    ParticleSystem = 0,
    Animator = 1,
};
static_assert(sizeof(Effect_BgmBeatTrigger__BeatTriggerTargetType) == 0x4, "Effect_BgmBeatTrigger__BeatTriggerTargetType enum size mismatch");
} // namespace RPG::Client
