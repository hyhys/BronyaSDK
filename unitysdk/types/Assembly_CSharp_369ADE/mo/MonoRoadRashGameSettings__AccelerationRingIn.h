#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoRoadRashGameSettings__AccelerationRingInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79444u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Road = 0x0u;
    static constexpr ::std::size_t kField_Distance = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRoadRashGameSettings__AccelerationRingInfo_TypeDefinitionIndex = 79444u;
#pragma pack(push, 1)
struct MonoRoadRashGameSettings__AccelerationRingInfo {
    ::RPG::Client::RoadRash::MonoRoadRashGameRoad* Road; // 0x0
    ::System::Single Distance; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRoadRashGameSettings__AccelerationRingInfo) == 0x10, "MonoRoadRashGameSettings__AccelerationRingInfo size mismatch");
static_assert(offsetof(MonoRoadRashGameSettings__AccelerationRingInfo, Road) == 0x0, "MonoRoadRashGameSettings__AccelerationRingInfo.Road offset mismatch");
static_assert(offsetof(MonoRoadRashGameSettings__AccelerationRingInfo, Distance) == 0x8, "MonoRoadRashGameSettings__AccelerationRingInfo.Distance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
