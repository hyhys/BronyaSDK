#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct UInt16Enum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 397u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UInt16Enum : ::System::UInt16 {
};
static_assert(sizeof(UInt16Enum) == 0x2, "UInt16Enum enum size mismatch");
} // namespace System
