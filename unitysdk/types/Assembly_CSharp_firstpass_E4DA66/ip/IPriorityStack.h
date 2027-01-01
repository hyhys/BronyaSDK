#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGCamera {
namespace offsets {
struct IPriorityStack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47813u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPriorityStack_TypeDefinitionIndex = 47813u;
#pragma pack(push, 1)
class IPriorityStack : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPriorityStack) == 0x10, "IPriorityStack size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGCamera
