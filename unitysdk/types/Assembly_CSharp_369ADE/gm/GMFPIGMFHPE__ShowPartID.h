#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GMFPIGMFHPE__ShowPartID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74331u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GMFPIGMFHPE__ShowPartID : ::System::Int32 {
    None = 0,
    Part1 = 1,
    Part2 = 2,
    Part3 = 4,
    Part4 = 8,
    Part5 = 16,
    Part6 = 32,
    Part7 = 64,
    Part8 = 128,
    All = 255,
    Others = 225,
};
static_assert(sizeof(GMFPIGMFHPE__ShowPartID) == 0x4, "GMFPIGMFHPE__ShowPartID enum size mismatch");
