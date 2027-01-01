#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MapRotation {
namespace offsets {
struct LogicVisibleState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79321u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LogicVisibleState : ::System::Int32 {
    Visible = 0,
    Invisible = 1,
};
static_assert(sizeof(LogicVisibleState) == 0x4, "LogicVisibleState enum size mismatch");
} // namespace RPG::Client::MapRotation
