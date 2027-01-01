#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct BrowserWin32Helper__RECT_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48475u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Left = 0x0u;
    static constexpr ::std::size_t kField_Top = 0x4u;
    static constexpr ::std::size_t kField_Right = 0x8u;
    static constexpr ::std::size_t kField_Bottom = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowserWin32Helper__RECT_TypeDefinitionIndex = 48475u;
#pragma pack(push, 1)
struct BrowserWin32Helper__RECT {
    ::System::Int32 Left; // 0x0
    ::System::Int32 Top; // 0x4
    ::System::Int32 Right; // 0x8
    ::System::Int32 Bottom; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrowserWin32Helper__RECT) == 0x10, "BrowserWin32Helper__RECT size mismatch");
static_assert(offsetof(BrowserWin32Helper__RECT, Left) == 0x0, "BrowserWin32Helper__RECT.Left offset mismatch");
static_assert(offsetof(BrowserWin32Helper__RECT, Top) == 0x4, "BrowserWin32Helper__RECT.Top offset mismatch");
static_assert(offsetof(BrowserWin32Helper__RECT, Right) == 0x8, "BrowserWin32Helper__RECT.Right offset mismatch");
static_assert(offsetof(BrowserWin32Helper__RECT, Bottom) == 0xC, "BrowserWin32Helper__RECT.Bottom offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
