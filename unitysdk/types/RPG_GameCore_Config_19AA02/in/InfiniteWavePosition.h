#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct InfiniteWavePosition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25864u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InfiniteWavePosition : ::System::Int32 {
    NextSummon = 0,
    EndOfOneThird = 1,
    EndOfTwoThirds = 2,
    End = 3,
};
static_assert(sizeof(InfiniteWavePosition) == 0x4, "InfiniteWavePosition enum size mismatch");
} // namespace RPG::GameCore
