#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelDifficulty.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FIGHTACTIVITYMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE2F8DD0)
#define RPG_CLIENT_FIGHTACTIVITYMODULE_GET_WORLDLEVEL_OFFSET UNITYSDK_OFFSET(0xE2F5CF0)
#define RPG_CLIENT_FIGHTACTIVITYMODULE_GET_REWARDREDDOTGROUPS_OFFSET UNITYSDK_OFFSET(0xE2F56E0)
#define RPG_CLIENT_FIGHTACTIVITYMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xE2F5E80)
#define RPG_CLIENT_FIGHTACTIVITYMODULE_SENDTAKEREWARDCSREQ_OFFSET UNITYSDK_OFFSET(0xE2F5FC0)
#define RPG_CLIENT_FIGHTACTIVITYMODULE_GETFIGHTACTIVITYGROUPINFO_OFFSET UNITYSDK_OFFSET(0xE2F62E0)
#define RPG_CLIENT_FIGHTACTIVITYMODULE_GETENDLESSMAXWAVEBYGROUPID_OFFSET UNITYSDK_OFFSET(0xE2F6410)
#define RPG_CLIENT_FIGHTACTIVITYMODULE_SETAUTOSHOWONEXITBATTLE_OFFSET UNITYSDK_OFFSET(0xE2F6470)
#define RPG_CLIENT_FIGHTACTIVITYMODULE_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xE2F65C0)
#define RPG_CLIENT_FIGHTACTIVITYMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xE2F6720)
#define RPG_CLIENT_FIGHTACTIVITYMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xE2F6950)
#define RPG_CLIENT_FIGHTACTIVITYMODULE_SYNCFIGHTACTIVITYGROUPS_OFFSET UNITYSDK_OFFSET(0xE2F6AB0)
#define RPG_CLIENT_FIGHTACTIVITYMODULE_CHANGEFIGHTACTIVITYGROUPS_OFFSET UNITYSDK_OFFSET(0xE2F7000)
#define RPG_CLIENT_FIGHTACTIVITYMODULE_ADDTAKENDIFFICULTYLEVELREWARD_OFFSET UNITYSDK_OFFSET(0xE2F78A0)
#define RPG_CLIENT_FIGHTACTIVITYMODULE_SENDINITREQUEST_OFFSET UNITYSDK_OFFSET(0xE2F79A0)
#define RPG_CLIENT_FIGHTACTIVITYMODULE_ONSUBMISSIONDATAREADY_OFFSET UNITYSDK_OFFSET(0xE2F7CD0)
#define RPG_CLIENT_FIGHTACTIVITYMODULE_TRYSHOWENDLESSREWARDTIPS_OFFSET UNITYSDK_OFFSET(0xE2F7D30)
#define RPG_CLIENT_FIGHTACTIVITYMODULE_ONCMDGETFIGHTACTIVITYDATASCRSP_OFFSET UNITYSDK_OFFSET(0xE2F8510)
#define RPG_CLIENT_FIGHTACTIVITYMODULE_ONCMDFIGHTACTIVITYDATACHANGESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE2F8AA0)
#define RPG_CLIENT_FIGHTACTIVITYMODULE_SYNCITEMREMAINCOUNT_OFFSET UNITYSDK_OFFSET(0xE2F8620)
#define RPG_CLIENT_FIGHTACTIVITYMODULE_ONCMDTAKEFIGHTACTIVITYREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xE2F8BA0)
#define RPG_CLIENT_FIGHTACTIVITYMODULE_ISENDLESSREWARDRECEIVEDBYWAVE_OFFSET UNITYSDK_OFFSET(0xE2F8340)

