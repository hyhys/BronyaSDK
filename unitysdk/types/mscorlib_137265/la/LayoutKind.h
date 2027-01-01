#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::InteropServices {
namespace offsets {
struct LayoutKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1432u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LayoutKind : ::System::Int32 {
    Sequential = 0,
    Explicit = 2,
    Auto = 3,
};
static_assert(sizeof(LayoutKind) == 0x4, "LayoutKind enum size mismatch");
} // namespace System::Runtime::InteropServices
