#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BKNNHOKJCIA__Composition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86149u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BKNNHOKJCIA__Composition : ::System::Int32 {
    Idle = 0,
    Player = 1,
    Enemy = 2,
};
static_assert(sizeof(BKNNHOKJCIA__Composition) == 0x4, "BKNNHOKJCIA__Composition enum size mismatch");
