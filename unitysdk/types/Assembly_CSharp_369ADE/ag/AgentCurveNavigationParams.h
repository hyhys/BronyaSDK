#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Octree::Agent {
namespace offsets {
struct AgentCurveNavigationParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50822u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Tolerance = 0x0u;
    static constexpr ::std::size_t kField_PathTolerance = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgentCurveNavigationParams_TypeDefinitionIndex = 50822u;
#pragma pack(push, 1)
struct AgentCurveNavigationParams {
    ::System::Single Tolerance; // 0x0
    ::System::Single PathTolerance; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgentCurveNavigationParams) == 0x8, "AgentCurveNavigationParams size mismatch");
static_assert(offsetof(AgentCurveNavigationParams, Tolerance) == 0x0, "AgentCurveNavigationParams.Tolerance offset mismatch");
static_assert(offsetof(AgentCurveNavigationParams, PathTolerance) == 0x4, "AgentCurveNavigationParams.PathTolerance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Octree::Agent
