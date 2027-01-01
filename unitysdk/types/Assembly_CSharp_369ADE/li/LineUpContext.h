#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StageType.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/jj/JJMFOABLOCE.h"

#define RPG_GAMECORE_LINEUPCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xFBCC470)
#define RPG_GAMECORE_LINEUPCONTEXT_RESET_OFFSET UNITYSDK_OFFSET(0xFBCB1B0)
#define RPG_GAMECORE_LINEUPCONTEXT_GETMONSTERWAVELIST_OFFSET UNITYSDK_OFFSET(0xFBCB2E0)
#define RPG_GAMECORE_LINEUPCONTEXT_GETMONSTERWAVESTAGECOUNT_OFFSET UNITYSDK_OFFSET(0xFBCB320)
#define RPG_GAMECORE_LINEUPCONTEXT_GETBATTLEACHIEVEMENTDATA_OFFSET UNITYSDK_OFFSET(0xFBCB470)
#define RPG_GAMECORE_LINEUPCONTEXT_GETBATTLERAIDTARGETDATA_OFFSET UNITYSDK_OFFSET(0xFBCB660)
#define RPG_GAMECORE_LINEUPCONTEXT_GETROGUEGOALDATA_OFFSET UNITYSDK_OFFSET(0xFBCB880)
#define RPG_GAMECORE_LINEUPCONTEXT_SETWAVESBYOVERRIDE_OFFSET UNITYSDK_OFFSET(0xFBCBAA0)
#define RPG_GAMECORE_LINEUPCONTEXT_DEEPCLONE_OFFSET UNITYSDK_OFFSET(0xFBCBB80)
#define RPG_GAMECORE_LINEUPCONTEXT_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xFBCC4B0)
#define RPG_GAMECORE_LINEUPCONTEXT_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xFBCC4C0)
#define RPG_GAMECORE_LINEUPCONTEXT_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xFBCC4D0)
#define RPG_GAMECORE_LINEUPCONTEXT_SET_STAGEID_OFFSET UNITYSDK_OFFSET(0xFBCB280)
#define RPG_GAMECORE_LINEUPCONTEXT_GET_STAGETYPE_OFFSET UNITYSDK_OFFSET(0xFBCC770)
#define RPG_GAMECORE_LINEUPCONTEXT_SET_STAGETYPE_OFFSET UNITYSDK_OFFSET(0xFBCC780)
#define RPG_GAMECORE_LINEUPCONTEXT_GET_STAGECONFIG_OFFSET UNITYSDK_OFFSET(0xFBCC790)
#define RPG_GAMECORE_LINEUPCONTEXT_ONSTAGEIDCHANGED_OFFSET UNITYSDK_OFFSET(0xFBCC4E0)
#define RPG_GAMECORE_LINEUPCONTEXT_SETUPSTAGEBINDINGMAZEBUFFDATA_OFFSET UNITYSDK_OFFSET(0xFBCC7F0)
#define RPG_GAMECORE_LINEUPCONTEXT_HASMAZEBUFFDATA_OFFSET UNITYSDK_OFFSET(0xFBCCAA0)
#define RPG_GAMECORE_LINEUPCONTEXT_GET_STAGEBINDINGMAZEBUFFDATALIST_OFFSET UNITYSDK_OFFSET(0xFBCCB30)
#define RPG_GAMECORE_LINEUPCONTEXT_GET_WAVECOUNT_OFFSET UNITYSDK_OFFSET(0xFBCCB40)
#define RPG_GAMECORE_LINEUPCONTEXT_GET_MAXWAVEOVERRIDE_OFFSET UNITYSDK_OFFSET(0xFBCCBA0)
#define RPG_GAMECORE_LINEUPCONTEXT_GET_TREATWAVESASINFINITE_OFFSET UNITYSDK_OFFSET(0xFBCCBB0)

