#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct Handles_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 461u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Handles : ::System::Int32 {
    STD_INPUT = -10,
    STD_OUTPUT = -11,
    STD_ERROR = -12,
};
static_assert(sizeof(Handles) == 0x4, "Handles enum size mismatch");
} // namespace System
