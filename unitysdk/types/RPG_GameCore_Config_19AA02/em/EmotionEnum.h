#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EmotionEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17495u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EmotionEnum : ::System::Int32 {
    Normal = 0,
    Happy = 1,
    Angry = 2,
    Sad = 3,
    Surprise = 4,
    Fear = 5,
    Doubt = 6,
    Whistle = 7,
};
static_assert(sizeof(EmotionEnum) == 0x4, "EmotionEnum enum size mismatch");
} // namespace RPG::GameCore
