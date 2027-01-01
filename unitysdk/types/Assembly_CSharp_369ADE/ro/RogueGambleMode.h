#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueGambleMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70373u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueGambleMode : ::System::Int32 {
    Unknow = 0,
    Tourn = 1,
    Magic = 2,
};
static_assert(sizeof(RogueGambleMode) == 0x4, "RogueGambleMode enum size mismatch");
} // namespace RPG::Client
