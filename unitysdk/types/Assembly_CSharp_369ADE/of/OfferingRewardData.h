#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_OFFERINGREWARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEE2D7D0)
#define RPG_CLIENT_OFFERINGREWARDDATA_CLONE_OFFSET UNITYSDK_OFFSET(0xEE2DE90)
#define RPG_CLIENT_OFFERINGREWARDDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xEE2D830)
#define RPG_CLIENT_OFFERINGREWARDDATA_REFRESH_OFFSET UNITYSDK_OFFSET(0xEE2E1C0)
#define RPG_CLIENT_OFFERINGREWARDDATA_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xEE2E290)
#define RPG_CLIENT_OFFERINGREWARDDATA_GETTAKENREWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xEE2E2F0)
#define RPG_CLIENT_OFFERINGREWARDDATA_SHOULDSHOWMAPSHORTCUTHINT_OFFSET UNITYSDK_OFFSET(0xEE2CEF0)
#define RPG_CLIENT_OFFERINGREWARDDATA_CANLEVELUP_OFFSET UNITYSDK_OFFSET(0xEE2E520)
#define RPG_CLIENT_OFFERINGREWARDDATA_HASANYREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xEE2E340)
#define RPG_CLIENT_OFFERINGREWARDDATA_TAKEALLAVAILABLEREWARD_OFFSET UNITYSDK_OFFSET(0xEE2EA50)
#define RPG_CLIENT_OFFERINGREWARDDATA_TAKEREWARDBYLEVEL_OFFSET UNITYSDK_OFFSET(0xEE2F070)
#define RPG_CLIENT_OFFERINGREWARDDATA_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xEE2E740)
#define RPG_CLIENT_OFFERINGREWARDDATA_GETALLREWARDROW_OFFSET UNITYSDK_OFFSET(0xEE2F1E0)
#define RPG_CLIENT_OFFERINGREWARDDATA_GETLIMITLEVEL_OFFSET UNITYSDK_OFFSET(0xEE2F540)
#define RPG_CLIENT_OFFERINGREWARDDATA_GETTOTALITEMCOST_OFFSET UNITYSDK_OFFSET(0xEE2F6A0)
#define RPG_CLIENT_OFFERINGREWARDDATA_GETUPGRADEUNLOCKHINTMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xEE2F740)
#define RPG_CLIENT_OFFERINGREWARDDATA_GETLEVELLIMITBYPHASEID_OFFSET UNITYSDK_OFFSET(0xEE2F900)
#define RPG_CLIENT_OFFERINGREWARDDATA_GETNEXTLEVELLIMIT_OFFSET UNITYSDK_OFFSET(0xEE2FAA0)
#define RPG_CLIENT_OFFERINGREWARDDATA_GETNEXTLEVELLIMITPASTLEVEL_OFFSET UNITYSDK_OFFSET(0xEE2FC20)
#define RPG_CLIENT_OFFERINGREWARDDATA_GETUNLOCKSTATE_OFFSET UNITYSDK_OFFSET(0xEE2FDC0)
#define RPG_CLIENT_OFFERINGREWARDDATA_GETUNLOCKHINT_OFFSET UNITYSDK_OFFSET(0xEE2FEC0)
#define RPG_CLIENT_OFFERINGREWARDDATA_GETLONGTAILREWARDNEEDNUM_OFFSET UNITYSDK_OFFSET(0xEE302F0)
#define RPG_CLIENT_OFFERINGREWARDDATA_HASLONGTAILREWARD_OFFSET UNITYSDK_OFFSET(0xEE2ED60)
#define RPG_CLIENT_OFFERINGREWARDDATA_ISALLLEVELREWARDGOT_OFFSET UNITYSDK_OFFSET(0xEE30370)
#define RPG_CLIENT_OFFERINGREWARDDATA_GETSEENGOTREWARDLEVEL_OFFSET UNITYSDK_OFFSET(0xEE303D0)
#define RPG_CLIENT_OFFERINGREWARDDATA_REFRESHAUTOOFFERSEENGOTREWARDLEVEL_OFFSET UNITYSDK_OFFSET(0xEE30730)
#define RPG_CLIENT_OFFERINGREWARDDATA_CANGETSEENGOTREWARDLEVEL_OFFSET UNITYSDK_OFFSET(0xEE30470)
#define RPG_CLIENT_OFFERINGREWARDDATA_GETAUTOOFFERSEENGOTREWARDLEVEL_OFFSET UNITYSDK_OFFSET(0xEE304E0)
#define RPG_CLIENT_OFFERINGREWARDDATA_REFRESHLEVEL_OFFSET UNITYSDK_OFFSET(0xEE2DFB0)
#define RPG_CLIENT_OFFERINGREWARDDATA_REFRESHTAKENREWARDLEVELSET_OFFSET UNITYSDK_OFFSET(0xEE2E020)
#define RPG_CLIENT_OFFERINGREWARDDATA_GETNEXTUNLOCKIDLEVEL_OFFSET UNITYSDK_OFFSET(0xEE2FCC0)
#define RPG_CLIENT_OFFERINGREWARDDATA_GETCURRENTVERSIONMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xEE308D0)
#define RPG_CLIENT_OFFERINGREWARDDATA_GET_TYPEID_OFFSET UNITYSDK_OFFSET(0xEE30A80)
#define RPG_CLIENT_OFFERINGREWARDDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xEE2E980)
#define RPG_CLIENT_OFFERINGREWARDDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xEE30AC0)
#define RPG_CLIENT_OFFERINGREWARDDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xEE30AD0)
#define RPG_CLIENT_OFFERINGREWARDDATA_GET_OFFERINGTYPE_OFFSET UNITYSDK_OFFSET(0xEE30AE0)
#define RPG_CLIENT_OFFERINGREWARDDATA_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xEE2EE70)
#define RPG_CLIENT_OFFERINGREWARDDATA_GET_UNLOCKID_OFFSET UNITYSDK_OFFSET(0xEE30B90)
#define RPG_CLIENT_OFFERINGREWARDDATA_GET_SUBMITTEDITEMID_OFFSET UNITYSDK_OFFSET(0xEE30C40)
#define RPG_CLIENT_OFFERINGREWARDDATA_GET_LONGTAILLIMIT_OFFSET UNITYSDK_OFFSET(0xEE30CF0)
#define RPG_CLIENT_OFFERINGREWARDDATA_GET_SUBMITTEDNUM_OFFSET UNITYSDK_OFFSET(0xEE30DA0)
#define RPG_CLIENT_OFFERINGREWARDDATA_SET_SUBMITTEDNUM_OFFSET UNITYSDK_OFFSET(0xEE30DB0)
#define RPG_CLIENT_OFFERINGREWARDDATA_GET_TOTALSUBMITTEDNUM_OFFSET UNITYSDK_OFFSET(0xEE30DC0)
#define RPG_CLIENT_OFFERINGREWARDDATA_SET_TOTALSUBMITTEDNUM_OFFSET UNITYSDK_OFFSET(0xEE30DD0)
#define RPG_CLIENT_OFFERINGREWARDDATA_GET_LONGTAILREWARDLEVEL_OFFSET UNITYSDK_OFFSET(0xEE2EFC0)
#define RPG_CLIENT_OFFERINGREWARDDATA_GET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xEE2F130)
#define RPG_CLIENT_OFFERINGREWARDDATA_GET_ISAUTOOFFER_OFFSET UNITYSDK_OFFSET(0xEE30820)
#define RPG_CLIENT_OFFERINGREWARDDATA_GET_NEEDNUM_OFFSET UNITYSDK_OFFSET(0xEE2EF20)
#define RPG_CLIENT_OFFERINGREWARDDATA_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xEE30DE0)
#define RPG_CLIENT_OFFERINGREWARDDATA_GET_MAXSUBMITNUM_OFFSET UNITYSDK_OFFSET(0xEE30F50)
#define RPG_CLIENT_OFFERINGREWARDDATA_GET_CURRENTVERSIONMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xEE2F8A0)
#define RPG_CLIENT_OFFERINGREWARDDATA_GET_LONGTAILCANSUBMIT_OFFSET UNITYSDK_OFFSET(0xEE2E9F0)
#define RPG_CLIENT_OFFERINGREWARDDATA_GET_ISSHOWUPGRADEHINT_OFFSET UNITYSDK_OFFSET(0xEE310B0)
#define RPG_CLIENT_OFFERINGREWARDDATA_SET_ISSHOWUPGRADEHINT_OFFSET UNITYSDK_OFFSET(0xEE310C0)
#define RPG_CLIENT_OFFERINGREWARDDATA_GET_UIDATA_OFFSET UNITYSDK_OFFSET(0xEE310D0)
#define RPG_CLIENT_OFFERINGREWARDDATA_SET_UIDATA_OFFSET UNITYSDK_OFFSET(0xEE310E0)
#define RPG_CLIENT_OFFERINGREWARDDATA_GET_NEXTLEVELCONFIGROW_OFFSET UNITYSDK_OFFSET(0xEE2E910)

