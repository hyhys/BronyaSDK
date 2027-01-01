#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

#define RPG_CLIENT_EXPEDITIONMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE1B99D0)
#define RPG_CLIENT_EXPEDITIONMODULE_CCTOR_OFFSET UNITYSDK_OFFSET(0xE1B9BF0)
#define RPG_CLIENT_EXPEDITIONMODULE_PREPAREUNLOCKEDCONDITIONDATA_OFFSET UNITYSDK_OFFSET(0xE1B5720)
#define RPG_CLIENT_EXPEDITIONMODULE_GETGROUPDATABYID_OFFSET UNITYSDK_OFFSET(0xE1B5A70)
#define RPG_CLIENT_EXPEDITIONMODULE_GETEXPEDITIONHARVESTDATABYID_OFFSET UNITYSDK_OFFSET(0xE1B4BD0)
#define RPG_CLIENT_EXPEDITIONMODULE_GETALLGROUPIDS_OFFSET UNITYSDK_OFFSET(0xE1B5B20)
#define RPG_CLIENT_EXPEDITIONMODULE_GETALLEXPEDITIONHARVESTDATADICT_OFFSET UNITYSDK_OFFSET(0xE1B5E80)
#define RPG_CLIENT_EXPEDITIONMODULE_GETUNLOCKEDGROUPDATAS_OFFSET UNITYSDK_OFFSET(0xE1B5EC0)
#define RPG_CLIENT_EXPEDITIONMODULE_GETUNLOCKEDHARVESTDATASBYGROUPID_OFFSET UNITYSDK_OFFSET(0xE1B6130)
#define RPG_CLIENT_EXPEDITIONMODULE_GETPREVIEWHARVESTREWARD_OFFSET UNITYSDK_OFFSET(0xE1B6400)
#define RPG_CLIENT_EXPEDITIONMODULE_GETHARVESTSTOREHOURS_OFFSET UNITYSDK_OFFSET(0xE1B68A0)
#define RPG_CLIENT_EXPEDITIONMODULE_SENDPACKETSAFTERLOGINFINISHED_OFFSET UNITYSDK_OFFSET(0xE1B6B50)
#define RPG_CLIENT_EXPEDITIONMODULE_SENDGETDATA_OFFSET UNITYSDK_OFFSET(0xE1B6BA0)
#define RPG_CLIENT_EXPEDITIONMODULE_SENDUPDATEEXPEDITIONS_OFFSET UNITYSDK_OFFSET(0xE1B6C60)
#define RPG_CLIENT_EXPEDITIONMODULE_SENDTAKEREWARD_OFFSET UNITYSDK_OFFSET(0xE1B6CF0)
#define RPG_CLIENT_EXPEDITIONMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xE1B6DB0)
#define RPG_CLIENT_EXPEDITIONMODULE_ONGETEXPEDITIONDATASCRSP_OFFSET UNITYSDK_OFFSET(0xE1B6FE0)
#define RPG_CLIENT_EXPEDITIONMODULE_ONACCEPTMULTIPLEEXPEDITIONSCRSP_OFFSET UNITYSDK_OFFSET(0xE1B8100)
#define RPG_CLIENT_EXPEDITIONMODULE_ONTAKEMULTIPLEEXPEDITIONREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xE1B8720)
#define RPG_CLIENT_EXPEDITIONMODULE_UPDATETEAMCOUNT_OFFSET UNITYSDK_OFFSET(0xE1B70A0)
#define RPG_CLIENT_EXPEDITIONMODULE_UPDATEUNLOCKEDEXPEDITIONS_OFFSET UNITYSDK_OFFSET(0xE1B7160)
#define RPG_CLIENT_EXPEDITIONMODULE_UPDATEINPROGRESSEXPEDITIONS_OFFSET UNITYSDK_OFFSET(0xE1B7670)
#define RPG_CLIENT_EXPEDITIONMODULE_UPDATELASTTAKEREWARDTIME_OFFSET UNITYSDK_OFFSET(0xE1B7B90)
#define RPG_CLIENT_EXPEDITIONMODULE_DISPATCHREWARD_OFFSET UNITYSDK_OFFSET(0xE1B81B0)
#define RPG_CLIENT_EXPEDITIONMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xE1B8C20)
#define RPG_CLIENT_EXPEDITIONMODULE_LOADCONFIGS_OFFSET UNITYSDK_OFFSET(0xE1B8C70)
#define RPG_CLIENT_EXPEDITIONMODULE_REGISTERWAITTEAMUNLOCK_OFFSET UNITYSDK_OFFSET(0xE1B7C10)
#define RPG_CLIENT_EXPEDITIONMODULE_REGISTERWAITEXPEDITIONUNLOCK_OFFSET UNITYSDK_OFFSET(0xE1B7F80)
#define RPG_CLIENT_EXPEDITIONMODULE_REGISTERWAITSTORESHOWREDDOT_OFFSET UNITYSDK_OFFSET(0xE1B87B0)
#define RPG_CLIENT_EXPEDITIONMODULE_ISREQUIREBYGROWTHTARGET_OFFSET UNITYSDK_OFFSET(0xE1B5270)
#define RPG_CLIENT_EXPEDITIONMODULE_GETGROWTHTARGETMATERIAL_OFFSET UNITYSDK_OFFSET(0xE1B9680)
#define RPG_CLIENT_EXPEDITIONMODULE_GETGROWTHTARGETICONPATH_OFFSET UNITYSDK_OFFSET(0xE1B5510)
#define RPG_CLIENT_EXPEDITIONMODULE_UPDATEGROWTHTARGET_OFFSET UNITYSDK_OFFSET(0xE1B96E0)
#define RPG_CLIENT_EXPEDITIONMODULE_ISDEFAULTGROWTHTARGET_OFFSET UNITYSDK_OFFSET(0xE1B9390)
#define RPG_CLIENT_EXPEDITIONMODULE_GET_TEAMCOUNT_OFFSET UNITYSDK_OFFSET(0xE1B9890)
#define RPG_CLIENT_EXPEDITIONMODULE_SET_TEAMCOUNT_OFFSET UNITYSDK_OFFSET(0xE1B98A0)
#define RPG_CLIENT_EXPEDITIONMODULE_GET_MAXTEAMCOUNT_OFFSET UNITYSDK_OFFSET(0xE1B9080)
#define RPG_CLIENT_EXPEDITIONMODULE_GET_UNLOCKEDEXPEDITIONIDS_OFFSET UNITYSDK_OFFSET(0xE1B98B0)
#define RPG_CLIENT_EXPEDITIONMODULE_SET_UNLOCKEDEXPEDITIONIDS_OFFSET UNITYSDK_OFFSET(0xE1B98C0)
#define RPG_CLIENT_EXPEDITIONMODULE_GET_INPROGRESSEXPEDITIONIDS_OFFSET UNITYSDK_OFFSET(0xE1B98D0)
#define RPG_CLIENT_EXPEDITIONMODULE_SET_INPROGRESSEXPEDITIONIDS_OFFSET UNITYSDK_OFFSET(0xE1B98E0)
#define RPG_CLIENT_EXPEDITIONMODULE_GET_HASINPROGRESSEXPEDITIONS_OFFSET UNITYSDK_OFFSET(0xE1B90D0)
#define RPG_CLIENT_EXPEDITIONMODULE_GET_LASTTAKEEXPEDITIONREWARDTIME_OFFSET UNITYSDK_OFFSET(0xE1B98F0)
#define RPG_CLIENT_EXPEDITIONMODULE_SET_LASTTAKEEXPEDITIONREWARDTIME_OFFSET UNITYSDK_OFFSET(0xE1B9900)
#define RPG_CLIENT_EXPEDITIONMODULE_GET_NEXTEXPEDITIONHARVERSTTIME_OFFSET UNITYSDK_OFFSET(0xE1B9910)
#define RPG_CLIENT_EXPEDITIONMODULE_GET_HARVESTREWARDFINISHTIME_OFFSET UNITYSDK_OFFSET(0xE1B9970)
#define RPG_CLIENT_EXPEDITIONMODULE_GET_HARVESTSTOREMAXHOURS_OFFSET UNITYSDK_OFFSET(0xE1B6A40)
#define RPG_CLIENT_EXPEDITIONMODULE_GET_ISHARVESTREWARDSTOREMAX_OFFSET UNITYSDK_OFFSET(0xE1B9130)
#define RPG_CLIENT_EXPEDITIONMODULE_GET_HARVESTSTORESHOWREDDOTHOURS_OFFSET UNITYSDK_OFFSET(0xE1B9270)
#define RPG_CLIENT_EXPEDITIONMODULE_GET_ISHARVESTREWARDSHOWREDDOT_OFFSET UNITYSDK_OFFSET(0xE1B91D0)
#define RPG_CLIENT_EXPEDITIONMODULE_GETUNLOCKEDGROUPDATAS_B_5_0_OFFSET UNITYSDK_OFFSET(0xE1B9C00)
#define RPG_CLIENT_EXPEDITIONMODULE_GETPREVIEWHARVESTREWARD_B_7_0_OFFSET UNITYSDK_OFFSET(0xE1B9D80)

