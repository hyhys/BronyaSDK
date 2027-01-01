#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UISelectionScrollController__GroupConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75938u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Root = 0x0u;
    static constexpr ::std::size_t kField_Header = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UISelectionScrollController__GroupConfig_TypeDefinitionIndex = 75938u;
#pragma pack(push, 1)
struct UISelectionScrollController__GroupConfig {
    ::UnityEngine::RectTransform* Root; // 0x0
    ::UnityEngine::RectTransform* Header; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UISelectionScrollController__GroupConfig) == 0x10, "UISelectionScrollController__GroupConfig size mismatch");
static_assert(offsetof(UISelectionScrollController__GroupConfig, Root) == 0x0, "UISelectionScrollController__GroupConfig.Root offset mismatch");
static_assert(offsetof(UISelectionScrollController__GroupConfig, Header) == 0x8, "UISelectionScrollController__GroupConfig.Header offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
