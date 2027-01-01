#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore::Match3 {
namespace offsets {
struct Match3TemplateEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26063u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Match3TemplateEffectType : ::System::Int32 {
    ChessBoardTemplate = 0,
    ActivizationArea = 1,
    ScoreBonus = 2,
};
static_assert(sizeof(Match3TemplateEffectType) == 0x4, "Match3TemplateEffectType enum size mismatch");
} // namespace RPG::GameCore::Match3
