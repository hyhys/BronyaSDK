#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChessRogueAreaGroupID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15284u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChessRogueAreaGroupID : ::System::Int32 {
    None = 0,
    Guide = 1,
    Formal = 2,
};
static_assert(sizeof(ChessRogueAreaGroupID) == 0x4, "ChessRogueAreaGroupID enum size mismatch");
} // namespace RPG::GameCore
