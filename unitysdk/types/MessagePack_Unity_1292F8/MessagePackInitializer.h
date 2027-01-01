#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MessagePack::Unity {
namespace offsets {
struct MessagePackInitializer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10278u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessagePackInitializer_TypeDefinitionIndex = 10278u;
#pragma pack(push, 1)
class MessagePackInitializer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessagePackInitializer) == 0x10, "MessagePackInitializer size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Unity
