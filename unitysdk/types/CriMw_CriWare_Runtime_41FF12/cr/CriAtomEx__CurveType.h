#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomEx__CurveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41592u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomEx__CurveType : ::System::Int32 {
    Linear = 0,
    Square = 1,
    SquareReverse = 2,
    SCurve = 3,
    FlatAtHalf = 4,
};
static_assert(sizeof(CriAtomEx__CurveType) == 0x4, "CriAtomEx__CurveType enum size mismatch");
} // namespace CriWare
