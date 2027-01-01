#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ChenLingGameBoy {
namespace offsets {
struct ChenLingGameBoyChallengeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78197u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingGameBoyChallengeState : ::System::Int32 {
    Unknown = 0,
    Complete = 1,
    Positive = 2,
    Negative = 3,
};
static_assert(sizeof(ChenLingGameBoyChallengeState) == 0x4, "ChenLingGameBoyChallengeState enum size mismatch");
} // namespace RPG::Client::ChenLingGameBoy
