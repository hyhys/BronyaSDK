#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SkillCharacterComponent__SkillMappingByKeyEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57164u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MappingKey = 0x0u;
    static constexpr ::std::size_t kField_OriginTriggerKey = 0x8u;
    static constexpr ::std::size_t kField_TargetTriggerKey = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillCharacterComponent__SkillMappingByKeyEntry_TypeDefinitionIndex = 57164u;
#pragma pack(push, 1)
struct SkillCharacterComponent__SkillMappingByKeyEntry {
    ::System::String* MappingKey; // 0x0
    ::System::String* OriginTriggerKey; // 0x8
    ::System::String* TargetTriggerKey; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillCharacterComponent__SkillMappingByKeyEntry) == 0x18, "SkillCharacterComponent__SkillMappingByKeyEntry size mismatch");
static_assert(offsetof(SkillCharacterComponent__SkillMappingByKeyEntry, MappingKey) == 0x0, "SkillCharacterComponent__SkillMappingByKeyEntry.MappingKey offset mismatch");
static_assert(offsetof(SkillCharacterComponent__SkillMappingByKeyEntry, OriginTriggerKey) == 0x8, "SkillCharacterComponent__SkillMappingByKeyEntry.OriginTriggerKey offset mismatch");
static_assert(offsetof(SkillCharacterComponent__SkillMappingByKeyEntry, TargetTriggerKey) == 0x10, "SkillCharacterComponent__SkillMappingByKeyEntry.TargetTriggerKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
