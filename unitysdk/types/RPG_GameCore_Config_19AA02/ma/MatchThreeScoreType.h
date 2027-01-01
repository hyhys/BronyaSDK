#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeScoreType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12328u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MatchThreeScoreType : ::System::Int32 {
    Invalid = 0,
    Rank = 1,
    Solo = 2,
    Basic = 3,
    Achievement = 4,
};
static_assert(sizeof(MatchThreeScoreType) == 0x4, "MatchThreeScoreType enum size mismatch");
} // namespace RPG::GameCore
