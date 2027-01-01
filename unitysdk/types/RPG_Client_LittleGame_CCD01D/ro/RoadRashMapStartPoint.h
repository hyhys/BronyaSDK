#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::RoadRash {
namespace offsets {
struct RoadRashMapStartPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44561u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Road = 0x0u;
    static constexpr ::std::size_t kField_Distance = 0x8u;
    static constexpr ::std::size_t kField_Offset = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashMapStartPoint_TypeDefinitionIndex = 44561u;
#pragma pack(push, 1)
struct RoadRashMapStartPoint {
    ::BJIACBNKCCJ* Road; // 0x0
    ::System::Single Distance; // 0x8
    ::System::Single Offset; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashMapStartPoint) == 0x10, "RoadRashMapStartPoint size mismatch");
static_assert(offsetof(RoadRashMapStartPoint, Road) == 0x0, "RoadRashMapStartPoint.Road offset mismatch");
static_assert(offsetof(RoadRashMapStartPoint, Distance) == 0x8, "RoadRashMapStartPoint.Distance offset mismatch");
static_assert(offsetof(RoadRashMapStartPoint, Offset) == 0xC, "RoadRashMapStartPoint.Offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::RoadRash
