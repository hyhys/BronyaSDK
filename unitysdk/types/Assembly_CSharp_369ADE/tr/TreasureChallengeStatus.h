#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TreasureChallengeStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71332u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TreasureChallengeStatus : ::System::Int32 {
    Default = 0,
    Success = 1,
    Finish = 2,
    ReEnter = 3,
};
static_assert(sizeof(TreasureChallengeStatus) == 0x4, "TreasureChallengeStatus enum size mismatch");
} // namespace RPG::Client
