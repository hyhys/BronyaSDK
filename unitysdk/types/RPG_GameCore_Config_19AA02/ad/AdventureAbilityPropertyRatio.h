#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureAbilityPropertyRatio_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18283u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureAbilityPropertyRatio : ::System::Int32 {
    Unknow = 0,
    HPRatio = 1,
    SPRatio = 2,
    SpecialSPRatio = 3,
};
static_assert(sizeof(AdventureAbilityPropertyRatio) == 0x4, "AdventureAbilityPropertyRatio enum size mismatch");
} // namespace RPG::GameCore
