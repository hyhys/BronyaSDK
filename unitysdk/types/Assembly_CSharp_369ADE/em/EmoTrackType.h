#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline::Emotion {
namespace offsets {
struct EmoTrackType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50651u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EmoTrackType : ::System::Int32 {
    Brow = 0,
    Eye = 1,
    Mouth = 2,
};
static_assert(sizeof(EmoTrackType) == 0x4, "EmoTrackType enum size mismatch");
} // namespace RPGTools::Timeline::Emotion
