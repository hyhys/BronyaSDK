#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EffectScaleAdaptType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25606u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EffectScaleAdaptType : ::System::Int32 {
    None = 0,
    AdaptBattleEffectInMaze = 1,
    AdaptBattleEffectInActivity = 2,
    AdaptAttachPoint = 3,
};
static_assert(sizeof(EffectScaleAdaptType) == 0x4, "EffectScaleAdaptType enum size mismatch");
} // namespace RPG::GameCore
