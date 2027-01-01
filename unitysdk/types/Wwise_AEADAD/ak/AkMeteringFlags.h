#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkMeteringFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46665u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkMeteringFlags : ::System::Int32 {
    AK_NoMetering = 0,
    AK_EnableBusMeter_Peak = 1,
    AK_EnableBusMeter_TruePeak = 2,
    AK_EnableBusMeter_RMS = 4,
    AK_EnableBusMeter_KPower = 16,
    AK_EnableBusMeter_3DMeter = 32,
};
static_assert(sizeof(AkMeteringFlags) == 0x4, "AkMeteringFlags enum size mismatch");
