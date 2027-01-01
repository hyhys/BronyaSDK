#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoRoadRashGameSettings__RoadEventInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79443u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Road = 0x0u;
    static constexpr ::std::size_t kField_Distance = 0x8u;
    static constexpr ::std::size_t kField_LapCount = 0xCu;
    static constexpr ::std::size_t kField_CustomString = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRoadRashGameSettings__RoadEventInfo_TypeDefinitionIndex = 79443u;
#pragma pack(push, 1)
struct MonoRoadRashGameSettings__RoadEventInfo {
    ::RPG::Client::RoadRash::MonoRoadRashGameRoad* Road; // 0x0
    ::System::Single Distance; // 0x8
    ::System::UInt32 LapCount; // 0xC
    ::System::String* CustomString; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRoadRashGameSettings__RoadEventInfo) == 0x18, "MonoRoadRashGameSettings__RoadEventInfo size mismatch");
static_assert(offsetof(MonoRoadRashGameSettings__RoadEventInfo, Road) == 0x0, "MonoRoadRashGameSettings__RoadEventInfo.Road offset mismatch");
static_assert(offsetof(MonoRoadRashGameSettings__RoadEventInfo, Distance) == 0x8, "MonoRoadRashGameSettings__RoadEventInfo.Distance offset mismatch");
static_assert(offsetof(MonoRoadRashGameSettings__RoadEventInfo, LapCount) == 0xC, "MonoRoadRashGameSettings__RoadEventInfo.LapCount offset mismatch");
static_assert(offsetof(MonoRoadRashGameSettings__RoadEventInfo, CustomString) == 0x10, "MonoRoadRashGameSettings__RoadEventInfo.CustomString offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
