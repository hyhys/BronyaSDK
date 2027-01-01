#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EAlertState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59496u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAlertState : ::System::Int32 {
    Idle = 0,
    Guard = 1,
    Chase = 2,
};
static_assert(sizeof(EAlertState) == 0x4, "EAlertState enum size mismatch");
} // namespace RPG::GameCore
