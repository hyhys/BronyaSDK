#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeRarityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12327u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MatchThreeRarityType : ::System::Int32 {
    Invalid = 0,
    Normal = 1,
    Bronze = 2,
    Silver = 3,
    Gold = 4,
};
static_assert(sizeof(MatchThreeRarityType) == 0x4, "MatchThreeRarityType enum size mismatch");
} // namespace RPG::GameCore
