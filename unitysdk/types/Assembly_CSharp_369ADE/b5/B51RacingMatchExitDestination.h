#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingMatchExitDestination_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87316u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B51RacingMatchExitDestination : ::System::Int32 {
    None = 0,
    MainPage = 1,
    SeasonMatchFailCustomString = 2,
    ChallengeMatchList = 3,
};
static_assert(sizeof(B51RacingMatchExitDestination) == 0x4, "B51RacingMatchExitDestination enum size mismatch");
} // namespace RPG::Client::B51Racing
