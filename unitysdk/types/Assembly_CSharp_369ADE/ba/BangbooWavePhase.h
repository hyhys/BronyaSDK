#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo {
namespace offsets {
struct BangbooWavePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87871u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooWavePhase : ::System::Int32 {
    Normal = 0,
    BossPending = 1,
    Boss = 2,
};
static_assert(sizeof(BangbooWavePhase) == 0x4, "BangbooWavePhase enum size mismatch");
} // namespace RPG::Client::ActivityBangboo
