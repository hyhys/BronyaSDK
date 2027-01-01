#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OOIAGHIMPDJ__ClimbMoveResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57036u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OOIAGHIMPDJ__ClimbMoveResult : ::System::Int32 {
    Grounded = 0,
    Blocked = 1,
};
static_assert(sizeof(OOIAGHIMPDJ__ClimbMoveResult) == 0x4, "OOIAGHIMPDJ__ClimbMoveResult enum size mismatch");
