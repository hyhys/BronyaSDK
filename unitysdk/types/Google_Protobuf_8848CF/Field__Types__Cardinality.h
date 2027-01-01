#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Google::Protobuf::WellKnownTypes {
namespace offsets {
struct Field__Types__Cardinality_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5465u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Field__Types__Cardinality : ::System::Int32 {
    Unknown = 0,
    Optional = 1,
    Required = 2,
    Repeated = 3,
};
static_assert(sizeof(Field__Types__Cardinality) == 0x4, "Field__Types__Cardinality enum size mismatch");
} // namespace Google::Protobuf::WellKnownTypes
