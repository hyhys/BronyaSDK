#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct FieldDescriptorProto__Types__Label_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37458u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FieldDescriptorProto__Types__Label : ::System::Int32 {
    Optional = 1,
    Required = 2,
    Repeated = 3,
};
static_assert(sizeof(FieldDescriptorProto__Types__Label) == 0x4, "FieldDescriptorProto__Types__Label enum size mismatch");
} // namespace MiHoYo::SDK::Protobuf::Reflection
