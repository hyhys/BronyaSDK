#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExCategory__ReactDuckerCurveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41618u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomExCategory__ReactDuckerCurveType : ::System::Int32 {
    Linear = 0,
    Square = 1,
    SquareReverse = 2,
    SCurve = 3,
    FlatAtHalf = 4,
};
static_assert(sizeof(CriAtomExCategory__ReactDuckerCurveType) == 0x4, "CriAtomExCategory__ReactDuckerCurveType enum size mismatch");
} // namespace CriWare
