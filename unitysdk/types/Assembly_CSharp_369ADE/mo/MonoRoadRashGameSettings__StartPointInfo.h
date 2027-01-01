#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoRoadRashGameSettings__StartPointInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79447u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Road = 0x0u;
    static constexpr ::std::size_t kField_Distance = 0x8u;
    static constexpr ::std::size_t kField_Offset = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRoadRashGameSettings__StartPointInfo_TypeDefinitionIndex = 79447u;
#pragma pack(push, 1)
struct MonoRoadRashGameSettings__StartPointInfo {
    ::RPG::Client::RoadRash::MonoRoadRashGameRoad* Road; // 0x0
    ::System::Single Distance; // 0x8
    ::System::Single Offset; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRoadRashGameSettings__StartPointInfo) == 0x10, "MonoRoadRashGameSettings__StartPointInfo size mismatch");
static_assert(offsetof(MonoRoadRashGameSettings__StartPointInfo, Road) == 0x0, "MonoRoadRashGameSettings__StartPointInfo.Road offset mismatch");
static_assert(offsetof(MonoRoadRashGameSettings__StartPointInfo, Distance) == 0x8, "MonoRoadRashGameSettings__StartPointInfo.Distance offset mismatch");
static_assert(offsetof(MonoRoadRashGameSettings__StartPointInfo, Offset) == 0xC, "MonoRoadRashGameSettings__StartPointInfo.Offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
