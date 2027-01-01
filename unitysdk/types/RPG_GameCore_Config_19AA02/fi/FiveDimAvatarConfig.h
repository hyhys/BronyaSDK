#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMAVATARCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F751410)
#define RPG_GAMECORE_FIVEDIMAVATARCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F751100)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimAvatarConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17490u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarID = 0x10u;
    static constexpr ::std::size_t kField_CharacterConfigPath = 0x18u;
    static constexpr ::std::size_t kField_MoveAbilityConfig = 0x20u;
    static constexpr ::std::size_t kField_InitActions = 0x28u;
    static constexpr ::std::size_t kField_HasSkill = 0x30u;
    static constexpr ::std::size_t kField_SkillPanelConfigID = 0x34u;
    static constexpr ::std::size_t kField_SkillCoolDown = 0x38u;
    static constexpr ::std::size_t kField_SkillCondition = 0x40u;
    static constexpr ::std::size_t kField_SkillActions = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F751410u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F751100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimAvatarConfig_TypeDefinitionIndex = 17490u;
#pragma pack(push, 1)
class FiveDimAvatarConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 AvatarID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* CharacterConfigPath; // 0x18
    ::RPG::GameCore::FiveDimAvatarMoveAbilityConfig* MoveAbilityConfig; // 0x20
    ::Il2CppArray<::RPG::GameCore::FiveDimBaseEventAction*>* InitActions; // 0x28
    ::System::Boolean HasSkill; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 SkillPanelConfigID; // 0x34
    ::System::Single SkillCoolDown; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::FiveDimBaseEventCondition* SkillCondition; // 0x40
    ::Il2CppArray<::RPG::GameCore::FiveDimBaseEventAction*>* SkillActions; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F751410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMAVATARCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMAVATARCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimAvatarConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F751100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimAvatarConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMAVATARCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimAvatarConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMAVATARCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimAvatarConfig) == 0x50, "FiveDimAvatarConfig size mismatch");
static_assert(offsetof(FiveDimAvatarConfig, AvatarID) == 0x10, "FiveDimAvatarConfig.AvatarID offset mismatch");
static_assert(offsetof(FiveDimAvatarConfig, CharacterConfigPath) == 0x18, "FiveDimAvatarConfig.CharacterConfigPath offset mismatch");
static_assert(offsetof(FiveDimAvatarConfig, MoveAbilityConfig) == 0x20, "FiveDimAvatarConfig.MoveAbilityConfig offset mismatch");
static_assert(offsetof(FiveDimAvatarConfig, InitActions) == 0x28, "FiveDimAvatarConfig.InitActions offset mismatch");
static_assert(offsetof(FiveDimAvatarConfig, HasSkill) == 0x30, "FiveDimAvatarConfig.HasSkill offset mismatch");
static_assert(offsetof(FiveDimAvatarConfig, SkillPanelConfigID) == 0x34, "FiveDimAvatarConfig.SkillPanelConfigID offset mismatch");
static_assert(offsetof(FiveDimAvatarConfig, SkillCoolDown) == 0x38, "FiveDimAvatarConfig.SkillCoolDown offset mismatch");
static_assert(offsetof(FiveDimAvatarConfig, SkillCondition) == 0x40, "FiveDimAvatarConfig.SkillCondition offset mismatch");
static_assert(offsetof(FiveDimAvatarConfig, SkillActions) == 0x48, "FiveDimAvatarConfig.SkillActions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
