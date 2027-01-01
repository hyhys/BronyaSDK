#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EAirshipType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62198u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAirshipType : ::System::Int32 {
    Unknown = 0,
    Passenger = 1,
    Cargo = 2,
    Cargo2 = 3,
    CargoBoardLarge = 4,
    CargoBoard = 5,
    Subway = 6,
    Sailboat = 7,
};
static_assert(sizeof(EAirshipType) == 0x4, "EAirshipType enum size mismatch");
} // namespace RPG::Client
