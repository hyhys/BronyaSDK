#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChallengeTurnLimitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25828u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChallengeTurnLimitType : ::System::Int32 {
    None = 0,
    Lose = 1,
    Win = 2,
    Custom = 3,
};
static_assert(sizeof(ChallengeTurnLimitType) == 0x4, "ChallengeTurnLimitType enum size mismatch");
} // namespace RPG::GameCore
