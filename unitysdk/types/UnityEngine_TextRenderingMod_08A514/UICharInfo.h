#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace UnityEngine {
namespace offsets {
struct UICharInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5070u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cursorPos = 0x0u;
    static constexpr ::std::size_t kField_charWidth = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UICharInfo_TypeDefinitionIndex = 5070u;
#pragma pack(push, 1)
struct UICharInfo {
    ::UnityEngine::Vector2 cursorPos; // 0x0
    ::System::Single charWidth; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UICharInfo) == 0xC, "UICharInfo size mismatch");
static_assert(offsetof(UICharInfo, cursorPos) == 0x0, "UICharInfo.cursorPos offset mismatch");
static_assert(offsetof(UICharInfo, charWidth) == 0x8, "UICharInfo.charWidth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
