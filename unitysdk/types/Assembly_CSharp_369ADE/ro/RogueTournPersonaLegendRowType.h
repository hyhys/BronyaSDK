#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaLegendRowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76238u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournPersonaLegendRowType : ::System::Int32 {
    None = 0,
    Title = 1,
    RoomCompType = 2,
    Attribute = 3,
};
static_assert(sizeof(RogueTournPersonaLegendRowType) == 0x4, "RogueTournPersonaLegendRowType enum size mismatch");
} // namespace RPG::Client
