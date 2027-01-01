#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_ACHIEVEMENTMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xD55BA40)
#define RPG_CLIENT_ACHIEVEMENTMODULE_GETDATA_OFFSET UNITYSDK_OFFSET(0xD5557C0)
#define RPG_CLIENT_ACHIEVEMENTMODULE_GETACHIEVEMENTDATABYQUESTID_OFFSET UNITYSDK_OFFSET(0xD555850)
#define RPG_CLIENT_ACHIEVEMENTMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xD5558E0)
#define RPG_CLIENT_ACHIEVEMENTMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD556730)
#define RPG_CLIENT_ACHIEVEMENTMODULE_GETACHIEVEDNUM_OFFSET UNITYSDK_OFFSET(0xD556A30)
#define RPG_CLIENT_ACHIEVEMENTMODULE_GETACHIEVEDNUMBYRARITY_OFFSET UNITYSDK_OFFSET(0xD556CB0)
#define RPG_CLIENT_ACHIEVEMENTMODULE_TRYGETUNDISPLAYHIDDENACHIEVEMENTBYSERIES_OFFSET UNITYSDK_OFFSET(0xD556F50)
#define RPG_CLIENT_ACHIEVEMENTMODULE_UPDATEHIDDENACHIEVEMENTSTATUSONFINISHDISPLAY_OFFSET UNITYSDK_OFFSET(0xD5571F0)
#define RPG_CLIENT_ACHIEVEMENTMODULE_GETACHIEVEMENTSERIES_OFFSET UNITYSDK_OFFSET(0xD5537B0)
#define RPG_CLIENT_ACHIEVEMENTMODULE_GETSERIESACHIEVEDNUM_OFFSET UNITYSDK_OFFSET(0xD557420)
#define RPG_CLIENT_ACHIEVEMENTMODULE_GETSERIESTOTALACHIEVEMENTSNUM_OFFSET UNITYSDK_OFFSET(0xD5576E0)
#define RPG_CLIENT_ACHIEVEMENTMODULE_GETVISIBLEACHIEVEMENTSNUMBYSERIES_OFFSET UNITYSDK_OFFSET(0xD5577A0)
#define RPG_CLIENT_ACHIEVEMENTMODULE_GETACHIEVEMENTDATABYSCORINGID_OFFSET UNITYSDK_OFFSET(0xD557AB0)
#define RPG_CLIENT_ACHIEVEMENTMODULE_ISBATTLEACHIEVEMENTINDOING_OFFSET UNITYSDK_OFFSET(0xD557B40)
#define RPG_CLIENT_ACHIEVEMENTMODULE_GETACHIEVEMENTDATABYSERIES_OFFSET UNITYSDK_OFFSET(0xD553AE0)
#define RPG_CLIENT_ACHIEVEMENTMODULE_SENDTAKEQUESTREWARDPACKET_OFFSET UNITYSDK_OFFSET(0xD557E70)
#define RPG_CLIENT_ACHIEVEMENTMODULE_GETITEMDISPLAYDATAS_OFFSET UNITYSDK_OFFSET(0xD557F80)
#define RPG_CLIENT_ACHIEVEMENTMODULE_GETFINISHHINTDATA_OFFSET UNITYSDK_OFFSET(0xD5583B0)
#define RPG_CLIENT_ACHIEVEMENTMODULE_ISACHIEVEMENTLEVELREWARDPARTIALCLOSED_OFFSET UNITYSDK_OFFSET(0xD558930)
#define RPG_CLIENT_ACHIEVEMENTMODULE_GETALLACHIEVEMENTDATA_OFFSET UNITYSDK_OFFSET(0xD558A50)
#define RPG_CLIENT_ACHIEVEMENTMODULE_SENDFINISHCLIENTACHIEVEMENTCSREQ_OFFSET UNITYSDK_OFFSET(0xD558B40)
#define RPG_CLIENT_ACHIEVEMENTMODULE_HIDEHINT_OFFSET UNITYSDK_OFFSET(0xD558F60)
#define RPG_CLIENT_ACHIEVEMENTMODULE_INITACHIEVEMENTDATA_OFFSET UNITYSDK_OFFSET(0xD555950)
#define RPG_CLIENT_ACHIEVEMENTMODULE_CREATESPECIALACHIEVEMENTHANDLERS_OFFSET UNITYSDK_OFFSET(0xD556390)
#define RPG_CLIENT_ACHIEVEMENTMODULE_INITSPECIALACHIEVEMENTHANDLERS_OFFSET UNITYSDK_OFFSET(0xD556510)
#define RPG_CLIENT_ACHIEVEMENTMODULE_INITACHIEVEMENTMANAGER_OFFSET UNITYSDK_OFFSET(0xD558FC0)
#define RPG_CLIENT_ACHIEVEMENTMODULE_UNINITSPECIALACHIEVEMENTHANDLERS_OFFSET UNITYSDK_OFFSET(0xD559030)
#define RPG_CLIENT_ACHIEVEMENTMODULE_DISPOSEACHIEVEMENTMANAGER_OFFSET UNITYSDK_OFFSET(0xD5567C0)
#define RPG_CLIENT_ACHIEVEMENTMODULE_DISPOSESPECIALACHIEVEMENTHANDLERS_OFFSET UNITYSDK_OFFSET(0xD556810)
#define RPG_CLIENT_ACHIEVEMENTMODULE_CHECKACHIEVEMENTALLOWSHOWSTATUS_OFFSET UNITYSDK_OFFSET(0xD557C60)
#define RPG_CLIENT_ACHIEVEMENTMODULE_ONCMDGETQUESTDATASCRSP_OFFSET UNITYSDK_OFFSET(0xD559250)
#define RPG_CLIENT_ACHIEVEMENTMODULE_ADDSPECIALCLIENTACHIEVEMENTHANDLER_OFFSET UNITYSDK_OFFSET(0xD559BF0)
#define RPG_CLIENT_ACHIEVEMENTMODULE_ONCMDPLAYERSYNCSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xD559F10)
#define RPG_CLIENT_ACHIEVEMENTMODULE_ONCMDTAKEQUESTREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xD55AC90)
#define RPG_CLIENT_ACHIEVEMENTMODULE_ONCMDGETQUESTRECORDSCRSP_OFFSET UNITYSDK_OFFSET(0xD55B340)
#define RPG_CLIENT_ACHIEVEMENTMODULE_ONCMDQUESTRECORDSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xD55B790)
#define RPG_CLIENT_ACHIEVEMENTMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xD556090)
#define RPG_CLIENT_ACHIEVEMENTMODULE_CALUNTAKENACHIEVEMENTSERIESREWARDNUM_OFFSET UNITYSDK_OFFSET(0xD559600)
#define RPG_CLIENT_ACHIEVEMENTMODULE_UPDATESERIESREDDOT_OFFSET UNITYSDK_OFFSET(0xD55B060)
#define RPG_CLIENT_ACHIEVEMENTMODULE_TRYSETUNDISPLAYEDHIDDENACHIEVEMENT_OFFSET UNITYSDK_OFFSET(0xD55A7C0)
#define RPG_CLIENT_ACHIEVEMENTMODULE_CHECKACHIEVEMENTSHOULDBENOTIFIED_OFFSET UNITYSDK_OFFSET(0xD55AAF0)
#define RPG_CLIENT_ACHIEVEMENTMODULE_GET_SERIESIDREDDOTLIST_OFFSET UNITYSDK_OFFSET(0xD55B850)
#define RPG_CLIENT_ACHIEVEMENTMODULE_SET_SERIESIDREDDOTLIST_OFFSET UNITYSDK_OFFSET(0xD55B890)
#define RPG_CLIENT_ACHIEVEMENTMODULE_GET_SERIESREDDOTINFO_OFFSET UNITYSDK_OFFSET(0xD55B8E0)
#define RPG_CLIENT_ACHIEVEMENTMODULE_SET_SERIESREDDOTINFO_OFFSET UNITYSDK_OFFSET(0xD55B920)
#define RPG_CLIENT_ACHIEVEMENTMODULE_GET_RECORDPROCESS_OFFSET UNITYSDK_OFFSET(0xD55B970)
#define RPG_CLIENT_ACHIEVEMENTMODULE_SET_RECORDPROCESS_OFFSET UNITYSDK_OFFSET(0xD55B9B0)
#define RPG_CLIENT_ACHIEVEMENTMODULE_GET_ACHIEVEMENTS_OFFSET UNITYSDK_OFFSET(0xD55BA00)
#define RPG_CLIENT_ACHIEVEMENTMODULE_GET_ACHIEVEDNUM_OFFSET UNITYSDK_OFFSET(0xD556A80)

