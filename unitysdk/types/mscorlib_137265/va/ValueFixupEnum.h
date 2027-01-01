#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct ValueFixupEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1178u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ValueFixupEnum : ::System::Int32 {
    Empty = 0,
    Array = 1,
    Header = 2,
    Member = 3,
};
static_assert(sizeof(ValueFixupEnum) == 0x4, "ValueFixupEnum enum size mismatch");
} // namespace System::Runtime::Serialization::Formatters::Binary
