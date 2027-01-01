#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/ZFBrowser_2F1036/mo/MouseButton.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct PointerUIBase__PointerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41070u;
    static constexpr ::std::size_t kSize = 0x34u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x0u;
    static constexpr ::std::size_t kField_is2D = 0x4u;
    static constexpr ::std::size_t kField_position2D = 0x8u;
    static constexpr ::std::size_t kField_position3D = 0x10u;
    static constexpr ::std::size_t kField_activeButtons = 0x28u;
    static constexpr ::std::size_t kField_scrollDelta = 0x2Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PointerUIBase__PointerState_TypeDefinitionIndex = 41070u;
#pragma pack(push, 1)
struct PointerUIBase__PointerState {
    ::System::Int32 id; // 0x0
    ::System::Boolean is2D; // 0x4
    ::std::uint8_t _pad_0x5[0x3];
    ::UnityEngine::Vector2 position2D; // 0x8
    ::UnityEngine::Ray position3D; // 0x10
    ::ZenFulcrum::EmbeddedBrowser::MouseButton activeButtons; // 0x28
    ::UnityEngine::Vector2 scrollDelta; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PointerUIBase__PointerState) == 0x34, "PointerUIBase__PointerState size mismatch");
static_assert(offsetof(PointerUIBase__PointerState, id) == 0x0, "PointerUIBase__PointerState.id offset mismatch");
static_assert(offsetof(PointerUIBase__PointerState, is2D) == 0x4, "PointerUIBase__PointerState.is2D offset mismatch");
static_assert(offsetof(PointerUIBase__PointerState, position2D) == 0x8, "PointerUIBase__PointerState.position2D offset mismatch");
static_assert(offsetof(PointerUIBase__PointerState, position3D) == 0x10, "PointerUIBase__PointerState.position3D offset mismatch");
static_assert(offsetof(PointerUIBase__PointerState, activeButtons) == 0x28, "PointerUIBase__PointerState.activeButtons offset mismatch");
static_assert(offsetof(PointerUIBase__PointerState, scrollDelta) == 0x2C, "PointerUIBase__PointerState.scrollDelta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
