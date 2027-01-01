#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SORestartMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18154u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SORestartMode : ::System::Int32 {
    RestartFromSO = 0,
    RestartFromPoint = 1,
    RestartFromTask = 2,
};
static_assert(sizeof(SORestartMode) == 0x4, "SORestartMode enum size mismatch");
} // namespace RPG::GameCore
