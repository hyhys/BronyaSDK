#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkAndroidSettings__PlatformAdvancedSettings__AudioAPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46712u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkAndroidSettings__PlatformAdvancedSettings__AudioAPI : ::System::Int32 {
    None = 0,
    AAudio = 1,
    OpenSL_ES = 2,
    Default = -1,
};
static_assert(sizeof(AkAndroidSettings__PlatformAdvancedSettings__AudioAPI) == 0x4, "AkAndroidSettings__PlatformAdvancedSettings__AudioAPI enum size mismatch");
