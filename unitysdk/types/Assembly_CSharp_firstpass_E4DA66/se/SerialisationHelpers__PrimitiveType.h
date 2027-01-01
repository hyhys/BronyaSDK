#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Hdg {
namespace offsets {
struct SerialisationHelpers__PrimitiveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48818u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SerialisationHelpers__PrimitiveType : ::System::Int32 {
    Byte = 0,
    SByte = 1,
    Int = 2,
    UInt = 3,
    Short = 4,
    UShort = 5,
    Long = 6,
    ULong = 7,
    Float = 8,
    Double = 9,
    Char = 10,
    Bool = 11,
    String = 12,
    Decimal = 13,
    Null = 14,
};
static_assert(sizeof(SerialisationHelpers__PrimitiveType) == 0x4, "SerialisationHelpers__PrimitiveType enum size mismatch");
} // namespace Hdg
