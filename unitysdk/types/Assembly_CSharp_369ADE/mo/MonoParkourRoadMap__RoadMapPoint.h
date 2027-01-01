#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ParkourGame {
namespace offsets {
struct MonoParkourRoadMap__RoadMapPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77559u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoadUniqueName = 0x0u;
    static constexpr ::std::size_t kField_Distance = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParkourRoadMap__RoadMapPoint_TypeDefinitionIndex = 77559u;
#pragma pack(push, 1)
struct MonoParkourRoadMap__RoadMapPoint {
    ::System::String* RoadUniqueName; // 0x0
    ::System::Single Distance; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParkourRoadMap__RoadMapPoint) == 0x10, "MonoParkourRoadMap__RoadMapPoint size mismatch");
static_assert(offsetof(MonoParkourRoadMap__RoadMapPoint, RoadUniqueName) == 0x0, "MonoParkourRoadMap__RoadMapPoint.RoadUniqueName offset mismatch");
static_assert(offsetof(MonoParkourRoadMap__RoadMapPoint, Distance) == 0x8, "MonoParkourRoadMap__RoadMapPoint.Distance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
