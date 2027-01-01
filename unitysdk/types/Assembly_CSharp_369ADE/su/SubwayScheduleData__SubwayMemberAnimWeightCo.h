#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace offsets {
struct SubwayScheduleData__SubwayMemberAnimWeightConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48969u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimationType = 0x0u;
    static constexpr ::std::size_t kField_WeightRange = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SubwayScheduleData__SubwayMemberAnimWeightConfig_TypeDefinitionIndex = 48969u;
#pragma pack(push, 1)
struct SubwayScheduleData__SubwayMemberAnimWeightConfig {
    ::System::String* AnimationType; // 0x0
    ::UnityEngine::Vector2 WeightRange; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SubwayScheduleData__SubwayMemberAnimWeightConfig) == 0x10, "SubwayScheduleData__SubwayMemberAnimWeightConfig size mismatch");
static_assert(offsetof(SubwayScheduleData__SubwayMemberAnimWeightConfig, AnimationType) == 0x0, "SubwayScheduleData__SubwayMemberAnimWeightConfig.AnimationType offset mismatch");
static_assert(offsetof(SubwayScheduleData__SubwayMemberAnimWeightConfig, WeightRange) == 0x8, "SubwayScheduleData__SubwayMemberAnimWeightConfig.WeightRange offset mismatch");
UNITYSDK_DIAG_POP
