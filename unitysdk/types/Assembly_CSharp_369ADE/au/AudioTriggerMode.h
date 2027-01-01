#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AudioTriggerMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49393u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AudioTriggerMode : ::System::Int32 {
    Once = 0,
    Retrigger = 1,
    Continuous = 2,
};
static_assert(sizeof(AudioTriggerMode) == 0x4, "AudioTriggerMode enum size mismatch");
