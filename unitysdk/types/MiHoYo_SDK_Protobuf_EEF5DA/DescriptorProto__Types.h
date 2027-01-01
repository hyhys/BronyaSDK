#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct DescriptorProto__Types_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37449u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DescriptorProto__Types_TypeDefinitionIndex = 37449u;
#pragma pack(push, 1)
class DescriptorProto__Types : public ::Il2CppObject {
public:
    using ExtensionRange = ::MiHoYo::SDK::Protobuf::Reflection::DescriptorProto__Types__ExtensionRange;
    using ReservedRange = ::MiHoYo::SDK::Protobuf::Reflection::DescriptorProto__Types__ReservedRange;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DescriptorProto__Types) == 0x10, "DescriptorProto__Types size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf::Reflection
