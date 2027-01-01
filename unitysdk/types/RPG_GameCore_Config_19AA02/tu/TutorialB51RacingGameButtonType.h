#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TutorialB51RacingGameButtonType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25960u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TutorialB51RacingGameButtonType : ::System::Int32 {
    All = 0,
    DriftButton = 1,
    AttackButton = 2,
    UltimateButton = 3,
};
static_assert(sizeof(TutorialB51RacingGameButtonType) == 0x4, "TutorialB51RacingGameButtonType enum size mismatch");
} // namespace RPG::GameCore
