#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl::NativeDeviceProfiles {
namespace offsets {
struct SDLXboxSeriesXNativeProfile__ProductId_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42927u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SDLXboxSeriesXNativeProfile__ProductId : ::System::UInt16 {
    XBOX_SERIES_X = 2834u,
    XBOX_SERIES_X_BLUETOOTH = 2835u,
    XBOX_SERIES_X_POWERA = 8193u,
};
static_assert(sizeof(SDLXboxSeriesXNativeProfile__ProductId) == 0x2, "SDLXboxSeriesXNativeProfile__ProductId enum size mismatch");
} // namespace InControl::NativeDeviceProfiles
