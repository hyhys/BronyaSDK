#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::InteropServices {
namespace offsets {
struct CharSet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1426u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharSet : ::System::Int32 {
    None = 1,
    Ansi = 2,
    Unicode = 3,
    Auto = 4,
};
static_assert(sizeof(CharSet) == 0x4, "CharSet enum size mismatch");
} // namespace System::Runtime::InteropServices
