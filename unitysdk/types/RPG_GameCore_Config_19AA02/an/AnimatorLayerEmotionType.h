#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AnimatorLayerEmotionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25635u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnimatorLayerEmotionType : ::System::Int32 {
    Emotion = 0,
    BakedMouth = 1,
};
static_assert(sizeof(AnimatorLayerEmotionType) == 0x4, "AnimatorLayerEmotionType enum size mismatch");
} // namespace RPG::GameCore
