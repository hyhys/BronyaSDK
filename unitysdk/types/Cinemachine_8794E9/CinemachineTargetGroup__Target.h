#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineTargetGroup__Target_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41348u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x0u;
    static constexpr ::std::size_t kField_weight = 0x8u;
    static constexpr ::std::size_t kField_radius = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineTargetGroup__Target_TypeDefinitionIndex = 41348u;
#pragma pack(push, 1)
struct CinemachineTargetGroup__Target {
    ::UnityEngine::Transform* target; // 0x0
    ::System::Single weight; // 0x8
    ::System::Single radius; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineTargetGroup__Target) == 0x10, "CinemachineTargetGroup__Target size mismatch");
static_assert(offsetof(CinemachineTargetGroup__Target, target) == 0x0, "CinemachineTargetGroup__Target.target offset mismatch");
static_assert(offsetof(CinemachineTargetGroup__Target, weight) == 0x8, "CinemachineTargetGroup__Target.weight offset mismatch");
static_assert(offsetof(CinemachineTargetGroup__Target, radius) == 0xC, "CinemachineTargetGroup__Target.radius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
