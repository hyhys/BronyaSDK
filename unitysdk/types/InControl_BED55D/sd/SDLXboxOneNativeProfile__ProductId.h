#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl::NativeDeviceProfiles {
namespace offsets {
struct SDLXboxOneNativeProfile__ProductId_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42925u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SDLXboxOneNativeProfile__ProductId : ::System::UInt16 {
    XBOX_ONE_S = 746u,
    XBOX_ONE_S_REV1_BLUETOOTH = 736u,
    XBOX_ONE_S_REV2_BLUETOOTH = 765u,
    XBOX_ONE_RAW_INPUT_CONTROLLER = 767u,
    XBOX_ONE_XINPUT_CONTROLLER = 766u,
};
static_assert(sizeof(SDLXboxOneNativeProfile__ProductId) == 0x2, "SDLXboxOneNativeProfile__ProductId enum size mismatch");
} // namespace InControl::NativeDeviceProfiles