namespace RPG::Client {
namespace offsets {
struct OfferingRewardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69511u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UIData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_AlreadyTakenRewardLevelSet = 0x20u;
    static constexpr ::std::size_t kField_m_UseSeenGotRewardLevelOfferingIDs = 0x28u;
    static constexpr ::std::size_t kField_m_TotalSubmittedNum_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_SubmittedNum_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_MaxSubmitNum = 0x3Cu;
    static constexpr ::std::size_t kField_m_CurrentVersionMaxLevel = 0x40u;
    static constexpr ::std::size_t kField_m_IsUnlockIDOpened = 0x44u;
    static constexpr ::std::size_t kField_m_IsShowUpgradeHint_k_u_BackingField = 0x45u;
    static constexpr ::std::size_t kField_m_ID = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE2D7D0u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xEE2DE90u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xEE2D830u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xEE2E1C0u;
    static constexpr ::std::uintptr_t kRva_IsRewardTaken = 0xEE2E290u;
    static constexpr ::std::uintptr_t kRva_GetTakenRewardCount = 0xEE2E2F0u;
    static constexpr ::std::uintptr_t kRva_ShouldShowMapShortCutHint = 0xEE2CEF0u;
    static constexpr ::std::uintptr_t kRva_CanLevelUp = 0xEE2E520u;
    static constexpr ::std::uintptr_t kRva_HasAnyRewardCanTake = 0xEE2E340u;
    static constexpr ::std::uintptr_t kRva_TakeAllAvailableReward = 0xEE2EA50u;
    static constexpr ::std::uintptr_t kRva_TakeRewardByLevel = 0xEE2F070u;
    static constexpr ::std::uintptr_t kRva_IsUnlock = 0xEE2E740u;
    static constexpr ::std::uintptr_t kRva_GetAllRewardRow = 0xEE2F1E0u;
    static constexpr ::std::uintptr_t kRva_GetLimitLevel = 0xEE2F540u;
    static constexpr ::std::uintptr_t kRva_GetTotalItemCost = 0xEE2F6A0u;
    static constexpr ::std::uintptr_t kRva_GetUpgradeUnlockHintMaxLevel = 0xEE2F740u;
    static constexpr ::std::uintptr_t kRva_GetLevelLimitByPhaseID = 0xEE2F900u;
    static constexpr ::std::uintptr_t kRva_GetNextLevelLimit = 0xEE2FAA0u;
    static constexpr ::std::uintptr_t kRva_GetNextLevelLimitPastLevel = 0xEE2FC20u;
    static constexpr ::std::uintptr_t kRva_GetUnlockState = 0xEE2FDC0u;
    static constexpr ::std::uintptr_t kRva_GetUnlockHint = 0xEE2FEC0u;
    static constexpr ::std::uintptr_t kRva_GetLongTailRewardNeedNum = 0xEE302F0u;
    static constexpr ::std::uintptr_t kRva_HasLongTailReward = 0xEE2ED60u;
    static constexpr ::std::uintptr_t kRva_IsAllLevelRewardGot = 0xEE30370u;
    static constexpr ::std::uintptr_t kRva_GetSeenGotRewardLevel = 0xEE303D0u;
    static constexpr ::std::uintptr_t kRva_RefreshAutoOfferSeenGotRewardLevel = 0xEE30730u;
    static constexpr ::std::uintptr_t kRva_m_CanGetSeenGotRewardLevel = 0xEE30470u;
    static constexpr ::std::uintptr_t kRva_m_GetAutoOfferSeenGotRewardLevel = 0xEE304E0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshLevel = 0xEE2DFB0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTakenRewardLevelSet = 0xEE2E020u;
    static constexpr ::std::uintptr_t kRva_m_GetNextUnlockIDLevel = 0xEE2FCC0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentVersionMaxLevel = 0xEE308D0u;
    static constexpr ::std::uintptr_t kRva_get_TypeID = 0xEE30A80u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xEE2E980u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xEE30AC0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xEE30AD0u;
    static constexpr ::std::uintptr_t kRva_get_OfferingType = 0xEE30AE0u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xEE2EE70u;
    static constexpr ::std::uintptr_t kRva_get_UnlockID = 0xEE30B90u;
    static constexpr ::std::uintptr_t kRva_get_SubmittedItemID = 0xEE30C40u;
    static constexpr ::std::uintptr_t kRva_get_LongTailLimit = 0xEE30CF0u;
    static constexpr ::std::uintptr_t kRva_get_SubmittedNum = 0xEE30DA0u;
    static constexpr ::std::uintptr_t kRva_set_SubmittedNum = 0xEE30DB0u;
    static constexpr ::std::uintptr_t kRva_get_TotalSubmittedNum = 0xEE30DC0u;
    static constexpr ::std::uintptr_t kRva_set_TotalSubmittedNum = 0xEE30DD0u;
    static constexpr ::std::uintptr_t kRva_get_LongTailRewardLevel = 0xEE2EFC0u;
    static constexpr ::std::uintptr_t kRva_get_ActivityModuleID = 0xEE2F130u;
    static constexpr ::std::uintptr_t kRva_get_IsAutoOffer = 0xEE30820u;
    static constexpr ::std::uintptr_t kRva_get_NeedNum = 0xEE2EF20u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xEE30DE0u;
    static constexpr ::std::uintptr_t kRva_get_MaxSubmitNum = 0xEE30F50u;
    static constexpr ::std::uintptr_t kRva_get_CurrentVersionMaxLevel = 0xEE2F8A0u;
    static constexpr ::std::uintptr_t kRva_get_LongTailCanSubmit = 0xEE2E9F0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowUpgradeHint = 0xEE310B0u;
    static constexpr ::std::uintptr_t kRva_set_IsShowUpgradeHint = 0xEE310C0u;
    static constexpr ::std::uintptr_t kRva_get_UIData = 0xEE310D0u;
    static constexpr ::std::uintptr_t kRva_set_UIData = 0xEE310E0u;
    static constexpr ::std::uintptr_t kRva_get_u_NextLevelConfigRow = 0xEE2E910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OfferingRewardData_TypeDefinitionIndex = 69511u;
#pragma pack(push, 1)
class OfferingRewardData : public ::Il2CppObject {
public:
    ::RPG::Client::OfferingUIData* m_UIData_k_u_BackingField; // 0x10
    ::RPG::GameCore::OfferingTypeConfigRow* m_Row; // 0x18
    ::Il2CppObject* m_AlreadyTakenRewardLevelSet; // 0x20
    ::Il2CppArray<::System::UInt32>* m_UseSeenGotRewardLevelOfferingIDs; // 0x28
    ::System::UInt32 m_TotalSubmittedNum_k_u_BackingField; // 0x30
    ::System::UInt32 m_Level_k_u_BackingField; // 0x34
    ::System::UInt32 m_SubmittedNum_k_u_BackingField; // 0x38
    ::System::UInt32 m_MaxSubmitNum; // 0x3C
    ::System::UInt32 m_CurrentVersionMaxLevel; // 0x40
    ::System::Boolean m_IsUnlockIDOpened; // 0x44
    ::System::Boolean m_IsShowUpgradeHint_k_u_BackingField; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::System::UInt32 m_ID; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE2D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clone = ::RPG::Client::OfferingRewardData* (*)(::RPG::Client::OfferingRewardData*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xEE2DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    static ::RPG::Client::OfferingRewardData* Clone(::RPG::Client::OfferingRewardData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OfferingRewardData* (*)(::RPG::Client::OfferingRewardData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_CLONE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::NMHHIBMCJHI*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xEE2D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::NMHHIBMCJHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NMHHIBMCJHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xEE2E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRewardTaken = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRewardTaken { static constexpr ::std::uintptr_t rva = 0xEE2E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRewardTaken"; using Fn = Fn_IsRewardTaken; };
    ::System::Boolean IsRewardTaken(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_ISREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_ISREWARDTAKEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTakenRewardCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTakenRewardCount { static constexpr ::std::uintptr_t rva = 0xEE2E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTakenRewardCount"; using Fn = Fn_GetTakenRewardCount; };
    ::System::Int32 GetTakenRewardCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GETTAKENREWARDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GETTAKENREWARDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldShowMapShortCutHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldShowMapShortCutHint { static constexpr ::std::uintptr_t rva = 0xEE2CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldShowMapShortCutHint"; using Fn = Fn_ShouldShowMapShortCutHint; };
    ::System::Boolean ShouldShowMapShortCutHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_SHOULDSHOWMAPSHORTCUTHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_SHOULDSHOWMAPSHORTCUTHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanLevelUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanLevelUp { static constexpr ::std::uintptr_t rva = 0xEE2E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanLevelUp"; using Fn = Fn_CanLevelUp; };
    ::System::Boolean CanLevelUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_CANLEVELUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_CANLEVELUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAnyRewardCanTake = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HasAnyRewardCanTake { static constexpr ::std::uintptr_t rva = 0xEE2E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyRewardCanTake"; using Fn = Fn_HasAnyRewardCanTake; };
    ::System::Boolean HasAnyRewardCanTake(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_HASANYREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_HASANYREWARDCANTAKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TakeAllAvailableReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TakeAllAvailableReward { static constexpr ::std::uintptr_t rva = 0xEE2EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeAllAvailableReward"; using Fn = Fn_TakeAllAvailableReward; };
    ::System::Boolean TakeAllAvailableReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_TAKEALLAVAILABLEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_TAKEALLAVAILABLEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TakeRewardByLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TakeRewardByLevel { static constexpr ::std::uintptr_t rva = 0xEE2F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeRewardByLevel"; using Fn = Fn_TakeRewardByLevel; };
    ::System::Void TakeRewardByLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_TAKEREWARDBYLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_TAKEREWARDBYLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUnlock { static constexpr ::std::uintptr_t rva = 0xEE2E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlock"; using Fn = Fn_IsUnlock; };
    ::System::Boolean IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllRewardRow = ::Il2CppList<::RPG::GameCore::OfferingLevelConfigRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllRewardRow { static constexpr ::std::uintptr_t rva = 0xEE2F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllRewardRow"; using Fn = Fn_GetAllRewardRow; };
    ::Il2CppList<::RPG::GameCore::OfferingLevelConfigRow*>* GetAllRewardRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GETALLREWARDROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::OfferingLevelConfigRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GETALLREWARDROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLimitLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLimitLevel { static constexpr ::std::uintptr_t rva = 0xEE2F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLimitLevel"; using Fn = Fn_GetLimitLevel; };
    ::System::UInt32 GetLimitLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GETLIMITLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GETLIMITLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTotalItemCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalItemCost { static constexpr ::std::uintptr_t rva = 0xEE2F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalItemCost"; using Fn = Fn_GetTotalItemCost; };
    ::System::UInt32 GetTotalItemCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GETTOTALITEMCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GETTOTALITEMCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUpgradeUnlockHintMaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetUpgradeUnlockHintMaxLevel { static constexpr ::std::uintptr_t rva = 0xEE2F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUpgradeUnlockHintMaxLevel"; using Fn = Fn_GetUpgradeUnlockHintMaxLevel; };
    ::System::UInt32 GetUpgradeUnlockHintMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GETUPGRADEUNLOCKHINTMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GETUPGRADEUNLOCKHINTMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLevelLimitByPhaseID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLevelLimitByPhaseID { static constexpr ::std::uintptr_t rva = 0xEE2F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelLimitByPhaseID"; using Fn = Fn_GetLevelLimitByPhaseID; };
    ::System::UInt32 GetLevelLimitByPhaseID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GETLEVELLIMITBYPHASEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GETLEVELLIMITBYPHASEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNextLevelLimit = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNextLevelLimit { static constexpr ::std::uintptr_t rva = 0xEE2FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextLevelLimit"; using Fn = Fn_GetNextLevelLimit; };
    ::System::UInt32 GetNextLevelLimit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GETNEXTLEVELLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GETNEXTLEVELLIMIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNextLevelLimitPastLevel = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNextLevelLimitPastLevel { static constexpr ::std::uintptr_t rva = 0xEE2FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextLevelLimitPastLevel"; using Fn = Fn_GetNextLevelLimitPastLevel; };
    ::System::UInt32 GetNextLevelLimitPastLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GETNEXTLEVELLIMITPASTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GETNEXTLEVELLIMITPASTLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnlockState = ::RPG::Client::OfferingRewardUnlockState (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockState { static constexpr ::std::uintptr_t rva = 0xEE2FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockState"; using Fn = Fn_GetUnlockState; };
    ::RPG::Client::OfferingRewardUnlockState GetUnlockState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GETUNLOCKSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OfferingRewardUnlockState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GETUNLOCKSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnlockHint = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockHint { static constexpr ::std::uintptr_t rva = 0xEE2FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockHint"; using Fn = Fn_GetUnlockHint; };
    ::RPG::Client::TextID GetUnlockHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GETUNLOCKHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GETUNLOCKHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLongTailRewardNeedNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLongTailRewardNeedNum { static constexpr ::std::uintptr_t rva = 0xEE302F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLongTailRewardNeedNum"; using Fn = Fn_GetLongTailRewardNeedNum; };
    ::System::UInt32 GetLongTailRewardNeedNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GETLONGTAILREWARDNEEDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GETLONGTAILREWARDNEEDNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasLongTailReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasLongTailReward { static constexpr ::std::uintptr_t rva = 0xEE2ED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasLongTailReward"; using Fn = Fn_HasLongTailReward; };
    ::System::Boolean HasLongTailReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_HASLONGTAILREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_HASLONGTAILREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllLevelRewardGot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllLevelRewardGot { static constexpr ::std::uintptr_t rva = 0xEE30370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllLevelRewardGot"; using Fn = Fn_IsAllLevelRewardGot; };
    ::System::Boolean IsAllLevelRewardGot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_ISALLLEVELREWARDGOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_ISALLLEVELREWARDGOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSeenGotRewardLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSeenGotRewardLevel { static constexpr ::std::uintptr_t rva = 0xEE303D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSeenGotRewardLevel"; using Fn = Fn_GetSeenGotRewardLevel; };
    ::System::UInt32 GetSeenGotRewardLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GETSEENGOTREWARDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GETSEENGOTREWARDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshAutoOfferSeenGotRewardLevel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAutoOfferSeenGotRewardLevel { static constexpr ::std::uintptr_t rva = 0xEE30730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAutoOfferSeenGotRewardLevel"; using Fn = Fn_RefreshAutoOfferSeenGotRewardLevel; };
    ::System::Void RefreshAutoOfferSeenGotRewardLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_REFRESHAUTOOFFERSEENGOTREWARDLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_REFRESHAUTOOFFERSEENGOTREWARDLEVEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CanGetSeenGotRewardLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CanGetSeenGotRewardLevel { static constexpr ::std::uintptr_t rva = 0xEE30470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanGetSeenGotRewardLevel"; using Fn = Fn_m_CanGetSeenGotRewardLevel; };
    ::System::Boolean m_CanGetSeenGotRewardLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_CANGETSEENGOTREWARDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_CANGETSEENGOTREWARDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAutoOfferSeenGotRewardLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetAutoOfferSeenGotRewardLevel { static constexpr ::std::uintptr_t rva = 0xEE304E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAutoOfferSeenGotRewardLevel"; using Fn = Fn_m_GetAutoOfferSeenGotRewardLevel; };
    ::System::UInt32 m_GetAutoOfferSeenGotRewardLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GETAUTOOFFERSEENGOTREWARDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GETAUTOOFFERSEENGOTREWARDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshLevel = ::System::Void (*)(void*, ::NMHHIBMCJHI*, const ::MethodInfo*);
    struct Hook_m_RefreshLevel { static constexpr ::std::uintptr_t rva = 0xEE2DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshLevel"; using Fn = Fn_m_RefreshLevel; };
    ::System::Void m_RefreshLevel(::NMHHIBMCJHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_REFRESHLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NMHHIBMCJHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_REFRESHLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshTakenRewardLevelSet = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshTakenRewardLevelSet { static constexpr ::std::uintptr_t rva = 0xEE2E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTakenRewardLevelSet"; using Fn = Fn_m_RefreshTakenRewardLevelSet; };
    ::System::Void m_RefreshTakenRewardLevelSet(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_REFRESHTAKENREWARDLEVELSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_REFRESHTAKENREWARDLEVELSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetNextUnlockIDLevel = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetNextUnlockIDLevel { static constexpr ::std::uintptr_t rva = 0xEE2FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNextUnlockIDLevel"; using Fn = Fn_m_GetNextUnlockIDLevel; };
    ::System::UInt32 m_GetNextUnlockIDLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GETNEXTUNLOCKIDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GETNEXTUNLOCKIDLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCurrentVersionMaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentVersionMaxLevel { static constexpr ::std::uintptr_t rva = 0xEE308D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentVersionMaxLevel"; using Fn = Fn_m_GetCurrentVersionMaxLevel; };
    ::System::UInt32 m_GetCurrentVersionMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GETCURRENTVERSIONMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GETCURRENTVERSIONMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeID { static constexpr ::std::uintptr_t rva = 0xEE30A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeID"; using Fn = Fn_get_TypeID; };
    ::System::UInt32 get_TypeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GET_TYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GET_TYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::OfferingTypeConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xEE2E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::OfferingTypeConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::OfferingTypeConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xEE30AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xEE30AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OfferingType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OfferingType { static constexpr ::std::uintptr_t rva = 0xEE30AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OfferingType"; using Fn = Fn_get_OfferingType; };
    ::System::UInt32 get_OfferingType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GET_OFFERINGTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GET_OFFERINGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xEE2EE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockID { static constexpr ::std::uintptr_t rva = 0xEE30B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockID"; using Fn = Fn_get_UnlockID; };
    ::System::UInt32 get_UnlockID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GET_UNLOCKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GET_UNLOCKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubmittedItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubmittedItemID { static constexpr ::std::uintptr_t rva = 0xEE30C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubmittedItemID"; using Fn = Fn_get_SubmittedItemID; };
    ::System::UInt32 get_SubmittedItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GET_SUBMITTEDITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GET_SUBMITTEDITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LongTailLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LongTailLimit { static constexpr ::std::uintptr_t rva = 0xEE30CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LongTailLimit"; using Fn = Fn_get_LongTailLimit; };
    ::System::UInt32 get_LongTailLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GET_LONGTAILLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GET_LONGTAILLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubmittedNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubmittedNum { static constexpr ::std::uintptr_t rva = 0xEE30DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubmittedNum"; using Fn = Fn_get_SubmittedNum; };
    ::System::UInt32 get_SubmittedNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GET_SUBMITTEDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GET_SUBMITTEDNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubmittedNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SubmittedNum { static constexpr ::std::uintptr_t rva = 0xEE30DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubmittedNum"; using Fn = Fn_set_SubmittedNum; };
    ::System::Void set_SubmittedNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_SET_SUBMITTEDNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_SET_SUBMITTEDNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalSubmittedNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalSubmittedNum { static constexpr ::std::uintptr_t rva = 0xEE30DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalSubmittedNum"; using Fn = Fn_get_TotalSubmittedNum; };
    ::System::UInt32 get_TotalSubmittedNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GET_TOTALSUBMITTEDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GET_TOTALSUBMITTEDNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalSubmittedNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalSubmittedNum { static constexpr ::std::uintptr_t rva = 0xEE30DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalSubmittedNum"; using Fn = Fn_set_TotalSubmittedNum; };
    ::System::Void set_TotalSubmittedNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_SET_TOTALSUBMITTEDNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_SET_TOTALSUBMITTEDNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LongTailRewardLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LongTailRewardLevel { static constexpr ::std::uintptr_t rva = 0xEE2EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LongTailRewardLevel"; using Fn = Fn_get_LongTailRewardLevel; };
    ::System::UInt32 get_LongTailRewardLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GET_LONGTAILREWARDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GET_LONGTAILREWARDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityModuleID { static constexpr ::std::uintptr_t rva = 0xEE2F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityModuleID"; using Fn = Fn_get_ActivityModuleID; };
    ::System::UInt32 get_ActivityModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GET_ACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GET_ACTIVITYMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAutoOffer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAutoOffer { static constexpr ::std::uintptr_t rva = 0xEE30820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAutoOffer"; using Fn = Fn_get_IsAutoOffer; };
    ::System::Boolean get_IsAutoOffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GET_ISAUTOOFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GET_ISAUTOOFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedNum { static constexpr ::std::uintptr_t rva = 0xEE2EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedNum"; using Fn = Fn_get_NeedNum; };
    ::System::UInt32 get_NeedNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GET_NEEDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GET_NEEDNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Progress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xEE30DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::Single get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxSubmitNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSubmitNum { static constexpr ::std::uintptr_t rva = 0xEE30F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxSubmitNum"; using Fn = Fn_get_MaxSubmitNum; };
    ::System::UInt32 get_MaxSubmitNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GET_MAXSUBMITNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GET_MAXSUBMITNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentVersionMaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentVersionMaxLevel { static constexpr ::std::uintptr_t rva = 0xEE2F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentVersionMaxLevel"; using Fn = Fn_get_CurrentVersionMaxLevel; };
    ::System::UInt32 get_CurrentVersionMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GET_CURRENTVERSIONMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GET_CURRENTVERSIONMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LongTailCanSubmit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LongTailCanSubmit { static constexpr ::std::uintptr_t rva = 0xEE2E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LongTailCanSubmit"; using Fn = Fn_get_LongTailCanSubmit; };
    ::System::Boolean get_LongTailCanSubmit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GET_LONGTAILCANSUBMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GET_LONGTAILCANSUBMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowUpgradeHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowUpgradeHint { static constexpr ::std::uintptr_t rva = 0xEE310B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowUpgradeHint"; using Fn = Fn_get_IsShowUpgradeHint; };
    ::System::Boolean get_IsShowUpgradeHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GET_ISSHOWUPGRADEHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GET_ISSHOWUPGRADEHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowUpgradeHint = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowUpgradeHint { static constexpr ::std::uintptr_t rva = 0xEE310C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowUpgradeHint"; using Fn = Fn_set_IsShowUpgradeHint; };
    ::System::Void set_IsShowUpgradeHint(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_SET_ISSHOWUPGRADEHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_SET_ISSHOWUPGRADEHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UIData = ::RPG::Client::OfferingUIData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIData { static constexpr ::std::uintptr_t rva = 0xEE310D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIData"; using Fn = Fn_get_UIData; };
    ::RPG::Client::OfferingUIData* get_UIData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GET_UIDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OfferingUIData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GET_UIDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIData = ::System::Void (*)(void*, ::RPG::Client::OfferingUIData*, const ::MethodInfo*);
    struct Hook_set_UIData { static constexpr ::std::uintptr_t rva = 0xEE310E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIData"; using Fn = Fn_set_UIData; };
    ::System::Void set_UIData(::RPG::Client::OfferingUIData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_SET_UIDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OfferingUIData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_SET_UIDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_NextLevelConfigRow = ::RPG::GameCore::OfferingLevelConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_NextLevelConfigRow { static constexpr ::std::uintptr_t rva = 0xEE2E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__NextLevelConfigRow"; using Fn = Fn_get_u_NextLevelConfigRow; };
    ::RPG::GameCore::OfferingLevelConfigRow* get_u_NextLevelConfigRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGREWARDDATA_GET_NEXTLEVELCONFIGROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::OfferingLevelConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGREWARDDATA_GET_NEXTLEVELCONFIGROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OfferingRewardData) == 0x50, "OfferingRewardData size mismatch");
static_assert(offsetof(OfferingRewardData, m_UIData_k_u_BackingField) == 0x10, "OfferingRewardData.m_UIData_k_u_BackingField offset mismatch");
static_assert(offsetof(OfferingRewardData, m_Row) == 0x18, "OfferingRewardData.m_Row offset mismatch");
static_assert(offsetof(OfferingRewardData, m_AlreadyTakenRewardLevelSet) == 0x20, "OfferingRewardData.m_AlreadyTakenRewardLevelSet offset mismatch");
static_assert(offsetof(OfferingRewardData, m_UseSeenGotRewardLevelOfferingIDs) == 0x28, "OfferingRewardData.m_UseSeenGotRewardLevelOfferingIDs offset mismatch");
static_assert(offsetof(OfferingRewardData, m_TotalSubmittedNum_k_u_BackingField) == 0x30, "OfferingRewardData.m_TotalSubmittedNum_k_u_BackingField offset mismatch");
static_assert(offsetof(OfferingRewardData, m_Level_k_u_BackingField) == 0x34, "OfferingRewardData.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(OfferingRewardData, m_SubmittedNum_k_u_BackingField) == 0x38, "OfferingRewardData.m_SubmittedNum_k_u_BackingField offset mismatch");
static_assert(offsetof(OfferingRewardData, m_MaxSubmitNum) == 0x3C, "OfferingRewardData.m_MaxSubmitNum offset mismatch");
static_assert(offsetof(OfferingRewardData, m_CurrentVersionMaxLevel) == 0x40, "OfferingRewardData.m_CurrentVersionMaxLevel offset mismatch");
static_assert(offsetof(OfferingRewardData, m_IsUnlockIDOpened) == 0x44, "OfferingRewardData.m_IsUnlockIDOpened offset mismatch");
static_assert(offsetof(OfferingRewardData, m_IsShowUpgradeHint_k_u_BackingField) == 0x45, "OfferingRewardData.m_IsShowUpgradeHint_k_u_BackingField offset mismatch");
static_assert(offsetof(OfferingRewardData, m_ID) == 0x48, "OfferingRewardData.m_ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
