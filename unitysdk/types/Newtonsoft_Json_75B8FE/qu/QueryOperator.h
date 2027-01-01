#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json::Linq::JsonPath {
namespace offsets {
struct QueryOperator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9942u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class QueryOperator : ::System::Int32 {
    None = 0,
    Equals = 1,
    NotEquals = 2,
    Exists = 3,
    LessThan = 4,
    LessThanOrEquals = 5,
    GreaterThan = 6,
    GreaterThanOrEquals = 7,
    And = 8,
    Or = 9,
};
static_assert(sizeof(QueryOperator) == 0x4, "QueryOperator enum size mismatch");
} // namespace Newtonsoft::Json::Linq::JsonPath
