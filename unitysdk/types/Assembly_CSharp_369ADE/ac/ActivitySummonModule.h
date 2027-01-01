#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_ACTIVITYSUMMONMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xD7F45F0)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_GET_CURRENTSTAGEID_OFFSET UNITYSDK_OFFSET(0xD79D930)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_GET_CURRENTDIFFICULTY_OFFSET UNITYSDK_OFFSET(0xD79D9A0)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_GET_ACTIVITYREWARDID_OFFSET UNITYSDK_OFFSET(0xD79DA10)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_SET_ACTIVITYREWARDID_OFFSET UNITYSDK_OFFSET(0xD79DA20)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_GET_DIFFICULTYLEVELTUTORIALUNLOCKKEY_OFFSET UNITYSDK_OFFSET(0xD79DA30)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_SET_DIFFICULTYLEVELTUTORIALUNLOCKKEY_OFFSET UNITYSDK_OFFSET(0xD79DA40)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_GET_GUIDEMISSIONID_OFFSET UNITYSDK_OFFSET(0xD79DA50)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_SET_GUIDEMISSIONID_OFFSET UNITYSDK_OFFSET(0xD79DA60)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xD79DA70)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xD79DAD0)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_SENDMODULEINITREQUEST_OFFSET UNITYSDK_OFFSET(0xD79DD00)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_GETACTIVITYSUMMONSTAGEBYID_OFFSET UNITYSDK_OFFSET(0xD79BF50)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_GETACTIVITYSUMMONSTAGEBYMAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xD79DDD0)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_GETALLSORTEDSTAGES_OFFSET UNITYSDK_OFFSET(0xD79DEE0)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_GETCURRENTSTARS_OFFSET UNITYSDK_OFFSET(0xD79CDA0)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_TRYSHOWLEVELRESULTDIALOG_OFFSET UNITYSDK_OFFSET(0xD79DF70)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_CHECKACTIVITYSUMMONLEVELHASUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD79C630)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_TRYCONSUMEUNLOCKFLAG_OFFSET UNITYSDK_OFFSET(0xD79D7F0)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_STARTSUMMONACTIVITYSTAGE_OFFSET UNITYSDK_OFFSET(0xD79E0A0)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_RESTARTBATTLE_OFFSET UNITYSDK_OFFSET(0xD79E1C0)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_GETLINEUPDATA_OFFSET UNITYSDK_OFFSET(0xD79E3C0)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_SAVELINEUPDATA_OFFSET UNITYSDK_OFFSET(0xD79E4E0)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xD79E660)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_SETAUTOSHOWSTAGEID_OFFSET UNITYSDK_OFFSET(0xD79E790)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_HASANYNEWSTAGE_OFFSET UNITYSDK_OFFSET(0xD79E7F0)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_CHECKREWARDHASSEEN_OFFSET UNITYSDK_OFFSET(0xD79E8A0)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_MARKREWARDHASSEEN_OFFSET UNITYSDK_OFFSET(0xD79E900)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_ALLHARDSTAGECHALLENGED_OFFSET UNITYSDK_OFFSET(0xD79E960)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_ONGETSUMMONACTIVITYDATASCRSP_OFFSET UNITYSDK_OFFSET(0xD79EAE0)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_ONENTERSUMMONACTIVITYSTAGESCRSP_OFFSET UNITYSDK_OFFSET(0xD79EF60)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_ONSUMMONACTIVITYBATTLEENDSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xD7F3410)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xD7F3710)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_UPDATESRVDATA_OFFSET UNITYSDK_OFFSET(0xD7F34A0)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_GETSUMMONAVATARLISTFROMIDLIST_OFFSET UNITYSDK_OFFSET(0xD7F3A10)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_GETSUMMONACTIVITYAVATAR_OFFSET UNITYSDK_OFFSET(0xD7F3C10)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_STARTSUMMONBATTLE_OFFSET UNITYSDK_OFFSET(0xD7F3D10)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_SAVEBATTLEINFO_OFFSET UNITYSDK_OFFSET(0xD7F3E60)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_CLEARBATTLEINFO_OFFSET UNITYSDK_OFFSET(0xD7F3820)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_INITSTAGES_OFFSET UNITYSDK_OFFSET(0xD7F3F10)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_PREPARERELATEDMISSIONS_OFFSET UNITYSDK_OFFSET(0xD7F41D0)
#define RPG_CLIENT_ACTIVITYSUMMONMODULE_INITCONSTVALUES_OFFSET UNITYSDK_OFFSET(0xD7F4450)

namespace RPG::Client {
namespace offsets {
struct ActivitySummonModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64513u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BattleInfo = 0x10u;
    static constexpr ::std::size_t kField_m_Stages = 0x18u;
    static constexpr ::std::size_t kField_m_BattleResult = 0x20u;
    static constexpr ::std::size_t kField_m_DifficultyLevelTutorialUnlockKey_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_UnlockFlags = 0x30u;
    static constexpr ::std::size_t kField_m_StarsCache = 0x38u;
    static constexpr ::std::size_t kField_m_AutoShowStageID = 0x40u;
    static constexpr ::std::size_t kField_m_ActivityRewardID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_GuideMissionID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7F45F0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStageID = 0xD79D930u;
    static constexpr ::std::uintptr_t kRva_get_CurrentDifficulty = 0xD79D9A0u;
    static constexpr ::std::uintptr_t kRva_get_ActivityRewardID = 0xD79DA10u;
    static constexpr ::std::uintptr_t kRva_set_ActivityRewardID = 0xD79DA20u;
    static constexpr ::std::uintptr_t kRva_get_DifficultyLevelTutorialUnlockKey = 0xD79DA30u;
    static constexpr ::std::uintptr_t kRva_set_DifficultyLevelTutorialUnlockKey = 0xD79DA40u;
    static constexpr ::std::uintptr_t kRva_get_GuideMissionID = 0xD79DA50u;
    static constexpr ::std::uintptr_t kRva_set_GuideMissionID = 0xD79DA60u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD79DA70u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xD79DAD0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_SendModuleInitRequest = 0xD79DD00u;
    static constexpr ::std::uintptr_t kRva_GetActivitySummonStageByID = 0xD79BF50u;
    static constexpr ::std::uintptr_t kRva_GetActivitySummonStageByMappingInfoID = 0xD79DDD0u;
    static constexpr ::std::uintptr_t kRva_GetAllSortedStages = 0xD79DEE0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentStars = 0xD79CDA0u;
    static constexpr ::std::uintptr_t kRva_TryShowLevelResultDialog = 0xD79DF70u;
    static constexpr ::std::uintptr_t kRva_CheckActivitySummonLevelHasUnlocked = 0xD79C630u;
    static constexpr ::std::uintptr_t kRva_TryConsumeUnlockFlag = 0xD79D7F0u;
    static constexpr ::std::uintptr_t kRva_StartSummonActivityStage = 0xD79E0A0u;
    static constexpr ::std::uintptr_t kRva_RestartBattle = 0xD79E1C0u;
    static constexpr ::std::uintptr_t kRva_GetLineupData = 0xD79E3C0u;
    static constexpr ::std::uintptr_t kRva_SaveLineupData = 0xD79E4E0u;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xD79E660u;
    static constexpr ::std::uintptr_t kRva_SetAutoShowStageID = 0xD79E790u;
    static constexpr ::std::uintptr_t kRva_HasAnyNewStage = 0xD79E7F0u;
    static constexpr ::std::uintptr_t kRva_CheckRewardHasSeen = 0xD79E8A0u;
    static constexpr ::std::uintptr_t kRva_MarkRewardHasSeen = 0xD79E900u;
    static constexpr ::std::uintptr_t kRva_AllHardStageChallenged = 0xD79E960u;
    static constexpr ::std::uintptr_t kRva_m_OnGetSummonActivityDataScRsp = 0xD79EAE0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnterSummonActivityStageScRsp = 0xD79EF60u;
    static constexpr ::std::uintptr_t kRva_m_OnSummonActivityBattleEndScNotify = 0xD7F3410u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEntered = 0xD7F3710u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSrvData = 0xD7F34A0u;
    static constexpr ::std::uintptr_t kRva_m_GetSummonAvatarListFromIDList = 0xD7F3A10u;
    static constexpr ::std::uintptr_t kRva_m_GetSummonActivityAvatar = 0xD7F3C10u;
    static constexpr ::std::uintptr_t kRva_m_StartSummonBattle = 0xD7F3D10u;
    static constexpr ::std::uintptr_t kRva_m_SaveBattleInfo = 0xD7F3E60u;
    static constexpr ::std::uintptr_t kRva_m_ClearBattleInfo = 0xD7F3820u;
    static constexpr ::std::uintptr_t kRva_m_InitStages = 0xD7F3F10u;
    static constexpr ::std::uintptr_t kRva_m_PrepareRelatedMissions = 0xD7F41D0u;
    static constexpr ::std::uintptr_t kRva_m_InitConstValues = 0xD7F4450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivitySummonModule_TypeDefinitionIndex = 64513u;
#pragma pack(push, 1)
class ActivitySummonModule : public ::RPG::Client::BaseModule {
public:
    ::DKMEDMFIDEA* m_BattleInfo; // 0x10
    ::Il2CppList<::RPG::Client::ActivitySummonStage*>* m_Stages; // 0x18
    ::RPG::Client::ActivitySummonBattleResult* m_BattleResult; // 0x20
    ::System::String* m_DifficultyLevelTutorialUnlockKey_k_u_BackingField; // 0x28
    ::Il2CppObject* m_UnlockFlags; // 0x30
    ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>* m_StarsCache; // 0x38
    ::std::uint8_t m_AutoShowStageID[0x8]; // 0x40 (opaque: System.Nullable<System.UInt32>)
    ::System::UInt32 m_ActivityRewardID_k_u_BackingField; // 0x48
    ::System::UInt32 m_GuideMissionID_k_u_BackingField; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7F45F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentStageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStageID { static constexpr ::std::uintptr_t rva = 0xD79D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentStageID"; using Fn = Fn_get_CurrentStageID; };
    ::System::UInt32 get_CurrentStageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_GET_CURRENTSTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_GET_CURRENTSTAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentDifficulty = ::RPG::GameCore::ActivitySummonDifficulty (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentDifficulty { static constexpr ::std::uintptr_t rva = 0xD79D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentDifficulty"; using Fn = Fn_get_CurrentDifficulty; };
    ::RPG::GameCore::ActivitySummonDifficulty get_CurrentDifficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_GET_CURRENTDIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivitySummonDifficulty (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_GET_CURRENTDIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityRewardID { static constexpr ::std::uintptr_t rva = 0xD79DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityRewardID"; using Fn = Fn_get_ActivityRewardID; };
    ::System::UInt32 get_ActivityRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_GET_ACTIVITYREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_GET_ACTIVITYREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityRewardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActivityRewardID { static constexpr ::std::uintptr_t rva = 0xD79DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityRewardID"; using Fn = Fn_set_ActivityRewardID; };
    ::System::Void set_ActivityRewardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_SET_ACTIVITYREWARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_SET_ACTIVITYREWARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DifficultyLevelTutorialUnlockKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DifficultyLevelTutorialUnlockKey { static constexpr ::std::uintptr_t rva = 0xD79DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DifficultyLevelTutorialUnlockKey"; using Fn = Fn_get_DifficultyLevelTutorialUnlockKey; };
    ::System::String* get_DifficultyLevelTutorialUnlockKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_GET_DIFFICULTYLEVELTUTORIALUNLOCKKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_GET_DIFFICULTYLEVELTUTORIALUNLOCKKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DifficultyLevelTutorialUnlockKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DifficultyLevelTutorialUnlockKey { static constexpr ::std::uintptr_t rva = 0xD79DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DifficultyLevelTutorialUnlockKey"; using Fn = Fn_set_DifficultyLevelTutorialUnlockKey; };
    ::System::Void set_DifficultyLevelTutorialUnlockKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_SET_DIFFICULTYLEVELTUTORIALUNLOCKKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_SET_DIFFICULTYLEVELTUTORIALUNLOCKKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GuideMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuideMissionID { static constexpr ::std::uintptr_t rva = 0xD79DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuideMissionID"; using Fn = Fn_get_GuideMissionID; };
    ::System::UInt32 get_GuideMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_GET_GUIDEMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_GET_GUIDEMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GuideMissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GuideMissionID { static constexpr ::std::uintptr_t rva = 0xD79DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GuideMissionID"; using Fn = Fn_set_GuideMissionID; };
    ::System::Void set_GuideMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_SET_GUIDEMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_SET_GUIDEMISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD79DA70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xD79DAD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_SendModuleInitRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendModuleInitRequest { static constexpr ::std::uintptr_t rva = 0xD79DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendModuleInitRequest"; using Fn = Fn_SendModuleInitRequest; };
    ::System::Void SendModuleInitRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_SENDMODULEINITREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_SENDMODULEINITREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActivitySummonStageByID = ::RPG::Client::ActivitySummonStage* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetActivitySummonStageByID { static constexpr ::std::uintptr_t rva = 0xD79BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivitySummonStageByID"; using Fn = Fn_GetActivitySummonStageByID; };
    ::RPG::Client::ActivitySummonStage* GetActivitySummonStageByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_GETACTIVITYSUMMONSTAGEBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivitySummonStage* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_GETACTIVITYSUMMONSTAGEBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActivitySummonStageByMappingInfoID = ::RPG::Client::ActivitySummonStage* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetActivitySummonStageByMappingInfoID { static constexpr ::std::uintptr_t rva = 0xD79DDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivitySummonStageByMappingInfoID"; using Fn = Fn_GetActivitySummonStageByMappingInfoID; };
    ::RPG::Client::ActivitySummonStage* GetActivitySummonStageByMappingInfoID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_GETACTIVITYSUMMONSTAGEBYMAPPINGINFOID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivitySummonStage* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_GETACTIVITYSUMMONSTAGEBYMAPPINGINFOID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllSortedStages = ::Il2CppList<::RPG::Client::ActivitySummonStage*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllSortedStages { static constexpr ::std::uintptr_t rva = 0xD79DEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllSortedStages"; using Fn = Fn_GetAllSortedStages; };
    ::Il2CppList<::RPG::Client::ActivitySummonStage*>* GetAllSortedStages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_GETALLSORTEDSTAGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivitySummonStage*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_GETALLSORTEDSTAGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentStars = ::System::UInt32 (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivitySummonDifficulty, const ::MethodInfo*);
    struct Hook_GetCurrentStars { static constexpr ::std::uintptr_t rva = 0xD79CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentStars"; using Fn = Fn_GetCurrentStars; };
    ::System::UInt32 GetCurrentStars(::System::UInt32 a1, ::RPG::GameCore::ActivitySummonDifficulty a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_GETCURRENTSTARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivitySummonDifficulty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_GETCURRENTSTARS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryShowLevelResultDialog = ::System::Boolean (*)(void*, ::RPG::Client::LuaUIController**, const ::MethodInfo*);
    struct Hook_TryShowLevelResultDialog { static constexpr ::std::uintptr_t rva = 0xD79DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowLevelResultDialog"; using Fn = Fn_TryShowLevelResultDialog; };
    ::System::Boolean TryShowLevelResultDialog(::RPG::Client::LuaUIController** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_TRYSHOWLEVELRESULTDIALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LuaUIController**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_TRYSHOWLEVELRESULTDIALOG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckActivitySummonLevelHasUnlocked = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivitySummonDifficulty, const ::MethodInfo*);
    struct Hook_CheckActivitySummonLevelHasUnlocked { static constexpr ::std::uintptr_t rva = 0xD79C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckActivitySummonLevelHasUnlocked"; using Fn = Fn_CheckActivitySummonLevelHasUnlocked; };
    ::System::Boolean CheckActivitySummonLevelHasUnlocked(::System::UInt32 a1, ::RPG::GameCore::ActivitySummonDifficulty a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_CHECKACTIVITYSUMMONLEVELHASUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivitySummonDifficulty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_CHECKACTIVITYSUMMONLEVELHASUNLOCKED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryConsumeUnlockFlag = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivitySummonDifficulty, const ::MethodInfo*);
    struct Hook_TryConsumeUnlockFlag { static constexpr ::std::uintptr_t rva = 0xD79D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryConsumeUnlockFlag"; using Fn = Fn_TryConsumeUnlockFlag; };
    ::System::Boolean TryConsumeUnlockFlag(::System::UInt32 a1, ::RPG::GameCore::ActivitySummonDifficulty a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_TRYCONSUMEUNLOCKFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivitySummonDifficulty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_TRYCONSUMEUNLOCKFLAG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartSummonActivityStage = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivitySummonDifficulty, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_StartSummonActivityStage { static constexpr ::std::uintptr_t rva = 0xD79E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartSummonActivityStage"; using Fn = Fn_StartSummonActivityStage; };
    ::System::Void StartSummonActivityStage(::System::UInt32 a1, ::RPG::GameCore::ActivitySummonDifficulty a2, ::System::UInt32 a3, ::Il2CppList<::System::UInt32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_STARTSUMMONACTIVITYSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivitySummonDifficulty, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_STARTSUMMONACTIVITYSTAGE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RestartBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestartBattle { static constexpr ::std::uintptr_t rva = 0xD79E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestartBattle"; using Fn = Fn_RestartBattle; };
    ::System::Void RestartBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_RESTARTBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_RESTARTBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLineupData = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivitySummonDifficulty, const ::MethodInfo*);
    struct Hook_GetLineupData { static constexpr ::std::uintptr_t rva = 0xD79E3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineupData"; using Fn = Fn_GetLineupData; };
    ::Il2CppList<::System::UInt32>* GetLineupData(::System::UInt32 a1, ::RPG::GameCore::ActivitySummonDifficulty a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_GETLINEUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivitySummonDifficulty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_GETLINEUPDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SaveLineupData = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivitySummonDifficulty, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SaveLineupData { static constexpr ::std::uintptr_t rva = 0xD79E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveLineupData"; using Fn = Fn_SaveLineupData; };
    ::System::Void SaveLineupData(::System::UInt32 a1, ::RPG::GameCore::ActivitySummonDifficulty a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_SAVELINEUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivitySummonDifficulty, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_SAVELINEUPDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TryAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xD79E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    ::System::Void TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_TRYAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_TRYAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAutoShowStageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetAutoShowStageID { static constexpr ::std::uintptr_t rva = 0xD79E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoShowStageID"; using Fn = Fn_SetAutoShowStageID; };
    ::System::Void SetAutoShowStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_SETAUTOSHOWSTAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_SETAUTOSHOWSTAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAnyNewStage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyNewStage { static constexpr ::std::uintptr_t rva = 0xD79E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyNewStage"; using Fn = Fn_HasAnyNewStage; };
    ::System::Boolean HasAnyNewStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_HASANYNEWSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_HASANYNEWSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckRewardHasSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckRewardHasSeen { static constexpr ::std::uintptr_t rva = 0xD79E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckRewardHasSeen"; using Fn = Fn_CheckRewardHasSeen; };
    ::System::Boolean CheckRewardHasSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_CHECKREWARDHASSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_CHECKREWARDHASSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkRewardHasSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkRewardHasSeen { static constexpr ::std::uintptr_t rva = 0xD79E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkRewardHasSeen"; using Fn = Fn_MarkRewardHasSeen; };
    ::System::Void MarkRewardHasSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_MARKREWARDHASSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_MARKREWARDHASSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AllHardStageChallenged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AllHardStageChallenged { static constexpr ::std::uintptr_t rva = 0xD79E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllHardStageChallenged"; using Fn = Fn_AllHardStageChallenged; };
    ::System::Boolean AllHardStageChallenged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_ALLHARDSTAGECHALLENGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_ALLHARDSTAGECHALLENGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetSummonActivityDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetSummonActivityDataScRsp { static constexpr ::std::uintptr_t rva = 0xD79EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetSummonActivityDataScRsp"; using Fn = Fn_m_OnGetSummonActivityDataScRsp; };
    ::System::Void m_OnGetSummonActivityDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_ONGETSUMMONACTIVITYDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_ONGETSUMMONACTIVITYDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnEnterSummonActivityStageScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnEnterSummonActivityStageScRsp { static constexpr ::std::uintptr_t rva = 0xD79EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnterSummonActivityStageScRsp"; using Fn = Fn_m_OnEnterSummonActivityStageScRsp; };
    ::System::Void m_OnEnterSummonActivityStageScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_ONENTERSUMMONACTIVITYSTAGESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_ONENTERSUMMONACTIVITYSTAGESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSummonActivityBattleEndScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSummonActivityBattleEndScNotify { static constexpr ::std::uintptr_t rva = 0xD7F3410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSummonActivityBattleEndScNotify"; using Fn = Fn_m_OnSummonActivityBattleEndScNotify; };
    ::System::Void m_OnSummonActivityBattleEndScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_ONSUMMONACTIVITYBATTLEENDSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_ONSUMMONACTIVITYBATTLEENDSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xD7F3710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEntered"; using Fn = Fn_m_OnAdventurePhaseEntered; };
    ::System::Void m_OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateSrvData = ::System::Void (*)(void*, ::NAHLFIBEBHJ*, const ::MethodInfo*);
    struct Hook_m_UpdateSrvData { static constexpr ::std::uintptr_t rva = 0xD7F34A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSrvData"; using Fn = Fn_m_UpdateSrvData; };
    ::System::Void m_UpdateSrvData(::NAHLFIBEBHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_UPDATESRVDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAHLFIBEBHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_UPDATESRVDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSummonAvatarListFromIDList = ::Il2CppList<::OOAJJMEGIFO*>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_GetSummonAvatarListFromIDList { static constexpr ::std::uintptr_t rva = 0xD7F3A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSummonAvatarListFromIDList"; using Fn = Fn_m_GetSummonAvatarListFromIDList; };
    ::Il2CppList<::OOAJJMEGIFO*>* m_GetSummonAvatarListFromIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_GETSUMMONAVATARLISTFROMIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::OOAJJMEGIFO*>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_GETSUMMONAVATARLISTFROMIDLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSummonActivityAvatar = ::OOAJJMEGIFO* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetSummonActivityAvatar { static constexpr ::std::uintptr_t rva = 0xD7F3C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSummonActivityAvatar"; using Fn = Fn_m_GetSummonActivityAvatar; };
    ::OOAJJMEGIFO* m_GetSummonActivityAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_GETSUMMONACTIVITYAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOAJJMEGIFO* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_GETSUMMONACTIVITYAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartSummonBattle = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivitySummonDifficulty, ::OOAJJMEGIFO*, ::Il2CppList<::OOAJJMEGIFO*>*, const ::MethodInfo*);
    struct Hook_m_StartSummonBattle { static constexpr ::std::uintptr_t rva = 0xD7F3D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartSummonBattle"; using Fn = Fn_m_StartSummonBattle; };
    ::System::Void m_StartSummonBattle(::System::UInt32 a1, ::RPG::GameCore::ActivitySummonDifficulty a2, ::OOAJJMEGIFO* a3, ::Il2CppList<::OOAJJMEGIFO*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_STARTSUMMONBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivitySummonDifficulty, ::OOAJJMEGIFO*, ::Il2CppList<::OOAJJMEGIFO*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_STARTSUMMONBATTLE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_SaveBattleInfo = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivitySummonDifficulty, ::OOAJJMEGIFO*, ::Il2CppList<::OOAJJMEGIFO*>*, const ::MethodInfo*);
    struct Hook_m_SaveBattleInfo { static constexpr ::std::uintptr_t rva = 0xD7F3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SaveBattleInfo"; using Fn = Fn_m_SaveBattleInfo; };
    ::System::Void m_SaveBattleInfo(::System::UInt32 a1, ::RPG::GameCore::ActivitySummonDifficulty a2, ::OOAJJMEGIFO* a3, ::Il2CppList<::OOAJJMEGIFO*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_SAVEBATTLEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivitySummonDifficulty, ::OOAJJMEGIFO*, ::Il2CppList<::OOAJJMEGIFO*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_SAVEBATTLEINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ClearBattleInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearBattleInfo { static constexpr ::std::uintptr_t rva = 0xD7F3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearBattleInfo"; using Fn = Fn_m_ClearBattleInfo; };
    ::System::Void m_ClearBattleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_CLEARBATTLEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_CLEARBATTLEINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitStages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitStages { static constexpr ::std::uintptr_t rva = 0xD7F3F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStages"; using Fn = Fn_m_InitStages; };
    ::System::Void m_InitStages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_INITSTAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_INITSTAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareRelatedMissions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareRelatedMissions { static constexpr ::std::uintptr_t rva = 0xD7F41D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareRelatedMissions"; using Fn = Fn_m_PrepareRelatedMissions; };
    ::System::Void m_PrepareRelatedMissions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_PREPARERELATEDMISSIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_PREPARERELATEDMISSIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitConstValues = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitConstValues { static constexpr ::std::uintptr_t rva = 0xD7F4450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitConstValues"; using Fn = Fn_m_InitConstValues; };
    ::System::Void m_InitConstValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONMODULE_INITCONSTVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONMODULE_INITCONSTVALUES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivitySummonModule) == 0x50, "ActivitySummonModule size mismatch");
static_assert(offsetof(ActivitySummonModule, m_BattleInfo) == 0x10, "ActivitySummonModule.m_BattleInfo offset mismatch");
static_assert(offsetof(ActivitySummonModule, m_Stages) == 0x18, "ActivitySummonModule.m_Stages offset mismatch");
static_assert(offsetof(ActivitySummonModule, m_BattleResult) == 0x20, "ActivitySummonModule.m_BattleResult offset mismatch");
static_assert(offsetof(ActivitySummonModule, m_DifficultyLevelTutorialUnlockKey_k_u_BackingField) == 0x28, "ActivitySummonModule.m_DifficultyLevelTutorialUnlockKey_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivitySummonModule, m_UnlockFlags) == 0x30, "ActivitySummonModule.m_UnlockFlags offset mismatch");
static_assert(offsetof(ActivitySummonModule, m_StarsCache) == 0x38, "ActivitySummonModule.m_StarsCache offset mismatch");
static_assert(offsetof(ActivitySummonModule, m_AutoShowStageID) == 0x40, "ActivitySummonModule.m_AutoShowStageID offset mismatch");
static_assert(offsetof(ActivitySummonModule, m_ActivityRewardID_k_u_BackingField) == 0x48, "ActivitySummonModule.m_ActivityRewardID_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivitySummonModule, m_GuideMissionID_k_u_BackingField) == 0x4C, "ActivitySummonModule.m_GuideMissionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
