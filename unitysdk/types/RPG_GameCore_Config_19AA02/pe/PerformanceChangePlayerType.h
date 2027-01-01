#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PerformanceChangePlayerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10788u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PerformanceChangePlayerType : ::System::Int32 {
    None = 0,
    StoryLine = 1,
    Character = 2,
};
static_assert(sizeof(PerformanceChangePlayerType) == 0x4, "PerformanceChangePlayerType enum size mismatch");
} // namespace RPG::GameCore
