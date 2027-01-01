#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct ChimeraLockReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43613u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraLockReason : ::System::Int32 {
    None = 0,
    Event = 1,
};
static_assert(sizeof(ChimeraLockReason) == 0x4, "ChimeraLockReason enum size mismatch");
} // namespace RPG::Client::LittleGame
