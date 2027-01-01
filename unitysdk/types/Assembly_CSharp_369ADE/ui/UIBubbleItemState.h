#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIBubbleItemState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72070u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIBubbleItemState : ::System::Int32 {
    Unknown = 0,
    CountDown = 1,
    Finished = 2,
    Destroy = 3,
};
static_assert(sizeof(UIBubbleItemState) == 0x4, "UIBubbleItemState enum size mismatch");
} // namespace RPG::Client
