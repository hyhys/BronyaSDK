#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KDFFHMDFALG__PoseSwitchState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63120u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KDFFHMDFALG__PoseSwitchState : ::System::Int32 {
    None = 0,
    Switching = 1,
    Damping = 2,
};
static_assert(sizeof(KDFFHMDFALG__PoseSwitchState) == 0x4, "KDFFHMDFALG__PoseSwitchState enum size mismatch");
