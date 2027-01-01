#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::B51Racing {
namespace offsets {
struct UIShowPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87373u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIShowPhase : ::System::Int32 {
    Shown = 0,
    Showing = 1,
    Hidden = 2,
    Hiding = 3,
};
static_assert(sizeof(UIShowPhase) == 0x4, "UIShowPhase enum size mismatch");
} // namespace RPG::Client::B51Racing
