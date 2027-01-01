#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattlePassData.h"

#define RPG_CLIENT_BATTLEPASSMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xDA57970)
#define RPG_CLIENT_BATTLEPASSMODULE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xDA51450)
#define RPG_CLIENT_BATTLEPASSMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xDA514D0)
#define RPG_CLIENT_BATTLEPASSMODULE_GETFLASHEFFECTITEMIDSFORPURCHASE_OFFSET UNITYSDK_OFFSET(0xDA519D0)
#define RPG_CLIENT_BATTLEPASSMODULE_MARKITEMHASSEENINPURCHASE_OFFSET UNITYSDK_OFFSET(0xDA51A70)
#define RPG_CLIENT_BATTLEPASSMODULE_MARKALLITEMSHASSEENINPURCHASE_OFFSET UNITYSDK_OFFSET(0xDA51B80)
#define RPG_CLIENT_BATTLEPASSMODULE_GETNEWITEMIDSFORPURCHASE_OFFSET UNITYSDK_OFFSET(0xDA51C90)
#define RPG_CLIENT_BATTLEPASSMODULE_ISALLNEWDISPLAYLIGHTCONEIDSSEENFORTOTAL_OFFSET UNITYSDK_OFFSET(0xDA51EE0)
#define RPG_CLIENT_BATTLEPASSMODULE_MARKALLNEWDISPLAYLIGHTCONEIDSHASSEENFORTOTAL_OFFSET UNITYSDK_OFFSET(0xDA520B0)
#define RPG_CLIENT_BATTLEPASSMODULE_ISNEWDISPLAYLIGHTCONEIDSSEENFORSINGLE_OFFSET UNITYSDK_OFFSET(0xDA52210)
#define RPG_CLIENT_BATTLEPASSMODULE_MARKNEWDISPLAYLIGHTCONEIDHASSEENFORSINGLE_OFFSET UNITYSDK_OFFSET(0xDA52310)
#define RPG_CLIENT_BATTLEPASSMODULE_MARKALLNEWDISPLAYLIGHTCONEIDSHASSEENFORSINGLE_OFFSET UNITYSDK_OFFSET(0xDA524A0)
#define RPG_CLIENT_BATTLEPASSMODULE_HASBATTLEPASS_OFFSET UNITYSDK_OFFSET(0xDA52630)
#define RPG_CLIENT_BATTLEPASSMODULE_GETBATTLEPASSPRODUCT_OFFSET UNITYSDK_OFFSET(0xDA52860)
#define RPG_CLIENT_BATTLEPASSMODULE_PURCHASEBATTLEPASS_OFFSET UNITYSDK_OFFSET(0xDA52A60)
#define RPG_CLIENT_BATTLEPASSMODULE_GETCOMINGREWARDIDS_OFFSET UNITYSDK_OFFSET(0xDA52DC0)
#define RPG_CLIENT_BATTLEPASSMODULE_GETCOMINGOPTIONITEMIDS_OFFSET UNITYSDK_OFFSET(0xDA53230)
#define RPG_CLIENT_BATTLEPASSMODULE_GETAVAILABLEOPTIONPOINTS_OFFSET UNITYSDK_OFFSET(0xDA53530)
#define RPG_CLIENT_BATTLEPASSMODULE_GETNEXTSPECIALREWARDLEVEL_OFFSET UNITYSDK_OFFSET(0xDA53860)
#define RPG_CLIENT_BATTLEPASSMODULE_BUGLEVEL_OFFSET UNITYSDK_OFFSET(0xDA53950)
#define RPG_CLIENT_BATTLEPASSMODULE_TAKEREWARD_OFFSET UNITYSDK_OFFSET(0xDA53AE0)
#define RPG_CLIENT_BATTLEPASSMODULE_TAKEALLREWARD_OFFSET UNITYSDK_OFFSET(0xDA53C20)
#define RPG_CLIENT_BATTLEPASSMODULE_HASAVAILABLEREWARD_OFFSET UNITYSDK_OFFSET(0xDA53CF0)
#define RPG_CLIENT_BATTLEPASSMODULE_RECEIVEQUEST_OFFSET UNITYSDK_OFFSET(0xDA53E30)
#define RPG_CLIENT_BATTLEPASSMODULE_RECEIVEALLQUESTS_OFFSET UNITYSDK_OFFSET(0xDA54030)
#define RPG_CLIENT_BATTLEPASSMODULE_GETBATTLEPASSQUESTDATAS_OFFSET UNITYSDK_OFFSET(0xDA4FB30)
#define RPG_CLIENT_BATTLEPASSMODULE_GETDISPLAYQUESTDATAS_OFFSET UNITYSDK_OFFSET(0xDA54470)
#define RPG_CLIENT_BATTLEPASSMODULE_GETBATTLEPASSQUESTFINISHEDCOUNT_OFFSET UNITYSDK_OFFSET(0xDA54700)
#define RPG_CLIENT_BATTLEPASSMODULE_GETBLOCKEDQUESTIDS_OFFSET UNITYSDK_OFFSET(0xDA541A0)
#define RPG_CLIENT_BATTLEPASSMODULE_HASSEENCURRENTBATTLEPASS_OFFSET UNITYSDK_OFFSET(0xDA54760)
#define RPG_CLIENT_BATTLEPASSMODULE_RECORDCURRENTBATTLEPASS_OFFSET UNITYSDK_OFFSET(0xDA548A0)
#define RPG_CLIENT_BATTLEPASSMODULE_INITNEWITEMIDSFORPURCHASE_OFFSET UNITYSDK_OFFSET(0xDA51630)
#define RPG_CLIENT_BATTLEPASSMODULE_INITFLASHEFFECTITEMIDSFORPURCHASE_OFFSET UNITYSDK_OFFSET(0xDA51800)
#define RPG_CLIENT_BATTLEPASSMODULE_UPDATEBATTLEPASSDATA_OFFSET UNITYSDK_OFFSET(0xDA54940)
#define RPG_CLIENT_BATTLEPASSMODULE_TRYCLEANLOCALRECORD_OFFSET UNITYSDK_OFFSET(0xDA54B70)
#define RPG_CLIENT_BATTLEPASSMODULE_INITREWARDREDDOTDATAS_OFFSET UNITYSDK_OFFSET(0xDA551C0)
#define RPG_CLIENT_BATTLEPASSMODULE_INITDISPLAYEQUIPMENT_OFFSET UNITYSDK_OFFSET(0xDA555A0)
#define RPG_CLIENT_BATTLEPASSMODULE_INITREWARDDATAS_OFFSET UNITYSDK_OFFSET(0xDA54C10)
#define RPG_CLIENT_BATTLEPASSMODULE_UPDATEREWARDDATAS_OFFSET UNITYSDK_OFFSET(0xDA557E0)
#define RPG_CLIENT_BATTLEPASSMODULE_SYNCREWARDSTATUS_OFFSET UNITYSDK_OFFSET(0xDA558B0)
#define RPG_CLIENT_BATTLEPASSMODULE_INITQUESTDATAS_OFFSET UNITYSDK_OFFSET(0xDA54E80)
#define RPG_CLIENT_BATTLEPASSMODULE_ADDQUESTDATAS_OFFSET UNITYSDK_OFFSET(0xDA55A40)
#define RPG_CLIENT_BATTLEPASSMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xDA56580)
#define RPG_CLIENT_BATTLEPASSMODULE_ONQUESTUPDATED_OFFSET UNITYSDK_OFFSET(0xDA566E0)
#define RPG_CLIENT_BATTLEPASSMODULE_ONQUESTGETREWARD_OFFSET UNITYSDK_OFFSET(0xDA56740)
#define RPG_CLIENT_BATTLEPASSMODULE_UPDATEFINISHEDQUESTS_OFFSET UNITYSDK_OFFSET(0xDA56150)
#define RPG_CLIENT_BATTLEPASSMODULE_ADDFINISHQUESTS_OFFSET UNITYSDK_OFFSET(0xDA567B0)
#define RPG_CLIENT_BATTLEPASSMODULE_GETCOMINGREWARDDATAS_OFFSET UNITYSDK_OFFSET(0xDA52F90)
#define RPG_CLIENT_BATTLEPASSMODULE_NOTIFYEXPFULL_OFFSET UNITYSDK_OFFSET(0xDA53F00)
#define RPG_CLIENT_BATTLEPASSMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xDA56B80)
#define RPG_CLIENT_BATTLEPASSMODULE_ONBATTLEPASSINFONOTIFY_OFFSET UNITYSDK_OFFSET(0xDA56ED0)
#define RPG_CLIENT_BATTLEPASSMODULE_ONRECHARGESUCCNOTIFY_OFFSET UNITYSDK_OFFSET(0xDA56F50)
#define RPG_CLIENT_BATTLEPASSMODULE_ONTAKEBPREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xDA57090)
#define RPG_CLIENT_BATTLEPASSMODULE_ONTAKEALLREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xDA57120)
#define RPG_CLIENT_BATTLEPASSMODULE_ONBUYBPLEVELSCRSP_OFFSET UNITYSDK_OFFSET(0xDA571B0)
#define RPG_CLIENT_BATTLEPASSMODULE_GET_BATTLEPASSDATA_OFFSET UNITYSDK_OFFSET(0xDA4FA10)
#define RPG_CLIENT_BATTLEPASSMODULE_GET_SCHEDULE_OFFSET UNITYSDK_OFFSET(0xDA527A0)
#define RPG_CLIENT_BATTLEPASSMODULE_GET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xDA57230)
#define RPG_CLIENT_BATTLEPASSMODULE_GET_ISPAYEND_OFFSET UNITYSDK_OFFSET(0xDA572B0)
#define RPG_CLIENT_BATTLEPASSMODULE_GET_ISPAID_OFFSET UNITYSDK_OFFSET(0xDA53460)
#define RPG_CLIENT_BATTLEPASSMODULE_GET_ISLEVELMAX_OFFSET UNITYSDK_OFFSET(0xDA574C0)
#define RPG_CLIENT_BATTLEPASSMODULE_GET_ISEXPWEEKMAX_OFFSET UNITYSDK_OFFSET(0xDA57560)
#define RPG_CLIENT_BATTLEPASSMODULE_GET_REWARDDATAS_OFFSET UNITYSDK_OFFSET(0xDA57600)
#define RPG_CLIENT_BATTLEPASSMODULE_SET_REWARDDATAS_OFFSET UNITYSDK_OFFSET(0xDA57610)
#define RPG_CLIENT_BATTLEPASSMODULE_GET_FINISHEDQUESTIDS_OFFSET UNITYSDK_OFFSET(0xDA57620)
#define RPG_CLIENT_BATTLEPASSMODULE_GET_FINISHEDQUESTCOUNT_OFFSET UNITYSDK_OFFSET(0xDA54150)
#define RPG_CLIENT_BATTLEPASSMODULE_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xDA57670)
#define RPG_CLIENT_BATTLEPASSMODULE_SET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xDA57680)
#define RPG_CLIENT_BATTLEPASSMODULE_GET_LEVELMAXEXP_OFFSET UNITYSDK_OFFSET(0xDA57690)
#define RPG_CLIENT_BATTLEPASSMODULE_GET_WEEKMAXEXP_OFFSET UNITYSDK_OFFSET(0xDA56AD0)
#define RPG_CLIENT_BATTLEPASSMODULE_GET_DISPLAYEDLIGHTCONEIDS_OFFSET UNITYSDK_OFFSET(0xDA57740)
#define RPG_CLIENT_BATTLEPASSMODULE_GET_NEWDISPLAYEDLIGHTCONEIDS_OFFSET UNITYSDK_OFFSET(0xDA57750)
#define RPG_CLIENT_BATTLEPASSMODULE_GET_OLDDISPLAYEDLIGHTCONEIDS_OFFSET UNITYSDK_OFFSET(0xDA57760)
#define RPG_CLIENT_BATTLEPASSMODULE_GET_RELATIVESHOPID_OFFSET UNITYSDK_OFFSET(0xDA57770)
#define RPG_CLIENT_BATTLEPASSMODULE_GET_ADVERTISEMENTPROTECTSECONDS_OFFSET UNITYSDK_OFFSET(0xDA57860)

