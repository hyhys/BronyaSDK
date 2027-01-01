#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace RPG::Client {
namespace offsets {
struct UILineRenderer__Curve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75995u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_startPoint = 0x0u;
    static constexpr ::std::size_t kField_endPoint = 0x8u;
    static constexpr ::std::size_t kField_startTangentLength = 0x10u;
    static constexpr ::std::size_t kField_endTangentLength = 0x18u;
    static constexpr ::std::size_t kField_segments = 0x20u;
    static constexpr ::std::size_t kField_startIndex = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UILineRenderer__Curve_TypeDefinitionIndex = 75995u;
#pragma pack(push, 1)
struct UILineRenderer__Curve {
    ::UnityEngine::Vector2 startPoint; // 0x0
    ::UnityEngine::Vector2 endPoint; // 0x8
    ::UnityEngine::Vector2 startTangentLength; // 0x10
    ::UnityEngine::Vector2 endTangentLength; // 0x18
    ::System::Int32 segments; // 0x20
    ::System::Int32 startIndex; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UILineRenderer__Curve) == 0x28, "UILineRenderer__Curve size mismatch");
static_assert(offsetof(UILineRenderer__Curve, startPoint) == 0x0, "UILineRenderer__Curve.startPoint offset mismatch");
static_assert(offsetof(UILineRenderer__Curve, endPoint) == 0x8, "UILineRenderer__Curve.endPoint offset mismatch");
static_assert(offsetof(UILineRenderer__Curve, startTangentLength) == 0x10, "UILineRenderer__Curve.startTangentLength offset mismatch");
static_assert(offsetof(UILineRenderer__Curve, endTangentLength) == 0x18, "UILineRenderer__Curve.endTangentLength offset mismatch");
static_assert(offsetof(UILineRenderer__Curve, segments) == 0x20, "UILineRenderer__Curve.segments offset mismatch");
static_assert(offsetof(UILineRenderer__Curve, startIndex) == 0x24, "UILineRenderer__Curve.startIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
