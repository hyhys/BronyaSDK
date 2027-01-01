#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Resources {
namespace offsets {
struct ResourceTypeCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 533u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ResourceTypeCode : ::System::Int32 {
    Null = 0,
    String = 1,
    Boolean = 2,
    Char = 3,
    Byte = 4,
    SByte = 5,
    Int16 = 6,
    UInt16 = 7,
    Int32 = 8,
    UInt32 = 9,
    Int64 = 10,
    UInt64 = 11,
    Single = 12,
    Double = 13,
    Decimal = 14,
    DateTime = 15,
    TimeSpan = 16,
    LastPrimitive = 16,
    ByteArray = 32,
    Stream = 33,
    StartOfUserTypes = 64,
};
static_assert(sizeof(ResourceTypeCode) == 0x4, "ResourceTypeCode enum size mismatch");
} // namespace System::Resources
