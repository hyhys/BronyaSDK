#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateRinDeckRecommendTiming_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11962u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinDeckRecommendTiming : ::System::Int32 {
    InProgress = 0,
    Final = 1,
};
static_assert(sizeof(FateRinDeckRecommendTiming) == 0x4, "FateRinDeckRecommendTiming enum size mismatch");
} // namespace RPG::GameCore
