#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl::NativeDeviceProfiles {
namespace offsets {
struct SDLPlayStation5NativeProfile__ProductId_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42922u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SDLPlayStation5NativeProfile__ProductId : ::System::UInt16 {
    SONY_DS5 = 3302u,
};
static_assert(sizeof(SDLPlayStation5NativeProfile__ProductId) == 0x2, "SDLPlayStation5NativeProfile__ProductId enum size mismatch");
} // namespace InControl::NativeDeviceProfiles
