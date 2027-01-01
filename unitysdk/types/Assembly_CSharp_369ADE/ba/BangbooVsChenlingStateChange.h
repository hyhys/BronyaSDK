#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingStateChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82627u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingStateChange : ::System::Int32 {
    None = 0,
    Lifecycle = 1,
    Simulation = 2,
    Interaction = 4,
    All = -1,
};
static_assert(sizeof(BangbooVsChenlingStateChange) == 0x4, "BangbooVsChenlingStateChange enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
