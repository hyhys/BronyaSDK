#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NIMHLHECACH__IdleLiveBGMArea_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78839u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NIMHLHECACH__IdleLiveBGMArea : ::System::Int32 {
    None = 0,
    Main = 1,
    Dungeon = 2,
    SecondaryInterface = 3,
};
static_assert(sizeof(NIMHLHECACH__IdleLiveBGMArea) == 0x4, "NIMHLHECACH__IdleLiveBGMArea enum size mismatch");
