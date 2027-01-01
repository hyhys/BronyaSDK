#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkiOSSettings__PlatformAdvancedSettings__CategoryOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46808u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkiOSSettings__PlatformAdvancedSettings__CategoryOptions : ::System::Int32 {
    MixWithOthers = 1,
    DuckOthers = 2,
    AllowBluetooth = 4,
    DefaultToSpeaker = 8,
};
static_assert(sizeof(AkiOSSettings__PlatformAdvancedSettings__CategoryOptions) == 0x4, "AkiOSSettings__PlatformAdvancedSettings__CategoryOptions enum size mismatch");
