#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct IEventDispatchingStrategy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5967u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEventDispatchingStrategy_TypeDefinitionIndex = 5967u;
#pragma pack(push, 1)
class IEventDispatchingStrategy : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEventDispatchingStrategy) == 0x10, "IEventDispatchingStrategy size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
