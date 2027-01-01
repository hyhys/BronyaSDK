#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MultiPositionTypeLabel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46810u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MultiPositionTypeLabel : ::System::Int32 {
    Simple_Mode = 0,
    Large_Mode = 1,
    MultiPosition_Mode = 2,
};
static_assert(sizeof(MultiPositionTypeLabel) == 0x4, "MultiPositionTypeLabel enum size mismatch");
