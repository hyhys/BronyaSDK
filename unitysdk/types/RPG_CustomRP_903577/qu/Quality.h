#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct Quality_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39125u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Quality : ::System::Int32 {
    None = 0,
    VeryLow = 1,
    Low = 2,
    Medium = 3,
    High = 4,
    VeryHigh = 5,
};
static_assert(sizeof(Quality) == 0x4, "Quality enum size mismatch");
} // namespace RPG::CustomRP
