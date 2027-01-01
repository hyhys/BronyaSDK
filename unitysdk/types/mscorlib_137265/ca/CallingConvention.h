#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::InteropServices {
namespace offsets {
struct CallingConvention_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1425u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CallingConvention : ::System::Int32 {
    Winapi = 1,
    Cdecl = 2,
    StdCall = 3,
    ThisCall = 4,
    FastCall = 5,
};
static_assert(sizeof(CallingConvention) == 0x4, "CallingConvention enum size mismatch");
} // namespace System::Runtime::InteropServices
