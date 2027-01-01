#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EmotionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59607u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EmotionType : ::System::Int32 {
    None = 0,
    PlayableGraph = 1,
    AnimatorLayer = 2,
    BlendShapes = 3,
};
static_assert(sizeof(EmotionType) == 0x4, "EmotionType enum size mismatch");
} // namespace RPG::GameCore
