#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterOverrideConfig__OverrideSkillConfigContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17118u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InheritSkillList = 0x0u;
    static constexpr ::std::size_t kField_ReplacedSkillList = 0x8u;
    static constexpr ::std::size_t kField_parentSkillList = 0x10u;
    static constexpr ::std::size_t kField_parentSkillAbilityList = 0x18u;
    static constexpr ::std::size_t kField_SkillAbilityList = 0x20u;
    static constexpr ::std::size_t kField_SkillList = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterOverrideConfig__OverrideSkillConfigContext_TypeDefinitionIndex = 17118u;
#pragma pack(push, 1)
struct CharacterOverrideConfig__OverrideSkillConfigContext {
    ::Il2CppArray<::System::String*>* InheritSkillList; // 0x0
    ::Il2CppArray<::System::String*>* ReplacedSkillList; // 0x8
    ::Il2CppArray<::RPG::GameCore::SkillConfig*>* parentSkillList; // 0x10
    ::Il2CppArray<::RPG::GameCore::SkillAbilityConfig*>* parentSkillAbilityList; // 0x18
    ::Il2CppArray<::RPG::GameCore::SkillAbilityConfig*>* SkillAbilityList; // 0x20
    ::Il2CppArray<::RPG::GameCore::SkillConfig*>* SkillList; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterOverrideConfig__OverrideSkillConfigContext) == 0x30, "CharacterOverrideConfig__OverrideSkillConfigContext size mismatch");
static_assert(offsetof(CharacterOverrideConfig__OverrideSkillConfigContext, InheritSkillList) == 0x0, "CharacterOverrideConfig__OverrideSkillConfigContext.InheritSkillList offset mismatch");
static_assert(offsetof(CharacterOverrideConfig__OverrideSkillConfigContext, ReplacedSkillList) == 0x8, "CharacterOverrideConfig__OverrideSkillConfigContext.ReplacedSkillList offset mismatch");
static_assert(offsetof(CharacterOverrideConfig__OverrideSkillConfigContext, parentSkillList) == 0x10, "CharacterOverrideConfig__OverrideSkillConfigContext.parentSkillList offset mismatch");
static_assert(offsetof(CharacterOverrideConfig__OverrideSkillConfigContext, parentSkillAbilityList) == 0x18, "CharacterOverrideConfig__OverrideSkillConfigContext.parentSkillAbilityList offset mismatch");
static_assert(offsetof(CharacterOverrideConfig__OverrideSkillConfigContext, SkillAbilityList) == 0x20, "CharacterOverrideConfig__OverrideSkillConfigContext.SkillAbilityList offset mismatch");
static_assert(offsetof(CharacterOverrideConfig__OverrideSkillConfigContext, SkillList) == 0x28, "CharacterOverrideConfig__OverrideSkillConfigContext.SkillList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
