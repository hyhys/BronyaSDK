#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct QteCatchGhostNotify_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25722u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class QteCatchGhostNotify : ::System::Int32 {
    OpenTreasureBox = 0,
    EscapeStart = 1,
    EscapeFinish = 2,
    FailFinish = 3,
    SuccessFinish = 4,
    AllFinish = 5,
};
static_assert(sizeof(QteCatchGhostNotify) == 0x4, "QteCatchGhostNotify enum size mismatch");
} // namespace RPG::GameCore
