#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct UInt32Enum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 398u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UInt32Enum : ::System::UInt32 {
};
static_assert(sizeof(UInt32Enum) == 0x4, "UInt32Enum enum size mismatch");
} // namespace System