namespace RPG::Client {
namespace offsets {
struct BattlePassModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65508u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BattlePassData = 0x10u;
    static constexpr ::std::size_t kField_NewDisplayRewardItemIDs = 0x30u;
    static constexpr ::std::size_t kField_m_OldDisplayedLightConeIDs_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_RewardDatas_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_WeeklyQuestDatas = 0x48u;
    static constexpr ::std::size_t kField_m_ActivityQuestDatas = 0x50u;
    static constexpr ::std::size_t kField_m_NewItemIDsForPurchase = 0x58u;
    static constexpr ::std::size_t kField_m_SpecialRewardLevels = 0x60u;
    static constexpr ::std::size_t kField_m_FlashEffectItemIDsForPurchase = 0x68u;
    static constexpr ::std::size_t kField_m_NewDisplayedLightConeIDs_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_DisplayedLightConeIDs_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_FinishedQuestIDs = 0x80u;
    static constexpr ::std::size_t kField_m_FinishedWeeklyQuestCount = 0x88u;
    static constexpr ::std::size_t kField_m_ClosePayOffset = 0x8Cu;
    static constexpr ::std::size_t kField_m_FinishedActivityQuestCount = 0x90u;
    static constexpr ::std::size_t kField_m_MaxLevel_k_u_BackingField = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA57970u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xDA51450u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDA514D0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_GetFlashEffectItemIDsForPurchase = 0xDA519D0u;
    static constexpr ::std::uintptr_t kRva_MarkItemHasSeenInPurchase = 0xDA51A70u;
    static constexpr ::std::uintptr_t kRva_MarkAllItemsHasSeenInPurchase = 0xDA51B80u;
    static constexpr ::std::uintptr_t kRva_GetNewItemIDsForPurchase = 0xDA51C90u;
    static constexpr ::std::uintptr_t kRva_IsAllNewDisplayLightConeIDsSeenForTotal = 0xDA51EE0u;
    static constexpr ::std::uintptr_t kRva_MarkAllNewDisplayLightConeIDsHasSeenForTotal = 0xDA520B0u;
    static constexpr ::std::uintptr_t kRva_IsNewDisplayLightConeIDsSeenForSingle = 0xDA52210u;
    static constexpr ::std::uintptr_t kRva_MarkNewDisplayLightConeIdHasSeenForSingle = 0xDA52310u;
    static constexpr ::std::uintptr_t kRva_MarkAllNewDisplayLightConeIDsHasSeenForSingle = 0xDA524A0u;
    static constexpr ::std::uintptr_t kRva_HasBattlePass = 0xDA52630u;
    static constexpr ::std::uintptr_t kRva_GetBattlePassProduct = 0xDA52860u;
    static constexpr ::std::uintptr_t kRva_PurchaseBattlePass = 0xDA52A60u;
    static constexpr ::std::uintptr_t kRva_GetComingRewardIDs = 0xDA52DC0u;
    static constexpr ::std::uintptr_t kRva_GetComingOptionItemIDs = 0xDA53230u;
    static constexpr ::std::uintptr_t kRva_GetAvailableOptionPoints = 0xDA53530u;
    static constexpr ::std::uintptr_t kRva_GetNextSpecialRewardLevel = 0xDA53860u;
    static constexpr ::std::uintptr_t kRva_BugLevel = 0xDA53950u;
    static constexpr ::std::uintptr_t kRva_TakeReward = 0xDA53AE0u;
    static constexpr ::std::uintptr_t kRva_TakeAllReward = 0xDA53C20u;
    static constexpr ::std::uintptr_t kRva_HasAvailableReward = 0xDA53CF0u;
    static constexpr ::std::uintptr_t kRva_ReceiveQuest = 0xDA53E30u;
    static constexpr ::std::uintptr_t kRva_ReceiveAllQuests = 0xDA54030u;
    static constexpr ::std::uintptr_t kRva_GetBattlePassQuestDatas = 0xDA4FB30u;
    static constexpr ::std::uintptr_t kRva_GetDisplayQuestDatas = 0xDA54470u;
    static constexpr ::std::uintptr_t kRva_GetBattlePassQuestFinishedCount = 0xDA54700u;
    static constexpr ::std::uintptr_t kRva_GetBlockedQuestIDs = 0xDA541A0u;
    static constexpr ::std::uintptr_t kRva_HasSeenCurrentBattlePass = 0xDA54760u;
    static constexpr ::std::uintptr_t kRva_RecordCurrentBattlePass = 0xDA548A0u;
    static constexpr ::std::uintptr_t kRva_m_InitNewItemIDsForPurchase = 0xDA51630u;
    static constexpr ::std::uintptr_t kRva_m_InitFlashEffectItemIDsForPurchase = 0xDA51800u;
    static constexpr ::std::uintptr_t kRva_m_UpdateBattlePassData = 0xDA54940u;
    static constexpr ::std::uintptr_t kRva_m_TryCleanLocalRecord = 0xDA54B70u;
    static constexpr ::std::uintptr_t kRva_m_InitRewardReddotDatas = 0xDA551C0u;
    static constexpr ::std::uintptr_t kRva_m_InitDisplayEquipment = 0xDA555A0u;
    static constexpr ::std::uintptr_t kRva_m_InitRewardDatas = 0xDA54C10u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRewardDatas = 0xDA557E0u;
    static constexpr ::std::uintptr_t kRva_m_SyncRewardStatus = 0xDA558B0u;
    static constexpr ::std::uintptr_t kRva_m_InitQuestDatas = 0xDA54E80u;
    static constexpr ::std::uintptr_t kRva_m_AddQuestDatas = 0xDA55A40u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xDA56580u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_OnQuestUpdated = 0xDA566E0u;
    static constexpr ::std::uintptr_t kRva_m_OnQuestGetReward = 0xDA56740u;
    static constexpr ::std::uintptr_t kRva_m_UpdateFinishedQuests = 0xDA56150u;
    static constexpr ::std::uintptr_t kRva_m_AddFinishQuests = 0xDA567B0u;
    static constexpr ::std::uintptr_t kRva_m_GetComingRewardDatas = 0xDA52F90u;
    static constexpr ::std::uintptr_t kRva_m_NotifyExpFull = 0xDA53F00u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xDA56B80u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnBattlePassInfoNotify = 0xDA56ED0u;
    static constexpr ::std::uintptr_t kRva_m_OnRechargeSuccNotify = 0xDA56F50u;
    static constexpr ::std::uintptr_t kRva_m_OnTakeBpRewardScRsp = 0xDA57090u;
    static constexpr ::std::uintptr_t kRva_m_OnTakeAllRewardScRsp = 0xDA57120u;
    static constexpr ::std::uintptr_t kRva_m_OnBuyBpLevelScRsp = 0xDA571B0u;
    static constexpr ::std::uintptr_t kRva_get_BattlePassData = 0xDA4FA10u;
    static constexpr ::std::uintptr_t kRva_get_Schedule = 0xDA527A0u;
    static constexpr ::std::uintptr_t kRva_get_EndTimeStamp = 0xDA57230u;
    static constexpr ::std::uintptr_t kRva_get_IsPayEnd = 0xDA572B0u;
    static constexpr ::std::uintptr_t kRva_get_IsPaid = 0xDA53460u;
    static constexpr ::std::uintptr_t kRva_get_IsLevelMax = 0xDA574C0u;
    static constexpr ::std::uintptr_t kRva_get_IsExpWeekMax = 0xDA57560u;
    static constexpr ::std::uintptr_t kRva_get_RewardDatas = 0xDA57600u;
    static constexpr ::std::uintptr_t kRva_set_RewardDatas = 0xDA57610u;
    static constexpr ::std::uintptr_t kRva_get_FinishedQuestIDs = 0xDA57620u;
    static constexpr ::std::uintptr_t kRva_get_FinishedQuestCount = 0xDA54150u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xDA57670u;
    static constexpr ::std::uintptr_t kRva_set_MaxLevel = 0xDA57680u;
    static constexpr ::std::uintptr_t kRva_get_LevelMaxExp = 0xDA57690u;
    static constexpr ::std::uintptr_t kRva_get_WeekMaxExp = 0xDA56AD0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayedLightConeIDs = 0xDA57740u;
    static constexpr ::std::uintptr_t kRva_get_NewDisplayedLightConeIDs = 0xDA57750u;
    static constexpr ::std::uintptr_t kRva_get_OldDisplayedLightConeIDs = 0xDA57760u;
    static constexpr ::std::uintptr_t kRva_get_RelativeShopID = 0xDA57770u;
    static constexpr ::std::uintptr_t kRva_get_AdvertisementProtectSeconds = 0xDA57860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattlePassModule_TypeDefinitionIndex = 65508u;
#pragma pack(push, 1)
class BattlePassModule : public ::RPG::Client::BaseModule {
public:
    ::RPG::Client::BattlePassData m_BattlePassData; // 0x10
    ::Il2CppList<::System::UInt32>* NewDisplayRewardItemIDs; // 0x30
    ::Il2CppList<::System::UInt32>* m_OldDisplayedLightConeIDs_k_u_BackingField; // 0x38
    ::Il2CppList<::RPG::Client::BattlePassLevelRewardData*>* m_RewardDatas_k_u_BackingField; // 0x40
    ::Il2CppList<::RPG::Client::BattlePassQuestData*>* m_WeeklyQuestDatas; // 0x48
    ::Il2CppList<::RPG::Client::BattlePassQuestData*>* m_ActivityQuestDatas; // 0x50
    ::Il2CppList<::System::UInt32>* m_NewItemIDsForPurchase; // 0x58
    ::Il2CppList<::System::UInt32>* m_SpecialRewardLevels; // 0x60
    ::Il2CppList<::System::UInt32>* m_FlashEffectItemIDsForPurchase; // 0x68
    ::Il2CppList<::System::UInt32>* m_NewDisplayedLightConeIDs_k_u_BackingField; // 0x70
    ::Il2CppList<::System::UInt32>* m_DisplayedLightConeIDs_k_u_BackingField; // 0x78
    ::Il2CppList<::System::UInt32>* m_FinishedQuestIDs; // 0x80
    ::System::Int32 m_FinishedWeeklyQuestCount; // 0x88
    ::System::UInt32 m_ClosePayOffset; // 0x8C
    ::System::Int32 m_FinishedActivityQuestCount; // 0x90
    ::System::UInt32 m_MaxLevel_k_u_BackingField; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA57970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::BattlePassModule* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xDA51450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::BattlePassModule* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattlePassModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDA514D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetFlashEffectItemIDsForPurchase = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFlashEffectItemIDsForPurchase { static constexpr ::std::uintptr_t rva = 0xDA519D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFlashEffectItemIDsForPurchase"; using Fn = Fn_GetFlashEffectItemIDsForPurchase; };
    ::Il2CppList<::System::UInt32>* GetFlashEffectItemIDsForPurchase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GETFLASHEFFECTITEMIDSFORPURCHASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GETFLASHEFFECTITEMIDSFORPURCHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkItemHasSeenInPurchase = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MarkItemHasSeenInPurchase { static constexpr ::std::uintptr_t rva = 0xDA51A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkItemHasSeenInPurchase"; using Fn = Fn_MarkItemHasSeenInPurchase; };
    ::System::Void MarkItemHasSeenInPurchase(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_MARKITEMHASSEENINPURCHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_MARKITEMHASSEENINPURCHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkAllItemsHasSeenInPurchase = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkAllItemsHasSeenInPurchase { static constexpr ::std::uintptr_t rva = 0xDA51B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkAllItemsHasSeenInPurchase"; using Fn = Fn_MarkAllItemsHasSeenInPurchase; };
    ::System::Void MarkAllItemsHasSeenInPurchase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_MARKALLITEMSHASSEENINPURCHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_MARKALLITEMSHASSEENINPURCHASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNewItemIDsForPurchase = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNewItemIDsForPurchase { static constexpr ::std::uintptr_t rva = 0xDA51C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewItemIDsForPurchase"; using Fn = Fn_GetNewItemIDsForPurchase; };
    ::Il2CppList<::System::UInt32>* GetNewItemIDsForPurchase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GETNEWITEMIDSFORPURCHASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GETNEWITEMIDSFORPURCHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllNewDisplayLightConeIDsSeenForTotal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllNewDisplayLightConeIDsSeenForTotal { static constexpr ::std::uintptr_t rva = 0xDA51EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllNewDisplayLightConeIDsSeenForTotal"; using Fn = Fn_IsAllNewDisplayLightConeIDsSeenForTotal; };
    ::System::Boolean IsAllNewDisplayLightConeIDsSeenForTotal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_ISALLNEWDISPLAYLIGHTCONEIDSSEENFORTOTAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_ISALLNEWDISPLAYLIGHTCONEIDSSEENFORTOTAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkAllNewDisplayLightConeIDsHasSeenForTotal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkAllNewDisplayLightConeIDsHasSeenForTotal { static constexpr ::std::uintptr_t rva = 0xDA520B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkAllNewDisplayLightConeIDsHasSeenForTotal"; using Fn = Fn_MarkAllNewDisplayLightConeIDsHasSeenForTotal; };
    ::System::Void MarkAllNewDisplayLightConeIDsHasSeenForTotal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_MARKALLNEWDISPLAYLIGHTCONEIDSHASSEENFORTOTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_MARKALLNEWDISPLAYLIGHTCONEIDSHASSEENFORTOTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNewDisplayLightConeIDsSeenForSingle = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsNewDisplayLightConeIDsSeenForSingle { static constexpr ::std::uintptr_t rva = 0xDA52210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNewDisplayLightConeIDsSeenForSingle"; using Fn = Fn_IsNewDisplayLightConeIDsSeenForSingle; };
    ::System::Boolean IsNewDisplayLightConeIDsSeenForSingle(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_ISNEWDISPLAYLIGHTCONEIDSSEENFORSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_ISNEWDISPLAYLIGHTCONEIDSSEENFORSINGLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkNewDisplayLightConeIdHasSeenForSingle = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MarkNewDisplayLightConeIdHasSeenForSingle { static constexpr ::std::uintptr_t rva = 0xDA52310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkNewDisplayLightConeIdHasSeenForSingle"; using Fn = Fn_MarkNewDisplayLightConeIdHasSeenForSingle; };
    ::System::Void MarkNewDisplayLightConeIdHasSeenForSingle(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_MARKNEWDISPLAYLIGHTCONEIDHASSEENFORSINGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_MARKNEWDISPLAYLIGHTCONEIDHASSEENFORSINGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkAllNewDisplayLightConeIDsHasSeenForSingle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkAllNewDisplayLightConeIDsHasSeenForSingle { static constexpr ::std::uintptr_t rva = 0xDA524A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkAllNewDisplayLightConeIDsHasSeenForSingle"; using Fn = Fn_MarkAllNewDisplayLightConeIDsHasSeenForSingle; };
    ::System::Void MarkAllNewDisplayLightConeIDsHasSeenForSingle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_MARKALLNEWDISPLAYLIGHTCONEIDSHASSEENFORSINGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_MARKALLNEWDISPLAYLIGHTCONEIDSHASSEENFORSINGLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasBattlePass = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasBattlePass { static constexpr ::std::uintptr_t rva = 0xDA52630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasBattlePass"; using Fn = Fn_HasBattlePass; };
    ::System::Boolean HasBattlePass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_HASBATTLEPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_HASBATTLEPASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBattlePassProduct = ::RPG::Client::Product* (*)(void*, ::FMGFKIKBHKN, const ::MethodInfo*);
    struct Hook_GetBattlePassProduct { static constexpr ::std::uintptr_t rva = 0xDA52860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattlePassProduct"; using Fn = Fn_GetBattlePassProduct; };
    ::RPG::Client::Product* GetBattlePassProduct(::FMGFKIKBHKN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GETBATTLEPASSPRODUCT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Product* (*)(void*, ::FMGFKIKBHKN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GETBATTLEPASSPRODUCT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PurchaseBattlePass = ::System::Void (*)(void*, ::FMGFKIKBHKN, const ::MethodInfo*);
    struct Hook_PurchaseBattlePass { static constexpr ::std::uintptr_t rva = 0xDA52A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PurchaseBattlePass"; using Fn = Fn_PurchaseBattlePass; };
    ::System::Void PurchaseBattlePass(::FMGFKIKBHKN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_PURCHASEBATTLEPASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMGFKIKBHKN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_PURCHASEBATTLEPASS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComingRewardIDs = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetComingRewardIDs { static constexpr ::std::uintptr_t rva = 0xDA52DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComingRewardIDs"; using Fn = Fn_GetComingRewardIDs; };
    ::Il2CppList<::System::UInt32>* GetComingRewardIDs(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GETCOMINGREWARDIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GETCOMINGREWARDIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComingOptionItemIDs = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetComingOptionItemIDs { static constexpr ::std::uintptr_t rva = 0xDA53230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComingOptionItemIDs"; using Fn = Fn_GetComingOptionItemIDs; };
    ::Il2CppList<::System::UInt32>* GetComingOptionItemIDs(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GETCOMINGOPTIONITEMIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GETCOMINGOPTIONITEMIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvailableOptionPoints = ::Il2CppList<::RPG::Client::BattlePassRewardPointData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvailableOptionPoints { static constexpr ::std::uintptr_t rva = 0xDA53530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailableOptionPoints"; using Fn = Fn_GetAvailableOptionPoints; };
    ::Il2CppList<::RPG::Client::BattlePassRewardPointData*>* GetAvailableOptionPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GETAVAILABLEOPTIONPOINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BattlePassRewardPointData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GETAVAILABLEOPTIONPOINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextSpecialRewardLevel = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNextSpecialRewardLevel { static constexpr ::std::uintptr_t rva = 0xDA53860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextSpecialRewardLevel"; using Fn = Fn_GetNextSpecialRewardLevel; };
    ::System::UInt32 GetNextSpecialRewardLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GETNEXTSPECIALREWARDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GETNEXTSPECIALREWARDLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BugLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BugLevel { static constexpr ::std::uintptr_t rva = 0xDA53950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BugLevel"; using Fn = Fn_BugLevel; };
    ::System::Void BugLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_BUGLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_BUGLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TakeReward = ::System::Void (*)(void*, ::System::UInt32, ::FDKLOILAJHE, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TakeReward { static constexpr ::std::uintptr_t rva = 0xDA53AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeReward"; using Fn = Fn_TakeReward; };
    ::System::Void TakeReward(::System::UInt32 a1, ::FDKLOILAJHE a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_TAKEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::FDKLOILAJHE, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_TAKEREWARD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TakeAllReward = ::System::Void (*)(void*, ::Il2CppList<::Proto::OptionalReward*>*, const ::MethodInfo*);
    struct Hook_TakeAllReward { static constexpr ::std::uintptr_t rva = 0xDA53C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeAllReward"; using Fn = Fn_TakeAllReward; };
    ::System::Void TakeAllReward(::Il2CppList<::Proto::OptionalReward*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_TAKEALLREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Proto::OptionalReward*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_TAKEALLREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAvailableReward = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HasAvailableReward { static constexpr ::std::uintptr_t rva = 0xDA53CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAvailableReward"; using Fn = Fn_HasAvailableReward; };
    ::System::Boolean HasAvailableReward(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_HASAVAILABLEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_HASAVAILABLEREWARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReceiveQuest = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::BPQuestType, const ::MethodInfo*);
    struct Hook_ReceiveQuest { static constexpr ::std::uintptr_t rva = 0xDA53E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReceiveQuest"; using Fn = Fn_ReceiveQuest; };
    ::System::Void ReceiveQuest(::System::UInt32 a1, ::RPG::Client::BPQuestType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_RECEIVEQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::BPQuestType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_RECEIVEQUEST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReceiveAllQuests = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReceiveAllQuests { static constexpr ::std::uintptr_t rva = 0xDA54030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReceiveAllQuests"; using Fn = Fn_ReceiveAllQuests; };
    ::System::Void ReceiveAllQuests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_RECEIVEALLQUESTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_RECEIVEALLQUESTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBattlePassQuestDatas = ::Il2CppList<::RPG::Client::BattlePassQuestData*>* (*)(void*, ::RPG::Client::BPQuestType, const ::MethodInfo*);
    struct Hook_GetBattlePassQuestDatas { static constexpr ::std::uintptr_t rva = 0xDA4FB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattlePassQuestDatas"; using Fn = Fn_GetBattlePassQuestDatas; };
    ::Il2CppList<::RPG::Client::BattlePassQuestData*>* GetBattlePassQuestDatas(::RPG::Client::BPQuestType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GETBATTLEPASSQUESTDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BattlePassQuestData*>* (*)(void*, ::RPG::Client::BPQuestType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GETBATTLEPASSQUESTDATAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDisplayQuestDatas = ::Il2CppList<::RPG::Client::BattlePassQuestData*>* (*)(void*, ::RPG::Client::BPQuestType, const ::MethodInfo*);
    struct Hook_GetDisplayQuestDatas { static constexpr ::std::uintptr_t rva = 0xDA54470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayQuestDatas"; using Fn = Fn_GetDisplayQuestDatas; };
    ::Il2CppList<::RPG::Client::BattlePassQuestData*>* GetDisplayQuestDatas(::RPG::Client::BPQuestType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GETDISPLAYQUESTDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BattlePassQuestData*>* (*)(void*, ::RPG::Client::BPQuestType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GETDISPLAYQUESTDATAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBattlePassQuestFinishedCount = ::System::Int32 (*)(void*, ::RPG::Client::BPQuestType, const ::MethodInfo*);
    struct Hook_GetBattlePassQuestFinishedCount { static constexpr ::std::uintptr_t rva = 0xDA54700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattlePassQuestFinishedCount"; using Fn = Fn_GetBattlePassQuestFinishedCount; };
    ::System::Int32 GetBattlePassQuestFinishedCount(::RPG::Client::BPQuestType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GETBATTLEPASSQUESTFINISHEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::BPQuestType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GETBATTLEPASSQUESTFINISHEDCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBlockedQuestIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBlockedQuestIDs { static constexpr ::std::uintptr_t rva = 0xDA541A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBlockedQuestIDs"; using Fn = Fn_GetBlockedQuestIDs; };
    ::Il2CppList<::System::UInt32>* GetBlockedQuestIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GETBLOCKEDQUESTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GETBLOCKEDQUESTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasSeenCurrentBattlePass = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasSeenCurrentBattlePass { static constexpr ::std::uintptr_t rva = 0xDA54760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSeenCurrentBattlePass"; using Fn = Fn_HasSeenCurrentBattlePass; };
    ::System::Boolean HasSeenCurrentBattlePass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_HASSEENCURRENTBATTLEPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_HASSEENCURRENTBATTLEPASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordCurrentBattlePass = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordCurrentBattlePass { static constexpr ::std::uintptr_t rva = 0xDA548A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordCurrentBattlePass"; using Fn = Fn_RecordCurrentBattlePass; };
    ::System::Void RecordCurrentBattlePass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_RECORDCURRENTBATTLEPASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_RECORDCURRENTBATTLEPASS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitNewItemIDsForPurchase = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitNewItemIDsForPurchase { static constexpr ::std::uintptr_t rva = 0xDA51630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitNewItemIDsForPurchase"; using Fn = Fn_m_InitNewItemIDsForPurchase; };
    ::System::Void m_InitNewItemIDsForPurchase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_INITNEWITEMIDSFORPURCHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_INITNEWITEMIDSFORPURCHASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitFlashEffectItemIDsForPurchase = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitFlashEffectItemIDsForPurchase { static constexpr ::std::uintptr_t rva = 0xDA51800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFlashEffectItemIDsForPurchase"; using Fn = Fn_m_InitFlashEffectItemIDsForPurchase; };
    ::System::Void m_InitFlashEffectItemIDsForPurchase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_INITFLASHEFFECTITEMIDSFORPURCHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_INITFLASHEFFECTITEMIDSFORPURCHASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateBattlePassData = ::System::Void (*)(void*, ::LAOOKLNMLPH*, const ::MethodInfo*);
    struct Hook_m_UpdateBattlePassData { static constexpr ::std::uintptr_t rva = 0xDA54940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateBattlePassData"; using Fn = Fn_m_UpdateBattlePassData; };
    ::System::Void m_UpdateBattlePassData(::LAOOKLNMLPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_UPDATEBATTLEPASSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAOOKLNMLPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_UPDATEBATTLEPASSDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryCleanLocalRecord = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryCleanLocalRecord { static constexpr ::std::uintptr_t rva = 0xDA54B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryCleanLocalRecord"; using Fn = Fn_m_TryCleanLocalRecord; };
    ::System::Void m_TryCleanLocalRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_TRYCLEANLOCALRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_TRYCLEANLOCALRECORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRewardReddotDatas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRewardReddotDatas { static constexpr ::std::uintptr_t rva = 0xDA551C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRewardReddotDatas"; using Fn = Fn_m_InitRewardReddotDatas; };
    ::System::Void m_InitRewardReddotDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_INITREWARDREDDOTDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_INITREWARDREDDOTDATAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitDisplayEquipment = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitDisplayEquipment { static constexpr ::std::uintptr_t rva = 0xDA555A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitDisplayEquipment"; using Fn = Fn_m_InitDisplayEquipment; };
    ::System::Void m_InitDisplayEquipment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_INITDISPLAYEQUIPMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_INITDISPLAYEQUIPMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRewardDatas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRewardDatas { static constexpr ::std::uintptr_t rva = 0xDA54C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRewardDatas"; using Fn = Fn_m_InitRewardDatas; };
    ::System::Void m_InitRewardDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_INITREWARDDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_INITREWARDDATAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateRewardDatas = ::System::Void (*)(void*, ::LAOOKLNMLPH*, const ::MethodInfo*);
    struct Hook_m_UpdateRewardDatas { static constexpr ::std::uintptr_t rva = 0xDA557E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRewardDatas"; using Fn = Fn_m_UpdateRewardDatas; };
    ::System::Void m_UpdateRewardDatas(::LAOOKLNMLPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_UPDATEREWARDDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAOOKLNMLPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_UPDATEREWARDDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncRewardStatus = ::System::Void (*)(void*, ::System::Int32, ::System::UInt64, ::System::UInt64, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_m_SyncRewardStatus { static constexpr ::std::uintptr_t rva = 0xDA558B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncRewardStatus"; using Fn = Fn_m_SyncRewardStatus; };
    ::System::Void m_SyncRewardStatus(::System::Int32 a1, ::System::UInt64 a2, ::System::UInt64 a3, ::System::UInt64 a4, ::System::UInt64 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_SYNCREWARDSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt64, ::System::UInt64, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_SYNCREWARDSTATUS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_InitQuestDatas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitQuestDatas { static constexpr ::std::uintptr_t rva = 0xDA54E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitQuestDatas"; using Fn = Fn_m_InitQuestDatas; };
    ::System::Void m_InitQuestDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_INITQUESTDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_INITQUESTDATAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddQuestDatas = ::System::Void (*)(void*, ::RPG::Client::BPQuestType, ::Il2CppArray<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_AddQuestDatas { static constexpr ::std::uintptr_t rva = 0xDA55A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddQuestDatas"; using Fn = Fn_m_AddQuestDatas; };
    ::System::Void m_AddQuestDatas(::RPG::Client::BPQuestType a1, ::Il2CppArray<::System::UInt32>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_ADDQUESTDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BPQuestType, ::Il2CppArray<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_ADDQUESTDATAS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xDA56580u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnQuestUpdated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnQuestUpdated { static constexpr ::std::uintptr_t rva = 0xDA566E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnQuestUpdated"; using Fn = Fn_m_OnQuestUpdated; };
    ::System::Void m_OnQuestUpdated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_ONQUESTUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_ONQUESTUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnQuestGetReward = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnQuestGetReward { static constexpr ::std::uintptr_t rva = 0xDA56740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnQuestGetReward"; using Fn = Fn_m_OnQuestGetReward; };
    ::System::Void m_OnQuestGetReward(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_ONQUESTGETREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_ONQUESTGETREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateFinishedQuests = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateFinishedQuests { static constexpr ::std::uintptr_t rva = 0xDA56150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateFinishedQuests"; using Fn = Fn_m_UpdateFinishedQuests; };
    ::System::Void m_UpdateFinishedQuests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_UPDATEFINISHEDQUESTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_UPDATEFINISHEDQUESTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddFinishQuests = ::System::Int32 (*)(void*, ::Il2CppList<::System::UInt32>**, ::Il2CppList<::RPG::Client::BattlePassQuestData*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_AddFinishQuests { static constexpr ::std::uintptr_t rva = 0xDA567B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddFinishQuests"; using Fn = Fn_m_AddFinishQuests; };
    ::System::Int32 m_AddFinishQuests(::Il2CppList<::System::UInt32>** a1, ::Il2CppList<::RPG::Client::BattlePassQuestData*>* a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_ADDFINISHQUESTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppList<::System::UInt32>**, ::Il2CppList<::RPG::Client::BattlePassQuestData*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_ADDFINISHQUESTS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetComingRewardDatas = ::Il2CppList<::RPG::Client::BattlePassLevelRewardData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetComingRewardDatas { static constexpr ::std::uintptr_t rva = 0xDA52F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetComingRewardDatas"; using Fn = Fn_m_GetComingRewardDatas; };
    ::Il2CppList<::RPG::Client::BattlePassLevelRewardData*>* m_GetComingRewardDatas(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GETCOMINGREWARDDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BattlePassLevelRewardData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GETCOMINGREWARDDATAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NotifyExpFull = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_NotifyExpFull { static constexpr ::std::uintptr_t rva = 0xDA53F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyExpFull"; using Fn = Fn_m_NotifyExpFull; };
    ::System::Void m_NotifyExpFull(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_NOTIFYEXPFULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_NOTIFYEXPFULL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xDA56B80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnBattlePassInfoNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattlePassInfoNotify { static constexpr ::std::uintptr_t rva = 0xDA56ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattlePassInfoNotify"; using Fn = Fn_m_OnBattlePassInfoNotify; };
    ::System::Void m_OnBattlePassInfoNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_ONBATTLEPASSINFONOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_ONBATTLEPASSINFONOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnRechargeSuccNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRechargeSuccNotify { static constexpr ::std::uintptr_t rva = 0xDA56F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRechargeSuccNotify"; using Fn = Fn_m_OnRechargeSuccNotify; };
    ::System::Void m_OnRechargeSuccNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_ONRECHARGESUCCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_ONRECHARGESUCCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTakeBpRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTakeBpRewardScRsp { static constexpr ::std::uintptr_t rva = 0xDA57090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTakeBpRewardScRsp"; using Fn = Fn_m_OnTakeBpRewardScRsp; };
    ::System::Void m_OnTakeBpRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_ONTAKEBPREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_ONTAKEBPREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTakeAllRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTakeAllRewardScRsp { static constexpr ::std::uintptr_t rva = 0xDA57120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTakeAllRewardScRsp"; using Fn = Fn_m_OnTakeAllRewardScRsp; };
    ::System::Void m_OnTakeAllRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_ONTAKEALLREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_ONTAKEALLREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnBuyBpLevelScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBuyBpLevelScRsp { static constexpr ::std::uintptr_t rva = 0xDA571B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBuyBpLevelScRsp"; using Fn = Fn_m_OnBuyBpLevelScRsp; };
    ::System::Void m_OnBuyBpLevelScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_ONBUYBPLEVELSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_ONBUYBPLEVELSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_BattlePassData = ::RPG::Client::BattlePassData (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattlePassData { static constexpr ::std::uintptr_t rva = 0xDA4FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattlePassData"; using Fn = Fn_get_BattlePassData; };
    ::RPG::Client::BattlePassData get_BattlePassData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GET_BATTLEPASSDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattlePassData (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GET_BATTLEPASSDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Schedule = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Schedule { static constexpr ::std::uintptr_t rva = 0xDA527A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Schedule"; using Fn = Fn_get_Schedule; };
    ::RPG::Client::ScheduleData* get_Schedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GET_SCHEDULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GET_SCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xDA57230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTimeStamp"; using Fn = Fn_get_EndTimeStamp; };
    ::System::UInt32 get_EndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GET_ENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GET_ENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPayEnd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPayEnd { static constexpr ::std::uintptr_t rva = 0xDA572B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPayEnd"; using Fn = Fn_get_IsPayEnd; };
    ::System::Boolean get_IsPayEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GET_ISPAYEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GET_ISPAYEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPaid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPaid { static constexpr ::std::uintptr_t rva = 0xDA53460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPaid"; using Fn = Fn_get_IsPaid; };
    ::System::Boolean get_IsPaid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GET_ISPAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GET_ISPAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLevelMax = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLevelMax { static constexpr ::std::uintptr_t rva = 0xDA574C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLevelMax"; using Fn = Fn_get_IsLevelMax; };
    ::System::Boolean get_IsLevelMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GET_ISLEVELMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GET_ISLEVELMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsExpWeekMax = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpWeekMax { static constexpr ::std::uintptr_t rva = 0xDA57560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpWeekMax"; using Fn = Fn_get_IsExpWeekMax; };
    ::System::Boolean get_IsExpWeekMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GET_ISEXPWEEKMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GET_ISEXPWEEKMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardDatas = ::Il2CppList<::RPG::Client::BattlePassLevelRewardData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardDatas { static constexpr ::std::uintptr_t rva = 0xDA57600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardDatas"; using Fn = Fn_get_RewardDatas; };
    ::Il2CppList<::RPG::Client::BattlePassLevelRewardData*>* get_RewardDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GET_REWARDDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BattlePassLevelRewardData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GET_REWARDDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardDatas = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::BattlePassLevelRewardData*>*, const ::MethodInfo*);
    struct Hook_set_RewardDatas { static constexpr ::std::uintptr_t rva = 0xDA57610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardDatas"; using Fn = Fn_set_RewardDatas; };
    ::System::Void set_RewardDatas(::Il2CppList<::RPG::Client::BattlePassLevelRewardData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_SET_REWARDDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::BattlePassLevelRewardData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_SET_REWARDDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishedQuestIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedQuestIDs { static constexpr ::std::uintptr_t rva = 0xDA57620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedQuestIDs"; using Fn = Fn_get_FinishedQuestIDs; };
    ::Il2CppList<::System::UInt32>* get_FinishedQuestIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GET_FINISHEDQUESTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GET_FINISHEDQUESTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishedQuestCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedQuestCount { static constexpr ::std::uintptr_t rva = 0xDA54150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedQuestCount"; using Fn = Fn_get_FinishedQuestCount; };
    ::System::Int32 get_FinishedQuestCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GET_FINISHEDQUESTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GET_FINISHEDQUESTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xDA57670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxLevel { static constexpr ::std::uintptr_t rva = 0xDA57680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxLevel"; using Fn = Fn_set_MaxLevel; };
    ::System::Void set_MaxLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_SET_MAXLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_SET_MAXLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelMaxExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelMaxExp { static constexpr ::std::uintptr_t rva = 0xDA57690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelMaxExp"; using Fn = Fn_get_LevelMaxExp; };
    ::System::UInt32 get_LevelMaxExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GET_LEVELMAXEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GET_LEVELMAXEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WeekMaxExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WeekMaxExp { static constexpr ::std::uintptr_t rva = 0xDA56AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WeekMaxExp"; using Fn = Fn_get_WeekMaxExp; };
    ::System::UInt32 get_WeekMaxExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GET_WEEKMAXEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GET_WEEKMAXEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayedLightConeIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayedLightConeIDs { static constexpr ::std::uintptr_t rva = 0xDA57740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayedLightConeIDs"; using Fn = Fn_get_DisplayedLightConeIDs; };
    ::Il2CppList<::System::UInt32>* get_DisplayedLightConeIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GET_DISPLAYEDLIGHTCONEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GET_DISPLAYEDLIGHTCONEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NewDisplayedLightConeIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewDisplayedLightConeIDs { static constexpr ::std::uintptr_t rva = 0xDA57750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewDisplayedLightConeIDs"; using Fn = Fn_get_NewDisplayedLightConeIDs; };
    ::Il2CppList<::System::UInt32>* get_NewDisplayedLightConeIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GET_NEWDISPLAYEDLIGHTCONEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GET_NEWDISPLAYEDLIGHTCONEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OldDisplayedLightConeIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OldDisplayedLightConeIDs { static constexpr ::std::uintptr_t rva = 0xDA57760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OldDisplayedLightConeIDs"; using Fn = Fn_get_OldDisplayedLightConeIDs; };
    ::Il2CppList<::System::UInt32>* get_OldDisplayedLightConeIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GET_OLDDISPLAYEDLIGHTCONEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GET_OLDDISPLAYEDLIGHTCONEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RelativeShopID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelativeShopID { static constexpr ::std::uintptr_t rva = 0xDA57770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelativeShopID"; using Fn = Fn_get_RelativeShopID; };
    ::System::UInt32 get_RelativeShopID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GET_RELATIVESHOPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GET_RELATIVESHOPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AdvertisementProtectSeconds = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdvertisementProtectSeconds { static constexpr ::std::uintptr_t rva = 0xDA57860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdvertisementProtectSeconds"; using Fn = Fn_get_AdvertisementProtectSeconds; };
    ::System::Single get_AdvertisementProtectSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSMODULE_GET_ADVERTISEMENTPROTECTSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSMODULE_GET_ADVERTISEMENTPROTECTSECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattlePassModule) == 0x98, "BattlePassModule size mismatch");
static_assert(offsetof(BattlePassModule, m_BattlePassData) == 0x10, "BattlePassModule.m_BattlePassData offset mismatch");
static_assert(offsetof(BattlePassModule, NewDisplayRewardItemIDs) == 0x30, "BattlePassModule.NewDisplayRewardItemIDs offset mismatch");
static_assert(offsetof(BattlePassModule, m_OldDisplayedLightConeIDs_k_u_BackingField) == 0x38, "BattlePassModule.m_OldDisplayedLightConeIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(BattlePassModule, m_RewardDatas_k_u_BackingField) == 0x40, "BattlePassModule.m_RewardDatas_k_u_BackingField offset mismatch");
static_assert(offsetof(BattlePassModule, m_WeeklyQuestDatas) == 0x48, "BattlePassModule.m_WeeklyQuestDatas offset mismatch");
static_assert(offsetof(BattlePassModule, m_ActivityQuestDatas) == 0x50, "BattlePassModule.m_ActivityQuestDatas offset mismatch");
static_assert(offsetof(BattlePassModule, m_NewItemIDsForPurchase) == 0x58, "BattlePassModule.m_NewItemIDsForPurchase offset mismatch");
static_assert(offsetof(BattlePassModule, m_SpecialRewardLevels) == 0x60, "BattlePassModule.m_SpecialRewardLevels offset mismatch");
static_assert(offsetof(BattlePassModule, m_FlashEffectItemIDsForPurchase) == 0x68, "BattlePassModule.m_FlashEffectItemIDsForPurchase offset mismatch");
static_assert(offsetof(BattlePassModule, m_NewDisplayedLightConeIDs_k_u_BackingField) == 0x70, "BattlePassModule.m_NewDisplayedLightConeIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(BattlePassModule, m_DisplayedLightConeIDs_k_u_BackingField) == 0x78, "BattlePassModule.m_DisplayedLightConeIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(BattlePassModule, m_FinishedQuestIDs) == 0x80, "BattlePassModule.m_FinishedQuestIDs offset mismatch");
static_assert(offsetof(BattlePassModule, m_FinishedWeeklyQuestCount) == 0x88, "BattlePassModule.m_FinishedWeeklyQuestCount offset mismatch");
static_assert(offsetof(BattlePassModule, m_ClosePayOffset) == 0x8C, "BattlePassModule.m_ClosePayOffset offset mismatch");
static_assert(offsetof(BattlePassModule, m_FinishedActivityQuestCount) == 0x90, "BattlePassModule.m_FinishedActivityQuestCount offset mismatch");
static_assert(offsetof(BattlePassModule, m_MaxLevel_k_u_BackingField) == 0x94, "BattlePassModule.m_MaxLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
