#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct PlatformID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 418u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlatformID : ::System::Int32 {
    Win32S = 0,
    Win32Windows = 1,
    Win32NT = 2,
    WinCE = 3,
    Unix = 4,
    Xbox = 5,
    MacOSX = 6,
};
static_assert(sizeof(PlatformID) == 0x4, "PlatformID enum size mismatch");
} // namespace System
