#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BGGDOPNKDLK__CakeRaceDashResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38849u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGGDOPNKDLK__CakeRaceDashResult : ::System::Int32 {
    None = 0,
    DetachTarget = 1,
    DashHitTarget = 2,
};
static_assert(sizeof(BGGDOPNKDLK__CakeRaceDashResult) == 0x4, "BGGDOPNKDLK__CakeRaceDashResult enum size mismatch");
