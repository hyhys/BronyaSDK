#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Schema {
namespace offsets {
struct FacetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2197u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FacetType : ::System::Int32 {
    None = 0,
    Length = 1,
    MinLength = 2,
    MaxLength = 3,
    Pattern = 4,
    Whitespace = 5,
    Enumeration = 6,
    MinExclusive = 7,
    MinInclusive = 8,
    MaxExclusive = 9,
    MaxInclusive = 10,
    TotalDigits = 11,
    FractionDigits = 12,
};
static_assert(sizeof(FacetType) == 0x4, "FacetType enum size mismatch");
} // namespace System::Xml::Schema
