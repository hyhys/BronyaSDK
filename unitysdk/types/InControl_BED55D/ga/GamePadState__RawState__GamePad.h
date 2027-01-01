#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace XInputDotNetPure {
namespace offsets {
struct GamePadState__RawState__GamePad_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42421u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dwButtons = 0x0u;
    static constexpr ::std::size_t kField_bLeftTrigger = 0x2u;
    static constexpr ::std::size_t kField_bRightTrigger = 0x3u;
    static constexpr ::std::size_t kField_sThumbLX = 0x4u;
    static constexpr ::std::size_t kField_sThumbLY = 0x6u;
    static constexpr ::std::size_t kField_sThumbRX = 0x8u;
    static constexpr ::std::size_t kField_sThumbRY = 0xAu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GamePadState__RawState__GamePad_TypeDefinitionIndex = 42421u;
#pragma pack(push, 1)
struct GamePadState__RawState__GamePad {
    ::System::UInt16 dwButtons; // 0x0
    ::System::Byte bLeftTrigger; // 0x2
    ::System::Byte bRightTrigger; // 0x3
    ::System::Int16 sThumbLX; // 0x4
    ::System::Int16 sThumbLY; // 0x6
    ::System::Int16 sThumbRX; // 0x8
    ::System::Int16 sThumbRY; // 0xA
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GamePadState__RawState__GamePad) == 0xC, "GamePadState__RawState__GamePad size mismatch");
static_assert(offsetof(GamePadState__RawState__GamePad, dwButtons) == 0x0, "GamePadState__RawState__GamePad.dwButtons offset mismatch");
static_assert(offsetof(GamePadState__RawState__GamePad, bLeftTrigger) == 0x2, "GamePadState__RawState__GamePad.bLeftTrigger offset mismatch");
static_assert(offsetof(GamePadState__RawState__GamePad, bRightTrigger) == 0x3, "GamePadState__RawState__GamePad.bRightTrigger offset mismatch");
static_assert(offsetof(GamePadState__RawState__GamePad, sThumbLX) == 0x4, "GamePadState__RawState__GamePad.sThumbLX offset mismatch");
static_assert(offsetof(GamePadState__RawState__GamePad, sThumbLY) == 0x6, "GamePadState__RawState__GamePad.sThumbLY offset mismatch");
static_assert(offsetof(GamePadState__RawState__GamePad, sThumbRX) == 0x8, "GamePadState__RawState__GamePad.sThumbRX offset mismatch");
static_assert(offsetof(GamePadState__RawState__GamePad, sThumbRY) == 0xA, "GamePadState__RawState__GamePad.sThumbRY offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XInputDotNetPure
