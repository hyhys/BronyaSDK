#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceCurveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19189u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceCurveType : ::System::Int32 {
    None = 0,
    Sin = 1,
    Linear = 2,
    Fall = 3,
    Parabole = 4,
    Custom = 5,
};
static_assert(sizeof(CakeRaceCurveType) == 0x4, "CakeRaceCurveType enum size mismatch");
} // namespace RPG::GameCore
