#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline::Emotion {
namespace offsets {
struct EmoMouthBakedBlendShapes__LipType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50678u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EmoMouthBakedBlendShapes__LipType : ::System::Int32 {
    Default = 0,
    Stop = 1,
    Small = 2,
    Middle = 3,
    Full = 4,
};
static_assert(sizeof(EmoMouthBakedBlendShapes__LipType) == 0x4, "EmoMouthBakedBlendShapes__LipType enum size mismatch");
} // namespace RPGTools::Timeline::Emotion
