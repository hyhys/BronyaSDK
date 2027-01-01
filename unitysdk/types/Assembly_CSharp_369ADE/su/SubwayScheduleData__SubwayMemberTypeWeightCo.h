#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct SubwayScheduleData__SubwayMemberTypeWeightConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48968u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MemberType = 0x0u;
    static constexpr ::std::size_t kField_Weight = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SubwayScheduleData__SubwayMemberTypeWeightConfig_TypeDefinitionIndex = 48968u;
#pragma pack(push, 1)
struct SubwayScheduleData__SubwayMemberTypeWeightConfig {
    ::System::String* MemberType; // 0x0
    ::System::Single Weight; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SubwayScheduleData__SubwayMemberTypeWeightConfig) == 0x10, "SubwayScheduleData__SubwayMemberTypeWeightConfig size mismatch");
static_assert(offsetof(SubwayScheduleData__SubwayMemberTypeWeightConfig, MemberType) == 0x0, "SubwayScheduleData__SubwayMemberTypeWeightConfig.MemberType offset mismatch");
static_assert(offsetof(SubwayScheduleData__SubwayMemberTypeWeightConfig, Weight) == 0x8, "SubwayScheduleData__SubwayMemberTypeWeightConfig.Weight offset mismatch");
UNITYSDK_DIAG_POP
