#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EmotionID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10884u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EmotionID : ::System::Int32 {
    Default = 0,
    Angry = 1,
    Gentle = 2,
    Shy = 3,
    Surprise = 4,
    Trouble = 5,
};
static_assert(sizeof(EmotionID) == 0x4, "EmotionID enum size mismatch");
} // namespace RPG::GameCore
