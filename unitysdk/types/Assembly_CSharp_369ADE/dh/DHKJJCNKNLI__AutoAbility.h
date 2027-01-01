#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DHKJJCNKNLI__AutoAbility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80845u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DHKJJCNKNLI__AutoAbility : ::System::Int32 {
    AutoDelivery = 0,
    AutoProcessEvent = 1,
};
static_assert(sizeof(DHKJJCNKNLI__AutoAbility) == 0x4, "DHKJJCNKNLI__AutoAbility enum size mismatch");
