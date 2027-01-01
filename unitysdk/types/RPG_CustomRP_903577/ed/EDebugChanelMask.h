#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct EDebugChanelMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39467u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EDebugChanelMask : ::System::Int32 {
    RGB_ = 0,
    R = 1,
    G = 2,
    B = 3,
    A = 4,
};
static_assert(sizeof(EDebugChanelMask) == 0x4, "EDebugChanelMask enum size mismatch");
} // namespace RPG::CustomRP
