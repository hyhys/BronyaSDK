#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::Battle::HoverBrainStates {
namespace offsets {
struct FateRinHoverPointerStateKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85706u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinHoverPointerStateKind : ::System::Int32 {
    Idle = 0,
    DraggingInsideSelectArea = 1,
    DraggingReadyToRelease = 2,
    ClickWaitingInitialRelease = 3,
    ClickWaitingConfirmPress = 4,
    ClickConfirmPressing = 5,
    CancelledAwaitingRelease = 6,
};
static_assert(sizeof(FateRinHoverPointerStateKind) == 0x4, "FateRinHoverPointerStateKind enum size mismatch");
} // namespace RPG::Client::FateRin::Battle::HoverBrainStates
