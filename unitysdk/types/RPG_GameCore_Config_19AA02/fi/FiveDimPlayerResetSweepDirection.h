#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimPlayerResetSweepDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19315u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimPlayerResetSweepDirection : ::System::Int32 {
    ToRight = 0,
    ToLeft = 1,
};
static_assert(sizeof(FiveDimPlayerResetSweepDirection) == 0x4, "FiveDimPlayerResetSweepDirection enum size mismatch");
} // namespace RPG::GameCore
