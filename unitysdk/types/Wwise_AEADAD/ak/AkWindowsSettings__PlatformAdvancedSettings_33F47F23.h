#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkWindowsSettings__PlatformAdvancedSettings__AudioAPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46804u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkWindowsSettings__PlatformAdvancedSettings__AudioAPI : ::System::Int32 {
    None = 0,
    Wasapi = 1,
    XAudio2 = 2,
    DirectSound = 4,
    Default = -1,
};
static_assert(sizeof(AkWindowsSettings__PlatformAdvancedSettings__AudioAPI) == 0x4, "AkWindowsSettings__PlatformAdvancedSettings__AudioAPI enum size mismatch");
