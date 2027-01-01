#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct Int16Enum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 393u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Int16Enum : ::System::Int16 {
};
static_assert(sizeof(Int16Enum) == 0x2, "Int16Enum enum size mismatch");
} // namespace System
