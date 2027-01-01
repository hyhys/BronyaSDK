#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct BrowserWin32Helper__POINT_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48479u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x0u;
    static constexpr ::std::size_t kField_y = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowserWin32Helper__POINT_TypeDefinitionIndex = 48479u;
#pragma pack(push, 1)
struct BrowserWin32Helper__POINT {
    ::System::Int32 x; // 0x0
    ::System::Int32 y; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrowserWin32Helper__POINT) == 0x8, "BrowserWin32Helper__POINT size mismatch");
static_assert(offsetof(BrowserWin32Helper__POINT, x) == 0x0, "BrowserWin32Helper__POINT.x offset mismatch");
static_assert(offsetof(BrowserWin32Helper__POINT, y) == 0x4, "BrowserWin32Helper__POINT.y offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
