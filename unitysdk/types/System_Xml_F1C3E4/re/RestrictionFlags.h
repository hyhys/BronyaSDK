#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Schema {
namespace offsets {
struct RestrictionFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2086u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RestrictionFlags : ::System::Int32 {
    Length = 1,
    MinLength = 2,
    MaxLength = 4,
    Pattern = 8,
    Enumeration = 16,
    WhiteSpace = 32,
    MaxInclusive = 64,
    MaxExclusive = 128,
    MinInclusive = 256,
    MinExclusive = 512,
    TotalDigits = 1024,
    FractionDigits = 2048,
};
static_assert(sizeof(RestrictionFlags) == 0x4, "RestrictionFlags enum size mismatch");
} // namespace System::Xml::Schema
