#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaMapTabRoomStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76245u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournPersonaMapTabRoomStatus : ::System::Int32 {
    None = 0,
    Passed = 1,
    Current = 2,
    Unreached = 3,
};
static_assert(sizeof(RogueTournPersonaMapTabRoomStatus) == 0x4, "RogueTournPersonaMapTabRoomStatus enum size mismatch");
} // namespace RPG::Client
