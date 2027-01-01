#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct BrowserWin32Helper__WINDOWPOS_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48478u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hwnd = 0x0u;
    static constexpr ::std::size_t kField_hwndInsertAfter = 0x8u;
    static constexpr ::std::size_t kField_x = 0x10u;
    static constexpr ::std::size_t kField_y = 0x14u;
    static constexpr ::std::size_t kField_cx = 0x18u;
    static constexpr ::std::size_t kField_cy = 0x1Cu;
    static constexpr ::std::size_t kField_flags = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowserWin32Helper__WINDOWPOS_TypeDefinitionIndex = 48478u;
#pragma pack(push, 1)
struct BrowserWin32Helper__WINDOWPOS {
    ::System::IntPtr hwnd; // 0x0
    ::System::IntPtr hwndInsertAfter; // 0x8
    ::System::Int32 x; // 0x10
    ::System::Int32 y; // 0x14
    ::System::Int32 cx; // 0x18
    ::System::Int32 cy; // 0x1C
    ::System::UInt32 flags; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrowserWin32Helper__WINDOWPOS) == 0x28, "BrowserWin32Helper__WINDOWPOS size mismatch");
static_assert(offsetof(BrowserWin32Helper__WINDOWPOS, hwnd) == 0x0, "BrowserWin32Helper__WINDOWPOS.hwnd offset mismatch");
static_assert(offsetof(BrowserWin32Helper__WINDOWPOS, hwndInsertAfter) == 0x8, "BrowserWin32Helper__WINDOWPOS.hwndInsertAfter offset mismatch");
static_assert(offsetof(BrowserWin32Helper__WINDOWPOS, x) == 0x10, "BrowserWin32Helper__WINDOWPOS.x offset mismatch");
static_assert(offsetof(BrowserWin32Helper__WINDOWPOS, y) == 0x14, "BrowserWin32Helper__WINDOWPOS.y offset mismatch");
static_assert(offsetof(BrowserWin32Helper__WINDOWPOS, cx) == 0x18, "BrowserWin32Helper__WINDOWPOS.cx offset mismatch");
static_assert(offsetof(BrowserWin32Helper__WINDOWPOS, cy) == 0x1C, "BrowserWin32Helper__WINDOWPOS.cy offset mismatch");
static_assert(offsetof(BrowserWin32Helper__WINDOWPOS, flags) == 0x20, "BrowserWin32Helper__WINDOWPOS.flags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
