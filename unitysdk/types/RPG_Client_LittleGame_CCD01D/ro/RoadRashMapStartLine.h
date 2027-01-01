#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::RoadRash {
namespace offsets {
struct RoadRashMapStartLine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44560u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Road = 0x0u;
    static constexpr ::std::size_t kField_Distance = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashMapStartLine_TypeDefinitionIndex = 44560u;
#pragma pack(push, 1)
struct RoadRashMapStartLine {
    ::BJIACBNKCCJ* Road; // 0x0
    ::System::Single Distance; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashMapStartLine) == 0x10, "RoadRashMapStartLine size mismatch");
static_assert(offsetof(RoadRashMapStartLine, Road) == 0x0, "RoadRashMapStartLine.Road offset mismatch");
static_assert(offsetof(RoadRashMapStartLine, Distance) == 0x8, "RoadRashMapStartLine.Distance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::RoadRash
