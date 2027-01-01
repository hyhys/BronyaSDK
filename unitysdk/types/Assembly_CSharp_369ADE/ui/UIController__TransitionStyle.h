#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIController__TransitionStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76377u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIController__TransitionStyle : ::System::Int32 {
    Default = 1,
    OpenWithCut = 2,
    CloseWithCut = 4,
    EnterWithCut = 8,
    ExitWithCut = 16,
    Cut = 6,
    AboveBlack = 32,
    BelowBlack = 64,
    EnterWithFastForward = 128,
};
static_assert(sizeof(UIController__TransitionStyle) == 0x4, "UIController__TransitionStyle enum size mismatch");
} // namespace RPG::Client
