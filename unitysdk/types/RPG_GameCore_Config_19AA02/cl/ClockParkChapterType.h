#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ClockParkChapterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11504u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ClockParkChapterType : ::System::Int32 {
    NormalChapter = 0,
    TrueEnding = 1,
    FalseEnding = 2,
    LoopChapter = 3,
};
static_assert(sizeof(ClockParkChapterType) == 0x4, "ClockParkChapterType enum size mismatch");
} // namespace RPG::GameCore
