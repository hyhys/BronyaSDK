#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BATTLESTAGECONFIGDATAKEYS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F527560)
#define RPG_GAMECORE_BATTLESTAGECONFIGDATAKEYS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F527070)

namespace RPG::GameCore {
namespace offsets {
struct BattleStageConfigDataKeys_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17903u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChallengeTurnLimitKey = 0x10u;
    static constexpr ::std::size_t kField_CreateBattleEventKey = 0x18u;
    static constexpr ::std::size_t kField_LevelEnsureTeamAliveKey = 0x20u;
    static constexpr ::std::size_t kField_LevelTeamDistanceOffsetKey = 0x28u;
    static constexpr ::std::size_t kField_StageInfiniteGroup = 0x30u;
    static constexpr ::std::size_t kField_StageBindingMazeBuff = 0x38u;
    static constexpr ::std::size_t kField_CreateBattleActionEvent = 0x40u;
    static constexpr ::std::size_t kField_StageBannedAvatarID = 0x48u;
    static constexpr ::std::size_t kField_StageBattleConditionKey = 0x50u;
    static constexpr ::std::size_t kField_StageBattleTargetKey = 0x58u;
    static constexpr ::std::size_t kField_MainMonsterKey = 0x60u;
    static constexpr ::std::size_t kField_ChallengeStoryType = 0x68u;
    static constexpr ::std::size_t kField_BattlePerformStage = 0x70u;
    static constexpr ::std::size_t kField_Load3DTextFromFloor = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F527560u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F527070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleStageConfigDataKeys_TypeDefinitionIndex = 17903u;
#pragma pack(push, 1)
class BattleStageConfigDataKeys : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* ChallengeTurnLimitKey; // 0x10
    ::System::String* CreateBattleEventKey; // 0x18
    ::System::String* LevelEnsureTeamAliveKey; // 0x20
    ::System::String* LevelTeamDistanceOffsetKey; // 0x28
    ::System::String* StageInfiniteGroup; // 0x30
    ::System::String* StageBindingMazeBuff; // 0x38
    ::System::String* CreateBattleActionEvent; // 0x40
    ::System::String* StageBannedAvatarID; // 0x48
    ::System::String* StageBattleConditionKey; // 0x50
    ::System::String* StageBattleTargetKey; // 0x58
    ::System::String* MainMonsterKey; // 0x60
    ::System::String* ChallengeStoryType; // 0x68
    ::System::String* BattlePerformStage; // 0x70
    ::System::String* Load3DTextFromFloor; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F527560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLESTAGECONFIGDATAKEYS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLESTAGECONFIGDATAKEYS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleStageConfigDataKeys**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F527070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleStageConfigDataKeys** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLESTAGECONFIGDATAKEYS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleStageConfigDataKeys**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLESTAGECONFIGDATAKEYS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleStageConfigDataKeys) == 0x80, "BattleStageConfigDataKeys size mismatch");
static_assert(offsetof(BattleStageConfigDataKeys, ChallengeTurnLimitKey) == 0x10, "BattleStageConfigDataKeys.ChallengeTurnLimitKey offset mismatch");
static_assert(offsetof(BattleStageConfigDataKeys, CreateBattleEventKey) == 0x18, "BattleStageConfigDataKeys.CreateBattleEventKey offset mismatch");
static_assert(offsetof(BattleStageConfigDataKeys, LevelEnsureTeamAliveKey) == 0x20, "BattleStageConfigDataKeys.LevelEnsureTeamAliveKey offset mismatch");
static_assert(offsetof(BattleStageConfigDataKeys, LevelTeamDistanceOffsetKey) == 0x28, "BattleStageConfigDataKeys.LevelTeamDistanceOffsetKey offset mismatch");
static_assert(offsetof(BattleStageConfigDataKeys, StageInfiniteGroup) == 0x30, "BattleStageConfigDataKeys.StageInfiniteGroup offset mismatch");
static_assert(offsetof(BattleStageConfigDataKeys, StageBindingMazeBuff) == 0x38, "BattleStageConfigDataKeys.StageBindingMazeBuff offset mismatch");
static_assert(offsetof(BattleStageConfigDataKeys, CreateBattleActionEvent) == 0x40, "BattleStageConfigDataKeys.CreateBattleActionEvent offset mismatch");
static_assert(offsetof(BattleStageConfigDataKeys, StageBannedAvatarID) == 0x48, "BattleStageConfigDataKeys.StageBannedAvatarID offset mismatch");
static_assert(offsetof(BattleStageConfigDataKeys, StageBattleConditionKey) == 0x50, "BattleStageConfigDataKeys.StageBattleConditionKey offset mismatch");
static_assert(offsetof(BattleStageConfigDataKeys, StageBattleTargetKey) == 0x58, "BattleStageConfigDataKeys.StageBattleTargetKey offset mismatch");
static_assert(offsetof(BattleStageConfigDataKeys, MainMonsterKey) == 0x60, "BattleStageConfigDataKeys.MainMonsterKey offset mismatch");
static_assert(offsetof(BattleStageConfigDataKeys, ChallengeStoryType) == 0x68, "BattleStageConfigDataKeys.ChallengeStoryType offset mismatch");
static_assert(offsetof(BattleStageConfigDataKeys, BattlePerformStage) == 0x70, "BattleStageConfigDataKeys.BattlePerformStage offset mismatch");
static_assert(offsetof(BattleStageConfigDataKeys, Load3DTextFromFloor) == 0x78, "BattleStageConfigDataKeys.Load3DTextFromFloor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
