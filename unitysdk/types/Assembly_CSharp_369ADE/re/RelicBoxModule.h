#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/bd/BDFGBPHEPDI.h"

#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF2907A0)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF28BD70)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_ISRELICINBOX_OFFSET UNITYSDK_OFFSET(0xF28C990)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_ISRELICINBOX_OFFSET_2 UNITYSDK_OFFSET(0xF28CA30)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_TRYGETPOPUPRELICS_OFFSET UNITYSDK_OFFSET(0xF28CD30)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_SENDGETRELICBOXDATACSREQ_OFFSET UNITYSDK_OFFSET(0xF28CEE0)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_SENDOPENRELICBOXCSREQ_OFFSET UNITYSDK_OFFSET(0xF28CFC0)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_SENDCONFIRMRELICBOXCSREQ_OFFSET UNITYSDK_OFFSET(0xF28D360)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_SENDSETRELICBOXTARGETCSREQ_OFFSET UNITYSDK_OFFSET(0xF28D580)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_SENDREPORTRELICBOXPOPUP_OFFSET UNITYSDK_OFFSET(0xF28D980)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_SAVEALLDIRTYPLAN_OFFSET UNITYSDK_OFFSET(0xF28DA30)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_GETCURRENTRELICITEMDATA_OFFSET UNITYSDK_OFFSET(0xF28E060)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_GETCURRENTRELICITEMLISTDATA_OFFSET UNITYSDK_OFFSET(0xF28CE50)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_ISRELICBOXSNAPSHOTITEM_OFFSET UNITYSDK_OFFSET(0xF28E570)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_SENDSETRELICBOXSHIELDCSREQ_OFFSET UNITYSDK_OFFSET(0xF28E630)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_ADDNEWRELICTOBOX_OFFSET UNITYSDK_OFFSET(0xF28E680)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_CLEARNEWRELICUID_OFFSET UNITYSDK_OFFSET(0xF28E7C0)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_ISNEWRELIC_OFFSET UNITYSDK_OFFSET(0xF28E810)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_DOESSNAPSHOTRELICEXIST_OFFSET UNITYSDK_OFFSET(0xF28E860)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF28EA20)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF28EB80)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_ONGETRELICBOXDATASCRSP_OFFSET UNITYSDK_OFFSET(0xF28F000)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_ONOPENRELICBOXSCRSP_OFFSET UNITYSDK_OFFSET(0xF28F930)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_ONSETRELICBOXTARGETSCRSP_OFFSET UNITYSDK_OFFSET(0xF28F9C0)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_ONCONFIRMRELICBOXSCRSP_OFFSET UNITYSDK_OFFSET(0xF28FB80)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_ONREPORTRELICBOXACTIONSCRSP_OFFSET UNITYSDK_OFFSET(0xF28FC50)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_ONSETRELICBOXCUSTOMSCRSP_OFFSET UNITYSDK_OFFSET(0xF28FCC0)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_ONRELICBOXREGULARSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF28FD50)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_CREATERELICITEMLISTFORSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xF28F440)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_GETINVENTORYRELICITEMLISTDATA_OFFSET UNITYSDK_OFFSET(0xF28E280)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_GETSORTEDRELICITEMLISTDATA_OFFSET UNITYSDK_OFFSET(0xF2900B0)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_ONITEMCHANGED_OFFSET UNITYSDK_OFFSET(0xF290300)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_ONPLAYERDAILYREFRESHING_OFFSET UNITYSDK_OFFSET(0xF2904A0)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_GET_RELICBOXKEYCOUNT_OFFSET UNITYSDK_OFFSET(0xF290370)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_GET_RELICBOXKEYID_OFFSET UNITYSDK_OFFSET(0xF2904F0)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_GET_CUSTOMKEYCOUNT_OFFSET UNITYSDK_OFFSET(0xF2905D0)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_GET_UNLOCKSHIELDCOUNT_OFFSET UNITYSDK_OFFSET(0xF2906E0)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_GET_ISCANSHIELD_OFFSET UNITYSDK_OFFSET(0xF290720)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_GET_HASUSEDALLKEYS_OFFSET UNITYSDK_OFFSET(0xF28CCE0)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_GET_PENDINGRELIC_OFFSET UNITYSDK_OFFSET(0xF290760)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_SET_PENDINGRELIC_OFFSET UNITYSDK_OFFSET(0xF290770)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_GET_ROLLTIMES_OFFSET UNITYSDK_OFFSET(0xF290780)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_SET_ROLLTIMES_OFFSET UNITYSDK_OFFSET(0xF290790)
#define RPG_CLIENT_RELICBOX_RELICBOXMODULE_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xF28CBD0)

