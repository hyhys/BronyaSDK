#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Threading {
namespace offsets {
struct NativeOverlapped_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 876u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InternalLow = 0x0u;
    static constexpr ::std::size_t kField_InternalHigh = 0x8u;
    static constexpr ::std::size_t kField_OffsetLow = 0x10u;
    static constexpr ::std::size_t kField_OffsetHigh = 0x14u;
    static constexpr ::std::size_t kField_EventHandle = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeOverlapped_TypeDefinitionIndex = 876u;
#pragma pack(push, 1)
struct NativeOverlapped {
    ::System::IntPtr InternalLow; // 0x0
    ::System::IntPtr InternalHigh; // 0x8
    ::System::Int32 OffsetLow; // 0x10
    ::System::Int32 OffsetHigh; // 0x14
    ::System::IntPtr EventHandle; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeOverlapped) == 0x20, "NativeOverlapped size mismatch");
static_assert(offsetof(NativeOverlapped, InternalLow) == 0x0, "NativeOverlapped.InternalLow offset mismatch");
static_assert(offsetof(NativeOverlapped, InternalHigh) == 0x8, "NativeOverlapped.InternalHigh offset mismatch");
static_assert(offsetof(NativeOverlapped, OffsetLow) == 0x10, "NativeOverlapped.OffsetLow offset mismatch");
static_assert(offsetof(NativeOverlapped, OffsetHigh) == 0x14, "NativeOverlapped.OffsetHigh offset mismatch");
static_assert(offsetof(NativeOverlapped, EventHandle) == 0x18, "NativeOverlapped.EventHandle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
