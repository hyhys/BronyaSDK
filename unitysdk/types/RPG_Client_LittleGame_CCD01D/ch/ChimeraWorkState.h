#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct ChimeraWorkState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43617u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraWorkState : ::System::Int32 {
    Unknown = 0,
    Normal = 1,
    Finished = 2,
};
static_assert(sizeof(ChimeraWorkState) == 0x4, "ChimeraWorkState enum size mismatch");
} // namespace RPG::Client::LittleGame
