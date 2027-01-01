#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace XInputDotNetPure {
namespace offsets {
struct GamePadState__ButtonsConstants_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42422u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GamePadState__ButtonsConstants : ::System::Int32 {
    DPadUp = 1,
    DPadDown = 2,
    DPadLeft = 4,
    DPadRight = 8,
    Start = 16,
    Back = 32,
    LeftThumb = 64,
    RightThumb = 128,
    LeftShoulder = 256,
    RightShoulder = 512,
    A = 4096,
    B = 8192,
    X = 16384,
    Y = 32768,
};
static_assert(sizeof(GamePadState__ButtonsConstants) == 0x4, "GamePadState__ButtonsConstants enum size mismatch");
} // namespace XInputDotNetPure
