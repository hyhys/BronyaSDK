#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace RPG::GameCore {
namespace offsets {
struct AbilityDynamicFloatInjection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56691u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Hash = 0x0u;
    static constexpr ::std::size_t kField_Value = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbilityDynamicFloatInjection_TypeDefinitionIndex = 56691u;
#pragma pack(push, 1)
struct AbilityDynamicFloatInjection {
    ::System::Int32 Hash; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::GameCore::FixPoint Value; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbilityDynamicFloatInjection) == 0x10, "AbilityDynamicFloatInjection size mismatch");
static_assert(offsetof(AbilityDynamicFloatInjection, Hash) == 0x0, "AbilityDynamicFloatInjection.Hash offset mismatch");
static_assert(offsetof(AbilityDynamicFloatInjection, Value) == 0x8, "AbilityDynamicFloatInjection.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
