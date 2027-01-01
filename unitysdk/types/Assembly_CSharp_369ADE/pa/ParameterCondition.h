#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ParameterCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73784u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ModifyEmissionRateOverTime = 0x0u;
    static constexpr ::std::size_t kField_ModifyShapeSpread = 0x1u;
    static constexpr ::std::size_t kField_ModifyShapePosition = 0x2u;
    static constexpr ::std::size_t kField_ModifyBurstsCount = 0x3u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParameterCondition_TypeDefinitionIndex = 73784u;
#pragma pack(push, 1)
struct ParameterCondition {
    ::System::Boolean ModifyEmissionRateOverTime; // 0x0
    ::System::Boolean ModifyShapeSpread; // 0x1
    ::System::Boolean ModifyShapePosition; // 0x2
    ::System::Boolean ModifyBurstsCount; // 0x3
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParameterCondition) == 0x4, "ParameterCondition size mismatch");
static_assert(offsetof(ParameterCondition, ModifyEmissionRateOverTime) == 0x0, "ParameterCondition.ModifyEmissionRateOverTime offset mismatch");
static_assert(offsetof(ParameterCondition, ModifyShapeSpread) == 0x1, "ParameterCondition.ModifyShapeSpread offset mismatch");
static_assert(offsetof(ParameterCondition, ModifyShapePosition) == 0x2, "ParameterCondition.ModifyShapePosition offset mismatch");
static_assert(offsetof(ParameterCondition, ModifyBurstsCount) == 0x3, "ParameterCondition.ModifyBurstsCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
