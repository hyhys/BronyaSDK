#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PlanetFesFloatingController__ItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69615u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesFloatingController__ItemType : ::System::Int32 {
    None = 0,
    Diamond = 1,
    Card = 2,
    Ticket = 3,
    GoldTicket = 4,
    ColorfulTicket = 5,
    Skill = 6,
};
static_assert(sizeof(PlanetFesFloatingController__ItemType) == 0x4, "PlanetFesFloatingController__ItemType enum size mismatch");
} // namespace RPG::Client
