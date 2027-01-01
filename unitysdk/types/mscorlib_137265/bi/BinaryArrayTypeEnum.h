#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct BinaryArrayTypeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1168u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BinaryArrayTypeEnum : ::System::Int32 {
    Single = 0,
    Jagged = 1,
    Rectangular = 2,
    SingleOffset = 3,
    JaggedOffset = 4,
    RectangularOffset = 5,
};
static_assert(sizeof(BinaryArrayTypeEnum) == 0x4, "BinaryArrayTypeEnum enum size mismatch");
} // namespace System::Runtime::Serialization::Formatters::Binary
