#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/Panel.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct RuntimePanel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5912u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_targetTexture = 0x88u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimePanel_TypeDefinitionIndex = 5912u;
#pragma pack(push, 1)
class RuntimePanel : public ::UnityEngine::UIElements::Panel {
public:
    ::UnityEngine::RenderTexture* targetTexture; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimePanel) == 0x90, "RuntimePanel size mismatch");
static_assert(offsetof(RuntimePanel, targetTexture) == 0x88, "RuntimePanel.targetTexture offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
