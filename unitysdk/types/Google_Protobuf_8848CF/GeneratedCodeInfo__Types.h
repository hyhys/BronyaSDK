#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Google::Protobuf::Reflection {
namespace offsets {
struct GeneratedCodeInfo__Types_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5539u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GeneratedCodeInfo__Types_TypeDefinitionIndex = 5539u;
#pragma pack(push, 1)
class GeneratedCodeInfo__Types : public ::Il2CppObject {
public:
    using Annotation = ::Google::Protobuf::Reflection::GeneratedCodeInfo__Types__Annotation;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GeneratedCodeInfo__Types) == 0x10, "GeneratedCodeInfo__Types size mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
