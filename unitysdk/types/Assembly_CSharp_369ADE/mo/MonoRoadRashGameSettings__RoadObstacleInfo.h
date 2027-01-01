#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoRoadRashGameSettings__RoadObstacleInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79445u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Road = 0x0u;
    static constexpr ::std::size_t kField_Distance = 0x8u;
    static constexpr ::std::size_t kField_Offset = 0xCu;
    static constexpr ::std::size_t kField_Height = 0x10u;
    static constexpr ::std::size_t kField_ObstaclePrefab = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRoadRashGameSettings__RoadObstacleInfo_TypeDefinitionIndex = 79445u;
#pragma pack(push, 1)
struct MonoRoadRashGameSettings__RoadObstacleInfo {
    ::RPG::Client::RoadRash::MonoRoadRashGameRoad* Road; // 0x0
    ::System::Single Distance; // 0x8
    ::System::Single Offset; // 0xC
    ::System::Single Height; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::RoadRash::MonoRoadRashGameRoadObstacle* ObstaclePrefab; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRoadRashGameSettings__RoadObstacleInfo) == 0x20, "MonoRoadRashGameSettings__RoadObstacleInfo size mismatch");
static_assert(offsetof(MonoRoadRashGameSettings__RoadObstacleInfo, Road) == 0x0, "MonoRoadRashGameSettings__RoadObstacleInfo.Road offset mismatch");
static_assert(offsetof(MonoRoadRashGameSettings__RoadObstacleInfo, Distance) == 0x8, "MonoRoadRashGameSettings__RoadObstacleInfo.Distance offset mismatch");
static_assert(offsetof(MonoRoadRashGameSettings__RoadObstacleInfo, Offset) == 0xC, "MonoRoadRashGameSettings__RoadObstacleInfo.Offset offset mismatch");
static_assert(offsetof(MonoRoadRashGameSettings__RoadObstacleInfo, Height) == 0x10, "MonoRoadRashGameSettings__RoadObstacleInfo.Height offset mismatch");
static_assert(offsetof(MonoRoadRashGameSettings__RoadObstacleInfo, ObstaclePrefab) == 0x18, "MonoRoadRashGameSettings__RoadObstacleInfo.ObstaclePrefab offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
