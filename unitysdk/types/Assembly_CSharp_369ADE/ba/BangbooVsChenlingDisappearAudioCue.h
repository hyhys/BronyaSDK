#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingDisappearAudioCue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82635u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingDisappearAudioCue : ::System::Int32 {
    None = 0,
    ChenlingDeath = 1,
};
static_assert(sizeof(BangbooVsChenlingDisappearAudioCue) == 0x4, "BangbooVsChenlingDisappearAudioCue enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
