#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MatchThreeOpponentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69099u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MatchThreeOpponentType : ::System::Int32 {
    Invalid = 0,
    Self = 1,
    Player = 2,
    AI = 3,
};
static_assert(sizeof(MatchThreeOpponentType) == 0x4, "MatchThreeOpponentType enum size mismatch");
} // namespace RPG::Client
