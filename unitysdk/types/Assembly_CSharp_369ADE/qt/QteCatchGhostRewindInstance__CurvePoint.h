#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCurvePoint__ControlTypeEnum.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct QteCatchGhostRewindInstance__CurvePoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62712u;
    static constexpr ::std::size_t kSize = 0x2Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x0u;
    static constexpr ::std::size_t kField_ControlType = 0xCu;
    static constexpr ::std::size_t kField_ControlFirst = 0x10u;
    static constexpr ::std::size_t kField_ControlSecond = 0x1Cu;
    static constexpr ::std::size_t kField_Distance = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QteCatchGhostRewindInstance__CurvePoint_TypeDefinitionIndex = 62712u;
#pragma pack(push, 1)
struct QteCatchGhostRewindInstance__CurvePoint {
    ::UnityEngine::Vector3 Position; // 0x0
    ::BansheeGz::BGSpline::Curve::BGCurvePoint__ControlTypeEnum ControlType; // 0xC
    ::UnityEngine::Vector3 ControlFirst; // 0x10
    ::UnityEngine::Vector3 ControlSecond; // 0x1C
    ::System::Single Distance; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QteCatchGhostRewindInstance__CurvePoint) == 0x2C, "QteCatchGhostRewindInstance__CurvePoint size mismatch");
static_assert(offsetof(QteCatchGhostRewindInstance__CurvePoint, Position) == 0x0, "QteCatchGhostRewindInstance__CurvePoint.Position offset mismatch");
static_assert(offsetof(QteCatchGhostRewindInstance__CurvePoint, ControlType) == 0xC, "QteCatchGhostRewindInstance__CurvePoint.ControlType offset mismatch");
static_assert(offsetof(QteCatchGhostRewindInstance__CurvePoint, ControlFirst) == 0x10, "QteCatchGhostRewindInstance__CurvePoint.ControlFirst offset mismatch");
static_assert(offsetof(QteCatchGhostRewindInstance__CurvePoint, ControlSecond) == 0x1C, "QteCatchGhostRewindInstance__CurvePoint.ControlSecond offset mismatch");
static_assert(offsetof(QteCatchGhostRewindInstance__CurvePoint, Distance) == 0x28, "QteCatchGhostRewindInstance__CurvePoint.Distance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
