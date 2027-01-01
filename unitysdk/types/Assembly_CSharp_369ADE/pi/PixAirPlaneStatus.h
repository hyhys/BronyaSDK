#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirPlaneStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84057u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PixAirPlaneStatus : ::System::Int32 {
    Invalid = 0,
    NotObtained = 1,
    NotUnlocked = 2,
    Obtained = 3,
    NeedMissionToObtain = 4,
};
static_assert(sizeof(PixAirPlaneStatus) == 0x4, "PixAirPlaneStatus enum size mismatch");
} // namespace RPG::Client::PixAir
