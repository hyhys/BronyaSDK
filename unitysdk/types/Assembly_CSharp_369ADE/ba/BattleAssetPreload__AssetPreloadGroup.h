#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PreloadGroupType.h"

#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xDA025D0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GET_PRELOADMULTIPLIER_OFFSET UNITYSDK_OFFSET(0xD9FC770)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_SET_PRELOADMULTIPLIER_OFFSET UNITYSDK_OFFSET(0xD9FC780)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xD9FC7E0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GET_ISLOADINGORLOADED_OFFSET UNITYSDK_OFFSET(0xD9FC840)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GET_ISENABLE_OFFSET UNITYSDK_OFFSET(0xD9FCE20)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xD9FCE30)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xD9FCE40)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GET_GROUPTYPE_OFFSET UNITYSDK_OFFSET(0xD9FD220)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xD9FD230)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xD9FD240)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD9FD250)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD9FD300)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD9FD6A0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GETASSETITEMSCORE_OFFSET UNITYSDK_OFFSET(0xD9FDA90)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_MAPASSETPATH_OFFSET UNITYSDK_OFFSET(0xD9FDB60)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REGISTERPRELOADITEM_OFFSET UNITYSDK_OFFSET(0xD9FDBB0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ISPRELOADTAGACTIVE_OFFSET UNITYSDK_OFFSET(0xD9FE630)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REMOVETAG_OFFSET UNITYSDK_OFFSET(0xD9FE700)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ADDTAG_OFFSET UNITYSDK_OFFSET(0xD9FE930)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_SETTAGBYPREFIX_OFFSET UNITYSDK_OFFSET(0xD9FEA50)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_MODIFYPRELOADTYPEBYTAG_OFFSET UNITYSDK_OFFSET(0xD9FEB90)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ADDASSET_OFFSET UNITYSDK_OFFSET(0xD9FED00)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ADDASSETS_OFFSET UNITYSDK_OFFSET(0xD9FEE40)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REMOVEPRELOADITEM_OFFSET UNITYSDK_OFFSET(0xD9FEFD0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REMOVEPRELOADITEM_OFFSET_2 UNITYSDK_OFFSET(0xD9FF120)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GETPRELOADITEM_OFFSET UNITYSDK_OFFSET(0xD9FF1D0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_HASPRELOADITEM_OFFSET UNITYSDK_OFFSET(0xD9FF550)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GETPRELOADITEMWITHSYNCLIST_OFFSET UNITYSDK_OFFSET(0xD9FF860)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GETSYNCPRELOADITEM_OFFSET UNITYSDK_OFFSET(0xD9FF2B0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_HASITEMOFFLAG_OFFSET UNITYSDK_OFFSET(0xD9FFBA0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REMOVEPRELOADITEMBYFLAG_OFFSET UNITYSDK_OFFSET(0xD9FFD00)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_UPDATEPRELOADTYPEBYFLAG_OFFSET UNITYSDK_OFFSET(0xD9FFFB0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_UPDATEPRELOADTYPE_OFFSET UNITYSDK_OFFSET(0xDA00240)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_UPDATEPRELOADTYPEIMPL_OFFSET UNITYSDK_OFFSET(0xD9FE080)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_RECALCREALPRELOADTYPE_OFFSET UNITYSDK_OFFSET(0xDA004A0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_RECOLLECTRESOURCE_OFFSET UNITYSDK_OFFSET(0xD9FD4F0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_RELEASERESOURCE_OFFSET UNITYSDK_OFFSET(0xD9FD760)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHGROUPTAG_OFFSET UNITYSDK_OFFSET(0xDA00510)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHPRELOADTYPE_OFFSET UNITYSDK_OFFSET(0xDA00550)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHBEFOREENTERADVENTURE_OFFSET UNITYSDK_OFFSET(0xDA009B0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHAFTERENTERADVENTURE_OFFSET UNITYSDK_OFFSET(0xDA00B30)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHINADVENTURE_OFFSET UNITYSDK_OFFSET(0xDA00CB0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHBEFORESWITCHMAP_OFFSET UNITYSDK_OFFSET(0xDA00CF0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHBEFORELEAVEADVENTURE_OFFSET UNITYSDK_OFFSET(0xDA00D30)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHBEFOREENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xDA00E80)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHAFTERENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xDA01000)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHBEFORERESTARTBATTLE_OFFSET UNITYSDK_OFFSET(0xDA01180)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHBEFORELEAVEBATTLE_OFFSET UNITYSDK_OFFSET(0xDA01240)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHBEFOREENTERBATTLENEW_OFFSET UNITYSDK_OFFSET(0xDA01390)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHAFTERENTERBATTLENEW_OFFSET UNITYSDK_OFFSET(0xDA01630)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHBEFORELEAVEBATTLENEW_OFFSET UNITYSDK_OFFSET(0xDA018D0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ONINITIALIZE_OFFSET UNITYSDK_OFFSET(0xDA01A20)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xDA01A60)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_COLLECTRESOURCEIMPL_OFFSET UNITYSDK_OFFSET(0xDA01AA0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_COLLECTRESOURCEIMPLFORCOLLECTIONMODE_OFFSET UNITYSDK_OFFSET(0xDA01AE0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_RELEASERESOURCEIMPL_OFFSET UNITYSDK_OFFSET(0xDA01B20)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ONPRELOADTYPEBIASCHANGE_OFFSET UNITYSDK_OFFSET(0xDA01B60)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ONACTIVESTATECHANGE_OFFSET UNITYSDK_OFFSET(0xDA01D60)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ONPRELOADTAGSTAGECHANGE_OFFSET UNITYSDK_OFFSET(0xDA01DA0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_COLLECTITEMSIZE_OFFSET UNITYSDK_OFFSET(0xDA01FE0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_MARKNOUSEITEM_OFFSET UNITYSDK_OFFSET(0xDA02020)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_SETPRELOADTYPEBIAS_OFFSET UNITYSDK_OFFSET(0xD9FCF30)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GENITEMNAME_OFFSET UNITYSDK_OFFSET(0xDA02170)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_CONVERTTOORIGINLOD_OFFSET UNITYSDK_OFFSET(0xDA021F0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ADDPRELOADTYPEMODIFIER_OFFSET UNITYSDK_OFFSET(0xDA022A0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REMOVEPRELOADTYPEMODIFIER_OFFSET UNITYSDK_OFFSET(0xDA023C0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_CALCREALPRELOADTYPE_OFFSET UNITYSDK_OFFSET(0xD9FE140)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_APPLYREALPRELOADTYPECHANGE_OFFSET UNITYSDK_OFFSET(0xD9FE2F0)
#define RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ONAPPLYREALPRELOADTYPECHANGE_OFFSET UNITYSDK_OFFSET(0xDA02580)

