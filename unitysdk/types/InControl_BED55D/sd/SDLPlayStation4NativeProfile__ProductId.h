#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl::NativeDeviceProfiles {
namespace offsets {
struct SDLPlayStation4NativeProfile__ProductId_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42920u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SDLPlayStation4NativeProfile__ProductId : ::System::UInt16 {
    SONY_DS4 = 1476u,
    SONY_DS4_DONGLE = 2976u,
    SONY_DS4_SLIM = 2508u,
};
static_assert(sizeof(SDLPlayStation4NativeProfile__ProductId) == 0x2, "SDLPlayStation4NativeProfile__ProductId enum size mismatch");
} // namespace InControl::NativeDeviceProfiles
