#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingFallingLandingQteJudgeResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87330u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B51RacingFallingLandingQteJudgeResult : ::System::Int32 {
    None = 0,
    Success = 1,
    Fail = 2,
};
static_assert(sizeof(B51RacingFallingLandingQteJudgeResult) == 0x4, "B51RacingFallingLandingQteJudgeResult enum size mismatch");
} // namespace RPG::Client::B51Racing
