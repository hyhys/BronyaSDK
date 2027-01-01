#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraGameModeType.h"

#define RPG_CLIENT_CHIMERAMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xDDF3420)
#define RPG_CLIENT_CHIMERAMODULE_GETWORKIDARRAY_OFFSET UNITYSDK_OFFSET(0xDDEF400)
#define RPG_CLIENT_CHIMERAMODULE_GETCURRENTROUNDID_OFFSET UNITYSDK_OFFSET(0xDDEF5E0)
#define RPG_CLIENT_CHIMERAMODULE_GETCHIMERADATA_OFFSET UNITYSDK_OFFSET(0xDDEF8A0)
#define RPG_CLIENT_CHIMERAMODULE_ISINENDLESSMODE_OFFSET UNITYSDK_OFFSET(0xDDEF990)
#define RPG_CLIENT_CHIMERAMODULE_ISENDLESSOVER_OFFSET UNITYSDK_OFFSET(0xDDEF9E0)
#define RPG_CLIENT_CHIMERAMODULE_ISENDLESSFAIL_OFFSET UNITYSDK_OFFSET(0xDDEFA30)
#define RPG_CLIENT_CHIMERAMODULE_STARTWORK_OFFSET UNITYSDK_OFFSET(0xDDEFB40)
#define RPG_CLIENT_CHIMERAMODULE_STARTWORK_OFFSET_2 UNITYSDK_OFFSET(0xDDEFC80)
#define RPG_CLIENT_CHIMERAMODULE_FINISHORDINARYROUND_OFFSET UNITYSDK_OFFSET(0xDDEFF40)
#define RPG_CLIENT_CHIMERAMODULE_FINISHFINALROUND_OFFSET UNITYSDK_OFFSET(0xDDF01A0)
#define RPG_CLIENT_CHIMERAMODULE_FINISHENDLESSGAME_OFFSET UNITYSDK_OFFSET(0xDDF02D0)
#define RPG_CLIENT_CHIMERAMODULE_STARTENDLESSMODE_OFFSET UNITYSDK_OFFSET(0xDDF0420)
#define RPG_CLIENT_CHIMERAMODULE_UPDATECURRENTGAMEMODE_OFFSET UNITYSDK_OFFSET(0xDDF05A0)
#define RPG_CLIENT_CHIMERAMODULE_UPDATECURRENTWORKREMAINHP_OFFSET UNITYSDK_OFFSET(0xDDF0600)
#define RPG_CLIENT_CHIMERAMODULE_GETENDLESSWORKROUNDID_OFFSET UNITYSDK_OFFSET(0xDDEF790)
#define RPG_CLIENT_CHIMERAMODULE_GETWORKROUNDID_OFFSET UNITYSDK_OFFSET(0xDDEF690)
#define RPG_CLIENT_CHIMERAMODULE_TRYRESOLVEPROMISE_OFFSET UNITYSDK_OFFSET(0xDDF06E0)
#define RPG_CLIENT_CHIMERAMODULE_GET_CURRENTGAMEMODE_OFFSET UNITYSDK_OFFSET(0xDDF0740)
#define RPG_CLIENT_CHIMERAMODULE_SET_CURRENTGAMEMODE_OFFSET UNITYSDK_OFFSET(0xDDF0750)
#define RPG_CLIENT_CHIMERAMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xDDF0760)
#define RPG_CLIENT_CHIMERAMODULE_ONGETDATASCRSP_OFFSET UNITYSDK_OFFSET(0xDDF0B40)
#define RPG_CLIENT_CHIMERAMODULE_ONCHIMERAFINISHROUND_OFFSET UNITYSDK_OFFSET(0xDDF11C0)
#define RPG_CLIENT_CHIMERAMODULE_ONCHIMERASTARTENDLESSSCRSP_OFFSET UNITYSDK_OFFSET(0xDDF1790)
#define RPG_CLIENT_CHIMERAMODULE_ONCHIMERAFINISHENDLESSROUNDSCRSP_OFFSET UNITYSDK_OFFSET(0xDDF1900)
#define RPG_CLIENT_CHIMERAMODULE_ONCHIMERAQUITENDLESSSCRSP_OFFSET UNITYSDK_OFFSET(0xDDF1C40)
#define RPG_CLIENT_CHIMERAMODULE_ONCHIMERADOFINALROUNDSCRSP_OFFSET UNITYSDK_OFFSET(0xDDF1EE0)
#define RPG_CLIENT_CHIMERAMODULE_SENDCHIMERAQUITENDLESSBYPROMISE_OFFSET UNITYSDK_OFFSET(0xDDF2490)
#define RPG_CLIENT_CHIMERAMODULE_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xDDF2610)
#define RPG_CLIENT_CHIMERAMODULE_GET_LIMITACTIVITYREWARDID_OFFSET UNITYSDK_OFFSET(0xDDF2660)
#define RPG_CLIENT_CHIMERAMODULE_GET_AVATARSELECTQUESTID_OFFSET UNITYSDK_OFFSET(0xDDF26B0)
#define RPG_CLIENT_CHIMERAMODULE_GET_BATTLEVIEW_OFFSET UNITYSDK_OFFSET(0xDDF2700)
#define RPG_CLIENT_CHIMERAMODULE_SET_BATTLEVIEW_OFFSET UNITYSDK_OFFSET(0xDDF2710)
#define RPG_CLIENT_CHIMERAMODULE_GET_CHIMERAINFO_OFFSET UNITYSDK_OFFSET(0xDDF2720)
#define RPG_CLIENT_CHIMERAMODULE_SET_CHIMERAINFO_OFFSET UNITYSDK_OFFSET(0xDDF2730)
#define RPG_CLIENT_CHIMERAMODULE_GET_WORKROUNDINFO_OFFSET UNITYSDK_OFFSET(0xDDF2740)
#define RPG_CLIENT_CHIMERAMODULE_SET_WORKROUNDINFO_OFFSET UNITYSDK_OFFSET(0xDDF2750)
#define RPG_CLIENT_CHIMERAMODULE_GET_PHASEINFO_OFFSET UNITYSDK_OFFSET(0xDDF2760)
#define RPG_CLIENT_CHIMERAMODULE_SET_PHASEINFO_OFFSET UNITYSDK_OFFSET(0xDDF2770)
#define RPG_CLIENT_CHIMERAMODULE_GET_ARRANGEMENTINFO_OFFSET UNITYSDK_OFFSET(0xDDF2780)
#define RPG_CLIENT_CHIMERAMODULE_SET_ARRANGEMENTINFO_OFFSET UNITYSDK_OFFSET(0xDDF2790)
#define RPG_CLIENT_CHIMERAMODULE_GET_WORKINFO_OFFSET UNITYSDK_OFFSET(0xDDF27A0)
#define RPG_CLIENT_CHIMERAMODULE_SET_WORKINFO_OFFSET UNITYSDK_OFFSET(0xDDF27B0)
#define RPG_CLIENT_CHIMERAMODULE_GET_SETTLEMANAGER_OFFSET UNITYSDK_OFFSET(0xDDF27C0)
#define RPG_CLIENT_CHIMERAMODULE_SET_SETTLEMANAGER_OFFSET UNITYSDK_OFFSET(0xDDF27D0)
#define RPG_CLIENT_CHIMERAMODULE_GET_RANKMANAGER_OFFSET UNITYSDK_OFFSET(0xDDF27E0)
#define RPG_CLIENT_CHIMERAMODULE_SET_RANKMANAGER_OFFSET UNITYSDK_OFFSET(0xDDF27F0)
#define RPG_CLIENT_CHIMERAMODULE_GET_ENDLESSMANAGER_OFFSET UNITYSDK_OFFSET(0xDDF2800)
#define RPG_CLIENT_CHIMERAMODULE_SET_ENDLESSMANAGER_OFFSET UNITYSDK_OFFSET(0xDDF2810)
#define RPG_CLIENT_CHIMERAMODULE_GET_TALKMANAGER_OFFSET UNITYSDK_OFFSET(0xDDF2820)
#define RPG_CLIENT_CHIMERAMODULE_SET_TALKMANAGER_OFFSET UNITYSDK_OFFSET(0xDDF2830)
#define RPG_CLIENT_CHIMERAMODULE_GET_GALLERYINFO_OFFSET UNITYSDK_OFFSET(0xDDF2840)
#define RPG_CLIENT_CHIMERAMODULE_SET_GALLERYINFO_OFFSET UNITYSDK_OFFSET(0xDDF2850)
#define RPG_CLIENT_CHIMERAMODULE_GET_DOINGROUND_OFFSET UNITYSDK_OFFSET(0xDDF2860)
#define RPG_CLIENT_CHIMERAMODULE_SET_DOINGROUND_OFFSET UNITYSDK_OFFSET(0xDDF2870)
#define RPG_CLIENT_CHIMERAMODULE_GET_ISINBATTLEEXITTRANSITION_OFFSET UNITYSDK_OFFSET(0xDDF2880)
#define RPG_CLIENT_CHIMERAMODULE_SET_ISINBATTLEEXITTRANSITION_OFFSET UNITYSDK_OFFSET(0xDDF28D0)
#define RPG_CLIENT_CHIMERAMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xDDF2940)
#define RPG_CLIENT_CHIMERAMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDDF2F30)
#define RPG_CLIENT_CHIMERAMODULE_ONMODULEINITREQ_OFFSET UNITYSDK_OFFSET(0xDDF3310)

