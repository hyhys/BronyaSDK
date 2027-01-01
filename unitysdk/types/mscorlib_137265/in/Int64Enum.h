#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct Int64Enum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 395u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Int64Enum : ::System::Int64 {
};
static_assert(sizeof(Int64Enum) == 0x8, "Int64Enum enum size mismatch");
} // namespace System
