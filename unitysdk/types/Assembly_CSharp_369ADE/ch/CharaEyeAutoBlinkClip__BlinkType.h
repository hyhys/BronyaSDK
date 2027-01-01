#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct CharaEyeAutoBlinkClip__BlinkType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49807u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharaEyeAutoBlinkClip__BlinkType : ::System::Int32 {
    Random = 0,
    VoiceLoudness = 1,
};
static_assert(sizeof(CharaEyeAutoBlinkClip__BlinkType) == 0x4, "CharaEyeAutoBlinkClip__BlinkType enum size mismatch");
} // namespace RPGTools::Timeline
