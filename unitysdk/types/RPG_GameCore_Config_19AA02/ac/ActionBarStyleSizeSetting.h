#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_ACTIONBARSTYLESIZESETTING_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3ECED0)
#define RPG_GAMECORE_ACTIONBARSTYLESIZESETTING_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3EC400)

namespace RPG::GameCore {
namespace offsets {
struct ActionBarStyleSizeSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17936u;
    static constexpr ::std::size_t kSize = 0x138u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Unknown = 0x10u;
    static constexpr ::std::size_t kField_AppendTeammateNormal = 0x18u;
    static constexpr ::std::size_t kField_AppendEnemyNormal = 0x20u;
    static constexpr ::std::size_t kField_AppendNeutralNormal = 0x28u;
    static constexpr ::std::size_t kField_CurrentEnemyNormal = 0x30u;
    static constexpr ::std::size_t kField_CurrentTeammateNormal = 0x38u;
    static constexpr ::std::size_t kField_CurrentNeutralNormal = 0x40u;
    static constexpr ::std::size_t kField_CurrentTeammateUltraSkill = 0x48u;
    static constexpr ::std::size_t kField_CurrentTeammateBeingInserted = 0x50u;
    static constexpr ::std::size_t kField_CurrentEnemyBeingInserted = 0x58u;
    static constexpr ::std::size_t kField_CurrentTeammateInsertAbility = 0x60u;
    static constexpr ::std::size_t kField_PreviewNormal = 0x68u;
    static constexpr ::std::size_t kField_PreviewTarget = 0x70u;
    static constexpr ::std::size_t kField_BattleEventNormal = 0x78u;
    static constexpr ::std::size_t kField_BattleEventWarning = 0x80u;
    static constexpr ::std::size_t kField_BattleEventStatus = 0x88u;
    static constexpr ::std::size_t kField_AbyssBattleEventNormal = 0x90u;
    static constexpr ::std::size_t kField_AbyssBattleEventWarning = 0x98u;
    static constexpr ::std::size_t kField_AbyssBattleEventAction = 0xA0u;
    static constexpr ::std::size_t kField_BattleEventCountDownWarning = 0xA8u;
    static constexpr ::std::size_t kField_BattleEventCountDownEvolveBuild = 0xB0u;
    static constexpr ::std::size_t kField_BattleEventCountDownRogueMagic = 0xB8u;
    static constexpr ::std::size_t kField_BattleEventRogueTournTitanDayNight = 0xC0u;
    static constexpr ::std::size_t kField_BattleEventCountDownBattleVersusBar = 0xC8u;
    static constexpr ::std::size_t kField_BattleEventElationGiftBox = 0xD0u;
    static constexpr ::std::size_t kField_BattleEventElationGiftBoxAction = 0xD8u;
    static constexpr ::std::size_t kField_BattleEventElationGiftBoxActionDelta = 0xE0u;
    static constexpr ::std::size_t kField_BattleEventElation = 0xE8u;
    static constexpr ::std::size_t kField_BattleEventElationWithoutCharacter = 0xF0u;
    static constexpr ::std::size_t kField_BattleEventElationAction = 0xF8u;
    static constexpr ::std::size_t kField_BattleEventElationActionDelta = 0x100u;
    static constexpr ::std::size_t kField_AppendEnemyMultiAction = 0x108u;
    static constexpr ::std::size_t kField_AppendEnemyMultiActionSpacing = 0x110u;
    static constexpr ::std::size_t kField_CurrentEnemyMultiAction = 0x118u;
    static constexpr ::std::size_t kField_CurrentEnemyMultiActionSpacing = 0x120u;
    static constexpr ::std::size_t kField_BattleEventCountDownGridFight = 0x128u;
    static constexpr ::std::size_t kField_BattleEventCountDownRogueTourn = 0x130u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3ECED0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3EC400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActionBarStyleSizeSetting_TypeDefinitionIndex = 17936u;
#pragma pack(push, 1)
class ActionBarStyleSizeSetting : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector2 Unknown; // 0x10
    ::RPG::MVector2 AppendTeammateNormal; // 0x18
    ::RPG::MVector2 AppendEnemyNormal; // 0x20
    ::RPG::MVector2 AppendNeutralNormal; // 0x28
    ::RPG::MVector2 CurrentEnemyNormal; // 0x30
    ::RPG::MVector2 CurrentTeammateNormal; // 0x38
    ::RPG::MVector2 CurrentNeutralNormal; // 0x40
    ::RPG::MVector2 CurrentTeammateUltraSkill; // 0x48
    ::RPG::MVector2 CurrentTeammateBeingInserted; // 0x50
    ::RPG::MVector2 CurrentEnemyBeingInserted; // 0x58
    ::RPG::MVector2 CurrentTeammateInsertAbility; // 0x60
    ::RPG::MVector2 PreviewNormal; // 0x68
    ::RPG::MVector2 PreviewTarget; // 0x70
    ::RPG::MVector2 BattleEventNormal; // 0x78
    ::RPG::MVector2 BattleEventWarning; // 0x80
    ::RPG::MVector2 BattleEventStatus; // 0x88
    ::RPG::MVector2 AbyssBattleEventNormal; // 0x90
    ::RPG::MVector2 AbyssBattleEventWarning; // 0x98
    ::RPG::MVector2 AbyssBattleEventAction; // 0xA0
    ::RPG::MVector2 BattleEventCountDownWarning; // 0xA8
    ::RPG::MVector2 BattleEventCountDownEvolveBuild; // 0xB0
    ::RPG::MVector2 BattleEventCountDownRogueMagic; // 0xB8
    ::RPG::MVector2 BattleEventRogueTournTitanDayNight; // 0xC0
    ::RPG::MVector2 BattleEventCountDownBattleVersusBar; // 0xC8
    ::RPG::MVector2 BattleEventElationGiftBox; // 0xD0
    ::RPG::MVector2 BattleEventElationGiftBoxAction; // 0xD8
    ::RPG::MVector2 BattleEventElationGiftBoxActionDelta; // 0xE0
    ::RPG::MVector2 BattleEventElation; // 0xE8
    ::RPG::MVector2 BattleEventElationWithoutCharacter; // 0xF0
    ::RPG::MVector2 BattleEventElationAction; // 0xF8
    ::RPG::MVector2 BattleEventElationActionDelta; // 0x100
    ::RPG::MVector2 AppendEnemyMultiAction; // 0x108
    ::RPG::MVector2 AppendEnemyMultiActionSpacing; // 0x110
    ::RPG::MVector2 CurrentEnemyMultiAction; // 0x118
    ::RPG::MVector2 CurrentEnemyMultiActionSpacing; // 0x120
    ::RPG::MVector2 BattleEventCountDownGridFight; // 0x128
    ::RPG::MVector2 BattleEventCountDownRogueTourn; // 0x130
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3ECED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIONBARSTYLESIZESETTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIONBARSTYLESIZESETTING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionBarStyleSizeSetting**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3EC400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActionBarStyleSizeSetting** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIONBARSTYLESIZESETTING_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionBarStyleSizeSetting**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIONBARSTYLESIZESETTING_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActionBarStyleSizeSetting) == 0x138, "ActionBarStyleSizeSetting size mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, Unknown) == 0x10, "ActionBarStyleSizeSetting.Unknown offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, AppendTeammateNormal) == 0x18, "ActionBarStyleSizeSetting.AppendTeammateNormal offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, AppendEnemyNormal) == 0x20, "ActionBarStyleSizeSetting.AppendEnemyNormal offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, AppendNeutralNormal) == 0x28, "ActionBarStyleSizeSetting.AppendNeutralNormal offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, CurrentEnemyNormal) == 0x30, "ActionBarStyleSizeSetting.CurrentEnemyNormal offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, CurrentTeammateNormal) == 0x38, "ActionBarStyleSizeSetting.CurrentTeammateNormal offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, CurrentNeutralNormal) == 0x40, "ActionBarStyleSizeSetting.CurrentNeutralNormal offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, CurrentTeammateUltraSkill) == 0x48, "ActionBarStyleSizeSetting.CurrentTeammateUltraSkill offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, CurrentTeammateBeingInserted) == 0x50, "ActionBarStyleSizeSetting.CurrentTeammateBeingInserted offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, CurrentEnemyBeingInserted) == 0x58, "ActionBarStyleSizeSetting.CurrentEnemyBeingInserted offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, CurrentTeammateInsertAbility) == 0x60, "ActionBarStyleSizeSetting.CurrentTeammateInsertAbility offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, PreviewNormal) == 0x68, "ActionBarStyleSizeSetting.PreviewNormal offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, PreviewTarget) == 0x70, "ActionBarStyleSizeSetting.PreviewTarget offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, BattleEventNormal) == 0x78, "ActionBarStyleSizeSetting.BattleEventNormal offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, BattleEventWarning) == 0x80, "ActionBarStyleSizeSetting.BattleEventWarning offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, BattleEventStatus) == 0x88, "ActionBarStyleSizeSetting.BattleEventStatus offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, AbyssBattleEventNormal) == 0x90, "ActionBarStyleSizeSetting.AbyssBattleEventNormal offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, AbyssBattleEventWarning) == 0x98, "ActionBarStyleSizeSetting.AbyssBattleEventWarning offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, AbyssBattleEventAction) == 0xA0, "ActionBarStyleSizeSetting.AbyssBattleEventAction offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, BattleEventCountDownWarning) == 0xA8, "ActionBarStyleSizeSetting.BattleEventCountDownWarning offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, BattleEventCountDownEvolveBuild) == 0xB0, "ActionBarStyleSizeSetting.BattleEventCountDownEvolveBuild offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, BattleEventCountDownRogueMagic) == 0xB8, "ActionBarStyleSizeSetting.BattleEventCountDownRogueMagic offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, BattleEventRogueTournTitanDayNight) == 0xC0, "ActionBarStyleSizeSetting.BattleEventRogueTournTitanDayNight offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, BattleEventCountDownBattleVersusBar) == 0xC8, "ActionBarStyleSizeSetting.BattleEventCountDownBattleVersusBar offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, BattleEventElationGiftBox) == 0xD0, "ActionBarStyleSizeSetting.BattleEventElationGiftBox offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, BattleEventElationGiftBoxAction) == 0xD8, "ActionBarStyleSizeSetting.BattleEventElationGiftBoxAction offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, BattleEventElationGiftBoxActionDelta) == 0xE0, "ActionBarStyleSizeSetting.BattleEventElationGiftBoxActionDelta offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, BattleEventElation) == 0xE8, "ActionBarStyleSizeSetting.BattleEventElation offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, BattleEventElationWithoutCharacter) == 0xF0, "ActionBarStyleSizeSetting.BattleEventElationWithoutCharacter offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, BattleEventElationAction) == 0xF8, "ActionBarStyleSizeSetting.BattleEventElationAction offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, BattleEventElationActionDelta) == 0x100, "ActionBarStyleSizeSetting.BattleEventElationActionDelta offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, AppendEnemyMultiAction) == 0x108, "ActionBarStyleSizeSetting.AppendEnemyMultiAction offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, AppendEnemyMultiActionSpacing) == 0x110, "ActionBarStyleSizeSetting.AppendEnemyMultiActionSpacing offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, CurrentEnemyMultiAction) == 0x118, "ActionBarStyleSizeSetting.CurrentEnemyMultiAction offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, CurrentEnemyMultiActionSpacing) == 0x120, "ActionBarStyleSizeSetting.CurrentEnemyMultiActionSpacing offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, BattleEventCountDownGridFight) == 0x128, "ActionBarStyleSizeSetting.BattleEventCountDownGridFight offset mismatch");
static_assert(offsetof(ActionBarStyleSizeSetting, BattleEventCountDownRogueTourn) == 0x130, "ActionBarStyleSizeSetting.BattleEventCountDownRogueTourn offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
