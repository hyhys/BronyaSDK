#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HipplenBuilderMiniGameController__RingGameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49077u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HipplenBuilderMiniGameController__RingGameState : ::System::Int32 {
    Inactive = 0,
    Ready = 1,
    Aim = 2,
    Throw = 3,
};
static_assert(sizeof(HipplenBuilderMiniGameController__RingGameState) == 0x4, "HipplenBuilderMiniGameController__RingGameState enum size mismatch");
