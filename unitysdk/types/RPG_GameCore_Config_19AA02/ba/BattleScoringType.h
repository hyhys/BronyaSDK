#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattleScoringType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15962u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleScoringType : ::System::Int32 {
    Quest = 0,
    Scoring = 1,
};
static_assert(sizeof(BattleScoringType) == 0x4, "BattleScoringType enum size mismatch");
} // namespace RPG::GameCore
