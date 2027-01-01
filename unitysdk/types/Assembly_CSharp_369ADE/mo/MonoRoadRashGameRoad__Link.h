#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoRoadRashGameRoad__Link_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79436u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LinkPointIndex = 0x0u;
    static constexpr ::std::size_t kField_LinkRoadPointIndex = 0x4u;
    static constexpr ::std::size_t kField_Road = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRoadRashGameRoad__Link_TypeDefinitionIndex = 79436u;
#pragma pack(push, 1)
struct MonoRoadRashGameRoad__Link {
    ::System::UInt32 LinkPointIndex; // 0x0
    ::System::UInt32 LinkRoadPointIndex; // 0x4
    ::RPG::Client::RoadRash::MonoRoadRashGameRoad* Road; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRoadRashGameRoad__Link) == 0x10, "MonoRoadRashGameRoad__Link size mismatch");
static_assert(offsetof(MonoRoadRashGameRoad__Link, LinkPointIndex) == 0x0, "MonoRoadRashGameRoad__Link.LinkPointIndex offset mismatch");
static_assert(offsetof(MonoRoadRashGameRoad__Link, LinkRoadPointIndex) == 0x4, "MonoRoadRashGameRoad__Link.LinkRoadPointIndex offset mismatch");
static_assert(offsetof(MonoRoadRashGameRoad__Link, Road) == 0x8, "MonoRoadRashGameRoad__Link.Road offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
