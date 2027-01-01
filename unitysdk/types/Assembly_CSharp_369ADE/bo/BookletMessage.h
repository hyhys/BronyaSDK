#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BookletMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75703u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BookletMessage : ::System::Int32 {
    RefreshAll = 0,
    RefreshSkipState = 1,
    RefreshPlayingState = 2,
    FlipBegun = 3,
    FlipEnded = 4,
    SectionStartBegun = 5,
    SectionFinishBegun = 6,
};
static_assert(sizeof(BookletMessage) == 0x4, "BookletMessage enum size mismatch");
} // namespace RPG::Client
