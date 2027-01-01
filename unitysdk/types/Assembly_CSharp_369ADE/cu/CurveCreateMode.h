#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::RoadGenerator {
namespace offsets {
struct CurveCreateMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50770u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CurveCreateMode : ::System::Int32 {
    Arc = 0,
    Spiral = 1,
};
static_assert(sizeof(CurveCreateMode) == 0x4, "CurveCreateMode enum size mismatch");
} // namespace RPGTools::RoadGenerator
