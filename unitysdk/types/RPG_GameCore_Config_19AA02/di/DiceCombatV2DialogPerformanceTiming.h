#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatV2DialogPerformanceTiming_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16708u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatV2DialogPerformanceTiming : ::System::Int32 {
    BeforeTurnPrepareToast = 0,
    BeforeBossChangePhase = 1,
};
static_assert(sizeof(DiceCombatV2DialogPerformanceTiming) == 0x4, "DiceCombatV2DialogPerformanceTiming enum size mismatch");
} // namespace RPG::GameCore
