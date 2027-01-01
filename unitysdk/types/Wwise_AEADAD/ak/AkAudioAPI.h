#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkAudioAPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46698u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkAudioAPI : ::System::Int32 {
    AkAPI_Wasapi = 1,
    AkAPI_XAudio2 = 2,
    AkAPI_DirectSound = 4,
    AkAPI_Default = 7,
};
static_assert(sizeof(AkAudioAPI) == 0x4, "AkAudioAPI enum size mismatch");
