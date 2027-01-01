#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GraphicQuality_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25557u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GraphicQuality : ::System::Int32 {
    Full = 0,
    VeryHigh = 1,
    High = 2,
    Middle = 3,
    Low = 4,
    VeryLow = 5,
};
static_assert(sizeof(GraphicQuality) == 0x4, "GraphicQuality enum size mismatch");
} // namespace RPG::GameCore
