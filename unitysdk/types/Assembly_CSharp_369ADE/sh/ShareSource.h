#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ShareSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63638u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ShareSource : ::System::Int32 {
    Unknown = 0,
    Gacha = 1,
    PhotoGraph = 2,
    TravelBrochure = 3,
    Monopoly = 4,
    PlanetFes = 5,
    ElfRestaurant = 6,
    PamChat = 7,
};
static_assert(sizeof(ShareSource) == 0x4, "ShareSource enum size mismatch");
} // namespace RPG::Client
