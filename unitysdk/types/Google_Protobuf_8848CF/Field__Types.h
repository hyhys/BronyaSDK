#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Google::Protobuf::WellKnownTypes {
namespace offsets {
struct Field__Types_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5463u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Field__Types_TypeDefinitionIndex = 5463u;
#pragma pack(push, 1)
class Field__Types : public ::Il2CppObject {
public:
    using Kind = ::Google::Protobuf::WellKnownTypes::Field__Types__Kind;
    using Cardinality = ::Google::Protobuf::WellKnownTypes::Field__Types__Cardinality;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Field__Types) == 0x10, "Field__Types size mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::WellKnownTypes
