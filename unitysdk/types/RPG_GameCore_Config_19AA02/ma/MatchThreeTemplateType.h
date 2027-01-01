#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeTemplateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12347u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MatchThreeTemplateType : ::System::Int32 {
    Ice = 1,
    Gempack = 2,
    Double = 3,
    Fire = 4,
    Melody = 5,
    ScoreBonus = 6,
    ActivizationArea = 7,
};
static_assert(sizeof(MatchThreeTemplateType) == 0x4, "MatchThreeTemplateType enum size mismatch");
} // namespace RPG::GameCore
