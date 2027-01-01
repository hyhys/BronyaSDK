#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct GaussianBlurGradual_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39402u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GaussianBlurGradual : ::System::Int32 {
    None = 0,
    Circle = 1,
    Direction = 2,
};
static_assert(sizeof(GaussianBlurGradual) == 0x4, "GaussianBlurGradual enum size mismatch");
} // namespace RPG::CustomRP
