#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChronicleNodeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19777u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChronicleNodeType : ::System::Int32 {
    ChapterMain = 0,
    ChapterGap = 1,
    ChapterSide = 2,
    ChapterSingle = 3,
    ChapterToBeContinue = 4,
    MissionMain = 5,
    MissionSide = 6,
    WorldNode = 7,
    LineNode = 8,
    DotNode = 9,
    PenaconyEndmostEntry = 10,
};
static_assert(sizeof(ChronicleNodeType) == 0x4, "ChronicleNodeType enum size mismatch");
} // namespace RPG::GameCore
