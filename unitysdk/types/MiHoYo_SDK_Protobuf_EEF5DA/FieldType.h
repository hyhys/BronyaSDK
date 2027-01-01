#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct FieldType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37517u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FieldType : ::System::Int32 {
    Double = 0,
    Float = 1,
    Int64 = 2,
    UInt64 = 3,
    Int32 = 4,
    Fixed64 = 5,
    Fixed32 = 6,
    Bool = 7,
    String = 8,
    Group = 9,
    Message = 10,
    Bytes = 11,
    UInt32 = 12,
    SFixed32 = 13,
    SFixed64 = 14,
    SInt32 = 15,
    SInt64 = 16,
    Enum = 17,
};
static_assert(sizeof(FieldType) == 0x4, "FieldType enum size mismatch");
} // namespace MiHoYo::SDK::Protobuf::Reflection
