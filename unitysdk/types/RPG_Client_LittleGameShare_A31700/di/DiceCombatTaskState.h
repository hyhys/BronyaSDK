#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::DiceCombatCore {
namespace offsets {
struct DiceCombatTaskState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37978u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatTaskState : ::System::Int32 {
    Ready = 0,
    Running = 1,
    Success = 2,
    Fail = 3,
};
static_assert(sizeof(DiceCombatTaskState) == 0x4, "DiceCombatTaskState enum size mismatch");
} // namespace RPG::LittleGameShare::DiceCombatCore