namespace RPG::Client::RelicBox {
namespace offsets {
struct RelicBoxModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77841u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PendingRelic_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_PlanDataManager = 0x18u;
    static constexpr ::std::size_t kField_ShieldPositions = 0x20u;
    static constexpr ::std::size_t kField_RewardDataManager = 0x28u;
    static constexpr ::std::size_t kField_m_SnapshotRelicItems = 0x30u;
    static constexpr ::std::size_t kField_recommendationCalculator = 0x38u;
    static constexpr ::std::size_t kField_m_CurrentRelicIDList = 0x40u;
    static constexpr ::std::size_t kField_m_RollTimes_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_CurrentState = 0x4Cu;
    static constexpr ::std::size_t kField_m_LastCustomKeyCount = 0x50u;
    static constexpr ::std::size_t kField_m_NewRelicUID = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2907A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF28BD70u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_IsRelicInBox = 0xF28C990u;
    static constexpr ::std::uintptr_t kRva_IsRelicInBox_2 = 0xF28CA30u;
    static constexpr ::std::uintptr_t kRva_TryGetPopupRelics = 0xF28CD30u;
    static constexpr ::std::uintptr_t kRva_SendGetRelicBoxDataCsReq = 0xF28CEE0u;
    static constexpr ::std::uintptr_t kRva_SendOpenRelicBoxCsReq = 0xF28CFC0u;
    static constexpr ::std::uintptr_t kRva_SendConfirmRelicBoxCsReq = 0xF28D360u;
    static constexpr ::std::uintptr_t kRva_SendSetRelicBoxTargetCsReq = 0xF28D580u;
    static constexpr ::std::uintptr_t kRva_SendReportRelicBoxPopup = 0xF28D980u;
    static constexpr ::std::uintptr_t kRva_SaveAllDirtyPlan = 0xF28DA30u;
    static constexpr ::std::uintptr_t kRva_GetCurrentRelicItemData = 0xF28E060u;
    static constexpr ::std::uintptr_t kRva_GetCurrentRelicItemListData = 0xF28CE50u;
    static constexpr ::std::uintptr_t kRva_IsRelicBoxSnapshotItem = 0xF28E570u;
    static constexpr ::std::uintptr_t kRva_SendSetRelicBoxShieldCsReq = 0xF28E630u;
    static constexpr ::std::uintptr_t kRva_AddNewRelicToBox = 0xF28E680u;
    static constexpr ::std::uintptr_t kRva_ClearNewRelicUid = 0xF28E7C0u;
    static constexpr ::std::uintptr_t kRva_IsNewRelic = 0xF28E810u;
    static constexpr ::std::uintptr_t kRva_DoesSnapshotRelicExist = 0xF28E860u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF28EA20u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF28EB80u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnGetRelicBoxDataScRsp = 0xF28F000u;
    static constexpr ::std::uintptr_t kRva_m_OnOpenRelicBoxScRsp = 0xF28F930u;
    static constexpr ::std::uintptr_t kRva_m_OnSetRelicBoxTargetScRsp = 0xF28F9C0u;
    static constexpr ::std::uintptr_t kRva_m_OnConfirmRelicBoxScRsp = 0xF28FB80u;
    static constexpr ::std::uintptr_t kRva_m_OnReportRelicBoxActionScRsp = 0xF28FC50u;
    static constexpr ::std::uintptr_t kRva_m_OnSetRelicBoxCustomScRsp = 0xF28FCC0u;
    static constexpr ::std::uintptr_t kRva_m_OnRelicBoxRegularScNotify = 0xF28FD50u;
    static constexpr ::std::uintptr_t kRva_m_CreateRelicItemListForSnapshot = 0xF28F440u;
    static constexpr ::std::uintptr_t kRva_m_GetInventoryRelicItemListData = 0xF28E280u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedRelicItemListData = 0xF2900B0u;
    static constexpr ::std::uintptr_t kRva_m_OnItemChanged = 0xF290300u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerDailyRefreshing = 0xF2904A0u;
    static constexpr ::std::uintptr_t kRva_get_RelicBoxKeyCount = 0xF290370u;
    static constexpr ::std::uintptr_t kRva_get_RelicBoxKeyID = 0xF2904F0u;
    static constexpr ::std::uintptr_t kRva_get_CustomKeyCount = 0xF2905D0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockShieldCount = 0xF2906E0u;
    static constexpr ::std::uintptr_t kRva_get_IsCanShield = 0xF290720u;
    static constexpr ::std::uintptr_t kRva_get_HasUsedAllKeys = 0xF28CCE0u;
    static constexpr ::std::uintptr_t kRva_get_PendingRelic = 0xF290760u;
    static constexpr ::std::uintptr_t kRva_set_PendingRelic = 0xF290770u;
    static constexpr ::std::uintptr_t kRva_get_RollTimes = 0xF290780u;
    static constexpr ::std::uintptr_t kRva_set_RollTimes = 0xF290790u;
    static constexpr ::std::uintptr_t kRva_get_ActivityID = 0xF28CBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicBoxModule_TypeDefinitionIndex = 77841u;
#pragma pack(push, 1)
class RelicBoxModule : public ::RPG::Client::BaseModule {
public:
    ::RPG::Client::RelicItemData* m_PendingRelic_k_u_BackingField; // 0x10
    ::RPG::Client::RelicBox::RelicBoxSuitPlanDataManager* PlanDataManager; // 0x18
    ::Il2CppList<::System::UInt32>* ShieldPositions; // 0x20
    ::RPG::Client::RelicBox::RelicBoxRewardDataManager* RewardDataManager; // 0x28
    ::Il2CppList<::RPG::Client::RelicItemData*>* m_SnapshotRelicItems; // 0x30
    ::RPG::Client::RelicBox::RecommendationCalculator* recommendationCalculator; // 0x38
    ::Il2CppList<::System::UInt32>* m_CurrentRelicIDList; // 0x40
    ::System::UInt32 m_RollTimes_k_u_BackingField; // 0x48
    ::BDFGBPHEPDI CurrentState; // 0x4C
    ::System::UInt32 m_LastCustomKeyCount; // 0x50
    ::System::UInt32 m_NewRelicUID; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2907A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF28BD70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IsRelicInBox = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_IsRelicInBox { static constexpr ::std::uintptr_t rva = 0xF28C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRelicInBox"; using Fn = Fn_IsRelicInBox; };
    ::System::Boolean IsRelicInBox(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_ISRELICINBOX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_ISRELICINBOX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRelicInBox_2 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRelicInBox_2 { static constexpr ::std::uintptr_t rva = 0xF28CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRelicInBox"; using Fn = Fn_IsRelicInBox_2; };
    ::System::Boolean IsRelicInBox_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_ISRELICINBOX_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_ISRELICINBOX_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetPopupRelics = ::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetPopupRelics { static constexpr ::std::uintptr_t rva = 0xF28CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetPopupRelics"; using Fn = Fn_TryGetPopupRelics; };
    ::Il2CppList<::RPG::Client::RelicItemData*>* TryGetPopupRelics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_TRYGETPOPUPRELICS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_TRYGETPOPUPRELICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SendGetRelicBoxDataCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetRelicBoxDataCsReq { static constexpr ::std::uintptr_t rva = 0xF28CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetRelicBoxDataCsReq"; using Fn = Fn_SendGetRelicBoxDataCsReq; };
    ::System::Void SendGetRelicBoxDataCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_SENDGETRELICBOXDATACSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_SENDGETRELICBOXDATACSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendOpenRelicBoxCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendOpenRelicBoxCsReq { static constexpr ::std::uintptr_t rva = 0xF28CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendOpenRelicBoxCsReq"; using Fn = Fn_SendOpenRelicBoxCsReq; };
    ::System::Void SendOpenRelicBoxCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_SENDOPENRELICBOXCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_SENDOPENRELICBOXCSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendConfirmRelicBoxCsReq = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SendConfirmRelicBoxCsReq { static constexpr ::std::uintptr_t rva = 0xF28D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendConfirmRelicBoxCsReq"; using Fn = Fn_SendConfirmRelicBoxCsReq; };
    ::System::Void SendConfirmRelicBoxCsReq(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_SENDCONFIRMRELICBOXCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_SENDCONFIRMRELICBOXCSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendSetRelicBoxTargetCsReq = ::System::Void (*)(void*, ::RPG::Client::RelicBox::RelicBoxSuitPlanData*, const ::MethodInfo*);
    struct Hook_SendSetRelicBoxTargetCsReq { static constexpr ::std::uintptr_t rva = 0xF28D580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendSetRelicBoxTargetCsReq"; using Fn = Fn_SendSetRelicBoxTargetCsReq; };
    ::System::Void SendSetRelicBoxTargetCsReq(::RPG::Client::RelicBox::RelicBoxSuitPlanData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_SENDSETRELICBOXTARGETCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicBox::RelicBoxSuitPlanData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_SENDSETRELICBOXTARGETCSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendReportRelicBoxPopup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendReportRelicBoxPopup { static constexpr ::std::uintptr_t rva = 0xF28D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendReportRelicBoxPopup"; using Fn = Fn_SendReportRelicBoxPopup; };
    ::System::Void SendReportRelicBoxPopup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_SENDREPORTRELICBOXPOPUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_SENDREPORTRELICBOXPOPUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SaveAllDirtyPlan = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_SaveAllDirtyPlan { static constexpr ::std::uintptr_t rva = 0xF28DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveAllDirtyPlan"; using Fn = Fn_SaveAllDirtyPlan; };
    ::System::Boolean SaveAllDirtyPlan(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_SAVEALLDIRTYPLAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_SAVEALLDIRTYPLAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentRelicItemData = ::RPG::Client::RelicItemData* (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_GetCurrentRelicItemData { static constexpr ::std::uintptr_t rva = 0xF28E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentRelicItemData"; using Fn = Fn_GetCurrentRelicItemData; };
    ::RPG::Client::RelicItemData* GetCurrentRelicItemData(::RPG::GameCore::RelicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_GETCURRENTRELICITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicItemData* (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_GETCURRENTRELICITEMDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentRelicItemListData = ::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentRelicItemListData { static constexpr ::std::uintptr_t rva = 0xF28CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentRelicItemListData"; using Fn = Fn_GetCurrentRelicItemListData; };
    ::Il2CppList<::RPG::Client::RelicItemData*>* GetCurrentRelicItemListData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_GETCURRENTRELICITEMLISTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_GETCURRENTRELICITEMLISTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRelicBoxSnapshotItem = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_IsRelicBoxSnapshotItem { static constexpr ::std::uintptr_t rva = 0xF28E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRelicBoxSnapshotItem"; using Fn = Fn_IsRelicBoxSnapshotItem; };
    ::System::Boolean IsRelicBoxSnapshotItem(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_ISRELICBOXSNAPSHOTITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_ISRELICBOXSNAPSHOTITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendSetRelicBoxShieldCsReq = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SendSetRelicBoxShieldCsReq { static constexpr ::std::uintptr_t rva = 0xF28E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendSetRelicBoxShieldCsReq"; using Fn = Fn_SendSetRelicBoxShieldCsReq; };
    ::System::Void SendSetRelicBoxShieldCsReq(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_SENDSETRELICBOXSHIELDCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_SENDSETRELICBOXSHIELDCSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddNewRelicToBox = ::System::Void (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_AddNewRelicToBox { static constexpr ::std::uintptr_t rva = 0xF28E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNewRelicToBox"; using Fn = Fn_AddNewRelicToBox; };
    ::System::Void AddNewRelicToBox(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_ADDNEWRELICTOBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_ADDNEWRELICTOBOX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearNewRelicUid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearNewRelicUid { static constexpr ::std::uintptr_t rva = 0xF28E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearNewRelicUid"; using Fn = Fn_ClearNewRelicUid; };
    ::System::Void ClearNewRelicUid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_CLEARNEWRELICUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_CLEARNEWRELICUID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNewRelic = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsNewRelic { static constexpr ::std::uintptr_t rva = 0xF28E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNewRelic"; using Fn = Fn_IsNewRelic; };
    ::System::Boolean IsNewRelic(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_ISNEWRELIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_ISNEWRELIC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoesSnapshotRelicExist = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_DoesSnapshotRelicExist { static constexpr ::std::uintptr_t rva = 0xF28E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoesSnapshotRelicExist"; using Fn = Fn_DoesSnapshotRelicExist; };
    ::System::Boolean DoesSnapshotRelicExist(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_DOESSNAPSHOTRELICEXIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_DOESSNAPSHOTRELICEXIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF28EA20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF28EB80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnGetRelicBoxDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetRelicBoxDataScRsp { static constexpr ::std::uintptr_t rva = 0xF28F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetRelicBoxDataScRsp"; using Fn = Fn_m_OnGetRelicBoxDataScRsp; };
    ::System::Void m_OnGetRelicBoxDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_ONGETRELICBOXDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_ONGETRELICBOXDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnOpenRelicBoxScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnOpenRelicBoxScRsp { static constexpr ::std::uintptr_t rva = 0xF28F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOpenRelicBoxScRsp"; using Fn = Fn_m_OnOpenRelicBoxScRsp; };
    ::System::Void m_OnOpenRelicBoxScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_ONOPENRELICBOXSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_ONOPENRELICBOXSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSetRelicBoxTargetScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetRelicBoxTargetScRsp { static constexpr ::std::uintptr_t rva = 0xF28F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetRelicBoxTargetScRsp"; using Fn = Fn_m_OnSetRelicBoxTargetScRsp; };
    ::System::Void m_OnSetRelicBoxTargetScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_ONSETRELICBOXTARGETSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_ONSETRELICBOXTARGETSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnConfirmRelicBoxScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnConfirmRelicBoxScRsp { static constexpr ::std::uintptr_t rva = 0xF28FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnConfirmRelicBoxScRsp"; using Fn = Fn_m_OnConfirmRelicBoxScRsp; };
    ::System::Void m_OnConfirmRelicBoxScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_ONCONFIRMRELICBOXSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_ONCONFIRMRELICBOXSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnReportRelicBoxActionScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnReportRelicBoxActionScRsp { static constexpr ::std::uintptr_t rva = 0xF28FC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnReportRelicBoxActionScRsp"; using Fn = Fn_m_OnReportRelicBoxActionScRsp; };
    ::System::Void m_OnReportRelicBoxActionScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_ONREPORTRELICBOXACTIONSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_ONREPORTRELICBOXACTIONSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSetRelicBoxCustomScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetRelicBoxCustomScRsp { static constexpr ::std::uintptr_t rva = 0xF28FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetRelicBoxCustomScRsp"; using Fn = Fn_m_OnSetRelicBoxCustomScRsp; };
    ::System::Void m_OnSetRelicBoxCustomScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_ONSETRELICBOXCUSTOMSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_ONSETRELICBOXCUSTOMSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnRelicBoxRegularScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRelicBoxRegularScNotify { static constexpr ::std::uintptr_t rva = 0xF28FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRelicBoxRegularScNotify"; using Fn = Fn_m_OnRelicBoxRegularScNotify; };
    ::System::Void m_OnRelicBoxRegularScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_ONRELICBOXREGULARSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_ONRELICBOXREGULARSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CreateRelicItemListForSnapshot = ::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CreateRelicItemListForSnapshot { static constexpr ::std::uintptr_t rva = 0xF28F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateRelicItemListForSnapshot"; using Fn = Fn_m_CreateRelicItemListForSnapshot; };
    ::Il2CppList<::RPG::Client::RelicItemData*>* m_CreateRelicItemListForSnapshot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_CREATERELICITEMLISTFORSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_CREATERELICITEMLISTFORSNAPSHOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetInventoryRelicItemListData = ::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetInventoryRelicItemListData { static constexpr ::std::uintptr_t rva = 0xF28E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetInventoryRelicItemListData"; using Fn = Fn_m_GetInventoryRelicItemListData; };
    ::Il2CppList<::RPG::Client::RelicItemData*>* m_GetInventoryRelicItemListData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_GETINVENTORYRELICITEMLISTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_GETINVENTORYRELICITEMLISTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSortedRelicItemListData = ::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, const ::MethodInfo*);
    struct Hook_m_GetSortedRelicItemListData { static constexpr ::std::uintptr_t rva = 0xF2900B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSortedRelicItemListData"; using Fn = Fn_m_GetSortedRelicItemListData; };
    ::Il2CppList<::RPG::Client::RelicItemData*>* m_GetSortedRelicItemListData(::Il2CppList<::RPG::Client::RelicItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_GETSORTEDRELICITEMLISTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_GETSORTEDRELICITEMLISTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnItemChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnItemChanged { static constexpr ::std::uintptr_t rva = 0xF290300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnItemChanged"; using Fn = Fn_m_OnItemChanged; };
    ::System::Void m_OnItemChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_ONITEMCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_ONITEMCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPlayerDailyRefreshing = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerDailyRefreshing { static constexpr ::std::uintptr_t rva = 0xF2904A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerDailyRefreshing"; using Fn = Fn_m_OnPlayerDailyRefreshing; };
    ::System::Void m_OnPlayerDailyRefreshing(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_ONPLAYERDAILYREFRESHING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_ONPLAYERDAILYREFRESHING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelicBoxKeyCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicBoxKeyCount { static constexpr ::std::uintptr_t rva = 0xF290370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicBoxKeyCount"; using Fn = Fn_get_RelicBoxKeyCount; };
    ::System::UInt32 get_RelicBoxKeyCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_GET_RELICBOXKEYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_GET_RELICBOXKEYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RelicBoxKeyID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicBoxKeyID { static constexpr ::std::uintptr_t rva = 0xF2904F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicBoxKeyID"; using Fn = Fn_get_RelicBoxKeyID; };
    ::System::UInt32 get_RelicBoxKeyID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_GET_RELICBOXKEYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_GET_RELICBOXKEYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CustomKeyCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomKeyCount { static constexpr ::std::uintptr_t rva = 0xF2905D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomKeyCount"; using Fn = Fn_get_CustomKeyCount; };
    ::System::UInt32 get_CustomKeyCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_GET_CUSTOMKEYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_GET_CUSTOMKEYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockShieldCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockShieldCount { static constexpr ::std::uintptr_t rva = 0xF2906E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockShieldCount"; using Fn = Fn_get_UnlockShieldCount; };
    ::System::UInt32 get_UnlockShieldCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_GET_UNLOCKSHIELDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_GET_UNLOCKSHIELDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCanShield = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCanShield { static constexpr ::std::uintptr_t rva = 0xF290720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCanShield"; using Fn = Fn_get_IsCanShield; };
    ::System::Boolean get_IsCanShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_GET_ISCANSHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_GET_ISCANSHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasUsedAllKeys = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasUsedAllKeys { static constexpr ::std::uintptr_t rva = 0xF28CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasUsedAllKeys"; using Fn = Fn_get_HasUsedAllKeys; };
    ::System::Boolean get_HasUsedAllKeys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_GET_HASUSEDALLKEYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_GET_HASUSEDALLKEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PendingRelic = ::RPG::Client::RelicItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PendingRelic { static constexpr ::std::uintptr_t rva = 0xF290760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PendingRelic"; using Fn = Fn_get_PendingRelic; };
    ::RPG::Client::RelicItemData* get_PendingRelic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_GET_PENDINGRELIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_GET_PENDINGRELIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PendingRelic = ::System::Void (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_set_PendingRelic { static constexpr ::std::uintptr_t rva = 0xF290770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PendingRelic"; using Fn = Fn_set_PendingRelic; };
    ::System::Void set_PendingRelic(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_SET_PENDINGRELIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_SET_PENDINGRELIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RollTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RollTimes { static constexpr ::std::uintptr_t rva = 0xF290780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RollTimes"; using Fn = Fn_get_RollTimes; };
    ::System::UInt32 get_RollTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_GET_ROLLTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_GET_ROLLTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RollTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RollTimes { static constexpr ::std::uintptr_t rva = 0xF290790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RollTimes"; using Fn = Fn_set_RollTimes; };
    ::System::Void set_RollTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_SET_ROLLTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_SET_ROLLTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityID { static constexpr ::std::uintptr_t rva = 0xF28CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityID"; using Fn = Fn_get_ActivityID; };
    ::System::UInt32 get_ActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXMODULE_GET_ACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXMODULE_GET_ACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicBoxModule) == 0x58, "RelicBoxModule size mismatch");
static_assert(offsetof(RelicBoxModule, m_PendingRelic_k_u_BackingField) == 0x10, "RelicBoxModule.m_PendingRelic_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicBoxModule, PlanDataManager) == 0x18, "RelicBoxModule.PlanDataManager offset mismatch");
static_assert(offsetof(RelicBoxModule, ShieldPositions) == 0x20, "RelicBoxModule.ShieldPositions offset mismatch");
static_assert(offsetof(RelicBoxModule, RewardDataManager) == 0x28, "RelicBoxModule.RewardDataManager offset mismatch");
static_assert(offsetof(RelicBoxModule, m_SnapshotRelicItems) == 0x30, "RelicBoxModule.m_SnapshotRelicItems offset mismatch");
static_assert(offsetof(RelicBoxModule, recommendationCalculator) == 0x38, "RelicBoxModule.recommendationCalculator offset mismatch");
static_assert(offsetof(RelicBoxModule, m_CurrentRelicIDList) == 0x40, "RelicBoxModule.m_CurrentRelicIDList offset mismatch");
static_assert(offsetof(RelicBoxModule, m_RollTimes_k_u_BackingField) == 0x48, "RelicBoxModule.m_RollTimes_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicBoxModule, CurrentState) == 0x4C, "RelicBoxModule.CurrentState offset mismatch");
static_assert(offsetof(RelicBoxModule, m_LastCustomKeyCount) == 0x50, "RelicBoxModule.m_LastCustomKeyCount offset mismatch");
static_assert(offsetof(RelicBoxModule, m_NewRelicUID) == 0x54, "RelicBoxModule.m_NewRelicUID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicBox
