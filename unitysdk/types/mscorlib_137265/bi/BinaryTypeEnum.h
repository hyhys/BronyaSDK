#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct BinaryTypeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1167u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BinaryTypeEnum : ::System::Int32 {
    Primitive = 0,
    String = 1,
    Object = 2,
    ObjectUrt = 3,
    ObjectUser = 4,
    ObjectArray = 5,
    StringArray = 6,
    PrimitiveArray = 7,
};
static_assert(sizeof(BinaryTypeEnum) == 0x4, "BinaryTypeEnum enum size mismatch");
} // namespace System::Runtime::Serialization::Formatters::Binary
