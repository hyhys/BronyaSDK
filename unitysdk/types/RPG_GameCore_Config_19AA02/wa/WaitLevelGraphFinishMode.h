#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct WaitLevelGraphFinishMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25882u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WaitLevelGraphFinishMode : ::System::Int32 {
    FinishOrDispose = 0,
    Finish = 1,
    Dispose = 2,
};
static_assert(sizeof(WaitLevelGraphFinishMode) == 0x4, "WaitLevelGraphFinishMode enum size mismatch");
} // namespace RPG::GameCore