namespace RPG::GameCore {
namespace offsets {
struct LineUpContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58642u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarExtraAbilityList = 0x10u;
    static constexpr ::std::size_t kField_m_MonsterWaves = 0x18u;
    static constexpr ::std::size_t kField_BattleScoreList = 0x20u;
    static constexpr ::std::size_t kField_m_BattleAchievementDataMap = 0x28u;
    static constexpr ::std::size_t kField_m_BattleChallengeScoreDataMap = 0x30u;
    static constexpr ::std::size_t kField_m_StageBindingMazeBuffDataList = 0x38u;
    static constexpr ::std::size_t kField_BattleGridFightData = 0x40u;
    static constexpr ::std::size_t kField_BattleFateRinData = 0x48u;
    static constexpr ::std::size_t kField_BattleFateData = 0x50u;
    static constexpr ::std::size_t kField_m_BattleRaidTargetDataMap = 0x58u;
    static constexpr ::std::size_t kField_BattleSwordTrainingData = 0x60u;
    static constexpr ::std::size_t kField_BattleEvolveBuildData = 0x68u;
    static constexpr ::std::size_t kField_BattleTargetList = 0x70u;
    static constexpr ::std::size_t kField_MonsterRewardList = 0x78u;
    static constexpr ::std::size_t kField_GeneratedBindingBuffList = 0x80u;
    static constexpr ::std::size_t kField_MazeBuffDataList = 0x88u;
    static constexpr ::std::size_t kField_BattleRougeGoalList = 0x90u;
    static constexpr ::std::size_t kField_BattleRogueData = 0x98u;
    static constexpr ::std::size_t kField_AdditionBattleLoseConditions = 0xA0u;
    static constexpr ::std::size_t kField_BattleAchievementList = 0xA8u;
    static constexpr ::std::size_t kField_BattleRaidTargetList = 0xB0u;
    static constexpr ::std::size_t kField_AdditionBattleWinConditions = 0xB8u;
    static constexpr ::std::size_t kField_m_GetOverrideWaveFlag = 0xC0u;
    static constexpr ::std::size_t kField_m_StageID = 0xC4u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_BattleActionEventId = 0xCCu;
    static constexpr ::std::size_t kField_m_StageType_k_u_BackingField = 0xD0u;
    static constexpr ::std::size_t kField_BattleRogueMode = 0xD4u;
    static constexpr ::std::size_t kField_m_MaxWaveOverride = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBCC470u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xFBCB1B0u;
    static constexpr ::std::uintptr_t kRva_GetMonsterWaveList = 0xFBCB2E0u;
    static constexpr ::std::uintptr_t kRva_GetMonsterWaveStageCount = 0xFBCB320u;
    static constexpr ::std::uintptr_t kRva_GetBattleAchievementData = 0xFBCB470u;
    static constexpr ::std::uintptr_t kRva_GetBattleRaidTargetData = 0xFBCB660u;
    static constexpr ::std::uintptr_t kRva_GetRogueGoalData = 0xFBCB880u;
    static constexpr ::std::uintptr_t kRva_SetWavesByOverride = 0xFBCBAA0u;
    static constexpr ::std::uintptr_t kRva_DeepClone = 0xFBCBB80u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xFBCC4B0u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xFBCC4C0u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xFBCC4D0u;
    static constexpr ::std::uintptr_t kRva_set_StageID = 0xFBCB280u;
    static constexpr ::std::uintptr_t kRva_get_StageType = 0xFBCC770u;
    static constexpr ::std::uintptr_t kRva_set_StageType = 0xFBCC780u;
    static constexpr ::std::uintptr_t kRva_get_StageConfig = 0xFBCC790u;
    static constexpr ::std::uintptr_t kRva_m_OnStageIDChanged = 0xFBCC4E0u;
    static constexpr ::std::uintptr_t kRva_m_SetupStageBindingMazeBuffData = 0xFBCC7F0u;
    static constexpr ::std::uintptr_t kRva_HasMazeBuffData = 0xFBCCAA0u;
    static constexpr ::std::uintptr_t kRva_get_StageBindingMazeBuffDataList = 0xFBCCB30u;
    static constexpr ::std::uintptr_t kRva_get_WaveCount = 0xFBCCB40u;
    static constexpr ::std::uintptr_t kRva_get_MaxWaveOverride = 0xFBCCBA0u;
    static constexpr ::std::uintptr_t kRva_get_TreatWavesAsInfinite = 0xFBCCBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LineUpContext_TypeDefinitionIndex = 58642u;
#pragma pack(push, 1)
class LineUpContext : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::GameCore::LineUpContext__u_u_c;
    ::Il2CppArray<::NCAHBIPJHFD*>* AvatarExtraAbilityList; // 0x10
    ::Il2CppList<::HIJGDJLAOKI*>* m_MonsterWaves; // 0x18
    ::Il2CppArray<::PBNONKAIAMK*>* BattleScoreList; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::CCGFLDDDIPN*>* m_BattleAchievementDataMap; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::HOIGPAEEAHD*>* m_BattleChallengeScoreDataMap; // 0x30
    ::Il2CppArray<::RPG::GameCore::MazeBuffData*>* m_StageBindingMazeBuffDataList; // 0x38
    ::GMMNMPCKJEM* BattleGridFightData; // 0x40
    ::ONIIPFNFOFB* BattleFateRinData; // 0x48
    ::FAPIMOFPHBB* BattleFateData; // 0x50
    ::Il2CppDictionary<::System::UInt32, ::NIODADALNHA*>* m_BattleRaidTargetDataMap; // 0x58
    ::FGKJPPIIKDN* BattleSwordTrainingData; // 0x60
    ::NGDGDIGJPFP* BattleEvolveBuildData; // 0x68
    ::Il2CppArray<::PBNONKAIAMK*>* BattleTargetList; // 0x70
    ::Il2CppArray<::FEKLMJPJIKG*>* MonsterRewardList; // 0x78
    ::Il2CppList<::RPG::GameCore::MazeBuffData*>* GeneratedBindingBuffList; // 0x80
    ::Il2CppArray<::RPG::GameCore::MazeBuffData*>* MazeBuffDataList; // 0x88
    ::Il2CppArray<::HOIGPAEEAHD*>* BattleRougeGoalList; // 0x90
    ::RPG::GameCore::BattleRogueData* BattleRogueData; // 0x98
    ::Il2CppArray<::System::String*>* AdditionBattleLoseConditions; // 0xA0
    ::Il2CppArray<::CCGFLDDDIPN*>* BattleAchievementList; // 0xA8
    ::Il2CppArray<::NIODADALNHA*>* BattleRaidTargetList; // 0xB0
    ::Il2CppArray<::System::String*>* AdditionBattleWinConditions; // 0xB8
    ::System::Boolean m_GetOverrideWaveFlag; // 0xC0
    ::std::uint8_t _pad_0xC1[0x3];
    ::System::UInt32 m_StageID; // 0xC4
    ::JJMFOABLOCE m_Type_k_u_BackingField; // 0xC8
    ::System::UInt32 BattleActionEventId; // 0xCC
    ::RPG::GameCore::StageType m_StageType_k_u_BackingField; // 0xD0
    ::RPG::GameCore::RogueMode BattleRogueMode; // 0xD4
    ::System::UInt32 m_MaxWaveOverride; // 0xD8
    ::std::uint8_t _tail_pad_0xDC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBCC470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xFBCB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCONTEXT_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCONTEXT_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMonsterWaveList = ::Il2CppList<::HIJGDJLAOKI*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMonsterWaveList { static constexpr ::std::uintptr_t rva = 0xFBCB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterWaveList"; using Fn = Fn_GetMonsterWaveList; };
    ::Il2CppList<::HIJGDJLAOKI*>* GetMonsterWaveList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCONTEXT_GETMONSTERWAVELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HIJGDJLAOKI*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCONTEXT_GETMONSTERWAVELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMonsterWaveStageCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMonsterWaveStageCount { static constexpr ::std::uintptr_t rva = 0xFBCB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterWaveStageCount"; using Fn = Fn_GetMonsterWaveStageCount; };
    ::System::Int32 GetMonsterWaveStageCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCONTEXT_GETMONSTERWAVESTAGECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCONTEXT_GETMONSTERWAVESTAGECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBattleAchievementData = ::CCGFLDDDIPN* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBattleAchievementData { static constexpr ::std::uintptr_t rva = 0xFBCB470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleAchievementData"; using Fn = Fn_GetBattleAchievementData; };
    ::CCGFLDDDIPN* GetBattleAchievementData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCONTEXT_GETBATTLEACHIEVEMENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CCGFLDDDIPN* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCONTEXT_GETBATTLEACHIEVEMENTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBattleRaidTargetData = ::NIODADALNHA* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBattleRaidTargetData { static constexpr ::std::uintptr_t rva = 0xFBCB660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleRaidTargetData"; using Fn = Fn_GetBattleRaidTargetData; };
    ::NIODADALNHA* GetBattleRaidTargetData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCONTEXT_GETBATTLERAIDTARGETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NIODADALNHA* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCONTEXT_GETBATTLERAIDTARGETDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRogueGoalData = ::HOIGPAEEAHD* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRogueGoalData { static constexpr ::std::uintptr_t rva = 0xFBCB880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueGoalData"; using Fn = Fn_GetRogueGoalData; };
    ::HOIGPAEEAHD* GetRogueGoalData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCONTEXT_GETROGUEGOALDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HOIGPAEEAHD* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCONTEXT_GETROGUEGOALDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWavesByOverride = ::System::Void (*)(void*, ::Il2CppArray<::HIJGDJLAOKI*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetWavesByOverride { static constexpr ::std::uintptr_t rva = 0xFBCBAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWavesByOverride"; using Fn = Fn_SetWavesByOverride; };
    ::System::Void SetWavesByOverride(::Il2CppArray<::HIJGDJLAOKI*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCONTEXT_SETWAVESBYOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::HIJGDJLAOKI*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCONTEXT_SETWAVESBYOVERRIDE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DeepClone = ::RPG::GameCore::LineUpContext* (*)(void*, const ::MethodInfo*);
    struct Hook_DeepClone { static constexpr ::std::uintptr_t rva = 0xFBCBB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeepClone"; using Fn = Fn_DeepClone; };
    ::RPG::GameCore::LineUpContext* DeepClone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCONTEXT_DEEPCLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LineUpContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCONTEXT_DEEPCLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::JJMFOABLOCE (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xFBCC4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::JJMFOABLOCE get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCONTEXT_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JJMFOABLOCE (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCONTEXT_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::JJMFOABLOCE, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xFBCC4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::JJMFOABLOCE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCONTEXT_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJMFOABLOCE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCONTEXT_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xFBCC4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCONTEXT_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCONTEXT_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StageID { static constexpr ::std::uintptr_t rva = 0xFBCB280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageID"; using Fn = Fn_set_StageID; };
    ::System::Void set_StageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCONTEXT_SET_STAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCONTEXT_SET_STAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageType = ::RPG::GameCore::StageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageType { static constexpr ::std::uintptr_t rva = 0xFBCC770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageType"; using Fn = Fn_get_StageType; };
    ::RPG::GameCore::StageType get_StageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCONTEXT_GET_STAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCONTEXT_GET_STAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageType = ::System::Void (*)(void*, ::RPG::GameCore::StageType, const ::MethodInfo*);
    struct Hook_set_StageType { static constexpr ::std::uintptr_t rva = 0xFBCC780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageType"; using Fn = Fn_set_StageType; };
    ::System::Void set_StageType(::RPG::GameCore::StageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCONTEXT_SET_STAGETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCONTEXT_SET_STAGETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageConfig = ::RPG::GameCore::StageRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageConfig { static constexpr ::std::uintptr_t rva = 0xFBCC790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageConfig"; using Fn = Fn_get_StageConfig; };
    ::RPG::GameCore::StageRow* get_StageConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCONTEXT_GET_STAGECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StageRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCONTEXT_GET_STAGECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnStageIDChanged = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnStageIDChanged { static constexpr ::std::uintptr_t rva = 0xFBCC4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStageIDChanged"; using Fn = Fn_m_OnStageIDChanged; };
    ::System::Void m_OnStageIDChanged(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCONTEXT_ONSTAGEIDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCONTEXT_ONSTAGEIDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupStageBindingMazeBuffData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupStageBindingMazeBuffData { static constexpr ::std::uintptr_t rva = 0xFBCC7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupStageBindingMazeBuffData"; using Fn = Fn_m_SetupStageBindingMazeBuffData; };
    ::System::Void m_SetupStageBindingMazeBuffData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCONTEXT_SETUPSTAGEBINDINGMAZEBUFFDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCONTEXT_SETUPSTAGEBINDINGMAZEBUFFDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasMazeBuffData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasMazeBuffData { static constexpr ::std::uintptr_t rva = 0xFBCCAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasMazeBuffData"; using Fn = Fn_HasMazeBuffData; };
    ::System::Boolean HasMazeBuffData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCONTEXT_HASMAZEBUFFDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCONTEXT_HASMAZEBUFFDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageBindingMazeBuffDataList = ::Il2CppArray<::RPG::GameCore::MazeBuffData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageBindingMazeBuffDataList { static constexpr ::std::uintptr_t rva = 0xFBCCB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageBindingMazeBuffDataList"; using Fn = Fn_get_StageBindingMazeBuffDataList; };
    ::Il2CppArray<::RPG::GameCore::MazeBuffData*>* get_StageBindingMazeBuffDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCONTEXT_GET_STAGEBINDINGMAZEBUFFDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::MazeBuffData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCONTEXT_GET_STAGEBINDINGMAZEBUFFDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WaveCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaveCount { static constexpr ::std::uintptr_t rva = 0xFBCCB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaveCount"; using Fn = Fn_get_WaveCount; };
    ::System::Int32 get_WaveCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCONTEXT_GET_WAVECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCONTEXT_GET_WAVECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxWaveOverride = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxWaveOverride { static constexpr ::std::uintptr_t rva = 0xFBCCBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxWaveOverride"; using Fn = Fn_get_MaxWaveOverride; };
    ::System::UInt32 get_MaxWaveOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCONTEXT_GET_MAXWAVEOVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCONTEXT_GET_MAXWAVEOVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TreatWavesAsInfinite = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_TreatWavesAsInfinite { static constexpr ::std::uintptr_t rva = 0xFBCCBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TreatWavesAsInfinite"; using Fn = Fn_get_TreatWavesAsInfinite; };
    ::System::Boolean get_TreatWavesAsInfinite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCONTEXT_GET_TREATWAVESASINFINITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCONTEXT_GET_TREATWAVESASINFINITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LineUpContext) == 0xE0, "LineUpContext size mismatch");
static_assert(offsetof(LineUpContext, AvatarExtraAbilityList) == 0x10, "LineUpContext.AvatarExtraAbilityList offset mismatch");
static_assert(offsetof(LineUpContext, m_MonsterWaves) == 0x18, "LineUpContext.m_MonsterWaves offset mismatch");
static_assert(offsetof(LineUpContext, BattleScoreList) == 0x20, "LineUpContext.BattleScoreList offset mismatch");
static_assert(offsetof(LineUpContext, m_BattleAchievementDataMap) == 0x28, "LineUpContext.m_BattleAchievementDataMap offset mismatch");
static_assert(offsetof(LineUpContext, m_BattleChallengeScoreDataMap) == 0x30, "LineUpContext.m_BattleChallengeScoreDataMap offset mismatch");
static_assert(offsetof(LineUpContext, m_StageBindingMazeBuffDataList) == 0x38, "LineUpContext.m_StageBindingMazeBuffDataList offset mismatch");
static_assert(offsetof(LineUpContext, BattleGridFightData) == 0x40, "LineUpContext.BattleGridFightData offset mismatch");
static_assert(offsetof(LineUpContext, BattleFateRinData) == 0x48, "LineUpContext.BattleFateRinData offset mismatch");
static_assert(offsetof(LineUpContext, BattleFateData) == 0x50, "LineUpContext.BattleFateData offset mismatch");
static_assert(offsetof(LineUpContext, m_BattleRaidTargetDataMap) == 0x58, "LineUpContext.m_BattleRaidTargetDataMap offset mismatch");
static_assert(offsetof(LineUpContext, BattleSwordTrainingData) == 0x60, "LineUpContext.BattleSwordTrainingData offset mismatch");
static_assert(offsetof(LineUpContext, BattleEvolveBuildData) == 0x68, "LineUpContext.BattleEvolveBuildData offset mismatch");
static_assert(offsetof(LineUpContext, BattleTargetList) == 0x70, "LineUpContext.BattleTargetList offset mismatch");
static_assert(offsetof(LineUpContext, MonsterRewardList) == 0x78, "LineUpContext.MonsterRewardList offset mismatch");
static_assert(offsetof(LineUpContext, GeneratedBindingBuffList) == 0x80, "LineUpContext.GeneratedBindingBuffList offset mismatch");
static_assert(offsetof(LineUpContext, MazeBuffDataList) == 0x88, "LineUpContext.MazeBuffDataList offset mismatch");
static_assert(offsetof(LineUpContext, BattleRougeGoalList) == 0x90, "LineUpContext.BattleRougeGoalList offset mismatch");
static_assert(offsetof(LineUpContext, BattleRogueData) == 0x98, "LineUpContext.BattleRogueData offset mismatch");
static_assert(offsetof(LineUpContext, AdditionBattleLoseConditions) == 0xA0, "LineUpContext.AdditionBattleLoseConditions offset mismatch");
static_assert(offsetof(LineUpContext, BattleAchievementList) == 0xA8, "LineUpContext.BattleAchievementList offset mismatch");
static_assert(offsetof(LineUpContext, BattleRaidTargetList) == 0xB0, "LineUpContext.BattleRaidTargetList offset mismatch");
static_assert(offsetof(LineUpContext, AdditionBattleWinConditions) == 0xB8, "LineUpContext.AdditionBattleWinConditions offset mismatch");
static_assert(offsetof(LineUpContext, m_GetOverrideWaveFlag) == 0xC0, "LineUpContext.m_GetOverrideWaveFlag offset mismatch");
static_assert(offsetof(LineUpContext, m_StageID) == 0xC4, "LineUpContext.m_StageID offset mismatch");
static_assert(offsetof(LineUpContext, m_Type_k_u_BackingField) == 0xC8, "LineUpContext.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(LineUpContext, BattleActionEventId) == 0xCC, "LineUpContext.BattleActionEventId offset mismatch");
static_assert(offsetof(LineUpContext, m_StageType_k_u_BackingField) == 0xD0, "LineUpContext.m_StageType_k_u_BackingField offset mismatch");
static_assert(offsetof(LineUpContext, BattleRogueMode) == 0xD4, "LineUpContext.BattleRogueMode offset mismatch");
static_assert(offsetof(LineUpContext, m_MaxWaveOverride) == 0xD8, "LineUpContext.m_MaxWaveOverride offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
