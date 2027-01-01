#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct IMouseEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5978u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMouseEvent_TypeDefinitionIndex = 5978u;
#pragma pack(push, 1)
class IMouseEvent : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMouseEvent) == 0x10, "IMouseEvent size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
