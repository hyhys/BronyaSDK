#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JPDOEEEPCDF__StatisticPieceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80160u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JPDOEEEPCDF__StatisticPieceType : ::System::Int32 {
    Normal = 1,
    Bomb = 2,
    PieceTag = 3,
    GridTag = 4,
    Count = 5,
};
static_assert(sizeof(JPDOEEEPCDF__StatisticPieceType) == 0x4, "JPDOEEEPCDF__StatisticPieceType enum size mismatch");
