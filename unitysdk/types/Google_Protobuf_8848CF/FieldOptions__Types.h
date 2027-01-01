#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Google::Protobuf::Reflection {
namespace offsets {
struct FieldOptions__Types_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5512u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FieldOptions__Types_TypeDefinitionIndex = 5512u;
#pragma pack(push, 1)
class FieldOptions__Types : public ::Il2CppObject {
public:
    using CType = ::Google::Protobuf::Reflection::FieldOptions__Types__CType;
    using JSType = ::Google::Protobuf::Reflection::FieldOptions__Types__JSType;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FieldOptions__Types) == 0x10, "FieldOptions__Types size mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
