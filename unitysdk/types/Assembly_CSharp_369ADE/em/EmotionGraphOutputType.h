#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Emotion {
namespace offsets {
struct EmotionGraphOutputType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76922u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EmotionGraphOutputType : ::System::Int32 {
    Bow = 0,
    Eye = 1,
    Mouth = 2,
    Count = 3,
};
static_assert(sizeof(EmotionGraphOutputType) == 0x4, "EmotionGraphOutputType enum size mismatch");
} // namespace RPG::Client::Emotion
