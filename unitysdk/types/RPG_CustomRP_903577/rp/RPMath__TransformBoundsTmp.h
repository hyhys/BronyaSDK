#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::CustomRP {
namespace offsets {
struct RPMath__TransformBoundsTmp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39479u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_right = 0x0u;
    static constexpr ::std::size_t kField_up = 0xCu;
    static constexpr ::std::size_t kField_forward = 0x18u;
    static constexpr ::std::size_t kField_pos = 0x24u;
    static constexpr ::std::size_t kField_xa = 0x30u;
    static constexpr ::std::size_t kField_xb = 0x3Cu;
    static constexpr ::std::size_t kField_ya = 0x48u;
    static constexpr ::std::size_t kField_yb = 0x54u;
    static constexpr ::std::size_t kField_za = 0x60u;
    static constexpr ::std::size_t kField_zb = 0x6Cu;
    static constexpr ::std::size_t kField_min_ = 0x78u;
    static constexpr ::std::size_t kField_max_ = 0x84u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPMath__TransformBoundsTmp_TypeDefinitionIndex = 39479u;
#pragma pack(push, 1)
struct RPMath__TransformBoundsTmp {
    ::UnityEngine::Vector3 right; // 0x0
    ::UnityEngine::Vector3 up; // 0xC
    ::UnityEngine::Vector3 forward; // 0x18
    ::UnityEngine::Vector3 pos; // 0x24
    ::UnityEngine::Vector3 xa; // 0x30
    ::UnityEngine::Vector3 xb; // 0x3C
    ::UnityEngine::Vector3 ya; // 0x48
    ::UnityEngine::Vector3 yb; // 0x54
    ::UnityEngine::Vector3 za; // 0x60
    ::UnityEngine::Vector3 zb; // 0x6C
    ::UnityEngine::Vector3 min_; // 0x78
    ::UnityEngine::Vector3 max_; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPMath__TransformBoundsTmp) == 0x90, "RPMath__TransformBoundsTmp size mismatch");
static_assert(offsetof(RPMath__TransformBoundsTmp, right) == 0x0, "RPMath__TransformBoundsTmp.right offset mismatch");
static_assert(offsetof(RPMath__TransformBoundsTmp, up) == 0xC, "RPMath__TransformBoundsTmp.up offset mismatch");
static_assert(offsetof(RPMath__TransformBoundsTmp, forward) == 0x18, "RPMath__TransformBoundsTmp.forward offset mismatch");
static_assert(offsetof(RPMath__TransformBoundsTmp, pos) == 0x24, "RPMath__TransformBoundsTmp.pos offset mismatch");
static_assert(offsetof(RPMath__TransformBoundsTmp, xa) == 0x30, "RPMath__TransformBoundsTmp.xa offset mismatch");
static_assert(offsetof(RPMath__TransformBoundsTmp, xb) == 0x3C, "RPMath__TransformBoundsTmp.xb offset mismatch");
static_assert(offsetof(RPMath__TransformBoundsTmp, ya) == 0x48, "RPMath__TransformBoundsTmp.ya offset mismatch");
static_assert(offsetof(RPMath__TransformBoundsTmp, yb) == 0x54, "RPMath__TransformBoundsTmp.yb offset mismatch");
static_assert(offsetof(RPMath__TransformBoundsTmp, za) == 0x60, "RPMath__TransformBoundsTmp.za offset mismatch");
static_assert(offsetof(RPMath__TransformBoundsTmp, zb) == 0x6C, "RPMath__TransformBoundsTmp.zb offset mismatch");
static_assert(offsetof(RPMath__TransformBoundsTmp, min_) == 0x78, "RPMath__TransformBoundsTmp.min_ offset mismatch");
static_assert(offsetof(RPMath__TransformBoundsTmp, max_) == 0x84, "RPMath__TransformBoundsTmp.max_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
