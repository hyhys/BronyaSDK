#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueExhibitionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15515u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueExhibitionType : ::System::Int32 {
    UnKnown = 0,
    Wide = 1,
    Narrow = 2,
};
static_assert(sizeof(RogueExhibitionType) == 0x4, "RogueExhibitionType enum size mismatch");
} // namespace RPG::GameCore
