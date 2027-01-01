#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkiOSSettings__PlatformAdvancedSettings__Category_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46807u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkiOSSettings__PlatformAdvancedSettings__Category : ::System::Int32 {
    Ambient = 0,
    SoloAmbient = 1,
    PlayAndRecord = 2,
};
static_assert(sizeof(AkiOSSettings__PlatformAdvancedSettings__Category) == 0x4, "AkiOSSettings__PlatformAdvancedSettings__Category enum size mismatch");
