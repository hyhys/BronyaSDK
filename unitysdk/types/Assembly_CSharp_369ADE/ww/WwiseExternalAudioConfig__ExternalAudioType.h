#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline::Audio {
namespace offsets {
struct WwiseExternalAudioConfig__ExternalAudioType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50752u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WwiseExternalAudioConfig__ExternalAudioType : ::System::Int32 {
    Voice = 0,
    SFX = 1,
    Event = 2,
};
static_assert(sizeof(WwiseExternalAudioConfig__ExternalAudioType) == 0x4, "WwiseExternalAudioConfig__ExternalAudioType enum size mismatch");
} // namespace RPGTools::Timeline::Audio
