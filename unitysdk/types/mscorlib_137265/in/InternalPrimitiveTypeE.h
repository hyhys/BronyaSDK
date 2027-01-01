#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct InternalPrimitiveTypeE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1176u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InternalPrimitiveTypeE : ::System::Int32 {
    Invalid = 0,
    Boolean = 1,
    Byte = 2,
    Char = 3,
    Currency = 4,
    Decimal = 5,
    Double = 6,
    Int16 = 7,
    Int32 = 8,
    Int64 = 9,
    SByte = 10,
    Single = 11,
    TimeSpan = 12,
    DateTime = 13,
    UInt16 = 14,
    UInt32 = 15,
    UInt64 = 16,
    Null = 17,
    String = 18,
};
static_assert(sizeof(InternalPrimitiveTypeE) == 0x4, "InternalPrimitiveTypeE enum size mismatch");
} // namespace System::Runtime::Serialization::Formatters::Binary
