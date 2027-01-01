#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FGHBKHHINFP__StopReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72323u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FGHBKHHINFP__StopReason : ::System::Int32 {
    None = 0,
    TravelToStation = 1,
    TravelToStationStopPoint = 2,
    Avoidance = 3,
    TravelToEnd = 4,
};
static_assert(sizeof(FGHBKHHINFP__StopReason) == 0x4, "FGHBKHHINFP__StopReason enum size mismatch");