namespace RPG::Client {
namespace offsets {
struct BattleAssetPreload__AssetPreloadGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62058u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PreloadTypeModifiers = 0x10u;
    static constexpr ::std::size_t kField_m_PreloadTypeBiasDict = 0x18u;
    static constexpr ::std::size_t kField_m_ActivePreloadTags = 0x20u;
    static constexpr ::std::size_t kField_m_PreloadItemDict = 0x28u;
    static constexpr ::std::size_t kField_m_SyncPreloadTypeDict = 0x30u;
    static constexpr ::std::size_t kField_m_Owner = 0x38u;
    static constexpr ::std::size_t kField_m_CreateParamBase = 0x40u;
    static constexpr ::std::size_t kField_m_ItemScoreConfig = 0x48u;
    static constexpr ::std::size_t kField_m_GroupType = 0x50u;
    static constexpr ::std::size_t kField_m_PreloadTypeBias = 0x54u;
    static constexpr ::std::size_t kField_m_PreloadMultiplier = 0x58u;
    static constexpr ::std::size_t kField_m_IsActive = 0x5Cu;
    static constexpr ::std::size_t kField_m_GroupID = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA025D0u;
    static constexpr ::std::uintptr_t kRva_get_PreloadMultiplier = 0xD9FC770u;
    static constexpr ::std::uintptr_t kRva_set_PreloadMultiplier = 0xD9FC780u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0xD9FC7E0u;
    static constexpr int kSlot_get_IsEmpty = 4;
    static constexpr ::std::uintptr_t kRva_get_IsLoadingOrLoaded = 0xD9FC840u;
    static constexpr ::std::uintptr_t kRva_get_IsEnable = 0xD9FCE20u;
    static constexpr int kSlot_get_IsEnable = 5;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xD9FCE30u;
    static constexpr ::std::uintptr_t kRva_set_IsActive = 0xD9FCE40u;
    static constexpr ::std::uintptr_t kRva_get_GroupType = 0xD9FD220u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xD9FD230u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xD9FD240u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xD9FD250u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xD9FD300u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD9FD6A0u;
    static constexpr ::std::uintptr_t kRva_GetAssetItemScore = 0xD9FDA90u;
    static constexpr ::std::uintptr_t kRva_MapAssetPath = 0xD9FDB60u;
    static constexpr int kSlot_MapAssetPath = 6;
    static constexpr ::std::uintptr_t kRva_RegisterPreloadItem = 0xD9FDBB0u;
    static constexpr ::std::uintptr_t kRva_IsPreloadTagActive = 0xD9FE630u;
    static constexpr ::std::uintptr_t kRva_RemoveTag = 0xD9FE700u;
    static constexpr ::std::uintptr_t kRva_AddTag = 0xD9FE930u;
    static constexpr ::std::uintptr_t kRva_SetTagByPrefix = 0xD9FEA50u;
    static constexpr ::std::uintptr_t kRva_m_ModifyPreloadTypeByTag = 0xD9FEB90u;
    static constexpr ::std::uintptr_t kRva_AddAsset = 0xD9FED00u;
    static constexpr ::std::uintptr_t kRva_AddAssets = 0xD9FEE40u;
    static constexpr ::std::uintptr_t kRva_RemovePreloadItem = 0xD9FEFD0u;
    static constexpr ::std::uintptr_t kRva_RemovePreloadItem_2 = 0xD9FF120u;
    static constexpr ::std::uintptr_t kRva_GetPreloadItem = 0xD9FF1D0u;
    static constexpr ::std::uintptr_t kRva_HasPreloadItem = 0xD9FF550u;
    static constexpr ::std::uintptr_t kRva_GetPreloadItemWithSyncList = 0xD9FF860u;
    static constexpr ::std::uintptr_t kRva_m_GetSyncPreloadItem = 0xD9FF2B0u;
    static constexpr ::std::uintptr_t kRva_HasItemOfFlag = 0xD9FFBA0u;
    static constexpr ::std::uintptr_t kRva_RemovePreloadItemByFlag = 0xD9FFD00u;
    static constexpr int kSlot_RemovePreloadItemByFlag = 7;
    static constexpr ::std::uintptr_t kRva_UpdatePreloadTypeByFlag = 0xD9FFFB0u;
    static constexpr int kSlot_UpdatePreloadTypeByFlag = 8;
    static constexpr ::std::uintptr_t kRva_UpdatePreloadType = 0xDA00240u;
    static constexpr int kSlot_UpdatePreloadType = 9;
    static constexpr ::std::uintptr_t kRva_m_UpdatePreloadTypeImpl = 0xD9FE080u;
    static constexpr ::std::uintptr_t kRva_ReCalcRealPreloadType = 0xDA004A0u;
    static constexpr ::std::uintptr_t kRva_RecollectResource = 0xD9FD4F0u;
    static constexpr ::std::uintptr_t kRva_ReleaseResource = 0xD9FD760u;
    static constexpr ::std::uintptr_t kRva_RefreshGroupTag = 0xDA00510u;
    static constexpr int kSlot_RefreshGroupTag = 10;
    static constexpr ::std::uintptr_t kRva_RefreshPreloadType = 0xDA00550u;
    static constexpr int kSlot_RefreshPreloadType = 11;
    static constexpr ::std::uintptr_t kRva_RefreshBeforeEnterAdventure = 0xDA009B0u;
    static constexpr int kSlot_RefreshBeforeEnterAdventure = 12;
    static constexpr ::std::uintptr_t kRva_RefreshAfterEnterAdventure = 0xDA00B30u;
    static constexpr int kSlot_RefreshAfterEnterAdventure = 13;
    static constexpr ::std::uintptr_t kRva_RefreshInAdventure = 0xDA00CB0u;
    static constexpr int kSlot_RefreshInAdventure = 14;
    static constexpr ::std::uintptr_t kRva_RefreshBeforeSwitchMap = 0xDA00CF0u;
    static constexpr int kSlot_RefreshBeforeSwitchMap = 15;
    static constexpr ::std::uintptr_t kRva_RefreshBeforeLeaveAdventure = 0xDA00D30u;
    static constexpr int kSlot_RefreshBeforeLeaveAdventure = 16;
    static constexpr ::std::uintptr_t kRva_RefreshBeforeEnterBattle = 0xDA00E80u;
    static constexpr int kSlot_RefreshBeforeEnterBattle = 17;
    static constexpr ::std::uintptr_t kRva_RefreshAfterEnterBattle = 0xDA01000u;
    static constexpr int kSlot_RefreshAfterEnterBattle = 18;
    static constexpr ::std::uintptr_t kRva_RefreshBeforeRestartBattle = 0xDA01180u;
    static constexpr int kSlot_RefreshBeforeRestartBattle = 19;
    static constexpr ::std::uintptr_t kRva_RefreshBeforeLeaveBattle = 0xDA01240u;
    static constexpr int kSlot_RefreshBeforeLeaveBattle = 20;
    static constexpr ::std::uintptr_t kRva_RefreshBeforeEnterBattleNew = 0xDA01390u;
    static constexpr int kSlot_RefreshBeforeEnterBattleNew = 21;
    static constexpr ::std::uintptr_t kRva_RefreshAfterEnterBattleNew = 0xDA01630u;
    static constexpr int kSlot_RefreshAfterEnterBattleNew = 22;
    static constexpr ::std::uintptr_t kRva_RefreshBeforeLeaveBattleNew = 0xDA018D0u;
    static constexpr int kSlot_RefreshBeforeLeaveBattleNew = 23;
    static constexpr ::std::uintptr_t kRva_m_OnInitialize = 0xDA01A20u;
    static constexpr int kSlot_m_OnInitialize = 24;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xDA01A60u;
    static constexpr int kSlot_m_OnDispose = 25;
    static constexpr ::std::uintptr_t kRva_m_CollectResourceImpl = 0xDA01AA0u;
    static constexpr int kSlot_m_CollectResourceImpl = 26;
    static constexpr ::std::uintptr_t kRva_m_CollectResourceImplForCollectionMode = 0xDA01AE0u;
    static constexpr int kSlot_m_CollectResourceImplForCollectionMode = 27;
    static constexpr ::std::uintptr_t kRva_m_ReleaseResourceImpl = 0xDA01B20u;
    static constexpr int kSlot_m_ReleaseResourceImpl = 28;
    static constexpr ::std::uintptr_t kRva_m_OnPreloadTypeBiasChange = 0xDA01B60u;
    static constexpr int kSlot_m_OnPreloadTypeBiasChange = 29;
    static constexpr ::std::uintptr_t kRva_m_OnActiveStateChange = 0xDA01D60u;
    static constexpr int kSlot_m_OnActiveStateChange = 30;
    static constexpr ::std::uintptr_t kRva_OnPreloadTagStageChange = 0xDA01DA0u;
    static constexpr int kSlot_OnPreloadTagStageChange = 31;
    static constexpr ::std::uintptr_t kRva_CollectItemSize = 0xDA01FE0u;
    static constexpr int kSlot_CollectItemSize = 32;
    static constexpr ::std::uintptr_t kRva_MarkNoUseItem = 0xDA02020u;
    static constexpr ::std::uintptr_t kRva_SetPreloadTypeBias = 0xD9FCF30u;
    static constexpr ::std::uintptr_t kRva_m_GenItemName = 0xDA02170u;
    static constexpr ::std::uintptr_t kRva_m_ConvertToOriginLod = 0xDA021F0u;
    static constexpr ::std::uintptr_t kRva_AddPreloadTypeModifier = 0xDA022A0u;
    static constexpr ::std::uintptr_t kRva_RemovePreloadTypeModifier = 0xDA023C0u;
    static constexpr ::std::uintptr_t kRva_CalcRealPreloadType = 0xD9FE140u;
    static constexpr ::std::uintptr_t kRva_ApplyRealPreloadTypeChange = 0xD9FE2F0u;
    static constexpr ::std::uintptr_t kRva_OnApplyRealPreloadTypeChange = 0xDA02580u;
    static constexpr int kSlot_OnApplyRealPreloadTypeChange = 33;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleAssetPreload__AssetPreloadGroup_TypeDefinitionIndex = 62058u;
#pragma pack(push, 1)
class BattleAssetPreload__AssetPreloadGroup : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::BattleAssetPreload__IPreloadTypeModifier*>* m_PreloadTypeModifiers; // 0x10
    ::Il2CppObject* m_PreloadTypeBiasDict; // 0x18
    ::Il2CppObject* m_ActivePreloadTags; // 0x20
    ::Il2CppObject* m_PreloadItemDict; // 0x28
    ::Il2CppObject* m_SyncPreloadTypeDict; // 0x30
    ::RPG::Client::BattleAssetPreload* m_Owner; // 0x38
    ::RPG::Client::BattleAssetPreload__AssetPreloadGroupCreateParam* m_CreateParamBase; // 0x40
    ::RPG::GameCore::PreloadItemScoreConfig* m_ItemScoreConfig; // 0x48
    ::RPG::GameCore::PreloadGroupType m_GroupType; // 0x50
    ::System::Int32 m_PreloadTypeBias; // 0x54
    ::System::Int32 m_PreloadMultiplier; // 0x58
    ::System::Boolean m_IsActive; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::System::UInt32 m_GroupID; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA025D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreloadMultiplier = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreloadMultiplier { static constexpr ::std::uintptr_t rva = 0xD9FC770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreloadMultiplier"; using Fn = Fn_get_PreloadMultiplier; };
    ::System::Int32 get_PreloadMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GET_PRELOADMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GET_PRELOADMULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreloadMultiplier = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PreloadMultiplier { static constexpr ::std::uintptr_t rva = 0xD9FC780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreloadMultiplier"; using Fn = Fn_set_PreloadMultiplier; };
    ::System::Void set_PreloadMultiplier(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_SET_PRELOADMULTIPLIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_SET_PRELOADMULTIPLIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0xD9FC7E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsEmpty() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsLoadingOrLoaded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLoadingOrLoaded { static constexpr ::std::uintptr_t rva = 0xD9FC840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLoadingOrLoaded"; using Fn = Fn_get_IsLoadingOrLoaded; };
    ::System::Boolean get_IsLoadingOrLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GET_ISLOADINGORLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GET_ISLOADINGORLOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnable { static constexpr ::std::uintptr_t rva = 0xD9FCE20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsEnable"; using Fn = Fn_get_IsEnable; };
    ::System::Boolean get_IsEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GET_ISENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GET_ISENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsEnable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xD9FCE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActive { static constexpr ::std::uintptr_t rva = 0xD9FCE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActive"; using Fn = Fn_set_IsActive; };
    ::System::Void set_IsActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_SET_ISACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_SET_ISACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupType = ::RPG::GameCore::PreloadGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupType { static constexpr ::std::uintptr_t rva = 0xD9FD220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupType"; using Fn = Fn_get_GroupType; };
    ::RPG::GameCore::PreloadGroupType get_GroupType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GET_GROUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PreloadGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GET_GROUPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xD9FD230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xD9FD240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xD9FD250u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload*, ::RPG::GameCore::PreloadGroupType, ::System::UInt32, ::RPG::Client::BattleAssetPreload__AssetPreloadGroupCreateParam*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xD9FD300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::RPG::Client::BattleAssetPreload* a1, ::RPG::GameCore::PreloadGroupType a2, ::System::UInt32 a3, ::RPG::Client::BattleAssetPreload__AssetPreloadGroupCreateParam* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload*, ::RPG::GameCore::PreloadGroupType, ::System::UInt32, ::RPG::Client::BattleAssetPreload__AssetPreloadGroupCreateParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD9FD6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAssetItemScore = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAssetItemScore { static constexpr ::std::uintptr_t rva = 0xD9FDA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetItemScore"; using Fn = Fn_GetAssetItemScore; };
    ::System::Single GetAssetItemScore(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GETASSETITEMSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GETASSETITEMSCORE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MapAssetPath = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MapAssetPath { static constexpr ::std::uintptr_t rva = 0xD9FDB60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MapAssetPath"; using Fn = Fn_MapAssetPath; };
    ::System::String* MapAssetPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_MAPASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_MAPASSETPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_MapAssetPath(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_RegisterPreloadItem = ::PFACHJFCILN* (*)(void*, ::System::String*, ::RPG::GameCore::PreloadItemFlag, ::PFACHJFCILN__PreloadType, ::System::String*, const ::MethodInfo*);
    struct Hook_RegisterPreloadItem { static constexpr ::std::uintptr_t rva = 0xD9FDBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPreloadItem"; using Fn = Fn_RegisterPreloadItem; };
    ::PFACHJFCILN* RegisterPreloadItem(::System::String* a1, ::RPG::GameCore::PreloadItemFlag a2, ::PFACHJFCILN__PreloadType a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REGISTERPRELOADITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFACHJFCILN* (*)(void*, ::System::String*, ::RPG::GameCore::PreloadItemFlag, ::PFACHJFCILN__PreloadType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REGISTERPRELOADITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsPreloadTagActive = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsPreloadTagActive { static constexpr ::std::uintptr_t rva = 0xD9FE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPreloadTagActive"; using Fn = Fn_IsPreloadTagActive; };
    ::System::Boolean IsPreloadTagActive(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ISPRELOADTAGACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ISPRELOADTAGACTIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveTag = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RemoveTag { static constexpr ::std::uintptr_t rva = 0xD9FE700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTag"; using Fn = Fn_RemoveTag; };
    ::System::Void RemoveTag(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REMOVETAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REMOVETAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddTag = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddTag { static constexpr ::std::uintptr_t rva = 0xD9FE930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTag"; using Fn = Fn_AddTag; };
    ::System::Void AddTag(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ADDTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ADDTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTagByPrefix = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetTagByPrefix { static constexpr ::std::uintptr_t rva = 0xD9FEA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTagByPrefix"; using Fn = Fn_SetTagByPrefix; };
    ::System::Void SetTagByPrefix(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_SETTAGBYPREFIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_SETTAGBYPREFIX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ModifyPreloadTypeByTag = ::System::Void (*)(void*, ::PFACHJFCILN*, ::PFACHJFCILN__PreloadType*, const ::MethodInfo*);
    struct Hook_m_ModifyPreloadTypeByTag { static constexpr ::std::uintptr_t rva = 0xD9FEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ModifyPreloadTypeByTag"; using Fn = Fn_m_ModifyPreloadTypeByTag; };
    ::System::Void m_ModifyPreloadTypeByTag(::PFACHJFCILN* a1, ::PFACHJFCILN__PreloadType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_MODIFYPRELOADTYPEBYTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFACHJFCILN*, ::PFACHJFCILN__PreloadType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_MODIFYPRELOADTYPEBYTAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddAsset = ::System::Void (*)(void*, ::PFACHJFCILN*, ::System::String*, ::System::Single, ::System::Type*, ::System::Int32, ::RPG::Client::GameObjectPoolUsage, const ::MethodInfo*);
    struct Hook_AddAsset { static constexpr ::std::uintptr_t rva = 0xD9FED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAsset"; using Fn = Fn_AddAsset; };
    ::System::Void AddAsset(::PFACHJFCILN* a1, ::System::String* a2, ::System::Single a3, ::System::Type* a4, ::System::Int32 a5, ::RPG::Client::GameObjectPoolUsage a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ADDASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFACHJFCILN*, ::System::String*, ::System::Single, ::System::Type*, ::System::Int32, ::RPG::Client::GameObjectPoolUsage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ADDASSET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_AddAssets = ::System::Void (*)(void*, ::PFACHJFCILN*, ::Il2CppArray<::System::String*>*, ::System::Single, ::System::Type*, ::System::Int32, ::RPG::Client::GameObjectPoolUsage, const ::MethodInfo*);
    struct Hook_AddAssets { static constexpr ::std::uintptr_t rva = 0xD9FEE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAssets"; using Fn = Fn_AddAssets; };
    ::System::Void AddAssets(::PFACHJFCILN* a1, ::Il2CppArray<::System::String*>* a2, ::System::Single a3, ::System::Type* a4, ::System::Int32 a5, ::RPG::Client::GameObjectPoolUsage a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ADDASSETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFACHJFCILN*, ::Il2CppArray<::System::String*>*, ::System::Single, ::System::Type*, ::System::Int32, ::RPG::Client::GameObjectPoolUsage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ADDASSETS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_RemovePreloadItem = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemovePreloadItem { static constexpr ::std::uintptr_t rva = 0xD9FEFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemovePreloadItem"; using Fn = Fn_RemovePreloadItem; };
    ::System::Void RemovePreloadItem(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REMOVEPRELOADITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REMOVEPRELOADITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemovePreloadItem_2 = ::System::Void (*)(void*, ::PFACHJFCILN*, const ::MethodInfo*);
    struct Hook_RemovePreloadItem_2 { static constexpr ::std::uintptr_t rva = 0xD9FF120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemovePreloadItem"; using Fn = Fn_RemovePreloadItem_2; };
    ::System::Void RemovePreloadItem_2(::PFACHJFCILN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REMOVEPRELOADITEM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFACHJFCILN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REMOVEPRELOADITEM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPreloadItem = ::PFACHJFCILN* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetPreloadItem { static constexpr ::std::uintptr_t rva = 0xD9FF1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreloadItem"; using Fn = Fn_GetPreloadItem; };
    ::PFACHJFCILN* GetPreloadItem(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GETPRELOADITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFACHJFCILN* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GETPRELOADITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasPreloadItem = ::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HasPreloadItem { static constexpr ::std::uintptr_t rva = 0xD9FF550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPreloadItem"; using Fn = Fn_HasPreloadItem; };
    ::System::Boolean HasPreloadItem(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_HASPRELOADITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_HASPRELOADITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPreloadItemWithSyncList = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::PFACHJFCILN*>*, const ::MethodInfo*);
    struct Hook_GetPreloadItemWithSyncList { static constexpr ::std::uintptr_t rva = 0xD9FF860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreloadItemWithSyncList"; using Fn = Fn_GetPreloadItemWithSyncList; };
    ::System::Void GetPreloadItemWithSyncList(::System::String* a1, ::Il2CppList<::PFACHJFCILN*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GETPRELOADITEMWITHSYNCLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::PFACHJFCILN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GETPRELOADITEMWITHSYNCLIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetSyncPreloadItem = ::PFACHJFCILN* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetSyncPreloadItem { static constexpr ::std::uintptr_t rva = 0xD9FF2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSyncPreloadItem"; using Fn = Fn_m_GetSyncPreloadItem; };
    ::PFACHJFCILN* m_GetSyncPreloadItem(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GETSYNCPRELOADITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFACHJFCILN* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GETSYNCPRELOADITEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasItemOfFlag = ::System::Boolean (*)(void*, ::RPG::GameCore::PreloadItemFlag, const ::MethodInfo*);
    struct Hook_HasItemOfFlag { static constexpr ::std::uintptr_t rva = 0xD9FFBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasItemOfFlag"; using Fn = Fn_HasItemOfFlag; };
    ::System::Boolean HasItemOfFlag(::RPG::GameCore::PreloadItemFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_HASITEMOFFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::PreloadItemFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_HASITEMOFFLAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemovePreloadItemByFlag = ::System::Void (*)(void*, ::RPG::GameCore::PreloadItemFlag, const ::MethodInfo*);
    struct Hook_RemovePreloadItemByFlag { static constexpr ::std::uintptr_t rva = 0xD9FFD00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "RemovePreloadItemByFlag"; using Fn = Fn_RemovePreloadItemByFlag; };
    ::System::Void RemovePreloadItemByFlag(::RPG::GameCore::PreloadItemFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REMOVEPRELOADITEMBYFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PreloadItemFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REMOVEPRELOADITEMBYFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemovePreloadItemByFlag(::RPG::GameCore::PreloadItemFlag a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_UpdatePreloadTypeByFlag = ::System::Void (*)(void*, ::RPG::GameCore::PreloadItemFlag, ::PFACHJFCILN__PreloadType, ::RPG::Client::UpdatePreloadTypeMethod, ::System::String*, ::RPG::GameCore::PreloadItemFlag, const ::MethodInfo*);
    struct Hook_UpdatePreloadTypeByFlag { static constexpr ::std::uintptr_t rva = 0xD9FFFB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UpdatePreloadTypeByFlag"; using Fn = Fn_UpdatePreloadTypeByFlag; };
    ::System::Void UpdatePreloadTypeByFlag(::RPG::GameCore::PreloadItemFlag a1, ::PFACHJFCILN__PreloadType a2, ::RPG::Client::UpdatePreloadTypeMethod a3, ::System::String* a4, ::RPG::GameCore::PreloadItemFlag a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_UPDATEPRELOADTYPEBYFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PreloadItemFlag, ::PFACHJFCILN__PreloadType, ::RPG::Client::UpdatePreloadTypeMethod, ::System::String*, ::RPG::GameCore::PreloadItemFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_UPDATEPRELOADTYPEBYFLAG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdatePreloadTypeByFlag(::RPG::GameCore::PreloadItemFlag a1, ::PFACHJFCILN__PreloadType a2, ::RPG::Client::UpdatePreloadTypeMethod a3, ::System::String* a4, ::RPG::GameCore::PreloadItemFlag a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4, a5);
    }
    using Fn_UpdatePreloadType = ::System::Void (*)(void*, ::System::String*, ::PFACHJFCILN__PreloadType, ::RPG::Client::UpdatePreloadTypeMethod, const ::MethodInfo*);
    struct Hook_UpdatePreloadType { static constexpr ::std::uintptr_t rva = 0xDA00240u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdatePreloadType"; using Fn = Fn_UpdatePreloadType; };
    ::System::Void UpdatePreloadType(::System::String* a1, ::PFACHJFCILN__PreloadType a2, ::RPG::Client::UpdatePreloadTypeMethod a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_UPDATEPRELOADTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::PFACHJFCILN__PreloadType, ::RPG::Client::UpdatePreloadTypeMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_UPDATEPRELOADTYPE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdatePreloadType(::System::String* a1, ::PFACHJFCILN__PreloadType a2, ::RPG::Client::UpdatePreloadTypeMethod a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_m_UpdatePreloadTypeImpl = ::System::Void (*)(void*, ::PFACHJFCILN*, ::PFACHJFCILN__PreloadType, ::RPG::Client::UpdatePreloadTypeMethod, const ::MethodInfo*);
    struct Hook_m_UpdatePreloadTypeImpl { static constexpr ::std::uintptr_t rva = 0xD9FE080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePreloadTypeImpl"; using Fn = Fn_m_UpdatePreloadTypeImpl; };
    ::System::Void m_UpdatePreloadTypeImpl(::PFACHJFCILN* a1, ::PFACHJFCILN__PreloadType a2, ::RPG::Client::UpdatePreloadTypeMethod a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_UPDATEPRELOADTYPEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFACHJFCILN*, ::PFACHJFCILN__PreloadType, ::RPG::Client::UpdatePreloadTypeMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_UPDATEPRELOADTYPEIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReCalcRealPreloadType = ::System::Void (*)(void*, ::PFACHJFCILN*, const ::MethodInfo*);
    struct Hook_ReCalcRealPreloadType { static constexpr ::std::uintptr_t rva = 0xDA004A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReCalcRealPreloadType"; using Fn = Fn_ReCalcRealPreloadType; };
    ::System::Void ReCalcRealPreloadType(::PFACHJFCILN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_RECALCREALPRELOADTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFACHJFCILN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_RECALCREALPRELOADTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecollectResource = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecollectResource { static constexpr ::std::uintptr_t rva = 0xD9FD4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecollectResource"; using Fn = Fn_RecollectResource; };
    ::System::Void RecollectResource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_RECOLLECTRESOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_RECOLLECTRESOURCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseResource = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseResource { static constexpr ::std::uintptr_t rva = 0xD9FD760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseResource"; using Fn = Fn_ReleaseResource; };
    ::System::Void ReleaseResource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_RELEASERESOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_RELEASERESOURCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshGroupTag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshGroupTag { static constexpr ::std::uintptr_t rva = 0xDA00510u; static constexpr int slot = 10; static constexpr ::std::string_view name = "RefreshGroupTag"; using Fn = Fn_RefreshGroupTag; };
    ::System::Void RefreshGroupTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHGROUPTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHGROUPTAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshGroupTag() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_RefreshPreloadType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshPreloadType { static constexpr ::std::uintptr_t rva = 0xDA00550u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RefreshPreloadType"; using Fn = Fn_RefreshPreloadType; };
    ::System::Void RefreshPreloadType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHPRELOADTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHPRELOADTYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshPreloadType() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_RefreshBeforeEnterAdventure = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBeforeEnterAdventure { static constexpr ::std::uintptr_t rva = 0xDA009B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RefreshBeforeEnterAdventure"; using Fn = Fn_RefreshBeforeEnterAdventure; };
    ::System::Void RefreshBeforeEnterAdventure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHBEFOREENTERADVENTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHBEFOREENTERADVENTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBeforeEnterAdventure() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_RefreshAfterEnterAdventure = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAfterEnterAdventure { static constexpr ::std::uintptr_t rva = 0xDA00B30u; static constexpr int slot = 13; static constexpr ::std::string_view name = "RefreshAfterEnterAdventure"; using Fn = Fn_RefreshAfterEnterAdventure; };
    ::System::Void RefreshAfterEnterAdventure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHAFTERENTERADVENTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHAFTERENTERADVENTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshAfterEnterAdventure() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_RefreshInAdventure = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshInAdventure { static constexpr ::std::uintptr_t rva = 0xDA00CB0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "RefreshInAdventure"; using Fn = Fn_RefreshInAdventure; };
    ::System::Void RefreshInAdventure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHINADVENTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHINADVENTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshInAdventure() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_RefreshBeforeSwitchMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBeforeSwitchMap { static constexpr ::std::uintptr_t rva = 0xDA00CF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "RefreshBeforeSwitchMap"; using Fn = Fn_RefreshBeforeSwitchMap; };
    ::System::Void RefreshBeforeSwitchMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHBEFORESWITCHMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHBEFORESWITCHMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBeforeSwitchMap() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_RefreshBeforeLeaveAdventure = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBeforeLeaveAdventure { static constexpr ::std::uintptr_t rva = 0xDA00D30u; static constexpr int slot = 16; static constexpr ::std::string_view name = "RefreshBeforeLeaveAdventure"; using Fn = Fn_RefreshBeforeLeaveAdventure; };
    ::System::Void RefreshBeforeLeaveAdventure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHBEFORELEAVEADVENTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHBEFORELEAVEADVENTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBeforeLeaveAdventure() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_RefreshBeforeEnterBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBeforeEnterBattle { static constexpr ::std::uintptr_t rva = 0xDA00E80u; static constexpr int slot = 17; static constexpr ::std::string_view name = "RefreshBeforeEnterBattle"; using Fn = Fn_RefreshBeforeEnterBattle; };
    ::System::Void RefreshBeforeEnterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHBEFOREENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHBEFOREENTERBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBeforeEnterBattle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_RefreshAfterEnterBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAfterEnterBattle { static constexpr ::std::uintptr_t rva = 0xDA01000u; static constexpr int slot = 18; static constexpr ::std::string_view name = "RefreshAfterEnterBattle"; using Fn = Fn_RefreshAfterEnterBattle; };
    ::System::Void RefreshAfterEnterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHAFTERENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHAFTERENTERBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshAfterEnterBattle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_RefreshBeforeRestartBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBeforeRestartBattle { static constexpr ::std::uintptr_t rva = 0xDA01180u; static constexpr int slot = 19; static constexpr ::std::string_view name = "RefreshBeforeRestartBattle"; using Fn = Fn_RefreshBeforeRestartBattle; };
    ::System::Void RefreshBeforeRestartBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHBEFORERESTARTBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHBEFORERESTARTBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBeforeRestartBattle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_RefreshBeforeLeaveBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBeforeLeaveBattle { static constexpr ::std::uintptr_t rva = 0xDA01240u; static constexpr int slot = 20; static constexpr ::std::string_view name = "RefreshBeforeLeaveBattle"; using Fn = Fn_RefreshBeforeLeaveBattle; };
    ::System::Void RefreshBeforeLeaveBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHBEFORELEAVEBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHBEFORELEAVEBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBeforeLeaveBattle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_RefreshBeforeEnterBattleNew = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBeforeEnterBattleNew { static constexpr ::std::uintptr_t rva = 0xDA01390u; static constexpr int slot = 21; static constexpr ::std::string_view name = "RefreshBeforeEnterBattleNew"; using Fn = Fn_RefreshBeforeEnterBattleNew; };
    ::System::Void RefreshBeforeEnterBattleNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHBEFOREENTERBATTLENEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHBEFOREENTERBATTLENEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBeforeEnterBattleNew() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_RefreshAfterEnterBattleNew = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAfterEnterBattleNew { static constexpr ::std::uintptr_t rva = 0xDA01630u; static constexpr int slot = 22; static constexpr ::std::string_view name = "RefreshAfterEnterBattleNew"; using Fn = Fn_RefreshAfterEnterBattleNew; };
    ::System::Void RefreshAfterEnterBattleNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHAFTERENTERBATTLENEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHAFTERENTERBATTLENEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshAfterEnterBattleNew() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_RefreshBeforeLeaveBattleNew = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBeforeLeaveBattleNew { static constexpr ::std::uintptr_t rva = 0xDA018D0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "RefreshBeforeLeaveBattleNew"; using Fn = Fn_RefreshBeforeLeaveBattleNew; };
    ::System::Void RefreshBeforeLeaveBattleNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHBEFORELEAVEBATTLENEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REFRESHBEFORELEAVEBATTLENEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBeforeLeaveBattleNew() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_m_OnInitialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitialize { static constexpr ::std::uintptr_t rva = 0xDA01A20u; static constexpr int slot = 24; static constexpr ::std::string_view name = "_OnInitialize"; using Fn = Fn_m_OnInitialize; };
    ::System::Void m_OnInitialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ONINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ONINITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xDA01A60u; static constexpr int slot = 25; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_m_CollectResourceImpl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectResourceImpl { static constexpr ::std::uintptr_t rva = 0xDA01AA0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CollectResourceImpl"; using Fn = Fn_m_CollectResourceImpl; };
    ::System::Void m_CollectResourceImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_COLLECTRESOURCEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_COLLECTRESOURCEIMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CollectResourceImpl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_CollectResourceImplForCollectionMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectResourceImplForCollectionMode { static constexpr ::std::uintptr_t rva = 0xDA01AE0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "_CollectResourceImplForCollectionMode"; using Fn = Fn_m_CollectResourceImplForCollectionMode; };
    ::System::Void m_CollectResourceImplForCollectionMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_COLLECTRESOURCEIMPLFORCOLLECTIONMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_COLLECTRESOURCEIMPLFORCOLLECTIONMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CollectResourceImplForCollectionMode() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_m_ReleaseResourceImpl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseResourceImpl { static constexpr ::std::uintptr_t rva = 0xDA01B20u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_ReleaseResourceImpl"; using Fn = Fn_m_ReleaseResourceImpl; };
    ::System::Void m_ReleaseResourceImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_RELEASERESOURCEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_RELEASERESOURCEIMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_ReleaseResourceImpl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_m_OnPreloadTypeBiasChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPreloadTypeBiasChange { static constexpr ::std::uintptr_t rva = 0xDA01B60u; static constexpr int slot = 29; static constexpr ::std::string_view name = "_OnPreloadTypeBiasChange"; using Fn = Fn_m_OnPreloadTypeBiasChange; };
    ::System::Void m_OnPreloadTypeBiasChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ONPRELOADTYPEBIASCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ONPRELOADTYPEBIASCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnPreloadTypeBiasChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_m_OnActiveStateChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnActiveStateChange { static constexpr ::std::uintptr_t rva = 0xDA01D60u; static constexpr int slot = 30; static constexpr ::std::string_view name = "_OnActiveStateChange"; using Fn = Fn_m_OnActiveStateChange; };
    ::System::Void m_OnActiveStateChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ONACTIVESTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ONACTIVESTATECHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnActiveStateChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_OnPreloadTagStageChange = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnPreloadTagStageChange { static constexpr ::std::uintptr_t rva = 0xDA01DA0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "OnPreloadTagStageChange"; using Fn = Fn_OnPreloadTagStageChange; };
    ::System::Void OnPreloadTagStageChange(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ONPRELOADTAGSTAGECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ONPRELOADTAGSTAGECHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPreloadTagStageChange(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1, a2);
    }
    using Fn_CollectItemSize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CollectItemSize { static constexpr ::std::uintptr_t rva = 0xDA01FE0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "CollectItemSize"; using Fn = Fn_CollectItemSize; };
    ::System::Void CollectItemSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_COLLECTITEMSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_COLLECTITEMSIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CollectItemSize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_MarkNoUseItem = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MarkNoUseItem { static constexpr ::std::uintptr_t rva = 0xDA02020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkNoUseItem"; using Fn = Fn_MarkNoUseItem; };
    ::System::Void MarkNoUseItem(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_MARKNOUSEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_MARKNOUSEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPreloadTypeBias = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPreloadTypeBias { static constexpr ::std::uintptr_t rva = 0xD9FCF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPreloadTypeBias"; using Fn = Fn_SetPreloadTypeBias; };
    ::System::Void SetPreloadTypeBias(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_SETPRELOADTYPEBIAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_SETPRELOADTYPEBIAS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GenItemName = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GenItemName { static constexpr ::std::uintptr_t rva = 0xDA02170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenItemName"; using Fn = Fn_m_GenItemName; };
    static ::System::String* m_GenItemName(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GENITEMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_GENITEMNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ConvertToOriginLod = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_ConvertToOriginLod { static constexpr ::std::uintptr_t rva = 0xDA021F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertToOriginLod"; using Fn = Fn_m_ConvertToOriginLod; };
    static ::System::String* m_ConvertToOriginLod(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_CONVERTTOORIGINLOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_CONVERTTOORIGINLOD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddPreloadTypeModifier = ::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload__IPreloadTypeModifier*, const ::MethodInfo*);
    struct Hook_AddPreloadTypeModifier { static constexpr ::std::uintptr_t rva = 0xDA022A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPreloadTypeModifier"; using Fn = Fn_AddPreloadTypeModifier; };
    ::System::Void AddPreloadTypeModifier(::RPG::Client::BattleAssetPreload__IPreloadTypeModifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ADDPRELOADTYPEMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload__IPreloadTypeModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ADDPRELOADTYPEMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemovePreloadTypeModifier = ::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload__IPreloadTypeModifier*, const ::MethodInfo*);
    struct Hook_RemovePreloadTypeModifier { static constexpr ::std::uintptr_t rva = 0xDA023C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemovePreloadTypeModifier"; using Fn = Fn_RemovePreloadTypeModifier; };
    ::System::Void RemovePreloadTypeModifier(::RPG::Client::BattleAssetPreload__IPreloadTypeModifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REMOVEPRELOADTYPEMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload__IPreloadTypeModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_REMOVEPRELOADTYPEMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalcRealPreloadType = ::PFACHJFCILN__PreloadType (*)(void*, ::PFACHJFCILN*, ::PFACHJFCILN__PreloadType, const ::MethodInfo*);
    struct Hook_CalcRealPreloadType { static constexpr ::std::uintptr_t rva = 0xD9FE140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcRealPreloadType"; using Fn = Fn_CalcRealPreloadType; };
    ::PFACHJFCILN__PreloadType CalcRealPreloadType(::PFACHJFCILN* a1, ::PFACHJFCILN__PreloadType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_CALCREALPRELOADTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PFACHJFCILN__PreloadType (*)(void*, ::PFACHJFCILN*, ::PFACHJFCILN__PreloadType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_CALCREALPRELOADTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ApplyRealPreloadTypeChange = ::System::Void (*)(void*, ::PFACHJFCILN*, ::PFACHJFCILN__PreloadType, const ::MethodInfo*);
    struct Hook_ApplyRealPreloadTypeChange { static constexpr ::std::uintptr_t rva = 0xD9FE2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyRealPreloadTypeChange"; using Fn = Fn_ApplyRealPreloadTypeChange; };
    ::System::Void ApplyRealPreloadTypeChange(::PFACHJFCILN* a1, ::PFACHJFCILN__PreloadType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_APPLYREALPRELOADTYPECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFACHJFCILN*, ::PFACHJFCILN__PreloadType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_APPLYREALPRELOADTYPECHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnApplyRealPreloadTypeChange = ::System::Void (*)(void*, ::PFACHJFCILN*, const ::MethodInfo*);
    struct Hook_OnApplyRealPreloadTypeChange { static constexpr ::std::uintptr_t rva = 0xDA02580u; static constexpr int slot = 33; static constexpr ::std::string_view name = "OnApplyRealPreloadTypeChange"; using Fn = Fn_OnApplyRealPreloadTypeChange; };
    ::System::Void OnApplyRealPreloadTypeChange(::PFACHJFCILN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ONAPPLYREALPRELOADTYPECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFACHJFCILN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_ASSETPRELOADGROUP_ONAPPLYREALPRELOADTYPECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnApplyRealPreloadTypeChange(::PFACHJFCILN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleAssetPreload__AssetPreloadGroup) == 0x68, "BattleAssetPreload__AssetPreloadGroup size mismatch");
static_assert(offsetof(BattleAssetPreload__AssetPreloadGroup, m_PreloadTypeModifiers) == 0x10, "BattleAssetPreload__AssetPreloadGroup.m_PreloadTypeModifiers offset mismatch");
static_assert(offsetof(BattleAssetPreload__AssetPreloadGroup, m_PreloadTypeBiasDict) == 0x18, "BattleAssetPreload__AssetPreloadGroup.m_PreloadTypeBiasDict offset mismatch");
static_assert(offsetof(BattleAssetPreload__AssetPreloadGroup, m_ActivePreloadTags) == 0x20, "BattleAssetPreload__AssetPreloadGroup.m_ActivePreloadTags offset mismatch");
static_assert(offsetof(BattleAssetPreload__AssetPreloadGroup, m_PreloadItemDict) == 0x28, "BattleAssetPreload__AssetPreloadGroup.m_PreloadItemDict offset mismatch");
static_assert(offsetof(BattleAssetPreload__AssetPreloadGroup, m_SyncPreloadTypeDict) == 0x30, "BattleAssetPreload__AssetPreloadGroup.m_SyncPreloadTypeDict offset mismatch");
static_assert(offsetof(BattleAssetPreload__AssetPreloadGroup, m_Owner) == 0x38, "BattleAssetPreload__AssetPreloadGroup.m_Owner offset mismatch");
static_assert(offsetof(BattleAssetPreload__AssetPreloadGroup, m_CreateParamBase) == 0x40, "BattleAssetPreload__AssetPreloadGroup.m_CreateParamBase offset mismatch");
static_assert(offsetof(BattleAssetPreload__AssetPreloadGroup, m_ItemScoreConfig) == 0x48, "BattleAssetPreload__AssetPreloadGroup.m_ItemScoreConfig offset mismatch");
static_assert(offsetof(BattleAssetPreload__AssetPreloadGroup, m_GroupType) == 0x50, "BattleAssetPreload__AssetPreloadGroup.m_GroupType offset mismatch");
static_assert(offsetof(BattleAssetPreload__AssetPreloadGroup, m_PreloadTypeBias) == 0x54, "BattleAssetPreload__AssetPreloadGroup.m_PreloadTypeBias offset mismatch");
static_assert(offsetof(BattleAssetPreload__AssetPreloadGroup, m_PreloadMultiplier) == 0x58, "BattleAssetPreload__AssetPreloadGroup.m_PreloadMultiplier offset mismatch");
static_assert(offsetof(BattleAssetPreload__AssetPreloadGroup, m_IsActive) == 0x5C, "BattleAssetPreload__AssetPreloadGroup.m_IsActive offset mismatch");
static_assert(offsetof(BattleAssetPreload__AssetPreloadGroup, m_GroupID) == 0x60, "BattleAssetPreload__AssetPreloadGroup.m_GroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
