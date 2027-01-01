#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace UnityEngine {
namespace offsets {
struct MatchTargetWeightMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5727u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PositionXYZWeight = 0x0u;
    static constexpr ::std::size_t kField_m_RotationWeight = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchTargetWeightMask_TypeDefinitionIndex = 5727u;
#pragma pack(push, 1)
struct MatchTargetWeightMask {
    ::UnityEngine::Vector3 m_PositionXYZWeight; // 0x0
    ::System::Single m_RotationWeight; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchTargetWeightMask) == 0x10, "MatchTargetWeightMask size mismatch");
static_assert(offsetof(MatchTargetWeightMask, m_PositionXYZWeight) == 0x0, "MatchTargetWeightMask.m_PositionXYZWeight offset mismatch");
static_assert(offsetof(MatchTargetWeightMask, m_RotationWeight) == 0xC, "MatchTargetWeightMask.m_RotationWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
