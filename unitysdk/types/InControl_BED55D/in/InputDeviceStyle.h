#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct InputDeviceStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42479u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InputDeviceStyle : ::System::Int32 {
    Unknown = 0,
    Xbox360 = 1,
    XboxOne = 2,
    XboxSeriesX = 3,
    PlayStation2 = 4,
    PlayStation3 = 5,
    PlayStation4 = 6,
    PlayStation5 = 7,
    PlayStationVita = 8,
    PlayStationMove = 9,
    Ouya = 10,
    Steam = 11,
    AppleMFi = 12,
    AmazonFireTV = 13,
    NVIDIAShield = 14,
    NintendoNES = 15,
    NintendoSNES = 16,
    Nintendo64 = 17,
    NintendoGameCube = 18,
    NintendoWii = 19,
    NintendoWiiU = 20,
    NintendoSwitch = 21,
    GoogleStadia = 22,
    Vive = 23,
    Oculus = 24,
    Logitech = 25,
    Thrustmaster = 26,
};
static_assert(sizeof(InputDeviceStyle) == 0x4, "InputDeviceStyle enum size mismatch");
} // namespace InControl
