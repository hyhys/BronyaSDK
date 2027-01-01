#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::UI::UIStateCtrl {
namespace offsets {
struct PlayAnimationActionEndStrategy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77431u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlayAnimationActionEndStrategy : ::System::Int32 {
    PlayToEnd = 0,
    KeepPlaying = 1,
};
static_assert(sizeof(PlayAnimationActionEndStrategy) == 0x4, "PlayAnimationActionEndStrategy enum size mismatch");
} // namespace RPG::Client::UI::UIStateCtrl
