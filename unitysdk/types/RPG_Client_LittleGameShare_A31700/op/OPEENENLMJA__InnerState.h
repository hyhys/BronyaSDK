#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OPEENENLMJA__InnerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38696u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OPEENENLMJA__InnerState : ::System::Int32 {
    Battle = 0,
    BossDeathPerformance = 1,
    Finished = 2,
};
static_assert(sizeof(OPEENENLMJA__InnerState) == 0x4, "OPEENENLMJA__InnerState enum size mismatch");
