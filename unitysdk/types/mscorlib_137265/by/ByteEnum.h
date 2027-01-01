#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct ByteEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 396u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ByteEnum : ::System::Byte {
};
static_assert(sizeof(ByteEnum) == 0x1, "ByteEnum enum size mismatch");
} // namespace System
