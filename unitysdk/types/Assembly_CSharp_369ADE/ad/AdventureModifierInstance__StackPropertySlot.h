#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureAbilityProperty.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureModifierInstance__StackPropertySlot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56704u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Index = 0x0u;
    static constexpr ::std::size_t kField_Property = 0x4u;
    static constexpr ::std::size_t kField_Target = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureModifierInstance__StackPropertySlot_TypeDefinitionIndex = 56704u;
#pragma pack(push, 1)
struct AdventureModifierInstance__StackPropertySlot {
    ::System::Int32 Index; // 0x0
    ::RPG::GameCore::AdventureAbilityProperty Property; // 0x4
    ::RPG::GameCore::AdventureAbilityComponent* Target; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureModifierInstance__StackPropertySlot) == 0x10, "AdventureModifierInstance__StackPropertySlot size mismatch");
static_assert(offsetof(AdventureModifierInstance__StackPropertySlot, Index) == 0x0, "AdventureModifierInstance__StackPropertySlot.Index offset mismatch");
static_assert(offsetof(AdventureModifierInstance__StackPropertySlot, Property) == 0x4, "AdventureModifierInstance__StackPropertySlot.Property offset mismatch");
static_assert(offsetof(AdventureModifierInstance__StackPropertySlot, Target) == 0x8, "AdventureModifierInstance__StackPropertySlot.Target offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
