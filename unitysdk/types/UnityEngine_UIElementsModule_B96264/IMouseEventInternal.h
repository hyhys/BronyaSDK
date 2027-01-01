#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct IMouseEventInternal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5979u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMouseEventInternal_TypeDefinitionIndex = 5979u;
#pragma pack(push, 1)
class IMouseEventInternal : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMouseEventInternal) == 0x10, "IMouseEventInternal size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