namespace RPG::Client {
namespace offsets {
struct FightActivityModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66802u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FightActivityGroups = 0x10u;
    static constexpr ::std::size_t kField_FoodRemainTurn = 0x18u;
    static constexpr ::std::size_t kField_m_AutoShowDifficultyLevel = 0x20u;
    static constexpr ::std::size_t kField_BattleLevel = 0x24u;
    static constexpr ::std::size_t kField_BattleTitle = 0x28u;
    static constexpr ::std::size_t kField_BattleTips = 0x38u;
    static constexpr ::std::size_t kField_m_WorldLevel = 0x48u;
    static constexpr ::std::size_t kField_UsedDefendFood = 0x4Cu;
    static constexpr ::std::size_t kField_UsedAttackFood = 0x50u;
    static constexpr ::std::size_t kField_BattleGroupID = 0x54u;
    static constexpr ::std::size_t kField_m_AutoShowGroupID = 0x58u;
    static constexpr ::std::size_t kField_NewRecord = 0x5Cu;
    static constexpr ::std::size_t kField_m_HasCacheWorldLevel = 0x5Du;
    static constexpr ::std::size_t kField_m_AutoShowIsFromActivityPanel = 0x5Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2F8DD0u;
    static constexpr ::std::uintptr_t kRva_get_WorldLevel = 0xE2F5CF0u;
    static constexpr ::std::uintptr_t kRva_get_RewardRedDotGroups = 0xE2F56E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE2F5E80u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_SendTakeRewardCsReq = 0xE2F5FC0u;
    static constexpr ::std::uintptr_t kRva_GetFightActivityGroupInfo = 0xE2F62E0u;
    static constexpr ::std::uintptr_t kRva_GetEndlessMaxWaveByGroupID = 0xE2F6410u;
    static constexpr ::std::uintptr_t kRva_SetAutoShowOnExitBattle = 0xE2F6470u;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xE2F65C0u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xE2F6720u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xE2F6950u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_SyncFightActivityGroups = 0xE2F6AB0u;
    static constexpr ::std::uintptr_t kRva_m_ChangeFightActivityGroups = 0xE2F7000u;
    static constexpr ::std::uintptr_t kRva_m_AddTakenDifficultyLevelReward = 0xE2F78A0u;
    static constexpr ::std::uintptr_t kRva_m_SendInitRequest = 0xE2F79A0u;
    static constexpr ::std::uintptr_t kRva_m_OnSubMissionDataReady = 0xE2F7CD0u;
    static constexpr ::std::uintptr_t kRva_m_TryShowEndlessRewardTips = 0xE2F7D30u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetFightActivityDataScRsp = 0xE2F8510u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdFightActivityDataChangeScNotify = 0xE2F8AA0u;
    static constexpr ::std::uintptr_t kRva_m_SyncItemRemainCount = 0xE2F8620u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdTakeFightActivityRewardScRsp = 0xE2F8BA0u;
    static constexpr ::std::uintptr_t kRva_m_IsEndlessRewardReceivedByWave = 0xE2F8340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightActivityModule_TypeDefinitionIndex = 66802u;
#pragma pack(push, 1)
class FightActivityModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppDictionary<::System::UInt32, ::CDABDPPPHBN*>* m_FightActivityGroups; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* FoodRemainTurn; // 0x18
    ::RPG::GameCore::LevelDifficulty m_AutoShowDifficultyLevel; // 0x20
    ::System::UInt32 BattleLevel; // 0x24
    ::RPG::Client::TextID BattleTitle; // 0x28
    ::RPG::Client::TextID BattleTips; // 0x38
    ::System::UInt32 m_WorldLevel; // 0x48
    ::System::Int32 UsedDefendFood; // 0x4C
    ::System::Int32 UsedAttackFood; // 0x50
    ::System::UInt32 BattleGroupID; // 0x54
    ::System::Int32 m_AutoShowGroupID; // 0x58
    ::System::Boolean NewRecord; // 0x5C
    ::System::Boolean m_HasCacheWorldLevel; // 0x5D
    ::System::Boolean m_AutoShowIsFromActivityPanel; // 0x5E
    ::std::uint8_t _tail_pad_0x5F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2F8DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldLevel { static constexpr ::std::uintptr_t rva = 0xE2F5CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldLevel"; using Fn = Fn_get_WorldLevel; };
    ::System::UInt32 get_WorldLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYMODULE_GET_WORLDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYMODULE_GET_WORLDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardRedDotGroups = ::Il2CppList<::CDABDPPPHBN*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardRedDotGroups { static constexpr ::std::uintptr_t rva = 0xE2F56E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardRedDotGroups"; using Fn = Fn_get_RewardRedDotGroups; };
    ::Il2CppList<::CDABDPPPHBN*>* get_RewardRedDotGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYMODULE_GET_REWARDREDDOTGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::CDABDPPPHBN*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYMODULE_GET_REWARDREDDOTGROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE2F5E80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SendTakeRewardCsReq = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendTakeRewardCsReq { static constexpr ::std::uintptr_t rva = 0xE2F5FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendTakeRewardCsReq"; using Fn = Fn_SendTakeRewardCsReq; };
    ::System::Void SendTakeRewardCsReq(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYMODULE_SENDTAKEREWARDCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYMODULE_SENDTAKEREWARDCSREQ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFightActivityGroupInfo = ::CDABDPPPHBN* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFightActivityGroupInfo { static constexpr ::std::uintptr_t rva = 0xE2F62E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFightActivityGroupInfo"; using Fn = Fn_GetFightActivityGroupInfo; };
    ::CDABDPPPHBN* GetFightActivityGroupInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYMODULE_GETFIGHTACTIVITYGROUPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDABDPPPHBN* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYMODULE_GETFIGHTACTIVITYGROUPINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEndlessMaxWaveByGroupID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEndlessMaxWaveByGroupID { static constexpr ::std::uintptr_t rva = 0xE2F6410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEndlessMaxWaveByGroupID"; using Fn = Fn_GetEndlessMaxWaveByGroupID; };
    ::System::UInt32 GetEndlessMaxWaveByGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYMODULE_GETENDLESSMAXWAVEBYGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYMODULE_GETENDLESSMAXWAVEBYGROUPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAutoShowOnExitBattle = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::LevelDifficulty, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAutoShowOnExitBattle { static constexpr ::std::uintptr_t rva = 0xE2F6470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoShowOnExitBattle"; using Fn = Fn_SetAutoShowOnExitBattle; };
    ::System::Void SetAutoShowOnExitBattle(::System::UInt32 a1, ::RPG::GameCore::LevelDifficulty a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYMODULE_SETAUTOSHOWONEXITBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::LevelDifficulty, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYMODULE_SETAUTOSHOWONEXITBATTLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TryAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xE2F65C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    ::System::Void TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYMODULE_TRYAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYMODULE_TRYAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xE2F6720u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xE2F6950u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_SyncFightActivityGroups = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncFightActivityGroups { static constexpr ::std::uintptr_t rva = 0xE2F6AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncFightActivityGroups"; using Fn = Fn_m_SyncFightActivityGroups; };
    ::System::Void m_SyncFightActivityGroups(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYMODULE_SYNCFIGHTACTIVITYGROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYMODULE_SYNCFIGHTACTIVITYGROUPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ChangeFightActivityGroups = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ChangeFightActivityGroups { static constexpr ::std::uintptr_t rva = 0xE2F7000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ChangeFightActivityGroups"; using Fn = Fn_m_ChangeFightActivityGroups; };
    ::System::Void m_ChangeFightActivityGroups(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYMODULE_CHANGEFIGHTACTIVITYGROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYMODULE_CHANGEFIGHTACTIVITYGROUPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddTakenDifficultyLevelReward = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddTakenDifficultyLevelReward { static constexpr ::std::uintptr_t rva = 0xE2F78A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddTakenDifficultyLevelReward"; using Fn = Fn_m_AddTakenDifficultyLevelReward; };
    ::System::Void m_AddTakenDifficultyLevelReward(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYMODULE_ADDTAKENDIFFICULTYLEVELREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYMODULE_ADDTAKENDIFFICULTYLEVELREWARD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SendInitRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendInitRequest { static constexpr ::std::uintptr_t rva = 0xE2F79A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendInitRequest"; using Fn = Fn_m_SendInitRequest; };
    ::System::Void m_SendInitRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYMODULE_SENDINITREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYMODULE_SENDINITREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSubMissionDataReady = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSubMissionDataReady { static constexpr ::std::uintptr_t rva = 0xE2F7CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSubMissionDataReady"; using Fn = Fn_m_OnSubMissionDataReady; };
    ::System::Void m_OnSubMissionDataReady(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYMODULE_ONSUBMISSIONDATAREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYMODULE_ONSUBMISSIONDATAREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryShowEndlessRewardTips = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_TryShowEndlessRewardTips { static constexpr ::std::uintptr_t rva = 0xE2F7D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryShowEndlessRewardTips"; using Fn = Fn_m_TryShowEndlessRewardTips; };
    ::System::Void m_TryShowEndlessRewardTips(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYMODULE_TRYSHOWENDLESSREWARDTIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYMODULE_TRYSHOWENDLESSREWARDTIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCmdGetFightActivityDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetFightActivityDataScRsp { static constexpr ::std::uintptr_t rva = 0xE2F8510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetFightActivityDataScRsp"; using Fn = Fn_m_OnCmdGetFightActivityDataScRsp; };
    ::System::Void m_OnCmdGetFightActivityDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYMODULE_ONCMDGETFIGHTACTIVITYDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYMODULE_ONCMDGETFIGHTACTIVITYDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdFightActivityDataChangeScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdFightActivityDataChangeScNotify { static constexpr ::std::uintptr_t rva = 0xE2F8AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdFightActivityDataChangeScNotify"; using Fn = Fn_m_OnCmdFightActivityDataChangeScNotify; };
    ::System::Void m_OnCmdFightActivityDataChangeScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYMODULE_ONCMDFIGHTACTIVITYDATACHANGESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYMODULE_ONCMDFIGHTACTIVITYDATACHANGESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SyncItemRemainCount = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncItemRemainCount { static constexpr ::std::uintptr_t rva = 0xE2F8620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncItemRemainCount"; using Fn = Fn_m_SyncItemRemainCount; };
    ::System::Void m_SyncItemRemainCount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYMODULE_SYNCITEMREMAINCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYMODULE_SYNCITEMREMAINCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCmdTakeFightActivityRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdTakeFightActivityRewardScRsp { static constexpr ::std::uintptr_t rva = 0xE2F8BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdTakeFightActivityRewardScRsp"; using Fn = Fn_m_OnCmdTakeFightActivityRewardScRsp; };
    ::System::Void m_OnCmdTakeFightActivityRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYMODULE_ONCMDTAKEFIGHTACTIVITYREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYMODULE_ONCMDTAKEFIGHTACTIVITYREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsEndlessRewardReceivedByWave = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsEndlessRewardReceivedByWave { static constexpr ::std::uintptr_t rva = 0xE2F8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsEndlessRewardReceivedByWave"; using Fn = Fn_m_IsEndlessRewardReceivedByWave; };
    ::System::Boolean m_IsEndlessRewardReceivedByWave(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYMODULE_ISENDLESSREWARDRECEIVEDBYWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYMODULE_ISENDLESSREWARDRECEIVEDBYWAVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightActivityModule) == 0x60, "FightActivityModule size mismatch");
static_assert(offsetof(FightActivityModule, m_FightActivityGroups) == 0x10, "FightActivityModule.m_FightActivityGroups offset mismatch");
static_assert(offsetof(FightActivityModule, FoodRemainTurn) == 0x18, "FightActivityModule.FoodRemainTurn offset mismatch");
static_assert(offsetof(FightActivityModule, m_AutoShowDifficultyLevel) == 0x20, "FightActivityModule.m_AutoShowDifficultyLevel offset mismatch");
static_assert(offsetof(FightActivityModule, BattleLevel) == 0x24, "FightActivityModule.BattleLevel offset mismatch");
static_assert(offsetof(FightActivityModule, BattleTitle) == 0x28, "FightActivityModule.BattleTitle offset mismatch");
static_assert(offsetof(FightActivityModule, BattleTips) == 0x38, "FightActivityModule.BattleTips offset mismatch");
static_assert(offsetof(FightActivityModule, m_WorldLevel) == 0x48, "FightActivityModule.m_WorldLevel offset mismatch");
static_assert(offsetof(FightActivityModule, UsedDefendFood) == 0x4C, "FightActivityModule.UsedDefendFood offset mismatch");
static_assert(offsetof(FightActivityModule, UsedAttackFood) == 0x50, "FightActivityModule.UsedAttackFood offset mismatch");
static_assert(offsetof(FightActivityModule, BattleGroupID) == 0x54, "FightActivityModule.BattleGroupID offset mismatch");
static_assert(offsetof(FightActivityModule, m_AutoShowGroupID) == 0x58, "FightActivityModule.m_AutoShowGroupID offset mismatch");
static_assert(offsetof(FightActivityModule, NewRecord) == 0x5C, "FightActivityModule.NewRecord offset mismatch");
static_assert(offsetof(FightActivityModule, m_HasCacheWorldLevel) == 0x5D, "FightActivityModule.m_HasCacheWorldLevel offset mismatch");
static_assert(offsetof(FightActivityModule, m_AutoShowIsFromActivityPanel) == 0x5E, "FightActivityModule.m_AutoShowIsFromActivityPanel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
