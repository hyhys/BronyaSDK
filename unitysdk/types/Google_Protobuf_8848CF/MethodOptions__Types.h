#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Google::Protobuf::Reflection {
namespace offsets {
struct MethodOptions__Types_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5525u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MethodOptions__Types_TypeDefinitionIndex = 5525u;
#pragma pack(push, 1)
class MethodOptions__Types : public ::Il2CppObject {
public:
    using IdempotencyLevel = ::Google::Protobuf::Reflection::MethodOptions__Types__IdempotencyLevel;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MethodOptions__Types) == 0x10, "MethodOptions__Types size mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
