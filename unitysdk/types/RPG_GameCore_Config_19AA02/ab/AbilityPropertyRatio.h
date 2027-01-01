#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AbilityPropertyRatio_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18991u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AbilityPropertyRatio : ::System::Int32 {
    Unknow = 0,
    HPRatio = 1,
    SPRatio = 2,
    StanceRatio = 3,
    SpecialSPRatio = 4,
};
static_assert(sizeof(AbilityPropertyRatio) == 0x4, "AbilityPropertyRatio enum size mismatch");
} // namespace RPG::GameCore
