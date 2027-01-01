#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkiOSSettings__PlatformAdvancedSettings__Mode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46809u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkiOSSettings__PlatformAdvancedSettings__Mode : ::System::Int32 {
    Default = 0,
    VoiceChat = 1,
    GameChat = 2,
    VideoRecording = 3,
    Measurement = 4,
    MoviePlayback = 5,
    VideoChat = 6,
};
static_assert(sizeof(AkiOSSettings__PlatformAdvancedSettings__Mode) == 0x4, "AkiOSSettings__PlatformAdvancedSettings__Mode enum size mismatch");
