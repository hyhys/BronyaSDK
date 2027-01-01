#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::Battle::HoverBrainStates {
namespace offsets {
struct FateRinHoverPointerEventKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85705u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinHoverPointerEventKind : ::System::Int32 {
    Hover = 0,
    HoverExit = 1,
    Press = 2,
    Drag = 3,
    Release = 4,
    Cancel = 5,
};
static_assert(sizeof(FateRinHoverPointerEventKind) == 0x4, "FateRinHoverPointerEventKind enum size mismatch");
} // namespace RPG::Client::FateRin::Battle::HoverBrainStates
