#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Protobuf::WellKnownTypes {
namespace offsets {
struct Value__KindOneofCase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37436u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Value__KindOneofCase : ::System::Int32 {
    None = 0,
    NullValue = 1,
    NumberValue = 2,
    StringValue = 3,
    BoolValue = 4,
    StructValue = 5,
    ListValue = 6,
};
static_assert(sizeof(Value__KindOneofCase) == 0x4, "Value__KindOneofCase enum size mismatch");
} // namespace MiHoYo::SDK::Protobuf::WellKnownTypes
