#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Google::Protobuf {
namespace offsets {
struct ProtoPreconditions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5429u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProtoPreconditions_TypeDefinitionIndex = 5429u;
#pragma pack(push, 1)
class ProtoPreconditions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProtoPreconditions) == 0x10, "ProtoPreconditions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf
