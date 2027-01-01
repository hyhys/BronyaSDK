#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateAffixRarityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10690u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateAffixRarityType : ::System::Int32 {
    None = 0,
    Common = 1,
    Rare = 2,
    Epic = 3,
    Legendary = 4,
};
static_assert(sizeof(FateAffixRarityType) == 0x4, "FateAffixRarityType enum size mismatch");
} // namespace RPG::GameCore
