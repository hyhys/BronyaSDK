#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Google::Protobuf::WellKnownTypes {
namespace offsets {
struct Field__Types__Kind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5464u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Field__Types__Kind : ::System::Int32 {
    TypeUnknown = 0,
    TypeDouble = 1,
    TypeFloat = 2,
    TypeInt64 = 3,
    TypeUint64 = 4,
    TypeInt32 = 5,
    TypeFixed64 = 6,
    TypeFixed32 = 7,
    TypeBool = 8,
    TypeString = 9,
    TypeGroup = 10,
    TypeMessage = 11,
    TypeBytes = 12,
    TypeUint32 = 13,
    TypeEnum = 14,
    TypeSfixed32 = 15,
    TypeSfixed64 = 16,
    TypeSint32 = 17,
    TypeSint64 = 18,
};
static_assert(sizeof(Field__Types__Kind) == 0x4, "Field__Types__Kind enum size mismatch");
} // namespace Google::Protobuf::WellKnownTypes
