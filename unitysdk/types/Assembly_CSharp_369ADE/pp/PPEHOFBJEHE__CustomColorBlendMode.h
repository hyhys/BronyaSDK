#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PPEHOFBJEHE__CustomColorBlendMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73980u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PPEHOFBJEHE__CustomColorBlendMode : ::System::Int32 {
    Multiply = 0,
    Replace = 1,
};
static_assert(sizeof(PPEHOFBJEHE__CustomColorBlendMode) == 0x4, "PPEHOFBJEHE__CustomColorBlendMode enum size mismatch");
