#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct InputRecord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 457u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventType = 0x0u;
    static constexpr ::std::size_t kField_KeyDown = 0x2u;
    static constexpr ::std::size_t kField_RepeatCount = 0x4u;
    static constexpr ::std::size_t kField_VirtualKeyCode = 0x6u;
    static constexpr ::std::size_t kField_VirtualScanCode = 0x8u;
    static constexpr ::std::size_t kField_Character = 0xAu;
    static constexpr ::std::size_t kField_ControlKeyState = 0xCu;
    static constexpr ::std::size_t kField_pad1 = 0x10u;
    static constexpr ::std::size_t kField_pad2 = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InputRecord_TypeDefinitionIndex = 457u;
#pragma pack(push, 1)
struct InputRecord {
    ::System::Int16 EventType; // 0x0
    ::System::Boolean KeyDown; // 0x2
    ::std::uint8_t _pad_0x3[0x1];
    ::System::Int16 RepeatCount; // 0x4
    ::System::Int16 VirtualKeyCode; // 0x6
    ::System::Int16 VirtualScanCode; // 0x8
    ::System::Char Character; // 0xA
    ::System::Int32 ControlKeyState; // 0xC
    ::System::Int32 pad1; // 0x10
    ::System::Boolean pad2; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InputRecord) == 0x18, "InputRecord size mismatch");
static_assert(offsetof(InputRecord, EventType) == 0x0, "InputRecord.EventType offset mismatch");
static_assert(offsetof(InputRecord, KeyDown) == 0x2, "InputRecord.KeyDown offset mismatch");
static_assert(offsetof(InputRecord, RepeatCount) == 0x4, "InputRecord.RepeatCount offset mismatch");
static_assert(offsetof(InputRecord, VirtualKeyCode) == 0x6, "InputRecord.VirtualKeyCode offset mismatch");
static_assert(offsetof(InputRecord, VirtualScanCode) == 0x8, "InputRecord.VirtualScanCode offset mismatch");
static_assert(offsetof(InputRecord, Character) == 0xA, "InputRecord.Character offset mismatch");
static_assert(offsetof(InputRecord, ControlKeyState) == 0xC, "InputRecord.ControlKeyState offset mismatch");
static_assert(offsetof(InputRecord, pad1) == 0x10, "InputRecord.pad1 offset mismatch");
static_assert(offsetof(InputRecord, pad2) == 0x14, "InputRecord.pad2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
