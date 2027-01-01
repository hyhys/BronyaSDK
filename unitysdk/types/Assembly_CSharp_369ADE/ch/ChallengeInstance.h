#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/fe/FENMFIBCEMO.h"

#define RPG_CLIENT_CHALLENGEINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xDC14800)
#define RPG_CLIENT_CHALLENGEINSTANCE_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xDC225C0)
#define RPG_CLIENT_CHALLENGEINSTANCE_GET_ISSETTLED_OFFSET UNITYSDK_OFFSET(0xDC22740)
#define RPG_CLIENT_CHALLENGEINSTANCE_SET_ISSETTLED_OFFSET UNITYSDK_OFFSET(0xDC22750)
#define RPG_CLIENT_CHALLENGEINSTANCE_GET_HASSETTLEREWARD_OFFSET UNITYSDK_OFFSET(0xDC22760)
#define RPG_CLIENT_CHALLENGEINSTANCE_SET_HASSETTLEREWARD_OFFSET UNITYSDK_OFFSET(0xDC22770)
#define RPG_CLIENT_CHALLENGEINSTANCE_GET_ISWIN_OFFSET UNITYSDK_OFFSET(0xDC22780)
#define RPG_CLIENT_CHALLENGEINSTANCE_SET_ISWIN_OFFSET UNITYSDK_OFFSET(0xDC22790)
#define RPG_CLIENT_CHALLENGEINSTANCE_GET_CHALLENGEDATAREF_OFFSET UNITYSDK_OFFSET(0xDC227A0)
#define RPG_CLIENT_CHALLENGEINSTANCE_SET_CHALLENGEDATAREF_OFFSET UNITYSDK_OFFSET(0xDC227B0)
#define RPG_CLIENT_CHALLENGEINSTANCE_GET_MAPENTRANCEID_OFFSET UNITYSDK_OFFSET(0xDC227C0)
#define RPG_CLIENT_CHALLENGEINSTANCE_GET_ID_OFFSET UNITYSDK_OFFSET(0xDC22840)
#define RPG_CLIENT_CHALLENGEINSTANCE_GET_SCORE_OFFSET UNITYSDK_OFFSET(0xDC14F50)
#define RPG_CLIENT_CHALLENGEINSTANCE_GET_CURRENTSTAGENUM_OFFSET UNITYSDK_OFFSET(0xDC22890)
#define RPG_CLIENT_CHALLENGEINSTANCE_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xDC22980)
#define RPG_CLIENT_CHALLENGEINSTANCE_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xDC22990)
#define RPG_CLIENT_CHALLENGEINSTANCE_GET_GROUPTYPE_OFFSET UNITYSDK_OFFSET(0xDC229A0)
#define RPG_CLIENT_CHALLENGEINSTANCE_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xDC229F0)
#define RPG_CLIENT_CHALLENGEINSTANCE_GET_TURNCOST_OFFSET UNITYSDK_OFFSET(0xDC22A70)
#define RPG_CLIENT_CHALLENGEINSTANCE_GET_CURRENTPROGRESS_OFFSET UNITYSDK_OFFSET(0xDC22AF0)
#define RPG_CLIENT_CHALLENGEINSTANCE_GET_LASTPROGRESSBEFORE_OFFSET UNITYSDK_OFFSET(0xDC22B30)
#define RPG_CLIENT_CHALLENGEINSTANCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDC22B70)
#define RPG_CLIENT_CHALLENGEINSTANCE_SETUPLOADINGSTRATEGY_OFFSET UNITYSDK_OFFSET(0xDC22C30)
#define RPG_CLIENT_CHALLENGEINSTANCE_SYNC_OFFSET UNITYSDK_OFFSET(0xDC22C70)
#define RPG_CLIENT_CHALLENGEINSTANCE_SETTLE_OFFSET UNITYSDK_OFFSET(0xDC23360)
#define RPG_CLIENT_CHALLENGEINSTANCE_GETCHALLENGEAVATARDATAS_OFFSET UNITYSDK_OFFSET(0xDC23580)
#define RPG_CLIENT_CHALLENGEINSTANCE_CACHECHALLENGETARGETSTATE_OFFSET UNITYSDK_OFFSET(0xDC23AF0)
#define RPG_CLIENT_CHALLENGEINSTANCE_SAVEPROGRESSBEFOREENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xDC23200)
#define RPG_CLIENT_CHALLENGEINSTANCE_REFRESHCHALLENGETARGET_OFFSET UNITYSDK_OFFSET(0xDC23E10)
#define RPG_CLIENT_CHALLENGEINSTANCE_SETERROREXITCALLBACK_OFFSET UNITYSDK_OFFSET(0xDC24C30)
#define RPG_CLIENT_CHALLENGEINSTANCE_UPDATETARGETSTATUS_OFFSET UNITYSDK_OFFSET(0xDC15620)
#define RPG_CLIENT_CHALLENGEINSTANCE_CALCISNEWRECORD_OFFSET UNITYSDK_OFFSET(0xDC24C80)
#define RPG_CLIENT_CHALLENGEINSTANCE_SYNCEXTRAINFO_OFFSET UNITYSDK_OFFSET(0xDC24CC0)
#define RPG_CLIENT_CHALLENGEINSTANCE_ADDCHALLENGEINSTANCEHANDLER_OFFSET UNITYSDK_OFFSET(0xDC24D10)
#define RPG_CLIENT_CHALLENGEINSTANCE_REMOVECHALLENGEINSTANCEHANDLER_OFFSET UNITYSDK_OFFSET(0xDC24E20)
#define RPG_CLIENT_CHALLENGEINSTANCE_ONHIDELOADINGPAGE_OFFSET UNITYSDK_OFFSET(0xDC24F30)
#define RPG_CLIENT_CHALLENGEINSTANCE_ONTEAMDATAREFRESH_OFFSET UNITYSDK_OFFSET(0xDC251E0)
#define RPG_CLIENT_CHALLENGEINSTANCE_GETTOTALSCORE_OFFSET UNITYSDK_OFFSET(0xDC24BD0)
#define RPG_CLIENT_CHALLENGEINSTANCE_GETCURSTAGETURNCOST_OFFSET UNITYSDK_OFFSET(0xDC244E0)
#define RPG_CLIENT_CHALLENGEINSTANCE_GETCURSTAGEKILLEDMONSTER_OFFSET UNITYSDK_OFFSET(0xDC24820)
#define RPG_CLIENT_CHALLENGEINSTANCE_ISALLMONSTERCLEARED_OFFSET UNITYSDK_OFFSET(0xDC22620)
#define RPG_CLIENT_CHALLENGEINSTANCE_HASANYAVATARDEAD_OFFSET UNITYSDK_OFFSET(0xDC24640)
#define RPG_CLIENT_CHALLENGEINSTANCE_SHOWENVIRONMENTHINT_OFFSET UNITYSDK_OFFSET(0xDC252F0)
#define RPG_CLIENT_CHALLENGEINSTANCE_SHOWCHALLENGEMAZEHINT_OFFSET UNITYSDK_OFFSET(0xDC25390)
#define RPG_CLIENT_CHALLENGEINSTANCE_TRYRESETTLECHALLENGE_OFFSET UNITYSDK_OFFSET(0xDC25400)
#define RPG_CLIENT_CHALLENGEINSTANCE_SYNCPROGRESS_OFFSET UNITYSDK_OFFSET(0xDC230F0)
#define RPG_CLIENT_CHALLENGEINSTANCE_ONHIDELOADINGPAGE_B_71_0_OFFSET UNITYSDK_OFFSET(0xDC25550)

