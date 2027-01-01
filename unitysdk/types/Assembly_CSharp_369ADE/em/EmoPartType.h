#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Emotion {
namespace offsets {
struct EmoPartType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76918u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EmoPartType : ::System::Int32 {
    LeftBrow = 0,
    RightBrow = 1,
    LeftEye = 2,
    RightEye = 3,
    Mouth = 4,
    Count = 5,
};
static_assert(sizeof(EmoPartType) == 0x4, "EmoPartType enum size mismatch");
} // namespace RPG::Client::Emotion
