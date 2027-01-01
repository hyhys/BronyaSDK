#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueAeonType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10894u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueAeonType : ::System::Int32 {
    None = 0,
    Preservation = 1,
    Remembrance = 2,
    Nihility = 3,
    Abundance = 4,
    TheHunt = 5,
    Destruction = 6,
    Elation = 7,
    Propagation = 8,
    Erudition = 9,
};
static_assert(sizeof(RogueAeonType) == 0x4, "RogueAeonType enum size mismatch");
} // namespace RPG::GameCore
