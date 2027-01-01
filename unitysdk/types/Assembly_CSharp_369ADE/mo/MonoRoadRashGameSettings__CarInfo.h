#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoRoadRashGameSettings__CarInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79446u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Car = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRoadRashGameSettings__CarInfo_TypeDefinitionIndex = 79446u;
#pragma pack(push, 1)
struct MonoRoadRashGameSettings__CarInfo {
    ::RPG::Client::RoadRash::MonoRoadRashGameCar* Car; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRoadRashGameSettings__CarInfo) == 0x8, "MonoRoadRashGameSettings__CarInfo size mismatch");
static_assert(offsetof(MonoRoadRashGameSettings__CarInfo, Car) == 0x0, "MonoRoadRashGameSettings__CarInfo.Car offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
