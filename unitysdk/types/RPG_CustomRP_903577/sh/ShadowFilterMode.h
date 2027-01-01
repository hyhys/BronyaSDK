#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct ShadowFilterMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39158u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ShadowFilterMode : ::System::Int32 {
    PCF2x2 = 0,
    PCF3x3_Tent = 1,
    PCF5x5_Tent = 2,
    PCF7x7_Tent = 3,
};
static_assert(sizeof(ShadowFilterMode) == 0x4, "ShadowFilterMode enum size mismatch");
} // namespace RPG::CustomRP
