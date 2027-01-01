#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct IMGUIContainer__GUIGlobals_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5902u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_matrix = 0x0u;
    static constexpr ::std::size_t kField_color = 0x40u;
    static constexpr ::std::size_t kField_contentColor = 0x50u;
    static constexpr ::std::size_t kField_backgroundColor = 0x60u;
    static constexpr ::std::size_t kField_enabled = 0x70u;
    static constexpr ::std::size_t kField_changed = 0x71u;
    static constexpr ::std::size_t kField_displayIndex = 0x74u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMGUIContainer__GUIGlobals_TypeDefinitionIndex = 5902u;
#pragma pack(push, 1)
struct IMGUIContainer__GUIGlobals {
    ::UnityEngine::Matrix4x4 matrix; // 0x0
    ::UnityEngine::Color color; // 0x40
    ::UnityEngine::Color contentColor; // 0x50
    ::UnityEngine::Color backgroundColor; // 0x60
    ::System::Boolean enabled; // 0x70
    ::System::Boolean changed; // 0x71
    ::std::uint8_t _pad_0x72[0x2];
    ::System::Int32 displayIndex; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMGUIContainer__GUIGlobals) == 0x78, "IMGUIContainer__GUIGlobals size mismatch");
static_assert(offsetof(IMGUIContainer__GUIGlobals, matrix) == 0x0, "IMGUIContainer__GUIGlobals.matrix offset mismatch");
static_assert(offsetof(IMGUIContainer__GUIGlobals, color) == 0x40, "IMGUIContainer__GUIGlobals.color offset mismatch");
static_assert(offsetof(IMGUIContainer__GUIGlobals, contentColor) == 0x50, "IMGUIContainer__GUIGlobals.contentColor offset mismatch");
static_assert(offsetof(IMGUIContainer__GUIGlobals, backgroundColor) == 0x60, "IMGUIContainer__GUIGlobals.backgroundColor offset mismatch");
static_assert(offsetof(IMGUIContainer__GUIGlobals, enabled) == 0x70, "IMGUIContainer__GUIGlobals.enabled offset mismatch");
static_assert(offsetof(IMGUIContainer__GUIGlobals, changed) == 0x71, "IMGUIContainer__GUIGlobals.changed offset mismatch");
static_assert(offsetof(IMGUIContainer__GUIGlobals, displayIndex) == 0x74, "IMGUIContainer__GUIGlobals.displayIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