namespace RPG::Client {
namespace offsets {
struct ExpeditionModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66592u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CachedGrowthTargetAvatarIcon = 0x10u;
    static constexpr ::std::size_t kField_m_CachedGrowthTargetMaterialIDs = 0x18u;
    static constexpr ::std::size_t kField_m_InProgressExpeditionIDs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UnlockedExpeditionIDs_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TeamUnlockCheckHandlers = 0x30u;
    static constexpr ::std::size_t kField_m_ExpeditionHarvestDatas = 0x38u;
    static constexpr ::std::size_t kField_m_DefaultGrowthTargeExpeditionIDs = 0x40u;
    static constexpr ::std::size_t kField_m_ExpeditionGroupDatas = 0x48u;
    static constexpr ::std::size_t kField_m_CachedGrowthTargetID = 0x50u;
    static constexpr ::std::size_t kField_m_TeamCount_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_LastTakeExpeditionRewardTime_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_WaitHarvestTimerID = 0x60u;
    static constexpr ::std::uint32_t kStatic_CheckerHandleRefreshTime = 0x12C60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1B99D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE1B9BF0u;
    static constexpr ::std::uintptr_t kRva_PrepareUnlockedConditionData = 0xE1B5720u;
    static constexpr ::std::uintptr_t kRva_GetGroupDataById = 0xE1B5A70u;
    static constexpr ::std::uintptr_t kRva_GetExpeditionHarvestDataById = 0xE1B4BD0u;
    static constexpr ::std::uintptr_t kRva_GetAllGroupIds = 0xE1B5B20u;
    static constexpr ::std::uintptr_t kRva_GetAllExpeditionHarvestDataDict = 0xE1B5E80u;
    static constexpr ::std::uintptr_t kRva_GetUnlockedGroupDatas = 0xE1B5EC0u;
    static constexpr ::std::uintptr_t kRva_GetUnlockedHarvestDatasByGroupId = 0xE1B6130u;
    static constexpr ::std::uintptr_t kRva_GetPreviewHarvestReward = 0xE1B6400u;
    static constexpr ::std::uintptr_t kRva_GetHarvestStoreHours = 0xE1B68A0u;
    static constexpr ::std::uintptr_t kRva_SendPacketsAfterLoginFinished = 0xE1B6B50u;
    static constexpr ::std::uintptr_t kRva_SendGetData = 0xE1B6BA0u;
    static constexpr ::std::uintptr_t kRva_SendUpdateExpeditions = 0xE1B6C60u;
    static constexpr ::std::uintptr_t kRva_SendTakeReward = 0xE1B6CF0u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xE1B6DB0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnGetExpeditionDataScRsp = 0xE1B6FE0u;
    static constexpr ::std::uintptr_t kRva_m_OnAcceptMultipleExpeditionScRsp = 0xE1B8100u;
    static constexpr ::std::uintptr_t kRva_m_OnTakeMultipleExpeditionRewardScRsp = 0xE1B8720u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTeamCount = 0xE1B70A0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateUnlockedExpeditions = 0xE1B7160u;
    static constexpr ::std::uintptr_t kRva_m_UpdateInProgressExpeditions = 0xE1B7670u;
    static constexpr ::std::uintptr_t kRva_m_UpdateLastTakeRewardTime = 0xE1B7B90u;
    static constexpr ::std::uintptr_t kRva_m_DispatchReward = 0xE1B81B0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE1B8C20u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_LoadConfigs = 0xE1B8C70u;
    static constexpr ::std::uintptr_t kRva_m_RegisterWaitTeamUnlock = 0xE1B7C10u;
    static constexpr ::std::uintptr_t kRva_m_RegisterWaitExpeditionUnlock = 0xE1B7F80u;
    static constexpr ::std::uintptr_t kRva_m_RegisterWaitStoreShowReddot = 0xE1B87B0u;
    static constexpr ::std::uintptr_t kRva_IsRequireByGrowthTarget = 0xE1B5270u;
    static constexpr ::std::uintptr_t kRva_GetGrowthTargetMaterial = 0xE1B9680u;
    static constexpr ::std::uintptr_t kRva_GetGrowthTargetIconPath = 0xE1B5510u;
    static constexpr ::std::uintptr_t kRva_m_UpdateGrowthTarget = 0xE1B96E0u;
    static constexpr ::std::uintptr_t kRva_m_IsDefaultGrowthTarget = 0xE1B9390u;
    static constexpr ::std::uintptr_t kRva_get_TeamCount = 0xE1B9890u;
    static constexpr ::std::uintptr_t kRva_set_TeamCount = 0xE1B98A0u;
    static constexpr ::std::uintptr_t kRva_get_MaxTeamCount = 0xE1B9080u;
    static constexpr ::std::uintptr_t kRva_get_UnlockedExpeditionIDs = 0xE1B98B0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockedExpeditionIDs = 0xE1B98C0u;
    static constexpr ::std::uintptr_t kRva_get_InProgressExpeditionIDs = 0xE1B98D0u;
    static constexpr ::std::uintptr_t kRva_set_InProgressExpeditionIDs = 0xE1B98E0u;
    static constexpr ::std::uintptr_t kRva_get_HasInProgressExpeditions = 0xE1B90D0u;
    static constexpr ::std::uintptr_t kRva_get_LastTakeExpeditionRewardTime = 0xE1B98F0u;
    static constexpr ::std::uintptr_t kRva_set_LastTakeExpeditionRewardTime = 0xE1B9900u;
    static constexpr ::std::uintptr_t kRva_get_NextExpeditionHarverstTime = 0xE1B9910u;
    static constexpr ::std::uintptr_t kRva_get_HarvestRewardFinishTime = 0xE1B9970u;
    static constexpr ::std::uintptr_t kRva_get_HarvestStoreMaxHours = 0xE1B6A40u;
    static constexpr ::std::uintptr_t kRva_get_IsHarvestRewardStoreMax = 0xE1B9130u;
    static constexpr ::std::uintptr_t kRva_get_HarvestStoreShowReddotHours = 0xE1B9270u;
    static constexpr ::std::uintptr_t kRva_get_IsHarvestRewardShowReddot = 0xE1B91D0u;
    static constexpr ::std::uintptr_t kRva_m_GetUnlockedGroupDatas_b_u_5_0 = 0xE1B9C00u;
    static constexpr ::std::uintptr_t kRva_m_GetPreviewHarvestReward_b_u_7_0 = 0xE1B9D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionModule_TypeDefinitionIndex = 66592u;
#pragma pack(push, 1)
class ExpeditionModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::ExpeditionModule__u_u_c;
    using u_u_c_u_DisplayClass27_0 = ::RPG::Client::ExpeditionModule__u_u_c_u_DisplayClass27_0;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::ExpeditionModule__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::ExpeditionModule__u_u_c_u_DisplayClass6_0;
    ::System::String* m_CachedGrowthTargetAvatarIcon; // 0x10
    ::Il2CppList<::System::UInt32>* m_CachedGrowthTargetMaterialIDs; // 0x18
    ::Il2CppObject* m_InProgressExpeditionIDs_k_u_BackingField; // 0x20
    ::Il2CppObject* m_UnlockedExpeditionIDs_k_u_BackingField; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ConditionCheckerHandle*>* m_TeamUnlockCheckHandlers; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionHarvestData*>* m_ExpeditionHarvestDatas; // 0x38
    ::Il2CppList<::System::UInt32>* m_DefaultGrowthTargeExpeditionIDs; // 0x40
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionGroupData*>* m_ExpeditionGroupDatas; // 0x48
    ::System::UInt32 m_CachedGrowthTargetID; // 0x50
    ::System::UInt32 m_TeamCount_k_u_BackingField; // 0x54
    ::RPG::Client::DateTimePro m_LastTakeExpeditionRewardTime_k_u_BackingField; // 0x58
    ::System::Int32 m_WaitHarvestTimerID; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_CheckerHandleRefreshTime() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(ExpeditionModule_TypeDefinitionIndex, 0x12C60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1B99D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE1B9BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PrepareUnlockedConditionData = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareUnlockedConditionData { static constexpr ::std::uintptr_t rva = 0xE1B5720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareUnlockedConditionData"; using Fn = Fn_PrepareUnlockedConditionData; };
    ::RPG::Client::Promises::IPromise* PrepareUnlockedConditionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_PREPAREUNLOCKEDCONDITIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_PREPAREUNLOCKEDCONDITIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGroupDataById = ::RPG::Client::ExpeditionGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGroupDataById { static constexpr ::std::uintptr_t rva = 0xE1B5A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroupDataById"; using Fn = Fn_GetGroupDataById; };
    ::RPG::Client::ExpeditionGroupData* GetGroupDataById(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_GETGROUPDATABYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_GETGROUPDATABYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetExpeditionHarvestDataById = ::RPG::Client::ExpeditionHarvestData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetExpeditionHarvestDataById { static constexpr ::std::uintptr_t rva = 0xE1B4BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExpeditionHarvestDataById"; using Fn = Fn_GetExpeditionHarvestDataById; };
    ::RPG::Client::ExpeditionHarvestData* GetExpeditionHarvestDataById(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_GETEXPEDITIONHARVESTDATABYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionHarvestData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_GETEXPEDITIONHARVESTDATABYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllGroupIds = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllGroupIds { static constexpr ::std::uintptr_t rva = 0xE1B5B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllGroupIds"; using Fn = Fn_GetAllGroupIds; };
    ::Il2CppList<::System::UInt32>* GetAllGroupIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_GETALLGROUPIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_GETALLGROUPIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllExpeditionHarvestDataDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionHarvestData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllExpeditionHarvestDataDict { static constexpr ::std::uintptr_t rva = 0xE1B5E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllExpeditionHarvestDataDict"; using Fn = Fn_GetAllExpeditionHarvestDataDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionHarvestData*>* GetAllExpeditionHarvestDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_GETALLEXPEDITIONHARVESTDATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionHarvestData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_GETALLEXPEDITIONHARVESTDATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnlockedGroupDatas = ::Il2CppList<::RPG::Client::ExpeditionGroupData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockedGroupDatas { static constexpr ::std::uintptr_t rva = 0xE1B5EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockedGroupDatas"; using Fn = Fn_GetUnlockedGroupDatas; };
    ::Il2CppList<::RPG::Client::ExpeditionGroupData*>* GetUnlockedGroupDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_GETUNLOCKEDGROUPDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ExpeditionGroupData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_GETUNLOCKEDGROUPDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnlockedHarvestDatasByGroupId = ::Il2CppList<::RPG::Client::ExpeditionHarvestData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetUnlockedHarvestDatasByGroupId { static constexpr ::std::uintptr_t rva = 0xE1B6130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockedHarvestDatasByGroupId"; using Fn = Fn_GetUnlockedHarvestDatasByGroupId; };
    ::Il2CppList<::RPG::Client::ExpeditionHarvestData*>* GetUnlockedHarvestDatasByGroupId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_GETUNLOCKEDHARVESTDATASBYGROUPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ExpeditionHarvestData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_GETUNLOCKEDHARVESTDATASBYGROUPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPreviewHarvestReward = ::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPreviewHarvestReward { static constexpr ::std::uintptr_t rva = 0xE1B6400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreviewHarvestReward"; using Fn = Fn_GetPreviewHarvestReward; };
    ::Il2CppList<::RPG::Client::ItemData*>* GetPreviewHarvestReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_GETPREVIEWHARVESTREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_GETPREVIEWHARVESTREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHarvestStoreHours = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHarvestStoreHours { static constexpr ::std::uintptr_t rva = 0xE1B68A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHarvestStoreHours"; using Fn = Fn_GetHarvestStoreHours; };
    ::System::Int32 GetHarvestStoreHours(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_GETHARVESTSTOREHOURS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_GETHARVESTSTOREHOURS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SendPacketsAfterLoginFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendPacketsAfterLoginFinished { static constexpr ::std::uintptr_t rva = 0xE1B6B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendPacketsAfterLoginFinished"; using Fn = Fn_SendPacketsAfterLoginFinished; };
    ::System::Void SendPacketsAfterLoginFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_SENDPACKETSAFTERLOGINFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_SENDPACKETSAFTERLOGINFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendGetData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetData { static constexpr ::std::uintptr_t rva = 0xE1B6BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetData"; using Fn = Fn_SendGetData; };
    ::System::Void SendGetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_SENDGETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_SENDGETDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendUpdateExpeditions = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SendUpdateExpeditions { static constexpr ::std::uintptr_t rva = 0xE1B6C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendUpdateExpeditions"; using Fn = Fn_SendUpdateExpeditions; };
    ::System::Void SendUpdateExpeditions(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_SENDUPDATEEXPEDITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_SENDUPDATEEXPEDITIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendTakeReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendTakeReward { static constexpr ::std::uintptr_t rva = 0xE1B6CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendTakeReward"; using Fn = Fn_SendTakeReward; };
    ::System::Void SendTakeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_SENDTAKEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_SENDTAKEREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xE1B6DB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnGetExpeditionDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetExpeditionDataScRsp { static constexpr ::std::uintptr_t rva = 0xE1B6FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetExpeditionDataScRsp"; using Fn = Fn_m_OnGetExpeditionDataScRsp; };
    ::System::Void m_OnGetExpeditionDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_ONGETEXPEDITIONDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_ONGETEXPEDITIONDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnAcceptMultipleExpeditionScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAcceptMultipleExpeditionScRsp { static constexpr ::std::uintptr_t rva = 0xE1B8100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAcceptMultipleExpeditionScRsp"; using Fn = Fn_m_OnAcceptMultipleExpeditionScRsp; };
    ::System::Void m_OnAcceptMultipleExpeditionScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_ONACCEPTMULTIPLEEXPEDITIONSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_ONACCEPTMULTIPLEEXPEDITIONSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTakeMultipleExpeditionRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTakeMultipleExpeditionRewardScRsp { static constexpr ::std::uintptr_t rva = 0xE1B8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTakeMultipleExpeditionRewardScRsp"; using Fn = Fn_m_OnTakeMultipleExpeditionRewardScRsp; };
    ::System::Void m_OnTakeMultipleExpeditionRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_ONTAKEMULTIPLEEXPEDITIONREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_ONTAKEMULTIPLEEXPEDITIONREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateTeamCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UpdateTeamCount { static constexpr ::std::uintptr_t rva = 0xE1B70A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateTeamCount"; using Fn = Fn_m_UpdateTeamCount; };
    ::System::Void m_UpdateTeamCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_UPDATETEAMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_UPDATETEAMCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateUnlockedExpeditions = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdateUnlockedExpeditions { static constexpr ::std::uintptr_t rva = 0xE1B7160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateUnlockedExpeditions"; using Fn = Fn_m_UpdateUnlockedExpeditions; };
    ::System::Void m_UpdateUnlockedExpeditions(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_UPDATEUNLOCKEDEXPEDITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_UPDATEUNLOCKEDEXPEDITIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateInProgressExpeditions = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdateInProgressExpeditions { static constexpr ::std::uintptr_t rva = 0xE1B7670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateInProgressExpeditions"; using Fn = Fn_m_UpdateInProgressExpeditions; };
    ::System::Void m_UpdateInProgressExpeditions(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_UPDATEINPROGRESSEXPEDITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_UPDATEINPROGRESSEXPEDITIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateLastTakeRewardTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_m_UpdateLastTakeRewardTime { static constexpr ::std::uintptr_t rva = 0xE1B7B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateLastTakeRewardTime"; using Fn = Fn_m_UpdateLastTakeRewardTime; };
    ::System::Void m_UpdateLastTakeRewardTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_UPDATELASTTAKEREWARDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_UPDATELASTTAKEREWARDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DispatchReward = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_DispatchReward { static constexpr ::std::uintptr_t rva = 0xE1B81B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DispatchReward"; using Fn = Fn_m_DispatchReward; };
    ::System::Void m_DispatchReward(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_DISPATCHREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_DISPATCHREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE1B8C20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_LoadConfigs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadConfigs { static constexpr ::std::uintptr_t rva = 0xE1B8C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadConfigs"; using Fn = Fn_m_LoadConfigs; };
    ::System::Void m_LoadConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_LOADCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_LOADCONFIGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterWaitTeamUnlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterWaitTeamUnlock { static constexpr ::std::uintptr_t rva = 0xE1B7C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterWaitTeamUnlock"; using Fn = Fn_m_RegisterWaitTeamUnlock; };
    ::System::Void m_RegisterWaitTeamUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_REGISTERWAITTEAMUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_REGISTERWAITTEAMUNLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterWaitExpeditionUnlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterWaitExpeditionUnlock { static constexpr ::std::uintptr_t rva = 0xE1B7F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterWaitExpeditionUnlock"; using Fn = Fn_m_RegisterWaitExpeditionUnlock; };
    ::System::Void m_RegisterWaitExpeditionUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_REGISTERWAITEXPEDITIONUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_REGISTERWAITEXPEDITIONUNLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterWaitStoreShowReddot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterWaitStoreShowReddot { static constexpr ::std::uintptr_t rva = 0xE1B87B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterWaitStoreShowReddot"; using Fn = Fn_m_RegisterWaitStoreShowReddot; };
    ::System::Void m_RegisterWaitStoreShowReddot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_REGISTERWAITSTORESHOWREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_REGISTERWAITSTORESHOWREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRequireByGrowthTarget = ::System::Boolean (*)(void*, ::RPG::Client::ExpeditionHarvestData*, const ::MethodInfo*);
    struct Hook_IsRequireByGrowthTarget { static constexpr ::std::uintptr_t rva = 0xE1B5270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRequireByGrowthTarget"; using Fn = Fn_IsRequireByGrowthTarget; };
    ::System::Boolean IsRequireByGrowthTarget(::RPG::Client::ExpeditionHarvestData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_ISREQUIREBYGROWTHTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ExpeditionHarvestData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_ISREQUIREBYGROWTHTARGET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGrowthTargetMaterial = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGrowthTargetMaterial { static constexpr ::std::uintptr_t rva = 0xE1B9680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGrowthTargetMaterial"; using Fn = Fn_GetGrowthTargetMaterial; };
    ::Il2CppList<::System::UInt32>* GetGrowthTargetMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_GETGROWTHTARGETMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_GETGROWTHTARGETMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGrowthTargetIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGrowthTargetIconPath { static constexpr ::std::uintptr_t rva = 0xE1B5510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGrowthTargetIconPath"; using Fn = Fn_GetGrowthTargetIconPath; };
    ::System::String* GetGrowthTargetIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_GETGROWTHTARGETICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_GETGROWTHTARGETICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateGrowthTarget = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UpdateGrowthTarget { static constexpr ::std::uintptr_t rva = 0xE1B96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateGrowthTarget"; using Fn = Fn_m_UpdateGrowthTarget; };
    ::System::Void m_UpdateGrowthTarget(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_UPDATEGROWTHTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_UPDATEGROWTHTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsDefaultGrowthTarget = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsDefaultGrowthTarget { static constexpr ::std::uintptr_t rva = 0xE1B9390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsDefaultGrowthTarget"; using Fn = Fn_m_IsDefaultGrowthTarget; };
    ::System::Boolean m_IsDefaultGrowthTarget(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_ISDEFAULTGROWTHTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_ISDEFAULTGROWTHTARGET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamCount { static constexpr ::std::uintptr_t rva = 0xE1B9890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamCount"; using Fn = Fn_get_TeamCount; };
    ::System::UInt32 get_TeamCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_GET_TEAMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_GET_TEAMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TeamCount { static constexpr ::std::uintptr_t rva = 0xE1B98A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamCount"; using Fn = Fn_set_TeamCount; };
    ::System::Void set_TeamCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_SET_TEAMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_SET_TEAMCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxTeamCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxTeamCount { static constexpr ::std::uintptr_t rva = 0xE1B9080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxTeamCount"; using Fn = Fn_get_MaxTeamCount; };
    ::System::UInt32 get_MaxTeamCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_GET_MAXTEAMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_GET_MAXTEAMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockedExpeditionIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockedExpeditionIDs { static constexpr ::std::uintptr_t rva = 0xE1B98B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockedExpeditionIDs"; using Fn = Fn_get_UnlockedExpeditionIDs; };
    ::Il2CppObject* get_UnlockedExpeditionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_GET_UNLOCKEDEXPEDITIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_GET_UNLOCKEDEXPEDITIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockedExpeditionIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_UnlockedExpeditionIDs { static constexpr ::std::uintptr_t rva = 0xE1B98C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockedExpeditionIDs"; using Fn = Fn_set_UnlockedExpeditionIDs; };
    ::System::Void set_UnlockedExpeditionIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_SET_UNLOCKEDEXPEDITIONIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_SET_UNLOCKEDEXPEDITIONIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InProgressExpeditionIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InProgressExpeditionIDs { static constexpr ::std::uintptr_t rva = 0xE1B98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InProgressExpeditionIDs"; using Fn = Fn_get_InProgressExpeditionIDs; };
    ::Il2CppObject* get_InProgressExpeditionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_GET_INPROGRESSEXPEDITIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_GET_INPROGRESSEXPEDITIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InProgressExpeditionIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_InProgressExpeditionIDs { static constexpr ::std::uintptr_t rva = 0xE1B98E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InProgressExpeditionIDs"; using Fn = Fn_set_InProgressExpeditionIDs; };
    ::System::Void set_InProgressExpeditionIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_SET_INPROGRESSEXPEDITIONIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_SET_INPROGRESSEXPEDITIONIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasInProgressExpeditions = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasInProgressExpeditions { static constexpr ::std::uintptr_t rva = 0xE1B90D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasInProgressExpeditions"; using Fn = Fn_get_HasInProgressExpeditions; };
    ::System::Boolean get_HasInProgressExpeditions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_GET_HASINPROGRESSEXPEDITIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_GET_HASINPROGRESSEXPEDITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastTakeExpeditionRewardTime = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastTakeExpeditionRewardTime { static constexpr ::std::uintptr_t rva = 0xE1B98F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastTakeExpeditionRewardTime"; using Fn = Fn_get_LastTakeExpeditionRewardTime; };
    ::RPG::Client::DateTimePro get_LastTakeExpeditionRewardTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_GET_LASTTAKEEXPEDITIONREWARDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_GET_LASTTAKEEXPEDITIONREWARDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastTakeExpeditionRewardTime = ::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_set_LastTakeExpeditionRewardTime { static constexpr ::std::uintptr_t rva = 0xE1B9900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastTakeExpeditionRewardTime"; using Fn = Fn_set_LastTakeExpeditionRewardTime; };
    ::System::Void set_LastTakeExpeditionRewardTime(::RPG::Client::DateTimePro a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_SET_LASTTAKEEXPEDITIONREWARDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_SET_LASTTAKEEXPEDITIONREWARDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NextExpeditionHarverstTime = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextExpeditionHarverstTime { static constexpr ::std::uintptr_t rva = 0xE1B9910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextExpeditionHarverstTime"; using Fn = Fn_get_NextExpeditionHarverstTime; };
    ::RPG::Client::DateTimePro get_NextExpeditionHarverstTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_GET_NEXTEXPEDITIONHARVERSTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_GET_NEXTEXPEDITIONHARVERSTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HarvestRewardFinishTime = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_HarvestRewardFinishTime { static constexpr ::std::uintptr_t rva = 0xE1B9970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HarvestRewardFinishTime"; using Fn = Fn_get_HarvestRewardFinishTime; };
    ::RPG::Client::DateTimePro get_HarvestRewardFinishTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_GET_HARVESTREWARDFINISHTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_GET_HARVESTREWARDFINISHTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HarvestStoreMaxHours = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HarvestStoreMaxHours { static constexpr ::std::uintptr_t rva = 0xE1B6A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HarvestStoreMaxHours"; using Fn = Fn_get_HarvestStoreMaxHours; };
    ::System::Int32 get_HarvestStoreMaxHours(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_GET_HARVESTSTOREMAXHOURS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_GET_HARVESTSTOREMAXHOURS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHarvestRewardStoreMax = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHarvestRewardStoreMax { static constexpr ::std::uintptr_t rva = 0xE1B9130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHarvestRewardStoreMax"; using Fn = Fn_get_IsHarvestRewardStoreMax; };
    ::System::Boolean get_IsHarvestRewardStoreMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_GET_ISHARVESTREWARDSTOREMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_GET_ISHARVESTREWARDSTOREMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HarvestStoreShowReddotHours = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HarvestStoreShowReddotHours { static constexpr ::std::uintptr_t rva = 0xE1B9270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HarvestStoreShowReddotHours"; using Fn = Fn_get_HarvestStoreShowReddotHours; };
    ::System::Int32 get_HarvestStoreShowReddotHours(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_GET_HARVESTSTORESHOWREDDOTHOURS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_GET_HARVESTSTORESHOWREDDOTHOURS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHarvestRewardShowReddot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHarvestRewardShowReddot { static constexpr ::std::uintptr_t rva = 0xE1B91D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHarvestRewardShowReddot"; using Fn = Fn_get_IsHarvestRewardShowReddot; };
    ::System::Boolean get_IsHarvestRewardShowReddot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_GET_ISHARVESTREWARDSHOWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_GET_ISHARVESTREWARDSHOWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUnlockedGroupDatas_b_u_5_0 = ::System::Boolean (*)(void*, ::RPG::Client::ExpeditionGroupData*, const ::MethodInfo*);
    struct Hook_m_GetUnlockedGroupDatas_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xE1B9C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetUnlockedGroupDatas>b__5_0"; using Fn = Fn_m_GetUnlockedGroupDatas_b_u_5_0; };
    ::System::Boolean m_GetUnlockedGroupDatas_b_u_5_0(::RPG::Client::ExpeditionGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_GETUNLOCKEDGROUPDATAS_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ExpeditionGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_GETUNLOCKEDGROUPDATAS_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPreviewHarvestReward_b_u_7_0 = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetPreviewHarvestReward_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xE1B9D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetPreviewHarvestReward>b__7_0"; using Fn = Fn_m_GetPreviewHarvestReward_b_u_7_0; };
    ::System::UInt32 m_GetPreviewHarvestReward_b_u_7_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONMODULE_GETPREVIEWHARVESTREWARD_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONMODULE_GETPREVIEWHARVESTREWARD_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionModule) == 0x68, "ExpeditionModule size mismatch");
static_assert(offsetof(ExpeditionModule, m_CachedGrowthTargetAvatarIcon) == 0x10, "ExpeditionModule.m_CachedGrowthTargetAvatarIcon offset mismatch");
static_assert(offsetof(ExpeditionModule, m_CachedGrowthTargetMaterialIDs) == 0x18, "ExpeditionModule.m_CachedGrowthTargetMaterialIDs offset mismatch");
static_assert(offsetof(ExpeditionModule, m_InProgressExpeditionIDs_k_u_BackingField) == 0x20, "ExpeditionModule.m_InProgressExpeditionIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionModule, m_UnlockedExpeditionIDs_k_u_BackingField) == 0x28, "ExpeditionModule.m_UnlockedExpeditionIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionModule, m_TeamUnlockCheckHandlers) == 0x30, "ExpeditionModule.m_TeamUnlockCheckHandlers offset mismatch");
static_assert(offsetof(ExpeditionModule, m_ExpeditionHarvestDatas) == 0x38, "ExpeditionModule.m_ExpeditionHarvestDatas offset mismatch");
static_assert(offsetof(ExpeditionModule, m_DefaultGrowthTargeExpeditionIDs) == 0x40, "ExpeditionModule.m_DefaultGrowthTargeExpeditionIDs offset mismatch");
static_assert(offsetof(ExpeditionModule, m_ExpeditionGroupDatas) == 0x48, "ExpeditionModule.m_ExpeditionGroupDatas offset mismatch");
static_assert(offsetof(ExpeditionModule, m_CachedGrowthTargetID) == 0x50, "ExpeditionModule.m_CachedGrowthTargetID offset mismatch");
static_assert(offsetof(ExpeditionModule, m_TeamCount_k_u_BackingField) == 0x54, "ExpeditionModule.m_TeamCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionModule, m_LastTakeExpeditionRewardTime_k_u_BackingField) == 0x58, "ExpeditionModule.m_LastTakeExpeditionRewardTime_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionModule, m_WaitHarvestTimerID) == 0x60, "ExpeditionModule.m_WaitHarvestTimerID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
