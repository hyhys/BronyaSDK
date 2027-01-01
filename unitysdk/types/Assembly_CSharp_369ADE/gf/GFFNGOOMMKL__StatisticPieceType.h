#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GFFNGOOMMKL__StatisticPieceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80169u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GFFNGOOMMKL__StatisticPieceType : ::System::Int32 {
    Normal = 1,
    Bomb = 2,
    PieceTag = 3,
    GridTag = 4,
    Count = 5,
};
static_assert(sizeof(GFFNGOOMMKL__StatisticPieceType) == 0x4, "GFFNGOOMMKL__StatisticPieceType enum size mismatch");
