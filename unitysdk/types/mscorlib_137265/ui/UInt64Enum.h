#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct UInt64Enum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 399u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UInt64Enum : ::System::UInt64 {
};
static_assert(sizeof(UInt64Enum) == 0x8, "UInt64Enum enum size mismatch");
} // namespace System
