#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Hdg {
namespace offsets {
struct rdtTcpMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48850u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t rdtTcpMessage_TypeDefinitionIndex = 48850u;
#pragma pack(push, 1)
class rdtTcpMessage : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(rdtTcpMessage) == 0x10, "rdtTcpMessage size mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg
