#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wa/WaitForDisplayPageType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xDB53B60)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_INIT_OFFSET UNITYSDK_OFFSET(0xDB53B70)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SYNC_OFFSET UNITYSDK_OFFSET(0xDB53BB0)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SYNCBATTLERECORD_OFFSET UNITYSDK_OFFSET(0xDB541D0)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SYNCGIVEUP_OFFSET UNITYSDK_OFFSET(0xDB54270)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SYNCUPDATE_OFFSET UNITYSDK_OFFSET(0xDB546F0)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_STARTMATCHING_OFFSET UNITYSDK_OFFSET(0xDB54780)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_STARTBOXINGCLUBBATTLE_OFFSET UNITYSDK_OFFSET(0xDB54CB0)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GIVEUPMATCH_OFFSET UNITYSDK_OFFSET(0xDB54EB0)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SETBATTLESUCCESS_OFFSET UNITYSDK_OFFSET(0xDB55080)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDB550E0)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_TRYSHOWNEXTROUNDINFOPAGE_OFFSET UNITYSDK_OFFSET(0xDB55200)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GETRECOMMENDLEVEL_OFFSET UNITYSDK_OFFSET(0xDB55DC0)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GETCURSTAGERECOMMENDLEVEL_OFFSET UNITYSDK_OFFSET(0xDB56210)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_UPDATELOCALAVATARIDLIST_OFFSET UNITYSDK_OFFSET(0xDB56390)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_RESETDISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xDB564A0)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_TRYSETBATTLEREWARD_OFFSET UNITYSDK_OFFSET(0xDB564F0)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_TRYRECOVERAVATARIDS_OFFSET UNITYSDK_OFFSET(0xDB56650)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_CLEARWAITFORRANDOMMARK_OFFSET UNITYSDK_OFFSET(0xDB56C00)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SETLEVELREAD_OFFSET UNITYSDK_OFFSET(0xDB56CF0)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_TRYSETLEVELNEW_OFFSET UNITYSDK_OFFSET(0xDB570B0)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GETCURSTAGE_OFFSET UNITYSDK_OFFSET(0xDB57200)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_REMOVEHANDBLERS_OFFSET UNITYSDK_OFFSET(0xDB55180)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_ONBATTLERESULTCONFIRM_OFFSET UNITYSDK_OFFSET(0xDB57650)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_UPDATEINFOBYBATTLERESULT_OFFSET UNITYSDK_OFFSET(0xDB576E0)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GENERATEFAILINFO_OFFSET UNITYSDK_OFFSET(0xDB54510)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_DORETURNTOMAZE_OFFSET UNITYSDK_OFFSET(0xDB57850)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_EXITTOTOWNBYSERVERQUITNOTIFY_OFFSET UNITYSDK_OFFSET(0xDB57AA0)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_ISPREVLEVELCLEARED_OFFSET UNITYSDK_OFFSET(0xDB57C10)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SETNEWLEVELSTATUS_OFFSET UNITYSDK_OFFSET(0xDB57100)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_STOREWAITFORRANDOMSTATUS_OFFSET UNITYSDK_OFFSET(0xDB55840)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_ID_OFFSET UNITYSDK_OFFSET(0xDB57E40)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SET_ID_OFFSET UNITYSDK_OFFSET(0xDB57E50)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDB54690)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_BOXINGCLUBCHALLENGEID_OFFSET UNITYSDK_OFFSET(0xDB54130)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_STAGEARRAY_OFFSET UNITYSDK_OFFSET(0xDB57E60)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_FIRSTPASSREWARDARRAY_OFFSET UNITYSDK_OFFSET(0xDB57F00)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_ACTIVITYMODUELID_OFFSET UNITYSDK_OFFSET(0xDB57FA0)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_CHALLENGENAME_OFFSET UNITYSDK_OFFSET(0xDB58040)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDB58120)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xDB581C0)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_BATTLERECORD_OFFSET UNITYSDK_OFFSET(0xDB58260)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SET_BATTLERECORD_OFFSET UNITYSDK_OFFSET(0xDB58270)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xDB58280)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xDB58290)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_HASUNFINISHEDBATTLERECORD_OFFSET UNITYSDK_OFFSET(0xDB582A0)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_BESTROUNDRECORD_OFFSET UNITYSDK_OFFSET(0xDB582F0)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SET_BESTROUNDRECORD_OFFSET UNITYSDK_OFFSET(0xDB58300)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_HASTAKENREWARD_OFFSET UNITYSDK_OFFSET(0xDB58310)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SET_HASTAKENREWARD_OFFSET UNITYSDK_OFFSET(0xDB58320)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_AVATARIDLIST_OFFSET UNITYSDK_OFFSET(0xDB58330)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SET_AVATARIDLIST_OFFSET UNITYSDK_OFFSET(0xDB58340)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDB58350)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xDB58360)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_ACTIVITYTYPE_OFFSET UNITYSDK_OFFSET(0xDB58370)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDB56F20)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDB58410)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_CHALLENGEMAXROUNDNUM_OFFSET UNITYSDK_OFFSET(0xDB57290)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_ISNEWLEVEL_OFFSET UNITYSDK_OFFSET(0xDB58460)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SET_ISNEWLEVEL_OFFSET UNITYSDK_OFFSET(0xDB58470)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_CANUSETRIAL_OFFSET UNITYSDK_OFFSET(0xDB58480)
#define RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_TRIALAVATARIDS_OFFSET UNITYSDK_OFFSET(0xDB58600)

