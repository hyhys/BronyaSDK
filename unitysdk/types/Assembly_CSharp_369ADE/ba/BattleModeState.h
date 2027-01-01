#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattleModeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56005u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleModeState : ::System::Int32 {
    None = 0,
    Init = 1,
    Load = 2,
    Running = 3,
    Finish = 4,
    Stop = 5,
};
static_assert(sizeof(BattleModeState) == 0x4, "BattleModeState enum size mismatch");
} // namespace RPG::GameCore