namespace RPG::Client {
namespace offsets {
struct AchievementModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63921u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SeriesRedDotInfo = 0x10u;
    static constexpr ::std::size_t kField_m_AchievementsByBatlleScoring = 0x18u;
    static constexpr ::std::size_t kField_m_HideHintSet = 0x20u;
    static constexpr ::std::size_t kField_m_AchievementsBySeries = 0x28u;
    static constexpr ::std::size_t kField_m_SeriesIDRedDotList = 0x30u;
    static constexpr ::std::size_t kField_m_Achievements = 0x38u;
    static constexpr ::std::size_t kField_m_AchievementsByQuest = 0x40u;
    static constexpr ::std::size_t kField_m_RecordProcess = 0x48u;
    static constexpr ::std::size_t kField_m_SpecialAchievementHandlers = 0x50u;
    static constexpr ::std::size_t kField_m_ClientAchievementCsReqCd = 0x58u;
    static constexpr ::std::size_t kField_m_AchievementManager = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD55BA40u;
    static constexpr ::std::uintptr_t kRva_GetData = 0xD5557C0u;
    static constexpr ::std::uintptr_t kRva_GetAchievementDataByQuestID = 0xD555850u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD5558E0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD556730u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_GetAchievedNum = 0xD556A30u;
    static constexpr ::std::uintptr_t kRva_GetAchievedNumByRarity = 0xD556CB0u;
    static constexpr ::std::uintptr_t kRva_TryGetUnDisplayHiddenAchievementBySeries = 0xD556F50u;
    static constexpr ::std::uintptr_t kRva_UpdateHiddenAchievementStatusOnFinishDisplay = 0xD5571F0u;
    static constexpr ::std::uintptr_t kRva_GetAchievementSeries = 0xD5537B0u;
    static constexpr ::std::uintptr_t kRva_GetSeriesAchievedNum = 0xD557420u;
    static constexpr ::std::uintptr_t kRva_GetSeriesTotalAchievementsNum = 0xD5576E0u;
    static constexpr ::std::uintptr_t kRva_GetVisibleAchievementsNumBySeries = 0xD5577A0u;
    static constexpr ::std::uintptr_t kRva_GetAchievementDataByScoringID = 0xD557AB0u;
    static constexpr ::std::uintptr_t kRva_IsBattleAchievementInDoing = 0xD557B40u;
    static constexpr ::std::uintptr_t kRva_GetAchievementDataBySeries = 0xD553AE0u;
    static constexpr ::std::uintptr_t kRva_SendTakeQuestRewardPacket = 0xD557E70u;
    static constexpr ::std::uintptr_t kRva_GetItemDisplayDatas = 0xD557F80u;
    static constexpr ::std::uintptr_t kRva_GetFinishHintData = 0xD5583B0u;
    static constexpr ::std::uintptr_t kRva_IsAchievementLevelRewardPartialClosed = 0xD558930u;
    static constexpr ::std::uintptr_t kRva_GetAllAchievementData = 0xD558A50u;
    static constexpr ::std::uintptr_t kRva_SendFinishClientAchievementCsReq = 0xD558B40u;
    static constexpr ::std::uintptr_t kRva_HideHint = 0xD558F60u;
    static constexpr ::std::uintptr_t kRva_InitAchievementData = 0xD555950u;
    static constexpr ::std::uintptr_t kRva_m_CreateSpecialAchievementHandlers = 0xD556390u;
    static constexpr ::std::uintptr_t kRva_m_InitSpecialAchievementHandlers = 0xD556510u;
    static constexpr ::std::uintptr_t kRva_m_InitAchievementManager = 0xD558FC0u;
    static constexpr ::std::uintptr_t kRva_UninitSpecialAchievementHandlers = 0xD559030u;
    static constexpr ::std::uintptr_t kRva_m_DisposeAchievementManager = 0xD5567C0u;
    static constexpr ::std::uintptr_t kRva_m_DisposeSpecialAchievementHandlers = 0xD556810u;
    static constexpr ::std::uintptr_t kRva_CheckAchievementAllowShowStatus = 0xD557C60u;
    static constexpr ::std::uintptr_t kRva_OnCmdGetQuestDataScRsp = 0xD559250u;
    static constexpr ::std::uintptr_t kRva_m_AddSpecialClientAchievementHandler = 0xD559BF0u;
    static constexpr ::std::uintptr_t kRva_OnCmdPlayerSyncScNotify = 0xD559F10u;
    static constexpr ::std::uintptr_t kRva_OnCmdTakeQuestRewardScRsp = 0xD55AC90u;
    static constexpr ::std::uintptr_t kRva_OnCmdGetQuestRecordScRsp = 0xD55B340u;
    static constexpr ::std::uintptr_t kRva_OnCmdQuestRecordScNotify = 0xD55B790u;
    static constexpr ::std::uintptr_t kRva_AddPacketHandlers = 0xD556090u;
    static constexpr ::std::uintptr_t kRva_CalUntakenAchievementSeriesRewardNum = 0xD559600u;
    static constexpr ::std::uintptr_t kRva_UpdateSeriesRedDot = 0xD55B060u;
    static constexpr ::std::uintptr_t kRva_TrySetUndisplayedHiddenAchievement = 0xD55A7C0u;
    static constexpr ::std::uintptr_t kRva_CheckAchievementShouldBeNotified = 0xD55AAF0u;
    static constexpr ::std::uintptr_t kRva_get_SeriesIDRedDotList = 0xD55B850u;
    static constexpr ::std::uintptr_t kRva_set_SeriesIDRedDotList = 0xD55B890u;
    static constexpr ::std::uintptr_t kRva_get_SeriesRedDotInfo = 0xD55B8E0u;
    static constexpr ::std::uintptr_t kRva_set_SeriesRedDotInfo = 0xD55B920u;
    static constexpr ::std::uintptr_t kRva_get_RecordProcess = 0xD55B970u;
    static constexpr ::std::uintptr_t kRva_set_RecordProcess = 0xD55B9B0u;
    static constexpr ::std::uintptr_t kRva_get_Achievements = 0xD55BA00u;
    static constexpr ::std::uintptr_t kRva_get_AchievedNum = 0xD556A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AchievementModule_TypeDefinitionIndex = 63921u;
#pragma pack(push, 1)
class AchievementModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::AchievementModule__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* m_SeriesRedDotInfo; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::AchievementData*>* m_AchievementsByBatlleScoring; // 0x18
    ::Il2CppObject* m_HideHintSet; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::AchievementData*>*>* m_AchievementsBySeries; // 0x28
    ::Il2CppList<::System::UInt32>* m_SeriesIDRedDotList; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::AchievementData*>* m_Achievements; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::AchievementData*>* m_AchievementsByQuest; // 0x40
    ::Il2CppDictionary<::RPG::GameCore::RecordType, ::System::UInt32>* m_RecordProcess; // 0x48
    ::Il2CppList<::OKCFHKOIBGP*>* m_SpecialAchievementHandlers; // 0x50
    ::Il2CppDictionary<::UnityEngine::AnyTuple3, ::System::Single>* m_ClientAchievementCsReqCd; // 0x58
    ::LGDLFGPNJEK* m_AchievementManager; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD55BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetData = ::RPG::Client::AchievementData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0xD5557C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    ::RPG::Client::AchievementData* GetData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AchievementData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_GETDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAchievementDataByQuestID = ::RPG::Client::AchievementData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAchievementDataByQuestID { static constexpr ::std::uintptr_t rva = 0xD555850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAchievementDataByQuestID"; using Fn = Fn_GetAchievementDataByQuestID; };
    ::RPG::Client::AchievementData* GetAchievementDataByQuestID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_GETACHIEVEMENTDATABYQUESTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AchievementData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_GETACHIEVEMENTDATABYQUESTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD5558E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD556730u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetAchievedNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAchievedNum { static constexpr ::std::uintptr_t rva = 0xD556A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAchievedNum"; using Fn = Fn_GetAchievedNum; };
    ::System::UInt32 GetAchievedNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_GETACHIEVEDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_GETACHIEVEDNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAchievedNumByRarity = ::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAchievedNumByRarity { static constexpr ::std::uintptr_t rva = 0xD556CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAchievedNumByRarity"; using Fn = Fn_GetAchievedNumByRarity; };
    ::System::UInt32 GetAchievedNumByRarity(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_GETACHIEVEDNUMBYRARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_GETACHIEVEDNUMBYRARITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetUnDisplayHiddenAchievementBySeries = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetUnDisplayHiddenAchievementBySeries { static constexpr ::std::uintptr_t rva = 0xD556F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetUnDisplayHiddenAchievementBySeries"; using Fn = Fn_TryGetUnDisplayHiddenAchievementBySeries; };
    ::Il2CppList<::System::UInt32>* TryGetUnDisplayHiddenAchievementBySeries(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_TRYGETUNDISPLAYHIDDENACHIEVEMENTBYSERIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_TRYGETUNDISPLAYHIDDENACHIEVEMENTBYSERIES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateHiddenAchievementStatusOnFinishDisplay = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateHiddenAchievementStatusOnFinishDisplay { static constexpr ::std::uintptr_t rva = 0xD5571F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateHiddenAchievementStatusOnFinishDisplay"; using Fn = Fn_UpdateHiddenAchievementStatusOnFinishDisplay; };
    ::System::Void UpdateHiddenAchievementStatusOnFinishDisplay(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_UPDATEHIDDENACHIEVEMENTSTATUSONFINISHDISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_UPDATEHIDDENACHIEVEMENTSTATUSONFINISHDISPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAchievementSeries = ::Il2CppList<::RPG::GameCore::AchievementSeriesRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAchievementSeries { static constexpr ::std::uintptr_t rva = 0xD5537B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAchievementSeries"; using Fn = Fn_GetAchievementSeries; };
    ::Il2CppList<::RPG::GameCore::AchievementSeriesRow*>* GetAchievementSeries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_GETACHIEVEMENTSERIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::AchievementSeriesRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_GETACHIEVEMENTSERIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSeriesAchievedNum = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSeriesAchievedNum { static constexpr ::std::uintptr_t rva = 0xD557420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSeriesAchievedNum"; using Fn = Fn_GetSeriesAchievedNum; };
    ::System::UInt32 GetSeriesAchievedNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_GETSERIESACHIEVEDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_GETSERIESACHIEVEDNUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSeriesTotalAchievementsNum = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSeriesTotalAchievementsNum { static constexpr ::std::uintptr_t rva = 0xD5576E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSeriesTotalAchievementsNum"; using Fn = Fn_GetSeriesTotalAchievementsNum; };
    ::System::Int32 GetSeriesTotalAchievementsNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_GETSERIESTOTALACHIEVEMENTSNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_GETSERIESTOTALACHIEVEMENTSNUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVisibleAchievementsNumBySeries = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetVisibleAchievementsNumBySeries { static constexpr ::std::uintptr_t rva = 0xD5577A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVisibleAchievementsNumBySeries"; using Fn = Fn_GetVisibleAchievementsNumBySeries; };
    ::System::UInt32 GetVisibleAchievementsNumBySeries(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_GETVISIBLEACHIEVEMENTSNUMBYSERIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_GETVISIBLEACHIEVEMENTSNUMBYSERIES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAchievementDataByScoringID = ::RPG::Client::AchievementData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAchievementDataByScoringID { static constexpr ::std::uintptr_t rva = 0xD557AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAchievementDataByScoringID"; using Fn = Fn_GetAchievementDataByScoringID; };
    ::RPG::Client::AchievementData* GetAchievementDataByScoringID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_GETACHIEVEMENTDATABYSCORINGID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AchievementData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_GETACHIEVEMENTDATABYSCORINGID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsBattleAchievementInDoing = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsBattleAchievementInDoing { static constexpr ::std::uintptr_t rva = 0xD557B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBattleAchievementInDoing"; using Fn = Fn_IsBattleAchievementInDoing; };
    ::System::Boolean IsBattleAchievementInDoing(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_ISBATTLEACHIEVEMENTINDOING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_ISBATTLEACHIEVEMENTINDOING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAchievementDataBySeries = ::Il2CppList<::RPG::Client::AchievementData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAchievementDataBySeries { static constexpr ::std::uintptr_t rva = 0xD553AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAchievementDataBySeries"; using Fn = Fn_GetAchievementDataBySeries; };
    ::Il2CppList<::RPG::Client::AchievementData*>* GetAchievementDataBySeries(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_GETACHIEVEMENTDATABYSERIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AchievementData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_GETACHIEVEMENTDATABYSERIES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendTakeQuestRewardPacket = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SendTakeQuestRewardPacket { static constexpr ::std::uintptr_t rva = 0xD557E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendTakeQuestRewardPacket"; using Fn = Fn_SendTakeQuestRewardPacket; };
    ::System::Void SendTakeQuestRewardPacket(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_SENDTAKEQUESTREWARDPACKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_SENDTAKEQUESTREWARDPACKET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItemDisplayDatas = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, ::RPG::GameCore::RewardRow*, const ::MethodInfo*);
    struct Hook_GetItemDisplayDatas { static constexpr ::std::uintptr_t rva = 0xD557F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemDisplayDatas"; using Fn = Fn_GetItemDisplayDatas; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* GetItemDisplayDatas(::RPG::GameCore::RewardRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_GETITEMDISPLAYDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, ::RPG::GameCore::RewardRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_GETITEMDISPLAYDATAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFinishHintData = ::Il2CppList<::RPG::Client::AchievementData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFinishHintData { static constexpr ::std::uintptr_t rva = 0xD5583B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinishHintData"; using Fn = Fn_GetFinishHintData; };
    ::Il2CppList<::RPG::Client::AchievementData*>* GetFinishHintData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_GETFINISHHINTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AchievementData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_GETFINISHHINTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAchievementLevelRewardPartialClosed = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsAchievementLevelRewardPartialClosed { static constexpr ::std::uintptr_t rva = 0xD558930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAchievementLevelRewardPartialClosed"; using Fn = Fn_IsAchievementLevelRewardPartialClosed; };
    ::System::Boolean IsAchievementLevelRewardPartialClosed(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_ISACHIEVEMENTLEVELREWARDPARTIALCLOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_ISACHIEVEMENTLEVELREWARDPARTIALCLOSED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAllAchievementData = ::Il2CppList<::RPG::Client::AchievementData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllAchievementData { static constexpr ::std::uintptr_t rva = 0xD558A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllAchievementData"; using Fn = Fn_GetAllAchievementData; };
    ::Il2CppList<::RPG::Client::AchievementData*>* GetAllAchievementData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_GETALLACHIEVEMENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AchievementData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_GETALLACHIEVEMENTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SendFinishClientAchievementCsReq = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SendFinishClientAchievementCsReq { static constexpr ::std::uintptr_t rva = 0xD558B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendFinishClientAchievementCsReq"; using Fn = Fn_SendFinishClientAchievementCsReq; };
    ::System::Void SendFinishClientAchievementCsReq(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_SENDFINISHCLIENTACHIEVEMENTCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_SENDFINISHCLIENTACHIEVEMENTCSREQ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HideHint = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HideHint { static constexpr ::std::uintptr_t rva = 0xD558F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideHint"; using Fn = Fn_HideHint; };
    ::System::Void HideHint(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_HIDEHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_HIDEHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitAchievementData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitAchievementData { static constexpr ::std::uintptr_t rva = 0xD555950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitAchievementData"; using Fn = Fn_InitAchievementData; };
    ::System::Void InitAchievementData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_INITACHIEVEMENTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_INITACHIEVEMENTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateSpecialAchievementHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateSpecialAchievementHandlers { static constexpr ::std::uintptr_t rva = 0xD556390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateSpecialAchievementHandlers"; using Fn = Fn_m_CreateSpecialAchievementHandlers; };
    ::System::Void m_CreateSpecialAchievementHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_CREATESPECIALACHIEVEMENTHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_CREATESPECIALACHIEVEMENTHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSpecialAchievementHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSpecialAchievementHandlers { static constexpr ::std::uintptr_t rva = 0xD556510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSpecialAchievementHandlers"; using Fn = Fn_m_InitSpecialAchievementHandlers; };
    ::System::Void m_InitSpecialAchievementHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_INITSPECIALACHIEVEMENTHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_INITSPECIALACHIEVEMENTHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAchievementManager = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAchievementManager { static constexpr ::std::uintptr_t rva = 0xD558FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAchievementManager"; using Fn = Fn_m_InitAchievementManager; };
    ::System::Void m_InitAchievementManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_INITACHIEVEMENTMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_INITACHIEVEMENTMANAGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UninitSpecialAchievementHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UninitSpecialAchievementHandlers { static constexpr ::std::uintptr_t rva = 0xD559030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UninitSpecialAchievementHandlers"; using Fn = Fn_UninitSpecialAchievementHandlers; };
    ::System::Void UninitSpecialAchievementHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_UNINITSPECIALACHIEVEMENTHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_UNINITSPECIALACHIEVEMENTHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeAchievementManager = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeAchievementManager { static constexpr ::std::uintptr_t rva = 0xD5567C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeAchievementManager"; using Fn = Fn_m_DisposeAchievementManager; };
    ::System::Void m_DisposeAchievementManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_DISPOSEACHIEVEMENTMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_DISPOSEACHIEVEMENTMANAGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeSpecialAchievementHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeSpecialAchievementHandlers { static constexpr ::std::uintptr_t rva = 0xD556810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeSpecialAchievementHandlers"; using Fn = Fn_m_DisposeSpecialAchievementHandlers; };
    ::System::Void m_DisposeSpecialAchievementHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_DISPOSESPECIALACHIEVEMENTHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_DISPOSESPECIALACHIEVEMENTHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckAchievementAllowShowStatus = ::System::Boolean (*)(void*, ::RPG::Client::AchievementData*, const ::MethodInfo*);
    struct Hook_CheckAchievementAllowShowStatus { static constexpr ::std::uintptr_t rva = 0xD557C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAchievementAllowShowStatus"; using Fn = Fn_CheckAchievementAllowShowStatus; };
    ::System::Boolean CheckAchievementAllowShowStatus(::RPG::Client::AchievementData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_CHECKACHIEVEMENTALLOWSHOWSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::AchievementData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_CHECKACHIEVEMENTALLOWSHOWSTATUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCmdGetQuestDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCmdGetQuestDataScRsp { static constexpr ::std::uintptr_t rva = 0xD559250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCmdGetQuestDataScRsp"; using Fn = Fn_OnCmdGetQuestDataScRsp; };
    ::System::Void OnCmdGetQuestDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_ONCMDGETQUESTDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_ONCMDGETQUESTDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddSpecialClientAchievementHandler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddSpecialClientAchievementHandler { static constexpr ::std::uintptr_t rva = 0xD559BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddSpecialClientAchievementHandler"; using Fn = Fn_m_AddSpecialClientAchievementHandler; };
    ::System::Void m_AddSpecialClientAchievementHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_ADDSPECIALCLIENTACHIEVEMENTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_ADDSPECIALCLIENTACHIEVEMENTHANDLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCmdPlayerSyncScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCmdPlayerSyncScNotify { static constexpr ::std::uintptr_t rva = 0xD559F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCmdPlayerSyncScNotify"; using Fn = Fn_OnCmdPlayerSyncScNotify; };
    ::System::Void OnCmdPlayerSyncScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_ONCMDPLAYERSYNCSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_ONCMDPLAYERSYNCSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnCmdTakeQuestRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCmdTakeQuestRewardScRsp { static constexpr ::std::uintptr_t rva = 0xD55AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCmdTakeQuestRewardScRsp"; using Fn = Fn_OnCmdTakeQuestRewardScRsp; };
    ::System::Void OnCmdTakeQuestRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_ONCMDTAKEQUESTREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_ONCMDTAKEQUESTREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnCmdGetQuestRecordScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCmdGetQuestRecordScRsp { static constexpr ::std::uintptr_t rva = 0xD55B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCmdGetQuestRecordScRsp"; using Fn = Fn_OnCmdGetQuestRecordScRsp; };
    ::System::Void OnCmdGetQuestRecordScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_ONCMDGETQUESTRECORDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_ONCMDGETQUESTRECORDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnCmdQuestRecordScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCmdQuestRecordScNotify { static constexpr ::std::uintptr_t rva = 0xD55B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCmdQuestRecordScNotify"; using Fn = Fn_OnCmdQuestRecordScNotify; };
    ::System::Void OnCmdQuestRecordScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_ONCMDQUESTRECORDSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_ONCMDQUESTRECORDSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xD556090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPacketHandlers"; using Fn = Fn_AddPacketHandlers; };
    ::System::Void AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CalUntakenAchievementSeriesRewardNum = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalUntakenAchievementSeriesRewardNum { static constexpr ::std::uintptr_t rva = 0xD559600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalUntakenAchievementSeriesRewardNum"; using Fn = Fn_CalUntakenAchievementSeriesRewardNum; };
    ::System::Void CalUntakenAchievementSeriesRewardNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_CALUNTAKENACHIEVEMENTSERIESREWARDNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_CALUNTAKENACHIEVEMENTSERIESREWARDNUM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSeriesRedDot = ::System::Void (*)(void*, ::RPG::Client::AchievementData*, const ::MethodInfo*);
    struct Hook_UpdateSeriesRedDot { static constexpr ::std::uintptr_t rva = 0xD55B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSeriesRedDot"; using Fn = Fn_UpdateSeriesRedDot; };
    ::System::Void UpdateSeriesRedDot(::RPG::Client::AchievementData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_UPDATESERIESREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AchievementData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_UPDATESERIESREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySetUndisplayedHiddenAchievement = ::System::Void (*)(void*, ::RPG::Client::AchievementData*, ::AKFLCCJFKNF, const ::MethodInfo*);
    struct Hook_TrySetUndisplayedHiddenAchievement { static constexpr ::std::uintptr_t rva = 0xD55A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetUndisplayedHiddenAchievement"; using Fn = Fn_TrySetUndisplayedHiddenAchievement; };
    ::System::Void TrySetUndisplayedHiddenAchievement(::RPG::Client::AchievementData* a1, ::AKFLCCJFKNF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_TRYSETUNDISPLAYEDHIDDENACHIEVEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AchievementData*, ::AKFLCCJFKNF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_TRYSETUNDISPLAYEDHIDDENACHIEVEMENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckAchievementShouldBeNotified = ::System::Boolean (*)(void*, ::RPG::Client::AchievementData*, const ::MethodInfo*);
    struct Hook_CheckAchievementShouldBeNotified { static constexpr ::std::uintptr_t rva = 0xD55AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAchievementShouldBeNotified"; using Fn = Fn_CheckAchievementShouldBeNotified; };
    ::System::Boolean CheckAchievementShouldBeNotified(::RPG::Client::AchievementData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_CHECKACHIEVEMENTSHOULDBENOTIFIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::AchievementData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_CHECKACHIEVEMENTSHOULDBENOTIFIED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SeriesIDRedDotList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeriesIDRedDotList { static constexpr ::std::uintptr_t rva = 0xD55B850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeriesIDRedDotList"; using Fn = Fn_get_SeriesIDRedDotList; };
    ::Il2CppList<::System::UInt32>* get_SeriesIDRedDotList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_GET_SERIESIDREDDOTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_GET_SERIESIDREDDOTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SeriesIDRedDotList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_SeriesIDRedDotList { static constexpr ::std::uintptr_t rva = 0xD55B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SeriesIDRedDotList"; using Fn = Fn_set_SeriesIDRedDotList; };
    ::System::Void set_SeriesIDRedDotList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_SET_SERIESIDREDDOTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_SET_SERIESIDREDDOTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SeriesRedDotInfo = ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeriesRedDotInfo { static constexpr ::std::uintptr_t rva = 0xD55B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeriesRedDotInfo"; using Fn = Fn_get_SeriesRedDotInfo; };
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* get_SeriesRedDotInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_GET_SERIESREDDOTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_GET_SERIESREDDOTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SeriesRedDotInfo = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>*, const ::MethodInfo*);
    struct Hook_set_SeriesRedDotInfo { static constexpr ::std::uintptr_t rva = 0xD55B920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SeriesRedDotInfo"; using Fn = Fn_set_SeriesRedDotInfo; };
    ::System::Void set_SeriesRedDotInfo(::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_SET_SERIESREDDOTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_SET_SERIESREDDOTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecordProcess = ::Il2CppDictionary<::RPG::GameCore::RecordType, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordProcess { static constexpr ::std::uintptr_t rva = 0xD55B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordProcess"; using Fn = Fn_get_RecordProcess; };
    ::Il2CppDictionary<::RPG::GameCore::RecordType, ::System::UInt32>* get_RecordProcess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_GET_RECORDPROCESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::RecordType, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_GET_RECORDPROCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecordProcess = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::RecordType, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RecordProcess { static constexpr ::std::uintptr_t rva = 0xD55B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecordProcess"; using Fn = Fn_set_RecordProcess; };
    ::System::Void set_RecordProcess(::Il2CppDictionary<::RPG::GameCore::RecordType, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_SET_RECORDPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::RecordType, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_SET_RECORDPROCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Achievements = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Achievements { static constexpr ::std::uintptr_t rva = 0xD55BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Achievements"; using Fn = Fn_get_Achievements; };
    ::Il2CppObject* get_Achievements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_GET_ACHIEVEMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_GET_ACHIEVEMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AchievedNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AchievedNum { static constexpr ::std::uintptr_t rva = 0xD556A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AchievedNum"; using Fn = Fn_get_AchievedNum; };
    ::System::UInt32 get_AchievedNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_GET_ACHIEVEDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_GET_ACHIEVEDNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AchievementModule) == 0x68, "AchievementModule size mismatch");
static_assert(offsetof(AchievementModule, m_SeriesRedDotInfo) == 0x10, "AchievementModule.m_SeriesRedDotInfo offset mismatch");
static_assert(offsetof(AchievementModule, m_AchievementsByBatlleScoring) == 0x18, "AchievementModule.m_AchievementsByBatlleScoring offset mismatch");
static_assert(offsetof(AchievementModule, m_HideHintSet) == 0x20, "AchievementModule.m_HideHintSet offset mismatch");
static_assert(offsetof(AchievementModule, m_AchievementsBySeries) == 0x28, "AchievementModule.m_AchievementsBySeries offset mismatch");
static_assert(offsetof(AchievementModule, m_SeriesIDRedDotList) == 0x30, "AchievementModule.m_SeriesIDRedDotList offset mismatch");
static_assert(offsetof(AchievementModule, m_Achievements) == 0x38, "AchievementModule.m_Achievements offset mismatch");
static_assert(offsetof(AchievementModule, m_AchievementsByQuest) == 0x40, "AchievementModule.m_AchievementsByQuest offset mismatch");
static_assert(offsetof(AchievementModule, m_RecordProcess) == 0x48, "AchievementModule.m_RecordProcess offset mismatch");
static_assert(offsetof(AchievementModule, m_SpecialAchievementHandlers) == 0x50, "AchievementModule.m_SpecialAchievementHandlers offset mismatch");
static_assert(offsetof(AchievementModule, m_ClientAchievementCsReqCd) == 0x58, "AchievementModule.m_ClientAchievementCsReqCd offset mismatch");
static_assert(offsetof(AchievementModule, m_AchievementManager) == 0x60, "AchievementModule.m_AchievementManager offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
