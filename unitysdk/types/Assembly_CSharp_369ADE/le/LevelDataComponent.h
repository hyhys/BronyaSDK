#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_LEVELDATACOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFBAFE90)
#define RPG_GAMECORE_LEVELDATACOMPONENT_INITMONSTERSEQUENCE_OFFSET UNITYSDK_OFFSET(0xFBAF8D0)
#define RPG_GAMECORE_LEVELDATACOMPONENT_GET_MONSTERSEQ_OFFSET UNITYSDK_OFFSET(0xFBAFE80)
#define RPG_GAMECORE_LEVELDATACOMPONENT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFBB03F0)
#define RPG_GAMECORE_LEVELDATACOMPONENT_ADDSTAGEABILITY_OFFSET UNITYSDK_OFFSET(0xFBB12C0)
#define RPG_GAMECORE_LEVELDATACOMPONENT_REMOVESTAGEABILITY_OFFSET UNITYSDK_OFFSET(0xFBB13A0)
#define RPG_GAMECORE_LEVELDATACOMPONENT_REMOVESTAGEABILITY_OFFSET_2 UNITYSDK_OFFSET(0xFBB1430)
#define RPG_GAMECORE_LEVELDATACOMPONENT_CREATEGLOBALSHIELD_OFFSET UNITYSDK_OFFSET(0xFBB14C0)
#define RPG_GAMECORE_LEVELDATACOMPONENT_GETPROTECTINGGLOBALSHIELD_OFFSET UNITYSDK_OFFSET(0xFBB1660)
#define RPG_GAMECORE_LEVELDATACOMPONENT_REMOVEGLOBALSHIELD_OFFSET UNITYSDK_OFFSET(0xFBB1750)
#define RPG_GAMECORE_LEVELDATACOMPONENT_REMOVEDEPLETEDSHIELDS_OFFSET UNITYSDK_OFFSET(0xFBB18B0)
#define RPG_GAMECORE_LEVELDATACOMPONENT_GETTOTALGLOBALSHIELDAMT_OFFSET UNITYSDK_OFFSET(0xFBB1E20)
#define RPG_GAMECORE_LEVELDATACOMPONENT_FORCETREATWAVESASINFINITE_OFFSET UNITYSDK_OFFSET(0xFBB1F20)
#define RPG_GAMECORE_LEVELDATACOMPONENT_TREATWAVESASINFINITE_OFFSET UNITYSDK_OFFSET(0xFBB1F60)
#define RPG_GAMECORE_LEVELDATACOMPONENT_GETWAVELISTFORINFINITEBATTLE_OFFSET UNITYSDK_OFFSET(0xFBB2030)
#define RPG_GAMECORE_LEVELDATACOMPONENT_GETCURRENTSTAGECONFIG_OFFSET UNITYSDK_OFFSET(0xFBB20E0)
#define RPG_GAMECORE_LEVELDATACOMPONENT_STATISTICBATTLETARGETLIST_OFFSET UNITYSDK_OFFSET(0xFBB21B0)
#define RPG_GAMECORE_LEVELDATACOMPONENT_CREATEBATTLETARGET_OFFSET UNITYSDK_OFFSET(0xFBB2790)
#define RPG_GAMECORE_LEVELDATACOMPONENT_SETBATTLETARGETPROGRESS_OFFSET UNITYSDK_OFFSET(0xFBB29C0)
#define RPG_GAMECORE_LEVELDATACOMPONENT_GETBATTLETARGETINFO_OFFSET UNITYSDK_OFFSET(0xFBB2BD0)
#define RPG_GAMECORE_LEVELDATACOMPONENT_DISABLEBATTLETARGET_OFFSET UNITYSDK_OFFSET(0xFBB2C80)
#define RPG_GAMECORE_LEVELDATACOMPONENT_GETTOTALSCORE_OFFSET UNITYSDK_OFFSET(0xFBB2E30)
#define RPG_GAMECORE_LEVELDATACOMPONENT_GETTOTALSCOREBYDISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xFBB2F60)
#define RPG_GAMECORE_LEVELDATACOMPONENT_EVALUATESTAGEMAZEBUFFDESCPARAM_OFFSET UNITYSDK_OFFSET(0xFBB3150)
#define RPG_GAMECORE_LEVELDATACOMPONENT_NEEDDELAYEXECUTEONNEXTWAVE_OFFSET UNITYSDK_OFFSET(0xFBB3590)
#define RPG_GAMECORE_LEVELDATACOMPONENT_REGISTERDELAYEXECUTEONNEXTWAVE_OFFSET UNITYSDK_OFFSET(0xFBB3640)
#define RPG_GAMECORE_LEVELDATACOMPONENT_APPLYDELAYEXECUTEONNEXTWAVE_OFFSET UNITYSDK_OFFSET(0xFBB3760)
#define RPG_GAMECORE_LEVELDATACOMPONENT_SETAVATARGLOBALBUFFSTATE_OFFSET UNITYSDK_OFFSET(0xFBB3950)
#define RPG_GAMECORE_LEVELDATACOMPONENT_GETAVATARGLOBALBUFFSTATE_OFFSET UNITYSDK_OFFSET(0xFBB3AE0)
#define RPG_GAMECORE_LEVELDATACOMPONENT_ISINBATTLEACHIEVEMENTWHITELIST_OFFSET UNITYSDK_OFFSET(0xFBB3BC0)
#define RPG_GAMECORE_LEVELDATACOMPONENT_SETBATTLEACHIEVEMENTWHITELIST_OFFSET UNITYSDK_OFFSET(0xFBB3C40)
#define RPG_GAMECORE_LEVELDATACOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFBB3D00)
#define RPG_GAMECORE_LEVELDATACOMPONENT_ONLEVELWAVEMONSTERBEGINEVENT_OFFSET UNITYSDK_OFFSET(0xFBB4180)
#define RPG_GAMECORE_LEVELDATACOMPONENT_ONLEVELCHARACTERDIEORESCAPE_OFFSET UNITYSDK_OFFSET(0xFBB43C0)
#define RPG_GAMECORE_LEVELDATACOMPONENT_ONLEVELCHARACTERCREATE_OFFSET UNITYSDK_OFFSET(0xFBB4880)
#define RPG_GAMECORE_LEVELDATACOMPONENT_ONLEVELCHARACTERHPCHANGED_OFFSET UNITYSDK_OFFSET(0xFBB4D60)
#define RPG_GAMECORE_LEVELDATACOMPONENT_INITEVENTS_OFFSET UNITYSDK_OFFSET(0xFBB0FD0)
#define RPG_GAMECORE_LEVELDATACOMPONENT_UNINITEVENTS_OFFSET UNITYSDK_OFFSET(0xFBB3E90)
#define RPG_GAMECORE_LEVELDATACOMPONENT_GET_STAGEABILITYLIST_OFFSET UNITYSDK_OFFSET(0xFBB4E70)
#define RPG_GAMECORE_LEVELDATACOMPONENT_SET_STAGEABILITYLIST_OFFSET UNITYSDK_OFFSET(0xFBB4E80)
#define RPG_GAMECORE_LEVELDATACOMPONENT_GET_BATTLESCORINGTOTAL_OFFSET UNITYSDK_OFFSET(0xFBB4E90)
#define RPG_GAMECORE_LEVELDATACOMPONENT_GET_ISINFINITEWAVE_OFFSET UNITYSDK_OFFSET(0xFBAFDC0)

