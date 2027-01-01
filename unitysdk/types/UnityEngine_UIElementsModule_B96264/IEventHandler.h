#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct IEventHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5959u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEventHandler_TypeDefinitionIndex = 5959u;
#pragma pack(push, 1)
class IEventHandler : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEventHandler) == 0x10, "IEventHandler size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
