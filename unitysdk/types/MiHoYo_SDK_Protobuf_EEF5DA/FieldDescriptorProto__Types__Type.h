#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct FieldDescriptorProto__Types__Type_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37457u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FieldDescriptorProto__Types__Type : ::System::Int32 {
    Double = 1,
    Float = 2,
    Int64 = 3,
    Uint64 = 4,
    Int32 = 5,
    Fixed64 = 6,
    Fixed32 = 7,
    Bool = 8,
    String = 9,
    Group = 10,
    Message = 11,
    Bytes = 12,
    Uint32 = 13,
    Enum = 14,
    Sfixed32 = 15,
    Sfixed64 = 16,
    Sint32 = 17,
    Sint64 = 18,
};
static_assert(sizeof(FieldDescriptorProto__Types__Type) == 0x4, "FieldDescriptorProto__Types__Type enum size mismatch");
} // namespace MiHoYo::SDK::Protobuf::Reflection