namespace RPG::Client {
namespace offsets {
struct ChimeraModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66035u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WorkRoundInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ChimeraInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FinishFinalRoundPromise = 0x20u;
    static constexpr ::std::size_t kField_m_TalkManager_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RankManager_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_StartEndlessPromise = 0x38u;
    static constexpr ::std::size_t kField_m_EndlessManager_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ArrangementInfo_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_FinishOrdinaryRoundPromise = 0x50u;
    static constexpr ::std::size_t kField_m_QuitEndlessPromise = 0x58u;
    static constexpr ::std::size_t kField_m_WorkInfo_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_SettleManager_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_GalleryInfo_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_DoingRound_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_FinishEndlessRoundPromise = 0x80u;
    static constexpr ::std::size_t kField_m_BattleView_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_PhaseInfo_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_IsInBattleExitTransition = 0x98u;
    static constexpr ::std::size_t kField_m_CurrentGameMode_k_u_BackingField = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDF3420u;
    static constexpr ::std::uintptr_t kRva_GetWorkIDArray = 0xDDEF400u;
    static constexpr ::std::uintptr_t kRva_GetCurrentRoundID = 0xDDEF5E0u;
    static constexpr ::std::uintptr_t kRva_GetChimeraData = 0xDDEF8A0u;
    static constexpr ::std::uintptr_t kRva_IsInEndlessMode = 0xDDEF990u;
    static constexpr ::std::uintptr_t kRva_IsEndlessOver = 0xDDEF9E0u;
    static constexpr ::std::uintptr_t kRva_IsEndlessFail = 0xDDEFA30u;
    static constexpr ::std::uintptr_t kRva_StartWork = 0xDDEFB40u;
    static constexpr ::std::uintptr_t kRva_m_StartWork = 0xDDEFC80u;
    static constexpr ::std::uintptr_t kRva_FinishOrdinaryRound = 0xDDEFF40u;
    static constexpr ::std::uintptr_t kRva_FinishFinalRound = 0xDDF01A0u;
    static constexpr ::std::uintptr_t kRva_FinishEndlessGame = 0xDDF02D0u;
    static constexpr ::std::uintptr_t kRva_StartEndlessMode = 0xDDF0420u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCurrentGameMode = 0xDDF05A0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCurrentWorkRemainHp = 0xDDF0600u;
    static constexpr ::std::uintptr_t kRva_m_GetEndlessWorkRoundID = 0xDDEF790u;
    static constexpr ::std::uintptr_t kRva_m_GetWorkRoundID = 0xDDEF690u;
    static constexpr ::std::uintptr_t kRva_m_TryResolvePromise = 0xDDF06E0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentGameMode = 0xDDF0740u;
    static constexpr ::std::uintptr_t kRva_set_CurrentGameMode = 0xDDF0750u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xDDF0760u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnGetDataScRsp = 0xDDF0B40u;
    static constexpr ::std::uintptr_t kRva_m_OnChimeraFinishRound = 0xDDF11C0u;
    static constexpr ::std::uintptr_t kRva_m_OnChimeraStartEndlessScRsp = 0xDDF1790u;
    static constexpr ::std::uintptr_t kRva_m_OnChimeraFinishEndlessRoundScRsp = 0xDDF1900u;
    static constexpr ::std::uintptr_t kRva_m_OnChimeraQuitEndlessScRsp = 0xDDF1C40u;
    static constexpr ::std::uintptr_t kRva_m_OnChimeraDoFinalRoundScRsp = 0xDDF1EE0u;
    static constexpr ::std::uintptr_t kRva_SendChimeraQuitEndlessByPromise = 0xDDF2490u;
    static constexpr ::std::uintptr_t kRva_get_ActivityID = 0xDDF2610u;
    static constexpr ::std::uintptr_t kRva_get_LimitActivityRewardID = 0xDDF2660u;
    static constexpr ::std::uintptr_t kRva_get_AvatarSelectQuestID = 0xDDF26B0u;
    static constexpr ::std::uintptr_t kRva_get_BattleView = 0xDDF2700u;
    static constexpr ::std::uintptr_t kRva_set_BattleView = 0xDDF2710u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraInfo = 0xDDF2720u;
    static constexpr ::std::uintptr_t kRva_set_ChimeraInfo = 0xDDF2730u;
    static constexpr ::std::uintptr_t kRva_get_WorkRoundInfo = 0xDDF2740u;
    static constexpr ::std::uintptr_t kRva_set_WorkRoundInfo = 0xDDF2750u;
    static constexpr ::std::uintptr_t kRva_get_PhaseInfo = 0xDDF2760u;
    static constexpr ::std::uintptr_t kRva_set_PhaseInfo = 0xDDF2770u;
    static constexpr ::std::uintptr_t kRva_get_ArrangementInfo = 0xDDF2780u;
    static constexpr ::std::uintptr_t kRva_set_ArrangementInfo = 0xDDF2790u;
    static constexpr ::std::uintptr_t kRva_get_WorkInfo = 0xDDF27A0u;
    static constexpr ::std::uintptr_t kRva_set_WorkInfo = 0xDDF27B0u;
    static constexpr ::std::uintptr_t kRva_get_SettleManager = 0xDDF27C0u;
    static constexpr ::std::uintptr_t kRva_set_SettleManager = 0xDDF27D0u;
    static constexpr ::std::uintptr_t kRva_get_RankManager = 0xDDF27E0u;
    static constexpr ::std::uintptr_t kRva_set_RankManager = 0xDDF27F0u;
    static constexpr ::std::uintptr_t kRva_get_EndlessManager = 0xDDF2800u;
    static constexpr ::std::uintptr_t kRva_set_EndlessManager = 0xDDF2810u;
    static constexpr ::std::uintptr_t kRva_get_TalkManager = 0xDDF2820u;
    static constexpr ::std::uintptr_t kRva_set_TalkManager = 0xDDF2830u;
    static constexpr ::std::uintptr_t kRva_get_GalleryInfo = 0xDDF2840u;
    static constexpr ::std::uintptr_t kRva_set_GalleryInfo = 0xDDF2850u;
    static constexpr ::std::uintptr_t kRva_get_DoingRound = 0xDDF2860u;
    static constexpr ::std::uintptr_t kRva_set_DoingRound = 0xDDF2870u;
    static constexpr ::std::uintptr_t kRva_get_IsInBattleExitTransition = 0xDDF2880u;
    static constexpr ::std::uintptr_t kRva_set_IsInBattleExitTransition = 0xDDF28D0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDDF2940u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDDF2F30u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_OnModuleInitReq = 0xDDF3310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraModule_TypeDefinitionIndex = 66035u;
#pragma pack(push, 1)
class ChimeraModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c_u_DisplayClass13_0 = ::RPG::Client::ChimeraModule__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::ChimeraModule__u_u_c_u_DisplayClass6_0;
    ::RPG::Client::ChimeraWorkRoundInfo* m_WorkRoundInfo_k_u_BackingField; // 0x10
    ::RPG::Client::ChimeraInfo* m_ChimeraInfo_k_u_BackingField; // 0x18
    ::RPG::Client::Promises::Promise* m_FinishFinalRoundPromise; // 0x20
    ::RPG::Client::ChimeraTalkManager* m_TalkManager_k_u_BackingField; // 0x28
    ::RPG::Client::ChimeraTeamRankManager* m_RankManager_k_u_BackingField; // 0x30
    ::Il2CppObject* m_StartEndlessPromise; // 0x38
    ::RPG::Client::ChimeraEndlessManager* m_EndlessManager_k_u_BackingField; // 0x40
    ::RPG::Client::ChimeraArrangementInfo* m_ArrangementInfo_k_u_BackingField; // 0x48
    ::RPG::Client::Promises::Promise* m_FinishOrdinaryRoundPromise; // 0x50
    ::RPG::Client::Promises::Promise* m_QuitEndlessPromise; // 0x58
    ::RPG::Client::ChimeraWorkInfo* m_WorkInfo_k_u_BackingField; // 0x60
    ::RPG::Client::ChimeraSettleManager* m_SettleManager_k_u_BackingField; // 0x68
    ::RPG::Client::ChimeraGalleryInfo* m_GalleryInfo_k_u_BackingField; // 0x70
    ::RPG::Client::ChimeraDoingRoundData* m_DoingRound_k_u_BackingField; // 0x78
    ::RPG::Client::Promises::Promise* m_FinishEndlessRoundPromise; // 0x80
    ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* m_BattleView_k_u_BackingField; // 0x88
    ::RPG::Client::ChimeraPhaseInfo* m_PhaseInfo_k_u_BackingField; // 0x90
    ::System::Boolean m_IsInBattleExitTransition; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::RPG::Client::ChimeraGameModeType m_CurrentGameMode_k_u_BackingField; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDF3420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWorkIDArray = ::Il2CppArray<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetWorkIDArray { static constexpr ::std::uintptr_t rva = 0xDDEF400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorkIDArray"; using Fn = Fn_GetWorkIDArray; };
    ::Il2CppArray<::System::UInt32>* GetWorkIDArray(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_GETWORKIDARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_GETWORKIDARRAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentRoundID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentRoundID { static constexpr ::std::uintptr_t rva = 0xDDEF5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentRoundID"; using Fn = Fn_GetCurrentRoundID; };
    ::Il2CppObject* GetCurrentRoundID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_GETCURRENTROUNDID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_GETCURRENTROUNDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChimeraData = ::RPG::Client::ChimeraData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChimeraData { static constexpr ::std::uintptr_t rva = 0xDDEF8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChimeraData"; using Fn = Fn_GetChimeraData; };
    ::RPG::Client::ChimeraData* GetChimeraData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_GETCHIMERADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_GETCHIMERADATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInEndlessMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInEndlessMode { static constexpr ::std::uintptr_t rva = 0xDDEF990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInEndlessMode"; using Fn = Fn_IsInEndlessMode; };
    ::System::Boolean IsInEndlessMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_ISINENDLESSMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_ISINENDLESSMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEndlessOver = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEndlessOver { static constexpr ::std::uintptr_t rva = 0xDDEF9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEndlessOver"; using Fn = Fn_IsEndlessOver; };
    ::System::Boolean IsEndlessOver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_ISENDLESSOVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_ISENDLESSOVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEndlessFail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEndlessFail { static constexpr ::std::uintptr_t rva = 0xDDEFA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEndlessFail"; using Fn = Fn_IsEndlessFail; };
    ::System::Boolean IsEndlessFail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_ISENDLESSFAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_ISENDLESSFAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartWork = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_StartWork { static constexpr ::std::uintptr_t rva = 0xDDEFB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartWork"; using Fn = Fn_StartWork; };
    ::System::Void StartWork(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_STARTWORK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_STARTWORK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartWork = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_StartWork { static constexpr ::std::uintptr_t rva = 0xDDEFC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartWork"; using Fn = Fn_m_StartWork; };
    ::System::Void m_StartWork(::Il2CppArray<::System::UInt32>* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_STARTWORK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_STARTWORK_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FinishOrdinaryRound = ::RPG::Client::Promises::IPromise* (*)(void*, ::POCJMDKMABI, const ::MethodInfo*);
    struct Hook_FinishOrdinaryRound { static constexpr ::std::uintptr_t rva = 0xDDEFF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishOrdinaryRound"; using Fn = Fn_FinishOrdinaryRound; };
    ::RPG::Client::Promises::IPromise* FinishOrdinaryRound(::POCJMDKMABI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_FINISHORDINARYROUND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::POCJMDKMABI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_FINISHORDINARYROUND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FinishFinalRound = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FinishFinalRound { static constexpr ::std::uintptr_t rva = 0xDDF01A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishFinalRound"; using Fn = Fn_FinishFinalRound; };
    ::RPG::Client::Promises::IPromise* FinishFinalRound(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_FINISHFINALROUND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_FINISHFINALROUND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FinishEndlessGame = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::Boolean, ::Il2CppList<::System::UInt32>*, ::System::Single, const ::MethodInfo*);
    struct Hook_FinishEndlessGame { static constexpr ::std::uintptr_t rva = 0xDDF02D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishEndlessGame"; using Fn = Fn_FinishEndlessGame; };
    ::RPG::Client::Promises::IPromise* FinishEndlessGame(::System::Boolean a1, ::Il2CppList<::System::UInt32>* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_FINISHENDLESSGAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::Boolean, ::Il2CppList<::System::UInt32>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_FINISHENDLESSGAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_StartEndlessMode = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_StartEndlessMode { static constexpr ::std::uintptr_t rva = 0xDDF0420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartEndlessMode"; using Fn = Fn_StartEndlessMode; };
    ::Il2CppObject* StartEndlessMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_STARTENDLESSMODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_STARTENDLESSMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateCurrentGameMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateCurrentGameMode { static constexpr ::std::uintptr_t rva = 0xDDF05A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCurrentGameMode"; using Fn = Fn_m_UpdateCurrentGameMode; };
    ::System::Void m_UpdateCurrentGameMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_UPDATECURRENTGAMEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_UPDATECURRENTGAMEMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateCurrentWorkRemainHp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UpdateCurrentWorkRemainHp { static constexpr ::std::uintptr_t rva = 0xDDF0600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCurrentWorkRemainHp"; using Fn = Fn_m_UpdateCurrentWorkRemainHp; };
    ::System::Void m_UpdateCurrentWorkRemainHp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_UPDATECURRENTWORKREMAINHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_UPDATECURRENTWORKREMAINHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEndlessWorkRoundID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetEndlessWorkRoundID { static constexpr ::std::uintptr_t rva = 0xDDEF790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEndlessWorkRoundID"; using Fn = Fn_m_GetEndlessWorkRoundID; };
    ::Il2CppObject* m_GetEndlessWorkRoundID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_GETENDLESSWORKROUNDID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_GETENDLESSWORKROUNDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetWorkRoundID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetWorkRoundID { static constexpr ::std::uintptr_t rva = 0xDDEF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetWorkRoundID"; using Fn = Fn_m_GetWorkRoundID; };
    ::Il2CppObject* m_GetWorkRoundID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_GETWORKROUNDID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_GETWORKROUNDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryResolvePromise = ::System::Boolean (*)(void*, ::RPG::Client::Promises::Promise*, const ::MethodInfo*);
    struct Hook_m_TryResolvePromise { static constexpr ::std::uintptr_t rva = 0xDDF06E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryResolvePromise"; using Fn = Fn_m_TryResolvePromise; };
    ::System::Boolean m_TryResolvePromise(::RPG::Client::Promises::Promise* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_TRYRESOLVEPROMISE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Promises::Promise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_TRYRESOLVEPROMISE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentGameMode = ::RPG::Client::ChimeraGameModeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentGameMode { static constexpr ::std::uintptr_t rva = 0xDDF0740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentGameMode"; using Fn = Fn_get_CurrentGameMode; };
    ::RPG::Client::ChimeraGameModeType get_CurrentGameMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_GET_CURRENTGAMEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraGameModeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_GET_CURRENTGAMEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentGameMode = ::System::Void (*)(void*, ::RPG::Client::ChimeraGameModeType, const ::MethodInfo*);
    struct Hook_set_CurrentGameMode { static constexpr ::std::uintptr_t rva = 0xDDF0750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentGameMode"; using Fn = Fn_set_CurrentGameMode; };
    ::System::Void set_CurrentGameMode(::RPG::Client::ChimeraGameModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_SET_CURRENTGAMEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraGameModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_SET_CURRENTGAMEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xDDF0760u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnGetDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetDataScRsp { static constexpr ::std::uintptr_t rva = 0xDDF0B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetDataScRsp"; using Fn = Fn_m_OnGetDataScRsp; };
    ::System::Void m_OnGetDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_ONGETDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_ONGETDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnChimeraFinishRound = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChimeraFinishRound { static constexpr ::std::uintptr_t rva = 0xDDF11C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChimeraFinishRound"; using Fn = Fn_m_OnChimeraFinishRound; };
    ::System::Void m_OnChimeraFinishRound(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_ONCHIMERAFINISHROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_ONCHIMERAFINISHROUND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnChimeraStartEndlessScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChimeraStartEndlessScRsp { static constexpr ::std::uintptr_t rva = 0xDDF1790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChimeraStartEndlessScRsp"; using Fn = Fn_m_OnChimeraStartEndlessScRsp; };
    ::System::Void m_OnChimeraStartEndlessScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_ONCHIMERASTARTENDLESSSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_ONCHIMERASTARTENDLESSSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnChimeraFinishEndlessRoundScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChimeraFinishEndlessRoundScRsp { static constexpr ::std::uintptr_t rva = 0xDDF1900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChimeraFinishEndlessRoundScRsp"; using Fn = Fn_m_OnChimeraFinishEndlessRoundScRsp; };
    ::System::Void m_OnChimeraFinishEndlessRoundScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_ONCHIMERAFINISHENDLESSROUNDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_ONCHIMERAFINISHENDLESSROUNDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnChimeraQuitEndlessScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChimeraQuitEndlessScRsp { static constexpr ::std::uintptr_t rva = 0xDDF1C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChimeraQuitEndlessScRsp"; using Fn = Fn_m_OnChimeraQuitEndlessScRsp; };
    ::System::Void m_OnChimeraQuitEndlessScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_ONCHIMERAQUITENDLESSSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_ONCHIMERAQUITENDLESSSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnChimeraDoFinalRoundScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChimeraDoFinalRoundScRsp { static constexpr ::std::uintptr_t rva = 0xDDF1EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChimeraDoFinalRoundScRsp"; using Fn = Fn_m_OnChimeraDoFinalRoundScRsp; };
    ::System::Void m_OnChimeraDoFinalRoundScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_ONCHIMERADOFINALROUNDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_ONCHIMERADOFINALROUNDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendChimeraQuitEndlessByPromise = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_SendChimeraQuitEndlessByPromise { static constexpr ::std::uintptr_t rva = 0xDDF2490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendChimeraQuitEndlessByPromise"; using Fn = Fn_SendChimeraQuitEndlessByPromise; };
    ::RPG::Client::Promises::IPromise* SendChimeraQuitEndlessByPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_SENDCHIMERAQUITENDLESSBYPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_SENDCHIMERAQUITENDLESSBYPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityID { static constexpr ::std::uintptr_t rva = 0xDDF2610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityID"; using Fn = Fn_get_ActivityID; };
    ::System::UInt32 get_ActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_GET_ACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_GET_ACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LimitActivityRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimitActivityRewardID { static constexpr ::std::uintptr_t rva = 0xDDF2660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimitActivityRewardID"; using Fn = Fn_get_LimitActivityRewardID; };
    ::System::UInt32 get_LimitActivityRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_GET_LIMITACTIVITYREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_GET_LIMITACTIVITYREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarSelectQuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarSelectQuestID { static constexpr ::std::uintptr_t rva = 0xDDF26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarSelectQuestID"; using Fn = Fn_get_AvatarSelectQuestID; };
    ::System::UInt32 get_AvatarSelectQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_GET_AVATARSELECTQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_GET_AVATARSELECTQUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleView = ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleView { static constexpr ::std::uintptr_t rva = 0xDDF2700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleView"; using Fn = Fn_get_BattleView; };
    ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* get_BattleView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_GET_BATTLEVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraBattlePuzzleBoard* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_GET_BATTLEVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleView = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, const ::MethodInfo*);
    struct Hook_set_BattleView { static constexpr ::std::uintptr_t rva = 0xDDF2710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleView"; using Fn = Fn_set_BattleView; };
    ::System::Void set_BattleView(::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_SET_BATTLEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_SET_BATTLEVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChimeraInfo = ::RPG::Client::ChimeraInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraInfo { static constexpr ::std::uintptr_t rva = 0xDDF2720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraInfo"; using Fn = Fn_get_ChimeraInfo; };
    ::RPG::Client::ChimeraInfo* get_ChimeraInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_GET_CHIMERAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_GET_CHIMERAINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChimeraInfo = ::System::Void (*)(void*, ::RPG::Client::ChimeraInfo*, const ::MethodInfo*);
    struct Hook_set_ChimeraInfo { static constexpr ::std::uintptr_t rva = 0xDDF2730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChimeraInfo"; using Fn = Fn_set_ChimeraInfo; };
    ::System::Void set_ChimeraInfo(::RPG::Client::ChimeraInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_SET_CHIMERAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_SET_CHIMERAINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorkRoundInfo = ::RPG::Client::ChimeraWorkRoundInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkRoundInfo { static constexpr ::std::uintptr_t rva = 0xDDF2740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkRoundInfo"; using Fn = Fn_get_WorkRoundInfo; };
    ::RPG::Client::ChimeraWorkRoundInfo* get_WorkRoundInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_GET_WORKROUNDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraWorkRoundInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_GET_WORKROUNDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkRoundInfo = ::System::Void (*)(void*, ::RPG::Client::ChimeraWorkRoundInfo*, const ::MethodInfo*);
    struct Hook_set_WorkRoundInfo { static constexpr ::std::uintptr_t rva = 0xDDF2750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkRoundInfo"; using Fn = Fn_set_WorkRoundInfo; };
    ::System::Void set_WorkRoundInfo(::RPG::Client::ChimeraWorkRoundInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_SET_WORKROUNDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraWorkRoundInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_SET_WORKROUNDINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PhaseInfo = ::RPG::Client::ChimeraPhaseInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseInfo { static constexpr ::std::uintptr_t rva = 0xDDF2760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseInfo"; using Fn = Fn_get_PhaseInfo; };
    ::RPG::Client::ChimeraPhaseInfo* get_PhaseInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_GET_PHASEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraPhaseInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_GET_PHASEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PhaseInfo = ::System::Void (*)(void*, ::RPG::Client::ChimeraPhaseInfo*, const ::MethodInfo*);
    struct Hook_set_PhaseInfo { static constexpr ::std::uintptr_t rva = 0xDDF2770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PhaseInfo"; using Fn = Fn_set_PhaseInfo; };
    ::System::Void set_PhaseInfo(::RPG::Client::ChimeraPhaseInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_SET_PHASEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraPhaseInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_SET_PHASEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ArrangementInfo = ::RPG::Client::ChimeraArrangementInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArrangementInfo { static constexpr ::std::uintptr_t rva = 0xDDF2780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArrangementInfo"; using Fn = Fn_get_ArrangementInfo; };
    ::RPG::Client::ChimeraArrangementInfo* get_ArrangementInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_GET_ARRANGEMENTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraArrangementInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_GET_ARRANGEMENTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ArrangementInfo = ::System::Void (*)(void*, ::RPG::Client::ChimeraArrangementInfo*, const ::MethodInfo*);
    struct Hook_set_ArrangementInfo { static constexpr ::std::uintptr_t rva = 0xDDF2790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ArrangementInfo"; using Fn = Fn_set_ArrangementInfo; };
    ::System::Void set_ArrangementInfo(::RPG::Client::ChimeraArrangementInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_SET_ARRANGEMENTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraArrangementInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_SET_ARRANGEMENTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorkInfo = ::RPG::Client::ChimeraWorkInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkInfo { static constexpr ::std::uintptr_t rva = 0xDDF27A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkInfo"; using Fn = Fn_get_WorkInfo; };
    ::RPG::Client::ChimeraWorkInfo* get_WorkInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_GET_WORKINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraWorkInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_GET_WORKINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkInfo = ::System::Void (*)(void*, ::RPG::Client::ChimeraWorkInfo*, const ::MethodInfo*);
    struct Hook_set_WorkInfo { static constexpr ::std::uintptr_t rva = 0xDDF27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkInfo"; using Fn = Fn_set_WorkInfo; };
    ::System::Void set_WorkInfo(::RPG::Client::ChimeraWorkInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_SET_WORKINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraWorkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_SET_WORKINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SettleManager = ::RPG::Client::ChimeraSettleManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SettleManager { static constexpr ::std::uintptr_t rva = 0xDDF27C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SettleManager"; using Fn = Fn_get_SettleManager; };
    ::RPG::Client::ChimeraSettleManager* get_SettleManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_GET_SETTLEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraSettleManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_GET_SETTLEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SettleManager = ::System::Void (*)(void*, ::RPG::Client::ChimeraSettleManager*, const ::MethodInfo*);
    struct Hook_set_SettleManager { static constexpr ::std::uintptr_t rva = 0xDDF27D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SettleManager"; using Fn = Fn_set_SettleManager; };
    ::System::Void set_SettleManager(::RPG::Client::ChimeraSettleManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_SET_SETTLEMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraSettleManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_SET_SETTLEMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankManager = ::RPG::Client::ChimeraTeamRankManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankManager { static constexpr ::std::uintptr_t rva = 0xDDF27E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankManager"; using Fn = Fn_get_RankManager; };
    ::RPG::Client::ChimeraTeamRankManager* get_RankManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_GET_RANKMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraTeamRankManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_GET_RANKMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankManager = ::System::Void (*)(void*, ::RPG::Client::ChimeraTeamRankManager*, const ::MethodInfo*);
    struct Hook_set_RankManager { static constexpr ::std::uintptr_t rva = 0xDDF27F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankManager"; using Fn = Fn_set_RankManager; };
    ::System::Void set_RankManager(::RPG::Client::ChimeraTeamRankManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_SET_RANKMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraTeamRankManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_SET_RANKMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndlessManager = ::RPG::Client::ChimeraEndlessManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndlessManager { static constexpr ::std::uintptr_t rva = 0xDDF2800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndlessManager"; using Fn = Fn_get_EndlessManager; };
    ::RPG::Client::ChimeraEndlessManager* get_EndlessManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_GET_ENDLESSMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraEndlessManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_GET_ENDLESSMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndlessManager = ::System::Void (*)(void*, ::RPG::Client::ChimeraEndlessManager*, const ::MethodInfo*);
    struct Hook_set_EndlessManager { static constexpr ::std::uintptr_t rva = 0xDDF2810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndlessManager"; using Fn = Fn_set_EndlessManager; };
    ::System::Void set_EndlessManager(::RPG::Client::ChimeraEndlessManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_SET_ENDLESSMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraEndlessManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_SET_ENDLESSMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalkManager = ::RPG::Client::ChimeraTalkManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkManager { static constexpr ::std::uintptr_t rva = 0xDDF2820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkManager"; using Fn = Fn_get_TalkManager; };
    ::RPG::Client::ChimeraTalkManager* get_TalkManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_GET_TALKMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraTalkManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_GET_TALKMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalkManager = ::System::Void (*)(void*, ::RPG::Client::ChimeraTalkManager*, const ::MethodInfo*);
    struct Hook_set_TalkManager { static constexpr ::std::uintptr_t rva = 0xDDF2830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalkManager"; using Fn = Fn_set_TalkManager; };
    ::System::Void set_TalkManager(::RPG::Client::ChimeraTalkManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_SET_TALKMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraTalkManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_SET_TALKMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GalleryInfo = ::RPG::Client::ChimeraGalleryInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GalleryInfo { static constexpr ::std::uintptr_t rva = 0xDDF2840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GalleryInfo"; using Fn = Fn_get_GalleryInfo; };
    ::RPG::Client::ChimeraGalleryInfo* get_GalleryInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_GET_GALLERYINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraGalleryInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_GET_GALLERYINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GalleryInfo = ::System::Void (*)(void*, ::RPG::Client::ChimeraGalleryInfo*, const ::MethodInfo*);
    struct Hook_set_GalleryInfo { static constexpr ::std::uintptr_t rva = 0xDDF2850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GalleryInfo"; using Fn = Fn_set_GalleryInfo; };
    ::System::Void set_GalleryInfo(::RPG::Client::ChimeraGalleryInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_SET_GALLERYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraGalleryInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_SET_GALLERYINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DoingRound = ::RPG::Client::ChimeraDoingRoundData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DoingRound { static constexpr ::std::uintptr_t rva = 0xDDF2860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DoingRound"; using Fn = Fn_get_DoingRound; };
    ::RPG::Client::ChimeraDoingRoundData* get_DoingRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_GET_DOINGROUND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDoingRoundData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_GET_DOINGROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DoingRound = ::System::Void (*)(void*, ::RPG::Client::ChimeraDoingRoundData*, const ::MethodInfo*);
    struct Hook_set_DoingRound { static constexpr ::std::uintptr_t rva = 0xDDF2870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DoingRound"; using Fn = Fn_set_DoingRound; };
    ::System::Void set_DoingRound(::RPG::Client::ChimeraDoingRoundData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_SET_DOINGROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDoingRoundData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_SET_DOINGROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInBattleExitTransition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInBattleExitTransition { static constexpr ::std::uintptr_t rva = 0xDDF2880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInBattleExitTransition"; using Fn = Fn_get_IsInBattleExitTransition; };
    ::System::Boolean get_IsInBattleExitTransition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_GET_ISINBATTLEEXITTRANSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_GET_ISINBATTLEEXITTRANSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInBattleExitTransition = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInBattleExitTransition { static constexpr ::std::uintptr_t rva = 0xDDF28D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInBattleExitTransition"; using Fn = Fn_set_IsInBattleExitTransition; };
    ::System::Void set_IsInBattleExitTransition(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_SET_ISINBATTLEEXITTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_SET_ISINBATTLEEXITTRANSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDDF2940u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDDF2F30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnModuleInitReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnModuleInitReq { static constexpr ::std::uintptr_t rva = 0xDDF3310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnModuleInitReq"; using Fn = Fn_m_OnModuleInitReq; };
    ::System::Void m_OnModuleInitReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAMODULE_ONMODULEINITREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAMODULE_ONMODULEINITREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraModule) == 0xA0, "ChimeraModule size mismatch");
static_assert(offsetof(ChimeraModule, m_WorkRoundInfo_k_u_BackingField) == 0x10, "ChimeraModule.m_WorkRoundInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraModule, m_ChimeraInfo_k_u_BackingField) == 0x18, "ChimeraModule.m_ChimeraInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraModule, m_FinishFinalRoundPromise) == 0x20, "ChimeraModule.m_FinishFinalRoundPromise offset mismatch");
static_assert(offsetof(ChimeraModule, m_TalkManager_k_u_BackingField) == 0x28, "ChimeraModule.m_TalkManager_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraModule, m_RankManager_k_u_BackingField) == 0x30, "ChimeraModule.m_RankManager_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraModule, m_StartEndlessPromise) == 0x38, "ChimeraModule.m_StartEndlessPromise offset mismatch");
static_assert(offsetof(ChimeraModule, m_EndlessManager_k_u_BackingField) == 0x40, "ChimeraModule.m_EndlessManager_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraModule, m_ArrangementInfo_k_u_BackingField) == 0x48, "ChimeraModule.m_ArrangementInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraModule, m_FinishOrdinaryRoundPromise) == 0x50, "ChimeraModule.m_FinishOrdinaryRoundPromise offset mismatch");
static_assert(offsetof(ChimeraModule, m_QuitEndlessPromise) == 0x58, "ChimeraModule.m_QuitEndlessPromise offset mismatch");
static_assert(offsetof(ChimeraModule, m_WorkInfo_k_u_BackingField) == 0x60, "ChimeraModule.m_WorkInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraModule, m_SettleManager_k_u_BackingField) == 0x68, "ChimeraModule.m_SettleManager_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraModule, m_GalleryInfo_k_u_BackingField) == 0x70, "ChimeraModule.m_GalleryInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraModule, m_DoingRound_k_u_BackingField) == 0x78, "ChimeraModule.m_DoingRound_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraModule, m_FinishEndlessRoundPromise) == 0x80, "ChimeraModule.m_FinishEndlessRoundPromise offset mismatch");
static_assert(offsetof(ChimeraModule, m_BattleView_k_u_BackingField) == 0x88, "ChimeraModule.m_BattleView_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraModule, m_PhaseInfo_k_u_BackingField) == 0x90, "ChimeraModule.m_PhaseInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraModule, m_IsInBattleExitTransition) == 0x98, "ChimeraModule.m_IsInBattleExitTransition offset mismatch");
static_assert(offsetof(ChimeraModule, m_CurrentGameMode_k_u_BackingField) == 0x9C, "ChimeraModule.m_CurrentGameMode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
