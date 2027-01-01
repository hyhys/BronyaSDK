#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMode.h"

#define RPG_CLIENT_SCENEMONSTERBATTLESERVERCHECKRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xF4B8B80)

namespace RPG::Client {
namespace offsets {
struct SceneMonsterBattleServerCheckResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62575u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_battleEvolveBuildData = 0x10u;
    static constexpr ::std::size_t kField_BattleInfo = 0x18u;
    static constexpr ::std::size_t kField_battleFateData = 0x20u;
    static constexpr ::std::size_t kField_battleRogueGoalList = 0x28u;
    static constexpr ::std::size_t kField_monsterRewardList = 0x30u;
    static constexpr ::std::size_t kField_AetherDivideBattleInfo = 0x38u;
    static constexpr ::std::size_t kField_battleAchievementList = 0x40u;
    static constexpr ::std::size_t kField_appendAvatarList = 0x48u;
    static constexpr ::std::size_t kField_battleFateRinData = 0x50u;
    static constexpr ::std::size_t kField_battleTargetList = 0x58u;
    static constexpr ::std::size_t kField_battleSwordTrainingData = 0x60u;
    static constexpr ::std::size_t kField_battleScoreList = 0x68u;
    static constexpr ::std::size_t kField_battleGridFightData = 0x70u;
    static constexpr ::std::size_t kField_battleRogueData = 0x78u;
    static constexpr ::std::size_t kField_monsterWaves = 0x80u;
    static constexpr ::std::size_t kField_avatarlist = 0x88u;
    static constexpr ::std::size_t kField_battleRaidTargetList = 0x90u;
    static constexpr ::std::size_t kField_bufflist = 0x98u;
    static constexpr ::std::size_t kField_battleActionEventId = 0xA0u;
    static constexpr ::std::size_t kField_retcode = 0xA4u;
    static constexpr ::std::size_t kField_stageID = 0xA8u;
    static constexpr ::std::size_t kField_encryptResult = 0xACu;
    static constexpr ::std::size_t kField_worldLevel = 0xB0u;
    static constexpr ::std::size_t kField_monsterMaxWaveOverride = 0xB4u;
    static constexpr ::std::size_t kField_roundsLimit = 0xB8u;
    static constexpr ::std::size_t kField_battleRogueMode = 0xBCu;
    static constexpr ::std::size_t kField_battleID = 0xC0u;
    static constexpr ::std::size_t kField_seed = 0xC4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4B8B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneMonsterBattleServerCheckResult_TypeDefinitionIndex = 62575u;
#pragma pack(push, 1)
class SceneMonsterBattleServerCheckResult : public ::Il2CppObject {
public:
    ::NGDGDIGJPFP* battleEvolveBuildData; // 0x10
    ::NNPGLCGNICI* BattleInfo; // 0x18
    ::FAPIMOFPHBB* battleFateData; // 0x20
    ::Il2CppArray<::HOIGPAEEAHD*>* battleRogueGoalList; // 0x28
    ::Il2CppArray<::FEKLMJPJIKG*>* monsterRewardList; // 0x30
    ::APHKOFKECCK* AetherDivideBattleInfo; // 0x38
    ::Il2CppArray<::CCGFLDDDIPN*>* battleAchievementList; // 0x40
    ::Il2CppArray<::RPG::GameCore::LineUpCharacter*>* appendAvatarList; // 0x48
    ::ONIIPFNFOFB* battleFateRinData; // 0x50
    ::Il2CppArray<::PBNONKAIAMK*>* battleTargetList; // 0x58
    ::FGKJPPIIKDN* battleSwordTrainingData; // 0x60
    ::Il2CppArray<::PBNONKAIAMK*>* battleScoreList; // 0x68
    ::GMMNMPCKJEM* battleGridFightData; // 0x70
    ::RPG::GameCore::BattleRogueData* battleRogueData; // 0x78
    ::Il2CppArray<::HIJGDJLAOKI*>* monsterWaves; // 0x80
    ::Il2CppArray<::RPG::GameCore::LineUpCharacter*>* avatarlist; // 0x88
    ::Il2CppArray<::NIODADALNHA*>* battleRaidTargetList; // 0x90
    ::Il2CppArray<::RPG::GameCore::MazeBuffData*>* bufflist; // 0x98
    ::System::UInt32 battleActionEventId; // 0xA0
    ::System::UInt32 retcode; // 0xA4
    ::System::UInt32 stageID; // 0xA8
    ::System::Boolean encryptResult; // 0xAC
    ::std::uint8_t _pad_0xAD[0x3];
    ::System::UInt32 worldLevel; // 0xB0
    ::System::UInt32 monsterMaxWaveOverride; // 0xB4
    ::System::UInt32 roundsLimit; // 0xB8
    ::RPG::GameCore::RogueMode battleRogueMode; // 0xBC
    ::System::UInt32 battleID; // 0xC0
    ::System::UInt32 seed; // 0xC4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4B8B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENEMONSTERBATTLESERVERCHECKRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENEMONSTERBATTLESERVERCHECKRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneMonsterBattleServerCheckResult) == 0xC8, "SceneMonsterBattleServerCheckResult size mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, battleEvolveBuildData) == 0x10, "SceneMonsterBattleServerCheckResult.battleEvolveBuildData offset mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, BattleInfo) == 0x18, "SceneMonsterBattleServerCheckResult.BattleInfo offset mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, battleFateData) == 0x20, "SceneMonsterBattleServerCheckResult.battleFateData offset mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, battleRogueGoalList) == 0x28, "SceneMonsterBattleServerCheckResult.battleRogueGoalList offset mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, monsterRewardList) == 0x30, "SceneMonsterBattleServerCheckResult.monsterRewardList offset mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, AetherDivideBattleInfo) == 0x38, "SceneMonsterBattleServerCheckResult.AetherDivideBattleInfo offset mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, battleAchievementList) == 0x40, "SceneMonsterBattleServerCheckResult.battleAchievementList offset mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, appendAvatarList) == 0x48, "SceneMonsterBattleServerCheckResult.appendAvatarList offset mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, battleFateRinData) == 0x50, "SceneMonsterBattleServerCheckResult.battleFateRinData offset mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, battleTargetList) == 0x58, "SceneMonsterBattleServerCheckResult.battleTargetList offset mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, battleSwordTrainingData) == 0x60, "SceneMonsterBattleServerCheckResult.battleSwordTrainingData offset mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, battleScoreList) == 0x68, "SceneMonsterBattleServerCheckResult.battleScoreList offset mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, battleGridFightData) == 0x70, "SceneMonsterBattleServerCheckResult.battleGridFightData offset mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, battleRogueData) == 0x78, "SceneMonsterBattleServerCheckResult.battleRogueData offset mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, monsterWaves) == 0x80, "SceneMonsterBattleServerCheckResult.monsterWaves offset mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, avatarlist) == 0x88, "SceneMonsterBattleServerCheckResult.avatarlist offset mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, battleRaidTargetList) == 0x90, "SceneMonsterBattleServerCheckResult.battleRaidTargetList offset mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, bufflist) == 0x98, "SceneMonsterBattleServerCheckResult.bufflist offset mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, battleActionEventId) == 0xA0, "SceneMonsterBattleServerCheckResult.battleActionEventId offset mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, retcode) == 0xA4, "SceneMonsterBattleServerCheckResult.retcode offset mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, stageID) == 0xA8, "SceneMonsterBattleServerCheckResult.stageID offset mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, encryptResult) == 0xAC, "SceneMonsterBattleServerCheckResult.encryptResult offset mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, worldLevel) == 0xB0, "SceneMonsterBattleServerCheckResult.worldLevel offset mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, monsterMaxWaveOverride) == 0xB4, "SceneMonsterBattleServerCheckResult.monsterMaxWaveOverride offset mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, roundsLimit) == 0xB8, "SceneMonsterBattleServerCheckResult.roundsLimit offset mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, battleRogueMode) == 0xBC, "SceneMonsterBattleServerCheckResult.battleRogueMode offset mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, battleID) == 0xC0, "SceneMonsterBattleServerCheckResult.battleID offset mismatch");
static_assert(offsetof(SceneMonsterBattleServerCheckResult, seed) == 0xC4, "SceneMonsterBattleServerCheckResult.seed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
