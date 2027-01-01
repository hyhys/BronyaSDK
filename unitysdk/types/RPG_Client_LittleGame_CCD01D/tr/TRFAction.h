#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct TRFAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44052u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TRFAction : ::System::Int32 {
    None = 0,
    Move = 1,
    Fall = 2,
    Climb = 3,
    FallOut = 4,
};
static_assert(sizeof(TRFAction) == 0x4, "TRFAction enum size mismatch");
} // namespace RPG::Client::LittleGame
