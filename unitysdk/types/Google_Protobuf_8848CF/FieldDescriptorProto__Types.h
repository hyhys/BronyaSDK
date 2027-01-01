#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Google::Protobuf::Reflection {
namespace offsets {
struct FieldDescriptorProto__Types_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5488u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FieldDescriptorProto__Types_TypeDefinitionIndex = 5488u;
#pragma pack(push, 1)
class FieldDescriptorProto__Types : public ::Il2CppObject {
public:
    using Type = ::Google::Protobuf::Reflection::FieldDescriptorProto__Types__Type;
    using Label = ::Google::Protobuf::Reflection::FieldDescriptorProto__Types__Label;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FieldDescriptorProto__Types) == 0x10, "FieldDescriptorProto__Types size mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
