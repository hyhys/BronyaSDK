#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LMIBAPMLJND__RunOutStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83082u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LMIBAPMLJND__RunOutStage : ::System::Int32 {
    None = 0,
    Turn = 1,
    Run = 2,
};
static_assert(sizeof(LMIBAPMLJND__RunOutStage) == 0x4, "LMIBAPMLJND__RunOutStage enum size mismatch");
