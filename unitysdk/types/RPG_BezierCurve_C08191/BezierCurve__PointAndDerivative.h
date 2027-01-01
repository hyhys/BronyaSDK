#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct BezierCurve__PointAndDerivative_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37668u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Point = 0x0u;
    static constexpr ::std::size_t kField_Derivative = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BezierCurve__PointAndDerivative_TypeDefinitionIndex = 37668u;
#pragma pack(push, 1)
struct BezierCurve__PointAndDerivative {
    ::UnityEngine::Vector3 Point; // 0x0
    ::UnityEngine::Vector3 Derivative; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BezierCurve__PointAndDerivative) == 0x18, "BezierCurve__PointAndDerivative size mismatch");
static_assert(offsetof(BezierCurve__PointAndDerivative, Point) == 0x0, "BezierCurve__PointAndDerivative.Point offset mismatch");
static_assert(offsetof(BezierCurve__PointAndDerivative, Derivative) == 0xC, "BezierCurve__PointAndDerivative.Derivative offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