namespace RPG::Client {
namespace offsets {
struct BoxingClubLevelInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65567u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BattleRecord_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_WinInfo = 0x20u;
    static constexpr ::std::size_t kField_m_FailInfo = 0x28u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_BestRoundRecord_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsNewLevel_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_WaitForDisplayPage = 0x3Du;
    static constexpr ::std::size_t kField_m_HasTakenReward_k_u_BackingField = 0x3Eu;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x3Fu;
    static constexpr ::std::size_t kField_m_UnClickEntranceNum = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB53B60u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDB53B70u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDB53BB0u;
    static constexpr int kSlot_Sync = 4;
    static constexpr ::std::uintptr_t kRva_SyncBattleRecord = 0xDB541D0u;
    static constexpr int kSlot_SyncBattleRecord = 5;
    static constexpr ::std::uintptr_t kRva_SyncGiveUp = 0xDB54270u;
    static constexpr int kSlot_SyncGiveUp = 6;
    static constexpr ::std::uintptr_t kRva_SyncUpdate = 0xDB546F0u;
    static constexpr int kSlot_SyncUpdate = 7;
    static constexpr ::std::uintptr_t kRva_StartMatching = 0xDB54780u;
    static constexpr ::std::uintptr_t kRva_StartBoxingClubBattle = 0xDB54CB0u;
    static constexpr ::std::uintptr_t kRva_GiveUpMatch = 0xDB54EB0u;
    static constexpr ::std::uintptr_t kRva_SetBattleSuccess = 0xDB55080u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDB550E0u;
    static constexpr ::std::uintptr_t kRva_TryShowNextRoundInfoPage = 0xDB55200u;
    static constexpr int kSlot_TryShowNextRoundInfoPage = 8;
    static constexpr ::std::uintptr_t kRva_GetRecommendLevel = 0xDB55DC0u;
    static constexpr ::std::uintptr_t kRva_GetCurStageRecommendLevel = 0xDB56210u;
    static constexpr ::std::uintptr_t kRva_UpdateLocalAvatarIDList = 0xDB56390u;
    static constexpr ::std::uintptr_t kRva_ResetDisplayType = 0xDB564A0u;
    static constexpr ::std::uintptr_t kRva_TrySetBattleReward = 0xDB564F0u;
    static constexpr ::std::uintptr_t kRva_TryRecoverAvatarIDs = 0xDB56650u;
    static constexpr ::std::uintptr_t kRva_ClearWaitForRandomMark = 0xDB56C00u;
    static constexpr ::std::uintptr_t kRva_SetLevelRead = 0xDB56CF0u;
    static constexpr ::std::uintptr_t kRva_TrySetLevelNew = 0xDB570B0u;
    static constexpr ::std::uintptr_t kRva_GetCurStage = 0xDB57200u;
    static constexpr ::std::uintptr_t kRva_m_RemoveHandblers = 0xDB55180u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleResultConfirm = 0xDB57650u;
    static constexpr ::std::uintptr_t kRva_m_UpdateInfoByBattleResult = 0xDB576E0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateFailInfo = 0xDB54510u;
    static constexpr ::std::uintptr_t kRva_m_DoReturnToMaze = 0xDB57850u;
    static constexpr ::std::uintptr_t kRva_m_ExitToTownByServerQuitNotify = 0xDB57AA0u;
    static constexpr ::std::uintptr_t kRva_m_IsPrevLevelCleared = 0xDB57C10u;
    static constexpr ::std::uintptr_t kRva_m_SetNewLevelStatus = 0xDB57100u;
    static constexpr ::std::uintptr_t kRva_m_StoreWaitForRandomStatus = 0xDB55840u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDB57E40u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xDB57E50u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xDB54690u;
    static constexpr ::std::uintptr_t kRva_get_BoxingClubChallengeID = 0xDB54130u;
    static constexpr ::std::uintptr_t kRva_get_StageArray = 0xDB57E60u;
    static constexpr ::std::uintptr_t kRva_get_FirstPassRewardArray = 0xDB57F00u;
    static constexpr ::std::uintptr_t kRva_get_ActivityModuelID = 0xDB57FA0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeName = 0xDB58040u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xDB58120u;
    static constexpr ::std::uintptr_t kRva_get_DamageType = 0xDB581C0u;
    static constexpr ::std::uintptr_t kRva_get_BattleRecord = 0xDB58260u;
    static constexpr ::std::uintptr_t kRva_set_BattleRecord = 0xDB58270u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xDB58280u;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xDB58290u;
    static constexpr ::std::uintptr_t kRva_get_HasUnFinishedBattleRecord = 0xDB582A0u;
    static constexpr ::std::uintptr_t kRva_get_BestRoundRecord = 0xDB582F0u;
    static constexpr ::std::uintptr_t kRva_set_BestRoundRecord = 0xDB58300u;
    static constexpr ::std::uintptr_t kRva_get_HasTakenReward = 0xDB58310u;
    static constexpr ::std::uintptr_t kRva_set_HasTakenReward = 0xDB58320u;
    static constexpr ::std::uintptr_t kRva_get_AvatarIDList = 0xDB58330u;
    static constexpr ::std::uintptr_t kRva_set_AvatarIDList = 0xDB58340u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDB58350u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xDB58360u;
    static constexpr ::std::uintptr_t kRva_get_ActivityType = 0xDB58370u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xDB56F20u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xDB58410u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeMaxRoundNum = 0xDB57290u;
    static constexpr ::std::uintptr_t kRva_get_IsNewLevel = 0xDB58460u;
    static constexpr ::std::uintptr_t kRva_set_IsNewLevel = 0xDB58470u;
    static constexpr ::std::uintptr_t kRva_get_CanUseTrial = 0xDB58480u;
    static constexpr ::std::uintptr_t kRva_get_TrialAvatarIDs = 0xDB58600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoxingClubLevelInstance_TypeDefinitionIndex = 65567u;
#pragma pack(push, 1)
class BoxingClubLevelInstance : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass26_0 = ::RPG::Client::BoxingClubLevelInstance__u_u_c_u_DisplayClass26_0;
    using u_u_c_u_DisplayClass27_0 = ::RPG::Client::BoxingClubLevelInstance__u_u_c_u_DisplayClass27_0;
    ::Il2CppList<::System::UInt32>* m_AvatarIDList_k_u_BackingField; // 0x10
    ::RPG::Client::BoxingClubBattleRecord* m_BattleRecord_k_u_BackingField; // 0x18
    ::RPG::Client::BoxingClubWinInfo* m_WinInfo; // 0x20
    ::RPG::Client::BoxingClubFailInfo* m_FailInfo; // 0x28
    ::RPG::Client::WaitForDisplayPageType m_Type_k_u_BackingField; // 0x30
    ::System::UInt32 m_ID_k_u_BackingField; // 0x34
    ::System::UInt32 m_BestRoundRecord_k_u_BackingField; // 0x38
    ::System::Boolean m_IsNewLevel_k_u_BackingField; // 0x3C
    ::System::Boolean WaitForDisplayPage; // 0x3D
    ::System::Boolean m_HasTakenReward_k_u_BackingField; // 0x3E
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x3F
    ::System::Int32 m_UnClickEntranceNum; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB53B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDB53B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::CIEEKOEECHB*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDB53BB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::CIEEKOEECHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIEEKOEECHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Sync(::CIEEKOEECHB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_SyncBattleRecord = ::System::Void (*)(void*, ::CIEEKOEECHB*, const ::MethodInfo*);
    struct Hook_SyncBattleRecord { static constexpr ::std::uintptr_t rva = 0xDB541D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SyncBattleRecord"; using Fn = Fn_SyncBattleRecord; };
    ::System::Void SyncBattleRecord(::CIEEKOEECHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SYNCBATTLERECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIEEKOEECHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SYNCBATTLERECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncBattleRecord(::CIEEKOEECHB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_SyncGiveUp = ::System::Void (*)(void*, ::HKNFAFFEHDL*, const ::MethodInfo*);
    struct Hook_SyncGiveUp { static constexpr ::std::uintptr_t rva = 0xDB54270u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SyncGiveUp"; using Fn = Fn_SyncGiveUp; };
    ::System::Void SyncGiveUp(::HKNFAFFEHDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SYNCGIVEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HKNFAFFEHDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SYNCGIVEUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncGiveUp(::HKNFAFFEHDL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_SyncUpdate = ::System::Void (*)(void*, ::OFHGANNPNIH*, const ::MethodInfo*);
    struct Hook_SyncUpdate { static constexpr ::std::uintptr_t rva = 0xDB546F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "SyncUpdate"; using Fn = Fn_SyncUpdate; };
    ::System::Void SyncUpdate(::OFHGANNPNIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SYNCUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OFHGANNPNIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SYNCUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncUpdate(::OFHGANNPNIH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_StartMatching = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_StartMatching { static constexpr ::std::uintptr_t rva = 0xDB54780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartMatching"; using Fn = Fn_StartMatching; };
    ::System::Void StartMatching(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_STARTMATCHING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_STARTMATCHING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartBoxingClubBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartBoxingClubBattle { static constexpr ::std::uintptr_t rva = 0xDB54CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartBoxingClubBattle"; using Fn = Fn_StartBoxingClubBattle; };
    ::System::Void StartBoxingClubBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_STARTBOXINGCLUBBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_STARTBOXINGCLUBBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GiveUpMatch = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GiveUpMatch { static constexpr ::std::uintptr_t rva = 0xDB54EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GiveUpMatch"; using Fn = Fn_GiveUpMatch; };
    ::System::Void GiveUpMatch(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GIVEUPMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GIVEUPMATCH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBattleSuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetBattleSuccess { static constexpr ::std::uintptr_t rva = 0xDB55080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBattleSuccess"; using Fn = Fn_SetBattleSuccess; };
    ::System::Void SetBattleSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SETBATTLESUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SETBATTLESUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDB550E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryShowNextRoundInfoPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryShowNextRoundInfoPage { static constexpr ::std::uintptr_t rva = 0xDB55200u; static constexpr int slot = 8; static constexpr ::std::string_view name = "TryShowNextRoundInfoPage"; using Fn = Fn_TryShowNextRoundInfoPage; };
    ::System::Void TryShowNextRoundInfoPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_TRYSHOWNEXTROUNDINFOPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_TRYSHOWNEXTROUNDINFOPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TryShowNextRoundInfoPage() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetRecommendLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecommendLevel { static constexpr ::std::uintptr_t rva = 0xDB55DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendLevel"; using Fn = Fn_GetRecommendLevel; };
    ::System::UInt32 GetRecommendLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GETRECOMMENDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GETRECOMMENDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurStageRecommendLevel = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCurStageRecommendLevel { static constexpr ::std::uintptr_t rva = 0xDB56210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurStageRecommendLevel"; using Fn = Fn_GetCurStageRecommendLevel; };
    ::System::UInt32 GetCurStageRecommendLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GETCURSTAGERECOMMENDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GETCURSTAGERECOMMENDLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateLocalAvatarIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_UpdateLocalAvatarIDList { static constexpr ::std::uintptr_t rva = 0xDB56390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLocalAvatarIDList"; using Fn = Fn_UpdateLocalAvatarIDList; };
    ::System::Void UpdateLocalAvatarIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_UPDATELOCALAVATARIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_UPDATELOCALAVATARIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetDisplayType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetDisplayType { static constexpr ::std::uintptr_t rva = 0xDB564A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetDisplayType"; using Fn = Fn_ResetDisplayType; };
    ::System::Void ResetDisplayType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_RESETDISPLAYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_RESETDISPLAYTYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TrySetBattleReward = ::System::Void (*)(void*, ::FHNOLIMEEOM*, const ::MethodInfo*);
    struct Hook_TrySetBattleReward { static constexpr ::std::uintptr_t rva = 0xDB564F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetBattleReward"; using Fn = Fn_TrySetBattleReward; };
    ::System::Void TrySetBattleReward(::FHNOLIMEEOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_TRYSETBATTLEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHNOLIMEEOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_TRYSETBATTLEREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryRecoverAvatarIDs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryRecoverAvatarIDs { static constexpr ::std::uintptr_t rva = 0xDB56650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRecoverAvatarIDs"; using Fn = Fn_TryRecoverAvatarIDs; };
    ::System::Void TryRecoverAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_TRYRECOVERAVATARIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_TRYRECOVERAVATARIDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearWaitForRandomMark = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearWaitForRandomMark { static constexpr ::std::uintptr_t rva = 0xDB56C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearWaitForRandomMark"; using Fn = Fn_ClearWaitForRandomMark; };
    ::System::Void ClearWaitForRandomMark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_CLEARWAITFORRANDOMMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_CLEARWAITFORRANDOMMARK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLevelRead = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLevelRead { static constexpr ::std::uintptr_t rva = 0xDB56CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLevelRead"; using Fn = Fn_SetLevelRead; };
    ::System::Void SetLevelRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SETLEVELREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SETLEVELREAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TrySetLevelNew = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TrySetLevelNew { static constexpr ::std::uintptr_t rva = 0xDB570B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetLevelNew"; using Fn = Fn_TrySetLevelNew; };
    ::System::Void TrySetLevelNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_TRYSETLEVELNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_TRYSETLEVELNEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurStage = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurStage { static constexpr ::std::uintptr_t rva = 0xDB57200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurStage"; using Fn = Fn_GetCurStage; };
    ::System::UInt32 GetCurStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GETCURSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GETCURSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveHandblers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveHandblers { static constexpr ::std::uintptr_t rva = 0xDB55180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveHandblers"; using Fn = Fn_m_RemoveHandblers; };
    ::System::Void m_RemoveHandblers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_REMOVEHANDBLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_REMOVEHANDBLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBattleResultConfirm = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleResultConfirm { static constexpr ::std::uintptr_t rva = 0xDB57650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleResultConfirm"; using Fn = Fn_m_OnBattleResultConfirm; };
    ::System::Void m_OnBattleResultConfirm(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_ONBATTLERESULTCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_ONBATTLERESULTCONFIRM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateInfoByBattleResult = ::System::Void (*)(void*, ::RPG::Client::PVEBattleResultInfo*, const ::MethodInfo*);
    struct Hook_m_UpdateInfoByBattleResult { static constexpr ::std::uintptr_t rva = 0xDB576E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateInfoByBattleResult"; using Fn = Fn_m_UpdateInfoByBattleResult; };
    ::System::Void m_UpdateInfoByBattleResult(::RPG::Client::PVEBattleResultInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_UPDATEINFOBYBATTLERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PVEBattleResultInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_UPDATEINFOBYBATTLERESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GenerateFailInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GenerateFailInfo { static constexpr ::std::uintptr_t rva = 0xDB54510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateFailInfo"; using Fn = Fn_m_GenerateFailInfo; };
    ::System::Void m_GenerateFailInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GENERATEFAILINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GENERATEFAILINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoReturnToMaze = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoReturnToMaze { static constexpr ::std::uintptr_t rva = 0xDB57850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoReturnToMaze"; using Fn = Fn_m_DoReturnToMaze; };
    ::System::Void m_DoReturnToMaze(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_DORETURNTOMAZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_DORETURNTOMAZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExitToTownByServerQuitNotify = ::System::Void (*)(void*, ::RPG::Client::BattleGamePhase*, const ::MethodInfo*);
    struct Hook_m_ExitToTownByServerQuitNotify { static constexpr ::std::uintptr_t rva = 0xDB57AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ExitToTownByServerQuitNotify"; using Fn = Fn_m_ExitToTownByServerQuitNotify; };
    ::System::Void m_ExitToTownByServerQuitNotify(::RPG::Client::BattleGamePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_EXITTOTOWNBYSERVERQUITNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleGamePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_EXITTOTOWNBYSERVERQUITNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsPrevLevelCleared = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsPrevLevelCleared { static constexpr ::std::uintptr_t rva = 0xDB57C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPrevLevelCleared"; using Fn = Fn_m_IsPrevLevelCleared; };
    ::System::Boolean m_IsPrevLevelCleared(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_ISPREVLEVELCLEARED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_ISPREVLEVELCLEARED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetNewLevelStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetNewLevelStatus { static constexpr ::std::uintptr_t rva = 0xDB57100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetNewLevelStatus"; using Fn = Fn_m_SetNewLevelStatus; };
    ::System::Void m_SetNewLevelStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SETNEWLEVELSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SETNEWLEVELSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StoreWaitForRandomStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StoreWaitForRandomStatus { static constexpr ::std::uintptr_t rva = 0xDB55840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StoreWaitForRandomStatus"; using Fn = Fn_m_StoreWaitForRandomStatus; };
    ::System::Void m_StoreWaitForRandomStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_STOREWAITFORRANDOMSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_STOREWAITFORRANDOMSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDB57E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xDB57E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::BoxingClubChallengeConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xDB54690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::BoxingClubChallengeConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BoxingClubChallengeConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BoxingClubChallengeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoxingClubChallengeID { static constexpr ::std::uintptr_t rva = 0xDB54130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoxingClubChallengeID"; using Fn = Fn_get_BoxingClubChallengeID; };
    ::System::UInt32 get_BoxingClubChallengeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_BOXINGCLUBCHALLENGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_BOXINGCLUBCHALLENGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageArray = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageArray { static constexpr ::std::uintptr_t rva = 0xDB57E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageArray"; using Fn = Fn_get_StageArray; };
    ::Il2CppArray<::System::UInt32>* get_StageArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_STAGEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_STAGEARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstPassRewardArray = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstPassRewardArray { static constexpr ::std::uintptr_t rva = 0xDB57F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstPassRewardArray"; using Fn = Fn_get_FirstPassRewardArray; };
    ::System::UInt32 get_FirstPassRewardArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_FIRSTPASSREWARDARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_FIRSTPASSREWARDARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityModuelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityModuelID { static constexpr ::std::uintptr_t rva = 0xDB57FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityModuelID"; using Fn = Fn_get_ActivityModuelID; };
    ::System::UInt32 get_ActivityModuelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_ACTIVITYMODUELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_ACTIVITYMODUELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeName { static constexpr ::std::uintptr_t rva = 0xDB58040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeName"; using Fn = Fn_get_ChallengeName; };
    ::RPG::Client::TextID get_ChallengeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_CHALLENGENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_CHALLENGENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xDB58120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DamageType = ::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageType { static constexpr ::std::uintptr_t rva = 0xDB581C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageType"; using Fn = Fn_get_DamageType; };
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* get_DamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_DAMAGETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_DAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleRecord = ::RPG::Client::BoxingClubBattleRecord* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleRecord { static constexpr ::std::uintptr_t rva = 0xDB58260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleRecord"; using Fn = Fn_get_BattleRecord; };
    ::RPG::Client::BoxingClubBattleRecord* get_BattleRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_BATTLERECORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BoxingClubBattleRecord* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_BATTLERECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleRecord = ::System::Void (*)(void*, ::RPG::Client::BoxingClubBattleRecord*, const ::MethodInfo*);
    struct Hook_set_BattleRecord { static constexpr ::std::uintptr_t rva = 0xDB58270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleRecord"; using Fn = Fn_set_BattleRecord; };
    ::System::Void set_BattleRecord(::RPG::Client::BoxingClubBattleRecord* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SET_BATTLERECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BoxingClubBattleRecord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SET_BATTLERECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xDB58280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xDB58290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasUnFinishedBattleRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasUnFinishedBattleRecord { static constexpr ::std::uintptr_t rva = 0xDB582A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasUnFinishedBattleRecord"; using Fn = Fn_get_HasUnFinishedBattleRecord; };
    ::System::Boolean get_HasUnFinishedBattleRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_HASUNFINISHEDBATTLERECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_HASUNFINISHEDBATTLERECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BestRoundRecord = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BestRoundRecord { static constexpr ::std::uintptr_t rva = 0xDB582F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BestRoundRecord"; using Fn = Fn_get_BestRoundRecord; };
    ::System::UInt32 get_BestRoundRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_BESTROUNDRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_BESTROUNDRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BestRoundRecord = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BestRoundRecord { static constexpr ::std::uintptr_t rva = 0xDB58300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BestRoundRecord"; using Fn = Fn_set_BestRoundRecord; };
    ::System::Void set_BestRoundRecord(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SET_BESTROUNDRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SET_BESTROUNDRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasTakenReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTakenReward { static constexpr ::std::uintptr_t rva = 0xDB58310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasTakenReward"; using Fn = Fn_get_HasTakenReward; };
    ::System::Boolean get_HasTakenReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_HASTAKENREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_HASTAKENREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasTakenReward = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasTakenReward { static constexpr ::std::uintptr_t rva = 0xDB58320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasTakenReward"; using Fn = Fn_set_HasTakenReward; };
    ::System::Void set_HasTakenReward(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SET_HASTAKENREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SET_HASTAKENREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarIDList { static constexpr ::std::uintptr_t rva = 0xDB58330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarIDList"; using Fn = Fn_get_AvatarIDList; };
    ::Il2CppList<::System::UInt32>* get_AvatarIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_AVATARIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_AVATARIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AvatarIDList { static constexpr ::std::uintptr_t rva = 0xDB58340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarIDList"; using Fn = Fn_set_AvatarIDList; };
    ::System::Void set_AvatarIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SET_AVATARIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SET_AVATARIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::WaitForDisplayPageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDB58350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::WaitForDisplayPageType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::WaitForDisplayPageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::Client::WaitForDisplayPageType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xDB58360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::Client::WaitForDisplayPageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::WaitForDisplayPageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivityType = ::RPG::GameCore::BoxingClubActivityType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityType { static constexpr ::std::uintptr_t rva = 0xDB58370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityType"; using Fn = Fn_get_ActivityType; };
    ::RPG::GameCore::BoxingClubActivityType get_ActivityType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_ACTIVITYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BoxingClubActivityType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_ACTIVITYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xDB56F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xDB58410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengeMaxRoundNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeMaxRoundNum { static constexpr ::std::uintptr_t rva = 0xDB57290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeMaxRoundNum"; using Fn = Fn_get_ChallengeMaxRoundNum; };
    ::System::UInt32 get_ChallengeMaxRoundNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_CHALLENGEMAXROUNDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_CHALLENGEMAXROUNDNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNewLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewLevel { static constexpr ::std::uintptr_t rva = 0xDB58460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewLevel"; using Fn = Fn_get_IsNewLevel; };
    ::System::Boolean get_IsNewLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_ISNEWLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_ISNEWLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNewLevel = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNewLevel { static constexpr ::std::uintptr_t rva = 0xDB58470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNewLevel"; using Fn = Fn_set_IsNewLevel; };
    ::System::Void set_IsNewLevel(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SET_ISNEWLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_SET_ISNEWLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanUseTrial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanUseTrial { static constexpr ::std::uintptr_t rva = 0xDB58480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanUseTrial"; using Fn = Fn_get_CanUseTrial; };
    ::System::Boolean get_CanUseTrial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_CANUSETRIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_CANUSETRIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrialAvatarIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrialAvatarIDs { static constexpr ::std::uintptr_t rva = 0xDB58600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrialAvatarIDs"; using Fn = Fn_get_TrialAvatarIDs; };
    ::Il2CppArray<::System::UInt32>* get_TrialAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_TRIALAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBLEVELINSTANCE_GET_TRIALAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoxingClubLevelInstance) == 0x48, "BoxingClubLevelInstance size mismatch");
static_assert(offsetof(BoxingClubLevelInstance, m_AvatarIDList_k_u_BackingField) == 0x10, "BoxingClubLevelInstance.m_AvatarIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(BoxingClubLevelInstance, m_BattleRecord_k_u_BackingField) == 0x18, "BoxingClubLevelInstance.m_BattleRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(BoxingClubLevelInstance, m_WinInfo) == 0x20, "BoxingClubLevelInstance.m_WinInfo offset mismatch");
static_assert(offsetof(BoxingClubLevelInstance, m_FailInfo) == 0x28, "BoxingClubLevelInstance.m_FailInfo offset mismatch");
static_assert(offsetof(BoxingClubLevelInstance, m_Type_k_u_BackingField) == 0x30, "BoxingClubLevelInstance.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(BoxingClubLevelInstance, m_ID_k_u_BackingField) == 0x34, "BoxingClubLevelInstance.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(BoxingClubLevelInstance, m_BestRoundRecord_k_u_BackingField) == 0x38, "BoxingClubLevelInstance.m_BestRoundRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(BoxingClubLevelInstance, m_IsNewLevel_k_u_BackingField) == 0x3C, "BoxingClubLevelInstance.m_IsNewLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(BoxingClubLevelInstance, WaitForDisplayPage) == 0x3D, "BoxingClubLevelInstance.WaitForDisplayPage offset mismatch");
static_assert(offsetof(BoxingClubLevelInstance, m_HasTakenReward_k_u_BackingField) == 0x3E, "BoxingClubLevelInstance.m_HasTakenReward_k_u_BackingField offset mismatch");
static_assert(offsetof(BoxingClubLevelInstance, m_IsFinished_k_u_BackingField) == 0x3F, "BoxingClubLevelInstance.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(BoxingClubLevelInstance, m_UnClickEntranceNum) == 0x40, "BoxingClubLevelInstance.m_UnClickEntranceNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
