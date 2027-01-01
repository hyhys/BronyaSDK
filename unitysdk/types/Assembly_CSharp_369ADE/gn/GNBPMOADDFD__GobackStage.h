#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GNBPMOADDFD__GobackStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54643u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GNBPMOADDFD__GobackStage : ::System::Int32 {
    BeforeGoback = 0,
    GoingBack = 1,
    OnBackToGuardPoint = 2,
};
static_assert(sizeof(GNBPMOADDFD__GobackStage) == 0x4, "GNBPMOADDFD__GobackStage enum size mismatch");
