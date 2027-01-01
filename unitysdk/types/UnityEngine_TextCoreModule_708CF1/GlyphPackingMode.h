#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::TextCore::LowLevel {
namespace offsets {
struct GlyphPackingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5870u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GlyphPackingMode : ::System::Int32 {
    BestShortSideFit = 0,
    BestLongSideFit = 1,
    BestAreaFit = 2,
    BottomLeftRule = 3,
    ContactPointRule = 4,
};
static_assert(sizeof(GlyphPackingMode) == 0x4, "GlyphPackingMode enum size mismatch");
} // namespace UnityEngine::TextCore::LowLevel
