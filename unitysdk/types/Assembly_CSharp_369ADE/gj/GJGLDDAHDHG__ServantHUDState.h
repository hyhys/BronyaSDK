#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GJGLDDAHDHG__ServantHUDState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75623u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GJGLDDAHDHG__ServantHUDState : ::System::Int32 {
    Alive = 0,
    NoSummon = 1,
};
static_assert(sizeof(GJGLDDAHDHG__ServantHUDState) == 0x4, "GJGLDDAHDHG__ServantHUDState enum size mismatch");
