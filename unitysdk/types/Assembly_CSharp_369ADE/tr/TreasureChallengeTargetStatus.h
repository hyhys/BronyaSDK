#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TreasureChallengeTargetStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69920u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TreasureChallengeTargetStatus : ::System::Int32 {
    None = 0,
    Finished = 1,
    Doing = 2,
    Fail = 3,
};
static_assert(sizeof(TreasureChallengeTargetStatus) == 0x4, "TreasureChallengeTargetStatus enum size mismatch");
} // namespace RPG::Client
