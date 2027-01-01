#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/ga/GamePadState__RawState__GamePad.h"

namespace XInputDotNetPure {
namespace offsets {
struct GamePadState__RawState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42420u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dwPacketNumber = 0x0u;
    static constexpr ::std::size_t kField_Gamepad = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GamePadState__RawState_TypeDefinitionIndex = 42420u;
#pragma pack(push, 1)
struct GamePadState__RawState {
    using GamePad = ::XInputDotNetPure::GamePadState__RawState__GamePad;
    ::System::UInt32 dwPacketNumber; // 0x0
    ::XInputDotNetPure::GamePadState__RawState__GamePad Gamepad; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GamePadState__RawState) == 0x10, "GamePadState__RawState size mismatch");
static_assert(offsetof(GamePadState__RawState, dwPacketNumber) == 0x0, "GamePadState__RawState.dwPacketNumber offset mismatch");
static_assert(offsetof(GamePadState__RawState, Gamepad) == 0x4, "GamePadState__RawState.Gamepad offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XInputDotNetPure
