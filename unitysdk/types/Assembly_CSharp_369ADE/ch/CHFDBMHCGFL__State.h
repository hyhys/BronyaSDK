#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CHFDBMHCGFL__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83794u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CHFDBMHCGFL__State : ::System::Int32 {
    None = 0,
    Demolishing = 1,
    Throwing = 2,
    Moving = 3,
    Dead = 4,
};
static_assert(sizeof(CHFDBMHCGFL__State) == 0x4, "CHFDBMHCGFL__State enum size mismatch");