namespace RPG::GameCore {
namespace offsets {
struct LevelDataComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59952u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InfiniteBattleData = 0x18u;
    static constexpr ::std::size_t kField_m_MonsterSeq = 0x20u;
    static constexpr ::std::size_t kField_BattleRougeGoalList = 0x28u;
    static constexpr ::std::size_t kField_BattleAchievementList = 0x30u;
    static constexpr ::std::size_t kField_BattleRaidTargetList = 0x38u;
    static constexpr ::std::size_t kField_m_DelayExeQueue = 0x40u;
    static constexpr ::std::size_t kField_BattleTargetList_FinishOnEnterBattle = 0x48u;
    static constexpr ::std::size_t kField_BattleClientAchievementList = 0x50u;
    static constexpr ::std::size_t kField_AvatarGlobalBuffList = 0x58u;
    static constexpr ::std::size_t kField_m_TBAbility = 0x60u;
    static constexpr ::std::size_t kField_m_GlobalShieldList = 0x68u;
    static constexpr ::std::size_t kField_BattleScoringList = 0x70u;
    static constexpr ::std::size_t kField_BattleAchievementWhiteList = 0x78u;
    static constexpr ::std::size_t kField_BattleTargetList = 0x80u;
    static constexpr ::std::size_t kField_DisabledBattleTargetList = 0x88u;
    static constexpr ::std::size_t kField_BattleConditionList = 0x90u;
    static constexpr ::std::size_t kField_m_StageAbilityList_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_GlobalShieldIDIncr = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBAFE90u;
    static constexpr ::std::uintptr_t kRva_m_InitMonsterSequence = 0xFBAF8D0u;
    static constexpr ::std::uintptr_t kRva_get_MonsterSeq = 0xFBAFE80u;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xFBB03F0u;
    static constexpr ::std::uintptr_t kRva_AddStageAbility = 0xFBB12C0u;
    static constexpr ::std::uintptr_t kRva_RemoveStageAbility = 0xFBB13A0u;
    static constexpr ::std::uintptr_t kRva_RemoveStageAbility_2 = 0xFBB1430u;
    static constexpr ::std::uintptr_t kRva_CreateGlobalShield = 0xFBB14C0u;
    static constexpr ::std::uintptr_t kRva_GetProtectingGlobalShield = 0xFBB1660u;
    static constexpr ::std::uintptr_t kRva_RemoveGlobalShield = 0xFBB1750u;
    static constexpr ::std::uintptr_t kRva_RemoveDepletedShields = 0xFBB18B0u;
    static constexpr ::std::uintptr_t kRva_GetTotalGlobalShieldAmt = 0xFBB1E20u;
    static constexpr ::std::uintptr_t kRva_ForceTreatWavesAsInfinite = 0xFBB1F20u;
    static constexpr ::std::uintptr_t kRva_TreatWavesAsInfinite = 0xFBB1F60u;
    static constexpr ::std::uintptr_t kRva_GetWaveListForInfiniteBattle = 0xFBB2030u;
    static constexpr ::std::uintptr_t kRva_GetCurrentStageConfig = 0xFBB20E0u;
    static constexpr ::std::uintptr_t kRva_StatisticBattleTargetList = 0xFBB21B0u;
    static constexpr ::std::uintptr_t kRva_CreateBattleTarget = 0xFBB2790u;
    static constexpr ::std::uintptr_t kRva_SetBattleTargetProgress = 0xFBB29C0u;
    static constexpr ::std::uintptr_t kRva_GetBattleTargetInfo = 0xFBB2BD0u;
    static constexpr ::std::uintptr_t kRva_DisableBattleTarget = 0xFBB2C80u;
    static constexpr ::std::uintptr_t kRva_GetTotalScore = 0xFBB2E30u;
    static constexpr ::std::uintptr_t kRva_GetTotalScoreByDisplayType = 0xFBB2F60u;
    static constexpr ::std::uintptr_t kRva_EvaluateStageMazeBuffDescParam = 0xFBB3150u;
    static constexpr ::std::uintptr_t kRva_NeedDelayExecuteOnNextWave = 0xFBB3590u;
    static constexpr ::std::uintptr_t kRva_RegisterDelayExecuteOnNextWave = 0xFBB3640u;
    static constexpr ::std::uintptr_t kRva_ApplyDelayExecuteOnNextWave = 0xFBB3760u;
    static constexpr ::std::uintptr_t kRva_SetAvatarGlobalBuffState = 0xFBB3950u;
    static constexpr ::std::uintptr_t kRva_GetAvatarGlobalBuffState = 0xFBB3AE0u;
    static constexpr ::std::uintptr_t kRva_IsInBattleAchievementWhiteList = 0xFBB3BC0u;
    static constexpr ::std::uintptr_t kRva_SetBattleAchievementWhiteList = 0xFBB3C40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFBB3D00u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_m_OnLevelWaveMonsterBeginEvent = 0xFBB4180u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelCharacterDieOrEscape = 0xFBB43C0u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelCharacterCreate = 0xFBB4880u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelCharacterHPChanged = 0xFBB4D60u;
    static constexpr ::std::uintptr_t kRva_InitEvents = 0xFBB0FD0u;
    static constexpr ::std::uintptr_t kRva_UninitEvents = 0xFBB3E90u;
    static constexpr ::std::uintptr_t kRva_get_StageAbilityList = 0xFBB4E70u;
    static constexpr ::std::uintptr_t kRva_set_StageAbilityList = 0xFBB4E80u;
    static constexpr ::std::uintptr_t kRva_get_BattleScoringTotal = 0xFBB4E90u;
    static constexpr ::std::uintptr_t kRva_get_IsInfiniteWave = 0xFBAFDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelDataComponent_TypeDefinitionIndex = 59952u;
#pragma pack(push, 1)
class LevelDataComponent : public ::RPG::GameCore::GameComponentBase {
public:
    using MonsterSequence = ::RPG::GameCore::LevelDataComponent__MonsterSequence;
    using WaveMonsterSequence = ::RPG::GameCore::LevelDataComponent__WaveMonsterSequence;
    using PerMonster = ::RPG::GameCore::LevelDataComponent__PerMonster;
    using BattleScoringData = ::RPG::GameCore::LevelDataComponent__BattleScoringData;
    using u_u_c_u_DisplayClass21_0 = ::RPG::GameCore::LevelDataComponent__u_u_c_u_DisplayClass21_0;
    ::RPG::GameCore::InfiniteBattleData* InfiniteBattleData; // 0x18
    ::RPG::GameCore::LevelDataComponent__MonsterSequence* m_MonsterSeq; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* BattleRougeGoalList; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* BattleAchievementList; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* BattleRaidTargetList; // 0x38
    ::Il2CppList<::JNIAKLNCCCH*>* m_DelayExeQueue; // 0x40
    ::Il2CppObject* BattleTargetList_FinishOnEnterBattle; // 0x48
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* BattleClientAchievementList; // 0x50
    ::Il2CppList<::RPG::GameCore::AvatarGlobalBuffData>* AvatarGlobalBuffList; // 0x58
    ::RPG::GameCore::TurnBasedAbilityComponent* m_TBAbility; // 0x60
    ::Il2CppList<::BABMCGPMDHM*>* m_GlobalShieldList; // 0x68
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::LevelDataComponent__BattleScoringData>* BattleScoringList; // 0x70
    ::Il2CppArray<::System::UInt32>* BattleAchievementWhiteList; // 0x78
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::BattleTargetDetailData>* BattleTargetList; // 0x80
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* DisabledBattleTargetList; // 0x88
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* BattleConditionList; // 0x90
    ::Il2CppList<::System::UInt32>* m_StageAbilityList_k_u_BackingField; // 0x98
    ::System::Int32 m_GlobalShieldIDIncr; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBAFE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitMonsterSequence = ::System::Void (*)(void*, ::RPG::GameCore::LineUpContext*, const ::MethodInfo*);
    struct Hook_m_InitMonsterSequence { static constexpr ::std::uintptr_t rva = 0xFBAF8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMonsterSequence"; using Fn = Fn_m_InitMonsterSequence; };
    ::System::Void m_InitMonsterSequence(::RPG::GameCore::LineUpContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_INITMONSTERSEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LineUpContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_INITMONSTERSEQUENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MonsterSeq = ::RPG::GameCore::LevelDataComponent__MonsterSequence* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterSeq { static constexpr ::std::uintptr_t rva = 0xFBAFE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterSeq"; using Fn = Fn_get_MonsterSeq; };
    ::RPG::GameCore::LevelDataComponent__MonsterSequence* get_MonsterSeq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_GET_MONSTERSEQ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelDataComponent__MonsterSequence* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_GET_MONSTERSEQ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xFBB03F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(::RPG::GameCore::TurnBasedAbilityComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_INITCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddStageAbility = ::FABMDCOFHCG* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddStageAbility { static constexpr ::std::uintptr_t rva = 0xFBB12C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddStageAbility"; using Fn = Fn_AddStageAbility; };
    ::FABMDCOFHCG* AddStageAbility(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_ADDSTAGEABILITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FABMDCOFHCG* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_ADDSTAGEABILITY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveStageAbility = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemoveStageAbility { static constexpr ::std::uintptr_t rva = 0xFBB13A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveStageAbility"; using Fn = Fn_RemoveStageAbility; };
    ::System::Boolean RemoveStageAbility(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_REMOVESTAGEABILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_REMOVESTAGEABILITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveStageAbility_2 = ::System::Boolean (*)(void*, ::FABMDCOFHCG*, const ::MethodInfo*);
    struct Hook_RemoveStageAbility_2 { static constexpr ::std::uintptr_t rva = 0xFBB1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveStageAbility"; using Fn = Fn_RemoveStageAbility_2; };
    ::System::Boolean RemoveStageAbility_2(::FABMDCOFHCG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_REMOVESTAGEABILITY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FABMDCOFHCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_REMOVESTAGEABILITY_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateGlobalShield = ::System::Int32 (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::FixPoint, ::KFELGAIGHAP*, const ::MethodInfo*);
    struct Hook_CreateGlobalShield { static constexpr ::std::uintptr_t rva = 0xFBB14C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGlobalShield"; using Fn = Fn_CreateGlobalShield; };
    ::System::Int32 CreateGlobalShield(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::RPG::GameCore::FixPoint a2, ::KFELGAIGHAP* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_CREATEGLOBALSHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::FixPoint, ::KFELGAIGHAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_CREATEGLOBALSHIELD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetProtectingGlobalShield = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetProtectingGlobalShield { static constexpr ::std::uintptr_t rva = 0xFBB1660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProtectingGlobalShield"; using Fn = Fn_GetProtectingGlobalShield; };
    ::RPG::GameCore::GameEntity* GetProtectingGlobalShield(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_GETPROTECTINGGLOBALSHIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_GETPROTECTINGGLOBALSHIELD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveGlobalShield = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveGlobalShield { static constexpr ::std::uintptr_t rva = 0xFBB1750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveGlobalShield"; using Fn = Fn_RemoveGlobalShield; };
    ::System::Void RemoveGlobalShield(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_REMOVEGLOBALSHIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_REMOVEGLOBALSHIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveDepletedShields = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveDepletedShields { static constexpr ::std::uintptr_t rva = 0xFBB18B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveDepletedShields"; using Fn = Fn_RemoveDepletedShields; };
    ::System::Void RemoveDepletedShields(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_REMOVEDEPLETEDSHIELDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_REMOVEDEPLETEDSHIELDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTotalGlobalShieldAmt = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalGlobalShieldAmt { static constexpr ::std::uintptr_t rva = 0xFBB1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalGlobalShieldAmt"; using Fn = Fn_GetTotalGlobalShieldAmt; };
    ::RPG::GameCore::FixPoint GetTotalGlobalShieldAmt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_GETTOTALGLOBALSHIELDAMT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_GETTOTALGLOBALSHIELDAMT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceTreatWavesAsInfinite = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ForceTreatWavesAsInfinite { static constexpr ::std::uintptr_t rva = 0xFBB1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceTreatWavesAsInfinite"; using Fn = Fn_ForceTreatWavesAsInfinite; };
    ::System::Boolean ForceTreatWavesAsInfinite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_FORCETREATWAVESASINFINITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_FORCETREATWAVESASINFINITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TreatWavesAsInfinite = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TreatWavesAsInfinite { static constexpr ::std::uintptr_t rva = 0xFBB1F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TreatWavesAsInfinite"; using Fn = Fn_TreatWavesAsInfinite; };
    ::System::Boolean TreatWavesAsInfinite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_TREATWAVESASINFINITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_TREATWAVESASINFINITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWaveListForInfiniteBattle = ::Il2CppList<::HIJGDJLAOKI*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetWaveListForInfiniteBattle { static constexpr ::std::uintptr_t rva = 0xFBB2030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWaveListForInfiniteBattle"; using Fn = Fn_GetWaveListForInfiniteBattle; };
    ::Il2CppList<::HIJGDJLAOKI*>* GetWaveListForInfiniteBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_GETWAVELISTFORINFINITEBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HIJGDJLAOKI*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_GETWAVELISTFORINFINITEBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentStageConfig = ::RPG::GameCore::StageRow* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentStageConfig { static constexpr ::std::uintptr_t rva = 0xFBB20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentStageConfig"; using Fn = Fn_GetCurrentStageConfig; };
    ::RPG::GameCore::StageRow* GetCurrentStageConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_GETCURRENTSTAGECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StageRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_GETCURRENTSTAGECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StatisticBattleTargetList = ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_StatisticBattleTargetList { static constexpr ::std::uintptr_t rva = 0xFBB21B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StatisticBattleTargetList"; using Fn = Fn_StatisticBattleTargetList; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* StatisticBattleTargetList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_STATISTICBATTLETARGETLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_STATISTICBATTLETARGETLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateBattleTarget = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CreateBattleTarget { static constexpr ::std::uintptr_t rva = 0xFBB2790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBattleTarget"; using Fn = Fn_CreateBattleTarget; };
    ::System::Void CreateBattleTarget(::System::UInt32 a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_CREATEBATTLETARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_CREATEBATTLETARGET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBattleTargetProgress = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::PropertyModifyFunction, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_SetBattleTargetProgress { static constexpr ::std::uintptr_t rva = 0xFBB29C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBattleTargetProgress"; using Fn = Fn_SetBattleTargetProgress; };
    ::System::Void SetBattleTargetProgress(::System::UInt32 a1, ::RPG::GameCore::PropertyModifyFunction a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_SETBATTLETARGETPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::PropertyModifyFunction, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_SETBATTLETARGETPROGRESS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetBattleTargetInfo = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::BattleTargetDetailData*, const ::MethodInfo*);
    struct Hook_GetBattleTargetInfo { static constexpr ::std::uintptr_t rva = 0xFBB2BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleTargetInfo"; using Fn = Fn_GetBattleTargetInfo; };
    ::System::Boolean GetBattleTargetInfo(::System::UInt32 a1, ::RPG::GameCore::BattleTargetDetailData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_GETBATTLETARGETINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::BattleTargetDetailData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_GETBATTLETARGETINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DisableBattleTarget = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DisableBattleTarget { static constexpr ::std::uintptr_t rva = 0xFBB2C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableBattleTarget"; using Fn = Fn_DisableBattleTarget; };
    ::System::Void DisableBattleTarget(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_DISABLEBATTLETARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_DISABLEBATTLETARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTotalScore = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalScore { static constexpr ::std::uintptr_t rva = 0xFBB2E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalScore"; using Fn = Fn_GetTotalScore; };
    ::RPG::GameCore::FixPoint GetTotalScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_GETTOTALSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_GETTOTALSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTotalScoreByDisplayType = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::BattleScoringDisplayType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTotalScoreByDisplayType { static constexpr ::std::uintptr_t rva = 0xFBB2F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalScoreByDisplayType"; using Fn = Fn_GetTotalScoreByDisplayType; };
    ::RPG::GameCore::FixPoint GetTotalScoreByDisplayType(::RPG::GameCore::BattleScoringDisplayType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_GETTOTALSCOREBYDISPLAYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::BattleScoringDisplayType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_GETTOTALSCOREBYDISPLAYTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EvaluateStageMazeBuffDescParam = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EvaluateStageMazeBuffDescParam { static constexpr ::std::uintptr_t rva = 0xFBB3150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateStageMazeBuffDescParam"; using Fn = Fn_EvaluateStageMazeBuffDescParam; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* EvaluateStageMazeBuffDescParam(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_EVALUATESTAGEMAZEBUFFDESCPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_EVALUATESTAGEMAZEBUFFDESCPARAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NeedDelayExecuteOnNextWave = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NeedDelayExecuteOnNextWave { static constexpr ::std::uintptr_t rva = 0xFBB3590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeedDelayExecuteOnNextWave"; using Fn = Fn_NeedDelayExecuteOnNextWave; };
    ::System::Boolean NeedDelayExecuteOnNextWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_NEEDDELAYEXECUTEONNEXTWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_NEEDDELAYEXECUTEONNEXTWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterDelayExecuteOnNextWave = ::System::Void (*)(void*, ::JNIAKLNCCCH*, const ::MethodInfo*);
    struct Hook_RegisterDelayExecuteOnNextWave { static constexpr ::std::uintptr_t rva = 0xFBB3640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterDelayExecuteOnNextWave"; using Fn = Fn_RegisterDelayExecuteOnNextWave; };
    ::System::Void RegisterDelayExecuteOnNextWave(::JNIAKLNCCCH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_REGISTERDELAYEXECUTEONNEXTWAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JNIAKLNCCCH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_REGISTERDELAYEXECUTEONNEXTWAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyDelayExecuteOnNextWave = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyDelayExecuteOnNextWave { static constexpr ::std::uintptr_t rva = 0xFBB3760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyDelayExecuteOnNextWave"; using Fn = Fn_ApplyDelayExecuteOnNextWave; };
    ::System::Void ApplyDelayExecuteOnNextWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_APPLYDELAYEXECUTEONNEXTWAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_APPLYDELAYEXECUTEONNEXTWAVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAvatarGlobalBuffState = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetAvatarGlobalBuffState { static constexpr ::std::uintptr_t rva = 0xFBB3950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAvatarGlobalBuffState"; using Fn = Fn_SetAvatarGlobalBuffState; };
    ::System::Void SetAvatarGlobalBuffState(::System::UInt32 a1, ::System::Boolean a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_SETAVATARGLOBALBUFFSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_SETAVATARGLOBALBUFFSTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAvatarGlobalBuffState = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::AvatarGlobalBuffData*, const ::MethodInfo*);
    struct Hook_GetAvatarGlobalBuffState { static constexpr ::std::uintptr_t rva = 0xFBB3AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarGlobalBuffState"; using Fn = Fn_GetAvatarGlobalBuffState; };
    ::System::Boolean GetAvatarGlobalBuffState(::System::UInt32 a1, ::RPG::GameCore::AvatarGlobalBuffData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_GETAVATARGLOBALBUFFSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::AvatarGlobalBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_GETAVATARGLOBALBUFFSTATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsInBattleAchievementWhiteList = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsInBattleAchievementWhiteList { static constexpr ::std::uintptr_t rva = 0xFBB3BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInBattleAchievementWhiteList"; using Fn = Fn_IsInBattleAchievementWhiteList; };
    ::System::Boolean IsInBattleAchievementWhiteList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_ISINBATTLEACHIEVEMENTWHITELIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_ISINBATTLEACHIEVEMENTWHITELIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBattleAchievementWhiteList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SetBattleAchievementWhiteList { static constexpr ::std::uintptr_t rva = 0xFBB3C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBattleAchievementWhiteList"; using Fn = Fn_SetBattleAchievementWhiteList; };
    ::System::Void SetBattleAchievementWhiteList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_SETBATTLEACHIEVEMENTWHITELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_SETBATTLEACHIEVEMENTWHITELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFBB3D00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_OnLevelWaveMonsterBeginEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelWaveMonsterBeginEvent { static constexpr ::std::uintptr_t rva = 0xFBB4180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelWaveMonsterBeginEvent"; using Fn = Fn_m_OnLevelWaveMonsterBeginEvent; };
    ::System::Void m_OnLevelWaveMonsterBeginEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_ONLEVELWAVEMONSTERBEGINEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_ONLEVELWAVEMONSTERBEGINEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelCharacterDieOrEscape = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelCharacterDieOrEscape { static constexpr ::std::uintptr_t rva = 0xFBB43C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelCharacterDieOrEscape"; using Fn = Fn_m_OnLevelCharacterDieOrEscape; };
    ::System::Void m_OnLevelCharacterDieOrEscape(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_ONLEVELCHARACTERDIEORESCAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_ONLEVELCHARACTERDIEORESCAPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelCharacterCreate = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelCharacterCreate { static constexpr ::std::uintptr_t rva = 0xFBB4880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelCharacterCreate"; using Fn = Fn_m_OnLevelCharacterCreate; };
    ::System::Void m_OnLevelCharacterCreate(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_ONLEVELCHARACTERCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_ONLEVELCHARACTERCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelCharacterHPChanged = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelCharacterHPChanged { static constexpr ::std::uintptr_t rva = 0xFBB4D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelCharacterHPChanged"; using Fn = Fn_m_OnLevelCharacterHPChanged; };
    ::System::Void m_OnLevelCharacterHPChanged(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_ONLEVELCHARACTERHPCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_ONLEVELCHARACTERHPCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitEvents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitEvents { static constexpr ::std::uintptr_t rva = 0xFBB0FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitEvents"; using Fn = Fn_InitEvents; };
    ::System::Void InitEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_INITEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_INITEVENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UninitEvents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UninitEvents { static constexpr ::std::uintptr_t rva = 0xFBB3E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UninitEvents"; using Fn = Fn_UninitEvents; };
    ::System::Void UninitEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_UNINITEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_UNINITEVENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageAbilityList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageAbilityList { static constexpr ::std::uintptr_t rva = 0xFBB4E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageAbilityList"; using Fn = Fn_get_StageAbilityList; };
    ::Il2CppList<::System::UInt32>* get_StageAbilityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_GET_STAGEABILITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_GET_STAGEABILITYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageAbilityList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_StageAbilityList { static constexpr ::std::uintptr_t rva = 0xFBB4E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageAbilityList"; using Fn = Fn_set_StageAbilityList; };
    ::System::Void set_StageAbilityList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_SET_STAGEABILITYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_SET_STAGEABILITYLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleScoringTotal = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleScoringTotal { static constexpr ::std::uintptr_t rva = 0xFBB4E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleScoringTotal"; using Fn = Fn_get_BattleScoringTotal; };
    ::RPG::GameCore::FixPoint get_BattleScoringTotal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_GET_BATTLESCORINGTOTAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_GET_BATTLESCORINGTOTAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInfiniteWave = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInfiniteWave { static constexpr ::std::uintptr_t rva = 0xFBAFDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInfiniteWave"; using Fn = Fn_get_IsInfiniteWave; };
    ::System::Boolean get_IsInfiniteWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_GET_ISINFINITEWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_GET_ISINFINITEWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelDataComponent) == 0xA8, "LevelDataComponent size mismatch");
static_assert(offsetof(LevelDataComponent, InfiniteBattleData) == 0x18, "LevelDataComponent.InfiniteBattleData offset mismatch");
static_assert(offsetof(LevelDataComponent, m_MonsterSeq) == 0x20, "LevelDataComponent.m_MonsterSeq offset mismatch");
static_assert(offsetof(LevelDataComponent, BattleRougeGoalList) == 0x28, "LevelDataComponent.BattleRougeGoalList offset mismatch");
static_assert(offsetof(LevelDataComponent, BattleAchievementList) == 0x30, "LevelDataComponent.BattleAchievementList offset mismatch");
static_assert(offsetof(LevelDataComponent, BattleRaidTargetList) == 0x38, "LevelDataComponent.BattleRaidTargetList offset mismatch");
static_assert(offsetof(LevelDataComponent, m_DelayExeQueue) == 0x40, "LevelDataComponent.m_DelayExeQueue offset mismatch");
static_assert(offsetof(LevelDataComponent, BattleTargetList_FinishOnEnterBattle) == 0x48, "LevelDataComponent.BattleTargetList_FinishOnEnterBattle offset mismatch");
static_assert(offsetof(LevelDataComponent, BattleClientAchievementList) == 0x50, "LevelDataComponent.BattleClientAchievementList offset mismatch");
static_assert(offsetof(LevelDataComponent, AvatarGlobalBuffList) == 0x58, "LevelDataComponent.AvatarGlobalBuffList offset mismatch");
static_assert(offsetof(LevelDataComponent, m_TBAbility) == 0x60, "LevelDataComponent.m_TBAbility offset mismatch");
static_assert(offsetof(LevelDataComponent, m_GlobalShieldList) == 0x68, "LevelDataComponent.m_GlobalShieldList offset mismatch");
static_assert(offsetof(LevelDataComponent, BattleScoringList) == 0x70, "LevelDataComponent.BattleScoringList offset mismatch");
static_assert(offsetof(LevelDataComponent, BattleAchievementWhiteList) == 0x78, "LevelDataComponent.BattleAchievementWhiteList offset mismatch");
static_assert(offsetof(LevelDataComponent, BattleTargetList) == 0x80, "LevelDataComponent.BattleTargetList offset mismatch");
static_assert(offsetof(LevelDataComponent, DisabledBattleTargetList) == 0x88, "LevelDataComponent.DisabledBattleTargetList offset mismatch");
static_assert(offsetof(LevelDataComponent, BattleConditionList) == 0x90, "LevelDataComponent.BattleConditionList offset mismatch");
static_assert(offsetof(LevelDataComponent, m_StageAbilityList_k_u_BackingField) == 0x98, "LevelDataComponent.m_StageAbilityList_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelDataComponent, m_GlobalShieldIDIncr) == 0xA0, "LevelDataComponent.m_GlobalShieldIDIncr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
