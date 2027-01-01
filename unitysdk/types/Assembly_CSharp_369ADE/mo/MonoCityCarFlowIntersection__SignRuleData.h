#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::CityCarFlow {
namespace offsets {
struct MonoCityCarFlowIntersection__SignRuleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88463u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Value = 0x0u;
    static constexpr ::std::size_t kField_Duration = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCityCarFlowIntersection__SignRuleData_TypeDefinitionIndex = 88463u;
#pragma pack(push, 1)
struct MonoCityCarFlowIntersection__SignRuleData {
    ::System::Int32 Value; // 0x0
    ::System::Single Duration; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCityCarFlowIntersection__SignRuleData) == 0x8, "MonoCityCarFlowIntersection__SignRuleData size mismatch");
static_assert(offsetof(MonoCityCarFlowIntersection__SignRuleData, Value) == 0x0, "MonoCityCarFlowIntersection__SignRuleData.Value offset mismatch");
static_assert(offsetof(MonoCityCarFlowIntersection__SignRuleData, Duration) == 0x4, "MonoCityCarFlowIntersection__SignRuleData.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CityCarFlow
