#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KMJNPEMPNMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30459u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KMJNPEMPNMC : ::System::Int32 {
    NEELHDGILED = 0,
    IDODGIKBBAE = 1,
    NJJGBCMLNLI = 2,
    AEINKINPAFL = 3,
    IPHCCJFGFEK = 4,
};
static_assert(sizeof(KMJNPEMPNMC) == 0x4, "KMJNPEMPNMC enum size mismatch");
