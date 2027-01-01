#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DHBOGGBEMFF__PVSState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51061u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DHBOGGBEMFF__PVSState : ::System::Int32 {
    Culled = 0,
    NotCulled = 1,
    Unkown = 2,
    NoPVS = 3,
    Count = 4,
};
static_assert(sizeof(DHBOGGBEMFF__PVSState) == 0x4, "DHBOGGBEMFF__PVSState enum size mismatch");
