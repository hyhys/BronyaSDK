#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueGambleGroupLevelType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10934u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueGambleGroupLevelType : ::System::Int32 {
    UnKnown = 0,
    Negative = 1,
    Common = 2,
    Normal = 3,
    Grand = 4,
};
static_assert(sizeof(RogueGambleGroupLevelType) == 0x4, "RogueGambleGroupLevelType enum size mismatch");
} // namespace RPG::GameCore