namespace RPG::Client {
namespace offsets {
struct ChallengeInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65709u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LastProgressBeforeEnterBattle = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentProgress = 0x18u;
    static constexpr ::std::size_t kField_m_MonsterIDs = 0x20u;
    static constexpr ::std::size_t kField_m_ChallengeDataRef_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ErrorExitCallback = 0x30u;
    static constexpr ::std::size_t kField_KillMonsters = 0x38u;
    static constexpr ::std::size_t kField_CachedTargetStatesBeforeChallenge = 0x40u;
    static constexpr ::std::size_t kField_ScoreSecond = 0x48u;
    static constexpr ::std::size_t kField_DeadAvatarNum = 0x4Cu;
    static constexpr ::std::size_t kField_ScoreFirst = 0x50u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_IsNewRecord = 0x58u;
    static constexpr ::std::size_t kField_CachedChallengeIsFinish = 0x59u;
    static constexpr ::std::size_t kField_m_NeedShowSecondEnvironmentDialog = 0x5Au;
    static constexpr ::std::size_t kField_m_IsWin_k_u_BackingField = 0x5Bu;
    static constexpr ::std::size_t kField_m_HasSettleReward_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_IsSecondTeamStart = 0x5Du;
    static constexpr ::std::size_t kField_m_IsFirstEnterChallenge = 0x5Eu;
    static constexpr ::std::size_t kField_m_IsUsingFirstTeam = 0x5Fu;
    static constexpr ::std::size_t kField_m_IsSettled_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC14800u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xDC225C0u;
    static constexpr ::std::uintptr_t kRva_get_IsSettled = 0xDC22740u;
    static constexpr ::std::uintptr_t kRva_set_IsSettled = 0xDC22750u;
    static constexpr ::std::uintptr_t kRva_get_HasSettleReward = 0xDC22760u;
    static constexpr ::std::uintptr_t kRva_set_HasSettleReward = 0xDC22770u;
    static constexpr ::std::uintptr_t kRva_get_IsWin = 0xDC22780u;
    static constexpr ::std::uintptr_t kRva_set_IsWin = 0xDC22790u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeDataRef = 0xDC227A0u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeDataRef = 0xDC227B0u;
    static constexpr ::std::uintptr_t kRva_get_MapEntranceID = 0xDC227C0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDC22840u;
    static constexpr ::std::uintptr_t kRva_get_Score = 0xDC14F50u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStageNum = 0xDC22890u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xDC22980u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xDC22990u;
    static constexpr ::std::uintptr_t kRva_get_GroupType = 0xDC229A0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xDC229F0u;
    static constexpr ::std::uintptr_t kRva_get_TurnCost = 0xDC22A70u;
    static constexpr ::std::uintptr_t kRva_get_CurrentProgress = 0xDC22AF0u;
    static constexpr ::std::uintptr_t kRva_get_LastProgressBefore = 0xDC22B30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDC22B70u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SetupLoadingStrategy = 0xDC22C30u;
    static constexpr int kSlot_SetupLoadingStrategy = 5;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDC22C70u;
    static constexpr ::std::uintptr_t kRva_Settle = 0xDC23360u;
    static constexpr ::std::uintptr_t kRva_GetChallengeAvatarDatas = 0xDC23580u;
    static constexpr ::std::uintptr_t kRva_CacheChallengeTargetState = 0xDC23AF0u;
    static constexpr ::std::uintptr_t kRva_SaveProgressBeforeEnterBattle = 0xDC23200u;
    static constexpr ::std::uintptr_t kRva_RefreshChallengeTarget = 0xDC23E10u;
    static constexpr ::std::uintptr_t kRva_SetErrorExitCallback = 0xDC24C30u;
    static constexpr ::std::uintptr_t kRva_UpdateTargetStatus = 0xDC15620u;
    static constexpr ::std::uintptr_t kRva_m_CalcIsNewRecord = 0xDC24C80u;
    static constexpr int kSlot_m_CalcIsNewRecord = 6;
    static constexpr ::std::uintptr_t kRva_m_SyncExtraInfo = 0xDC24CC0u;
    static constexpr int kSlot_m_SyncExtraInfo = 7;
    static constexpr ::std::uintptr_t kRva_m_AddChallengeInstanceHandler = 0xDC24D10u;
    static constexpr int kSlot_m_AddChallengeInstanceHandler = 8;
    static constexpr ::std::uintptr_t kRva_m_RemoveChallengeInstanceHandler = 0xDC24E20u;
    static constexpr int kSlot_m_RemoveChallengeInstanceHandler = 9;
    static constexpr ::std::uintptr_t kRva_m_OnHideLoadingPage = 0xDC24F30u;
    static constexpr ::std::uintptr_t kRva_m_OnTeamDataRefresh = 0xDC251E0u;
    static constexpr ::std::uintptr_t kRva_m_GetTotalScore = 0xDC24BD0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurStageTurnCost = 0xDC244E0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurStageKilledMonster = 0xDC24820u;
    static constexpr ::std::uintptr_t kRva_m_IsAllMonsterCleared = 0xDC22620u;
    static constexpr ::std::uintptr_t kRva_m_HasAnyAvatarDead = 0xDC24640u;
    static constexpr ::std::uintptr_t kRva_m_ShowEnvironmentHint = 0xDC252F0u;
    static constexpr ::std::uintptr_t kRva_m_ShowChallengeMazeHint = 0xDC25390u;
    static constexpr ::std::uintptr_t kRva_m_TryReSettleChallenge = 0xDC25400u;
    static constexpr ::std::uintptr_t kRva_m_SyncProgress = 0xDC230F0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnHideLoadingPage_b_u_71_0 = 0xDC25550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeInstance_TypeDefinitionIndex = 65709u;
#pragma pack(push, 1)
class ChallengeInstance : public ::Il2CppObject {
public:
    using ChallengeProgress = ::RPG::Client::ChallengeInstance__ChallengeProgress;
    using u_u_c_u_DisplayClass64_0 = ::RPG::Client::ChallengeInstance__u_u_c_u_DisplayClass64_0;
    ::RPG::Client::ChallengeInstance__ChallengeProgress* m_LastProgressBeforeEnterBattle; // 0x10
    ::RPG::Client::ChallengeInstance__ChallengeProgress* m_CurrentProgress; // 0x18
    ::Il2CppList<::System::UInt32>* m_MonsterIDs; // 0x20
    ::RPG::Client::ChallengeData* m_ChallengeDataRef_k_u_BackingField; // 0x28
    ::System::Action* m_ErrorExitCallback; // 0x30
    ::Il2CppList<::IGLLJCAMGMO*>* KillMonsters; // 0x38
    ::Il2CppList<::RPG::Client::ChallengeTargetState>* CachedTargetStatesBeforeChallenge; // 0x40
    ::System::UInt32 ScoreSecond; // 0x48
    ::System::UInt32 DeadAvatarNum; // 0x4C
    ::System::UInt32 ScoreFirst; // 0x50
    ::FENMFIBCEMO m_Status_k_u_BackingField; // 0x54
    ::System::Boolean IsNewRecord; // 0x58
    ::System::Boolean CachedChallengeIsFinish; // 0x59
    ::System::Boolean m_NeedShowSecondEnvironmentDialog; // 0x5A
    ::System::Boolean m_IsWin_k_u_BackingField; // 0x5B
    ::System::Boolean m_HasSettleReward_k_u_BackingField; // 0x5C
    ::System::Boolean m_IsSecondTeamStart; // 0x5D
    ::System::Boolean m_IsFirstEnterChallenge; // 0x5E
    ::System::Boolean m_IsUsingFirstTeam; // 0x5F
    ::System::Boolean m_IsSettled_k_u_BackingField; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC14800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xDC225C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSettled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSettled { static constexpr ::std::uintptr_t rva = 0xDC22740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSettled"; using Fn = Fn_get_IsSettled; };
    ::System::Boolean get_IsSettled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_GET_ISSETTLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_GET_ISSETTLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSettled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSettled { static constexpr ::std::uintptr_t rva = 0xDC22750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSettled"; using Fn = Fn_set_IsSettled; };
    ::System::Void set_IsSettled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_SET_ISSETTLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_SET_ISSETTLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasSettleReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSettleReward { static constexpr ::std::uintptr_t rva = 0xDC22760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSettleReward"; using Fn = Fn_get_HasSettleReward; };
    ::System::Boolean get_HasSettleReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_GET_HASSETTLEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_GET_HASSETTLEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasSettleReward = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasSettleReward { static constexpr ::std::uintptr_t rva = 0xDC22770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasSettleReward"; using Fn = Fn_set_HasSettleReward; };
    ::System::Void set_HasSettleReward(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_SET_HASSETTLEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_SET_HASSETTLEREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWin { static constexpr ::std::uintptr_t rva = 0xDC22780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWin"; using Fn = Fn_get_IsWin; };
    ::System::Boolean get_IsWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_GET_ISWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_GET_ISWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWin { static constexpr ::std::uintptr_t rva = 0xDC22790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWin"; using Fn = Fn_set_IsWin; };
    ::System::Void set_IsWin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_SET_ISWIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_SET_ISWIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengeDataRef = ::RPG::Client::ChallengeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeDataRef { static constexpr ::std::uintptr_t rva = 0xDC227A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeDataRef"; using Fn = Fn_get_ChallengeDataRef; };
    ::RPG::Client::ChallengeData* get_ChallengeDataRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_GET_CHALLENGEDATAREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_GET_CHALLENGEDATAREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeDataRef = ::System::Void (*)(void*, ::RPG::Client::ChallengeData*, const ::MethodInfo*);
    struct Hook_set_ChallengeDataRef { static constexpr ::std::uintptr_t rva = 0xDC227B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeDataRef"; using Fn = Fn_set_ChallengeDataRef; };
    ::System::Void set_ChallengeDataRef(::RPG::Client::ChallengeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_SET_CHALLENGEDATAREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_SET_CHALLENGEDATAREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapEntranceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapEntranceID { static constexpr ::std::uintptr_t rva = 0xDC227C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapEntranceID"; using Fn = Fn_get_MapEntranceID; };
    ::System::UInt32 get_MapEntranceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_GET_MAPENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_GET_MAPENTRANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDC22840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Score = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Score { static constexpr ::std::uintptr_t rva = 0xDC14F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Score"; using Fn = Fn_get_Score; };
    ::System::UInt32 get_Score(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_GET_SCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_GET_SCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentStageNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStageNum { static constexpr ::std::uintptr_t rva = 0xDC22890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentStageNum"; using Fn = Fn_get_CurrentStageNum; };
    ::System::UInt32 get_CurrentStageNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_GET_CURRENTSTAGENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_GET_CURRENTSTAGENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Status = ::FENMFIBCEMO (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xDC22980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::FENMFIBCEMO get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FENMFIBCEMO (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::FENMFIBCEMO, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xDC22990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::FENMFIBCEMO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FENMFIBCEMO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupType = ::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupType { static constexpr ::std::uintptr_t rva = 0xDC229A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupType"; using Fn = Fn_get_GroupType; };
    ::RPG::GameCore::ChallengeGroupType get_GroupType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_GET_GROUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_GET_GROUPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xDC229F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TurnCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TurnCost { static constexpr ::std::uintptr_t rva = 0xDC22A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TurnCost"; using Fn = Fn_get_TurnCost; };
    ::System::UInt32 get_TurnCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_GET_TURNCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_GET_TURNCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentProgress = ::RPG::Client::ChallengeInstance__ChallengeProgress* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentProgress { static constexpr ::std::uintptr_t rva = 0xDC22AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentProgress"; using Fn = Fn_get_CurrentProgress; };
    ::RPG::Client::ChallengeInstance__ChallengeProgress* get_CurrentProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_GET_CURRENTPROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeInstance__ChallengeProgress* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_GET_CURRENTPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastProgressBefore = ::RPG::Client::ChallengeInstance__ChallengeProgress* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastProgressBefore { static constexpr ::std::uintptr_t rva = 0xDC22B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastProgressBefore"; using Fn = Fn_get_LastProgressBefore; };
    ::RPG::Client::ChallengeInstance__ChallengeProgress* get_LastProgressBefore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_GET_LASTPROGRESSBEFORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeInstance__ChallengeProgress* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_GET_LASTPROGRESSBEFORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDC22B70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetupLoadingStrategy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupLoadingStrategy { static constexpr ::std::uintptr_t rva = 0xDC22C30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetupLoadingStrategy"; using Fn = Fn_SetupLoadingStrategy; };
    ::System::Void SetupLoadingStrategy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_SETUPLOADINGSTRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_SETUPLOADINGSTRATEGY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetupLoadingStrategy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::GEGKPEHKGCB*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDC22C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::GEGKPEHKGCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEGKPEHKGCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Settle = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Settle { static constexpr ::std::uintptr_t rva = 0xDC23360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Settle"; using Fn = Fn_Settle; };
    ::System::Void Settle(::System::Boolean a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_SETTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_SETTLE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetChallengeAvatarDatas = ::Il2CppArray<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChallengeAvatarDatas { static constexpr ::std::uintptr_t rva = 0xDC23580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeAvatarDatas"; using Fn = Fn_GetChallengeAvatarDatas; };
    ::Il2CppArray<::RPG::AvatarSystem::IAvatar*>* GetChallengeAvatarDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_GETCHALLENGEAVATARDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_GETCHALLENGEAVATARDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CacheChallengeTargetState = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CacheChallengeTargetState { static constexpr ::std::uintptr_t rva = 0xDC23AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheChallengeTargetState"; using Fn = Fn_CacheChallengeTargetState; };
    ::System::Void CacheChallengeTargetState(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_CACHECHALLENGETARGETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_CACHECHALLENGETARGETSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveProgressBeforeEnterBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SaveProgressBeforeEnterBattle { static constexpr ::std::uintptr_t rva = 0xDC23200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveProgressBeforeEnterBattle"; using Fn = Fn_SaveProgressBeforeEnterBattle; };
    ::System::Void SaveProgressBeforeEnterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_SAVEPROGRESSBEFOREENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_SAVEPROGRESSBEFOREENTERBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshChallengeTarget = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshChallengeTarget { static constexpr ::std::uintptr_t rva = 0xDC23E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshChallengeTarget"; using Fn = Fn_RefreshChallengeTarget; };
    ::System::Void RefreshChallengeTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_REFRESHCHALLENGETARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_REFRESHCHALLENGETARGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetErrorExitCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetErrorExitCallback { static constexpr ::std::uintptr_t rva = 0xDC24C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetErrorExitCallback"; using Fn = Fn_SetErrorExitCallback; };
    ::System::Void SetErrorExitCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_SETERROREXITCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_SETERROREXITCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateTargetStatus = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateTargetStatus { static constexpr ::std::uintptr_t rva = 0xDC15620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTargetStatus"; using Fn = Fn_UpdateTargetStatus; };
    ::System::Void UpdateTargetStatus(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_UPDATETARGETSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_UPDATETARGETSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CalcIsNewRecord = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CalcIsNewRecord { static constexpr ::std::uintptr_t rva = 0xDC24C80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_CalcIsNewRecord"; using Fn = Fn_m_CalcIsNewRecord; };
    ::System::Void m_CalcIsNewRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_CALCISNEWRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_CALCISNEWRECORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CalcIsNewRecord() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_SyncExtraInfo = ::System::Void (*)(void*, ::GEGKPEHKGCB*, const ::MethodInfo*);
    struct Hook_m_SyncExtraInfo { static constexpr ::std::uintptr_t rva = 0xDC24CC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_SyncExtraInfo"; using Fn = Fn_m_SyncExtraInfo; };
    ::System::Void m_SyncExtraInfo(::GEGKPEHKGCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_SYNCEXTRAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEGKPEHKGCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_SYNCEXTRAINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SyncExtraInfo(::GEGKPEHKGCB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_m_AddChallengeInstanceHandler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddChallengeInstanceHandler { static constexpr ::std::uintptr_t rva = 0xDC24D10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_AddChallengeInstanceHandler"; using Fn = Fn_m_AddChallengeInstanceHandler; };
    ::System::Void m_AddChallengeInstanceHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_ADDCHALLENGEINSTANCEHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_ADDCHALLENGEINSTANCEHANDLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddChallengeInstanceHandler() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_RemoveChallengeInstanceHandler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveChallengeInstanceHandler { static constexpr ::std::uintptr_t rva = 0xDC24E20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_RemoveChallengeInstanceHandler"; using Fn = Fn_m_RemoveChallengeInstanceHandler; };
    ::System::Void m_RemoveChallengeInstanceHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_REMOVECHALLENGEINSTANCEHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_REMOVECHALLENGEINSTANCEHANDLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_RemoveChallengeInstanceHandler() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnHideLoadingPage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnHideLoadingPage { static constexpr ::std::uintptr_t rva = 0xDC24F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHideLoadingPage"; using Fn = Fn_m_OnHideLoadingPage; };
    ::System::Void m_OnHideLoadingPage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_ONHIDELOADINGPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_ONHIDELOADINGPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTeamDataRefresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTeamDataRefresh { static constexpr ::std::uintptr_t rva = 0xDC251E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTeamDataRefresh"; using Fn = Fn_m_OnTeamDataRefresh; };
    ::System::Void m_OnTeamDataRefresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_ONTEAMDATAREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_ONTEAMDATAREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTotalScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTotalScore { static constexpr ::std::uintptr_t rva = 0xDC24BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTotalScore"; using Fn = Fn_m_GetTotalScore; };
    ::System::UInt32 m_GetTotalScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_GETTOTALSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_GETTOTALSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurStageTurnCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurStageTurnCost { static constexpr ::std::uintptr_t rva = 0xDC244E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurStageTurnCost"; using Fn = Fn_m_GetCurStageTurnCost; };
    ::System::UInt32 m_GetCurStageTurnCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_GETCURSTAGETURNCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_GETCURSTAGETURNCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurStageKilledMonster = ::Il2CppList<::IGLLJCAMGMO*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurStageKilledMonster { static constexpr ::std::uintptr_t rva = 0xDC24820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurStageKilledMonster"; using Fn = Fn_m_GetCurStageKilledMonster; };
    ::Il2CppList<::IGLLJCAMGMO*>* m_GetCurStageKilledMonster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_GETCURSTAGEKILLEDMONSTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IGLLJCAMGMO*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_GETCURSTAGEKILLEDMONSTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsAllMonsterCleared = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsAllMonsterCleared { static constexpr ::std::uintptr_t rva = 0xDC22620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAllMonsterCleared"; using Fn = Fn_m_IsAllMonsterCleared; };
    ::System::Boolean m_IsAllMonsterCleared(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_ISALLMONSTERCLEARED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_ISALLMONSTERCLEARED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasAnyAvatarDead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasAnyAvatarDead { static constexpr ::std::uintptr_t rva = 0xDC24640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasAnyAvatarDead"; using Fn = Fn_m_HasAnyAvatarDead; };
    ::System::Boolean m_HasAnyAvatarDead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_HASANYAVATARDEAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_HASANYAVATARDEAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowEnvironmentHint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowEnvironmentHint { static constexpr ::std::uintptr_t rva = 0xDC252F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowEnvironmentHint"; using Fn = Fn_m_ShowEnvironmentHint; };
    ::System::Void m_ShowEnvironmentHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_SHOWENVIRONMENTHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_SHOWENVIRONMENTHINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowChallengeMazeHint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowChallengeMazeHint { static constexpr ::std::uintptr_t rva = 0xDC25390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowChallengeMazeHint"; using Fn = Fn_m_ShowChallengeMazeHint; };
    ::System::Void m_ShowChallengeMazeHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_SHOWCHALLENGEMAZEHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_SHOWCHALLENGEMAZEHINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryReSettleChallenge = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryReSettleChallenge { static constexpr ::std::uintptr_t rva = 0xDC25400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryReSettleChallenge"; using Fn = Fn_m_TryReSettleChallenge; };
    ::System::Void m_TryReSettleChallenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_TRYRESETTLECHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_TRYRESETTLECHALLENGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncProgress = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::IGLLJCAMGMO*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SyncProgress { static constexpr ::std::uintptr_t rva = 0xDC230F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncProgress"; using Fn = Fn_m_SyncProgress; };
    ::System::Void m_SyncProgress(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppList<::IGLLJCAMGMO*>* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_SYNCPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::IGLLJCAMGMO*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_SYNCPROGRESS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_u_u_OnHideLoadingPage_b_u_71_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnHideLoadingPage_b_u_71_0 { static constexpr ::std::uintptr_t rva = 0xDC25550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnHideLoadingPage>b__71_0"; using Fn = Fn_u_u_OnHideLoadingPage_b_u_71_0; };
    ::System::Void u_u_OnHideLoadingPage_b_u_71_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEINSTANCE_ONHIDELOADINGPAGE_B_71_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEINSTANCE_ONHIDELOADINGPAGE_B_71_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeInstance) == 0x68, "ChallengeInstance size mismatch");
static_assert(offsetof(ChallengeInstance, m_LastProgressBeforeEnterBattle) == 0x10, "ChallengeInstance.m_LastProgressBeforeEnterBattle offset mismatch");
static_assert(offsetof(ChallengeInstance, m_CurrentProgress) == 0x18, "ChallengeInstance.m_CurrentProgress offset mismatch");
static_assert(offsetof(ChallengeInstance, m_MonsterIDs) == 0x20, "ChallengeInstance.m_MonsterIDs offset mismatch");
static_assert(offsetof(ChallengeInstance, m_ChallengeDataRef_k_u_BackingField) == 0x28, "ChallengeInstance.m_ChallengeDataRef_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeInstance, m_ErrorExitCallback) == 0x30, "ChallengeInstance.m_ErrorExitCallback offset mismatch");
static_assert(offsetof(ChallengeInstance, KillMonsters) == 0x38, "ChallengeInstance.KillMonsters offset mismatch");
static_assert(offsetof(ChallengeInstance, CachedTargetStatesBeforeChallenge) == 0x40, "ChallengeInstance.CachedTargetStatesBeforeChallenge offset mismatch");
static_assert(offsetof(ChallengeInstance, ScoreSecond) == 0x48, "ChallengeInstance.ScoreSecond offset mismatch");
static_assert(offsetof(ChallengeInstance, DeadAvatarNum) == 0x4C, "ChallengeInstance.DeadAvatarNum offset mismatch");
static_assert(offsetof(ChallengeInstance, ScoreFirst) == 0x50, "ChallengeInstance.ScoreFirst offset mismatch");
static_assert(offsetof(ChallengeInstance, m_Status_k_u_BackingField) == 0x54, "ChallengeInstance.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeInstance, IsNewRecord) == 0x58, "ChallengeInstance.IsNewRecord offset mismatch");
static_assert(offsetof(ChallengeInstance, CachedChallengeIsFinish) == 0x59, "ChallengeInstance.CachedChallengeIsFinish offset mismatch");
static_assert(offsetof(ChallengeInstance, m_NeedShowSecondEnvironmentDialog) == 0x5A, "ChallengeInstance.m_NeedShowSecondEnvironmentDialog offset mismatch");
static_assert(offsetof(ChallengeInstance, m_IsWin_k_u_BackingField) == 0x5B, "ChallengeInstance.m_IsWin_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeInstance, m_HasSettleReward_k_u_BackingField) == 0x5C, "ChallengeInstance.m_HasSettleReward_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeInstance, m_IsSecondTeamStart) == 0x5D, "ChallengeInstance.m_IsSecondTeamStart offset mismatch");
static_assert(offsetof(ChallengeInstance, m_IsFirstEnterChallenge) == 0x5E, "ChallengeInstance.m_IsFirstEnterChallenge offset mismatch");
static_assert(offsetof(ChallengeInstance, m_IsUsingFirstTeam) == 0x5F, "ChallengeInstance.m_IsUsingFirstTeam offset mismatch");
static_assert(offsetof(ChallengeInstance, m_IsSettled_k_u_BackingField) == 0x60, "ChallengeInstance.m_IsSettled_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
