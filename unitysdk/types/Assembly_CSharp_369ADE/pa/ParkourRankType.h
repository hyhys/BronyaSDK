#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ParkourRankType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64442u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParkourRankType : ::System::Int32 {
    None = 0,
    Character = 1,
    Friend = 2,
    Player = 3,
};
static_assert(sizeof(ParkourRankType) == 0x4, "ParkourRankType enum size mismatch");
} // namespace RPG::Client
