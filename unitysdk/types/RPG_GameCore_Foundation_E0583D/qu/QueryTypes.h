#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Dest::Math {
namespace offsets {
struct QueryTypes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6325u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class QueryTypes : ::System::Int32 {
    Int64 = 0,
    Integer = 1,
    Rational = 2,
    Real = 3,
    Filtered = 4,
};
static_assert(sizeof(QueryTypes) == 0x4, "QueryTypes enum size mismatch");
} // namespace Dest::Math
