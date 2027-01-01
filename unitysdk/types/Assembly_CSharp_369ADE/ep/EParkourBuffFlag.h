#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ParkourGame {
namespace offsets {
struct EParkourBuffFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77565u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EParkourBuffFlag : ::System::Int32 {
    None = 0,
    SuperStar = 1,
    HitFly = 2,
};
static_assert(sizeof(EParkourBuffFlag) == 0x4, "EParkourBuffFlag enum size mismatch");
} // namespace RPG::Client::ParkourGame
