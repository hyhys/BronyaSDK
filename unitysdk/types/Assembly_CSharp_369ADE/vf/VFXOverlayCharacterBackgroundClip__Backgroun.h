#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline::VFX {
namespace offsets {
struct VFXOverlayCharacterBackgroundClip__BackgroundImageMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50580u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VFXOverlayCharacterBackgroundClip__BackgroundImageMode : ::System::Int32 {
    Single = 0,
    Multiple = 1,
};
static_assert(sizeof(VFXOverlayCharacterBackgroundClip__BackgroundImageMode) == 0x4, "VFXOverlayCharacterBackgroundClip__BackgroundImageMode enum size mismatch");
} // namespace RPGTools::Timeline::VFX
