#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_LineRendererAni__Vector3Curve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73690u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_X = 0x0u;
    static constexpr ::std::size_t kField_Y = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_LineRendererAni__Vector3Curve_TypeDefinitionIndex = 73690u;
#pragma pack(push, 1)
struct Effect_LineRendererAni__Vector3Curve {
    ::UnityEngine::AnimationCurve* X; // 0x0
    ::UnityEngine::AnimationCurve* Y; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_LineRendererAni__Vector3Curve) == 0x10, "Effect_LineRendererAni__Vector3Curve size mismatch");
static_assert(offsetof(Effect_LineRendererAni__Vector3Curve, X) == 0x0, "Effect_LineRendererAni__Vector3Curve.X offset mismatch");
static_assert(offsetof(Effect_LineRendererAni__Vector3Curve, Y) == 0x8, "Effect_LineRendererAni__Vector3Curve.Y offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
