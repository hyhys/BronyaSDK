#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct Int32Enum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 394u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Int32Enum : ::System::Int32 {
};
static_assert(sizeof(Int32Enum) == 0x4, "Int32Enum enum size mismatch");
} // namespace System
