#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct QteCatchGhostRewindInstance__RewindPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62710u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class QteCatchGhostRewindInstance__RewindPhase : ::System::Int32 {
    Ready = 0,
    Escape = 1,
    Aim = 2,
    Drag = 3,
    Struggle = 4,
    Return = 5,
    Finish = 6,
};
static_assert(sizeof(QteCatchGhostRewindInstance__RewindPhase) == 0x4, "QteCatchGhostRewindInstance__RewindPhase enum size mismatch");
} // namespace RPG::Client
