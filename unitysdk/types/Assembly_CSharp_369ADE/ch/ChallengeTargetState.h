#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ChallengeTargetState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65726u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChallengeTargetState : ::System::Int32 {
    None = 0,
    Pending = 1,
    Success = 2,
    Fail = 3,
};
static_assert(sizeof(ChallengeTargetState) == 0x4, "ChallengeTargetState enum size mismatch");
} // namespace RPG::Client
