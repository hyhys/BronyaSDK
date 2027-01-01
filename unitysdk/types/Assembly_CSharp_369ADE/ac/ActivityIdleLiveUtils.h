#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveDecimal.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_CTOR_OFFSET UNITYSDK_OFFSET(0xD66FCA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xD66FCB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_CONVERTORDERTOPROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xD66D190)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GETSOLTDATABYTYPE_OFFSET UNITYSDK_OFFSET(0xD66D1D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GETCANSHOWPROPERTYTYPES_OFFSET UNITYSDK_OFFSET(0xD66D2D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_CONVERTSLOTDATASTOAVATARDICT_OFFSET UNITYSDK_OFFSET(0xD66D500)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GETCHAPTERNUMTEXTIDBYNODEINDEX_OFFSET UNITYSDK_OFFSET(0xD66DA80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_FORMATPERCENTWITHONEDECIMAL_OFFSET UNITYSDK_OFFSET(0xD66DB10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_FORMATPERCENTWITHONEDECIMAL_OFFSET_2 UNITYSDK_OFFSET(0xD66DDA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_CREATEBATTLESTATINFO_OFFSET UNITYSDK_OFFSET(0xD66DEA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_ISAVATARINTEAM_OFFSET UNITYSDK_OFFSET(0xD66E480)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_INITIALMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xD66E9D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_DUNGEONMULTIPLEPLAYERSETTLERATIOLIST_OFFSET UNITYSDK_OFFSET(0xD66EA10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_TAGLEVELLIST_OFFSET UNITYSDK_OFFSET(0xD66EC80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_CRYSTALID_OFFSET UNITYSDK_OFFSET(0xD66EEF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_GACHACRYSTALID_OFFSET UNITYSDK_OFFSET(0xD66EFF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_CHESTID_OFFSET UNITYSDK_OFFSET(0xD66F0F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_GACHACOSTCOUNT_OFFSET UNITYSDK_OFFSET(0xD66F1F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_GACHAMAXCOUNT_OFFSET UNITYSDK_OFFSET(0xD66F2F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_GACHAREDOTCOUNT_OFFSET UNITYSDK_OFFSET(0xD66F3F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_TABICONMALE_OFFSET UNITYSDK_OFFSET(0xD664420)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_TABICONFEMALE_OFFSET UNITYSDK_OFFSET(0xD6644E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_GACHAGUARANTEECOUNT_OFFSET UNITYSDK_OFFSET(0xD66F4F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_INITIALBASEPOWER_OFFSET UNITYSDK_OFFSET(0xD66F5F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_TECHPOINTID_OFFSET UNITYSDK_OFFSET(0xD66F6A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_INITIALMAXFRIENDSOLTCOUNT_OFFSET UNITYSDK_OFFSET(0xD66F7A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_ASSISTREWARDID_OFFSET UNITYSDK_OFFSET(0xD66F870)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_DUNGEONREFRESHTIME_OFFSET UNITYSDK_OFFSET(0xD66F970)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_POWERSIGNIFICANTFIGURES_OFFSET UNITYSDK_OFFSET(0xD66FA70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xD66FB70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xD66FBA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_FORCETOTRACESUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xD66FBD0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_SET_FORCETOTRACESUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xD66FC00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_NEWREDDOTEXCLUDEAVATARIDS_OFFSET UNITYSDK_OFFSET(0xD66FC30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_SET_NEWREDDOTEXCLUDEAVATARIDS_OFFSET UNITYSDK_OFFSET(0xD66FC60)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct ActivityIdleLiveUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78637u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_NewRedDotExcludeAvatarIDs_k_u_BackingField = 0x2E130u;
    static constexpr ::std::uint32_t kStatic_m_ActivityID_k_u_BackingField = 0x92F0u;
    static constexpr ::std::uint32_t kStatic_m_ForceToTraceSubMissionID_k_u_BackingField = 0x92F4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD66FCA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD66FCB0u;
    static constexpr ::std::uintptr_t kRva_ConvertOrderToPropertyType = 0xD66D190u;
    static constexpr ::std::uintptr_t kRva_GetSoltDataByType = 0xD66D1D0u;
    static constexpr ::std::uintptr_t kRva_GetCanShowPropertyTypes = 0xD66D2D0u;
    static constexpr ::std::uintptr_t kRva_ConvertSlotDatasToAvatarDict = 0xD66D500u;
    static constexpr ::std::uintptr_t kRva_GetChapterNumTextIDByNodeIndex = 0xD66DA80u;
    static constexpr ::std::uintptr_t kRva_FormatPercentWithOneDecimal = 0xD66DB10u;
    static constexpr ::std::uintptr_t kRva_FormatPercentWithOneDecimal_2 = 0xD66DDA0u;
    static constexpr ::std::uintptr_t kRva_CreateBattleStatInfo = 0xD66DEA0u;
    static constexpr ::std::uintptr_t kRva_m_IsAvatarInTeam = 0xD66E480u;
    static constexpr ::std::uintptr_t kRva_get_InitialMaxLevel = 0xD66E9D0u;
    static constexpr ::std::uintptr_t kRva_get_DungeonMultiplePlayerSettleRatioList = 0xD66EA10u;
    static constexpr ::std::uintptr_t kRva_get_TagLevelList = 0xD66EC80u;
    static constexpr ::std::uintptr_t kRva_get_CrystalID = 0xD66EEF0u;
    static constexpr ::std::uintptr_t kRva_get_GachaCrystalID = 0xD66EFF0u;
    static constexpr ::std::uintptr_t kRva_get_ChestID = 0xD66F0F0u;
    static constexpr ::std::uintptr_t kRva_get_GachaCostCount = 0xD66F1F0u;
    static constexpr ::std::uintptr_t kRva_get_GachaMaxCount = 0xD66F2F0u;
    static constexpr ::std::uintptr_t kRva_get_GachaRedotCount = 0xD66F3F0u;
    static constexpr ::std::uintptr_t kRva_get_TabIconMale = 0xD664420u;
    static constexpr ::std::uintptr_t kRva_get_TabIconFemale = 0xD6644E0u;
    static constexpr ::std::uintptr_t kRva_get_GachaGuaranteeCount = 0xD66F4F0u;
    static constexpr ::std::uintptr_t kRva_get_InitialBasePower = 0xD66F5F0u;
    static constexpr ::std::uintptr_t kRva_get_TechPointID = 0xD66F6A0u;
    static constexpr ::std::uintptr_t kRva_get_InitialMaxFriendSoltCount = 0xD66F7A0u;
    static constexpr ::std::uintptr_t kRva_get_AssistRewardID = 0xD66F870u;
    static constexpr ::std::uintptr_t kRva_get_DungeonRefreshTime = 0xD66F970u;
    static constexpr ::std::uintptr_t kRva_get_PowerSignificantFigures = 0xD66FA70u;
    static constexpr ::std::uintptr_t kRva_get_ActivityID = 0xD66FB70u;
    static constexpr ::std::uintptr_t kRva_set_ActivityID = 0xD66FBA0u;
    static constexpr ::std::uintptr_t kRva_get_ForceToTraceSubMissionID = 0xD66FBD0u;
    static constexpr ::std::uintptr_t kRva_set_ForceToTraceSubMissionID = 0xD66FC00u;
    static constexpr ::std::uintptr_t kRva_get_NewRedDotExcludeAvatarIDs = 0xD66FC30u;
    static constexpr ::std::uintptr_t kRva_set_NewRedDotExcludeAvatarIDs = 0xD66FC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityIdleLiveUtils_TypeDefinitionIndex = 78637u;
#pragma pack(push, 1)
class ActivityIdleLiveUtils : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityIdleLive::ActivityIdleLiveUtils__u_u_c;
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::ActivityIdleLive::ActivityIdleLiveUtils__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::UInt32>** StaticGet_m_NewRedDotExcludeAvatarIDs_k_u_BackingField() noexcept {
        return reinterpret_cast<::Il2CppList<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityIdleLiveUtils_TypeDefinitionIndex, 0x2E130u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_ActivityID_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(ActivityIdleLiveUtils_TypeDefinitionIndex, 0x92F0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_ForceToTraceSubMissionID_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(ActivityIdleLiveUtils_TypeDefinitionIndex, 0x92F4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD66FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD66FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ConvertOrderToPropertyType = ::RPG::GameCore::IdleLiveAvatarPropertyType (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ConvertOrderToPropertyType { static constexpr ::std::uintptr_t rva = 0xD66D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertOrderToPropertyType"; using Fn = Fn_ConvertOrderToPropertyType; };
    static ::RPG::GameCore::IdleLiveAvatarPropertyType ConvertOrderToPropertyType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_CONVERTORDERTOPROPERTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IdleLiveAvatarPropertyType (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_CONVERTORDERTOPROPERTYTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSoltDataByType = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>* (*)(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>*, ::RPG::GameCore::ILBattleCharacterLocation, const ::MethodInfo*);
    struct Hook_GetSoltDataByType { static constexpr ::std::uintptr_t rva = 0xD66D1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSoltDataByType"; using Fn = Fn_GetSoltDataByType; };
    static ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>* GetSoltDataByType(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>* a1, ::RPG::GameCore::ILBattleCharacterLocation a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GETSOLTDATABYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>* (*)(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>*, ::RPG::GameCore::ILBattleCharacterLocation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GETSOLTDATABYTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCanShowPropertyTypes = ::Il2CppList<::RPG::GameCore::IdleLiveAvatarPropertyType>* (*)(const ::MethodInfo*);
    struct Hook_GetCanShowPropertyTypes { static constexpr ::std::uintptr_t rva = 0xD66D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCanShowPropertyTypes"; using Fn = Fn_GetCanShowPropertyTypes; };
    static ::Il2CppList<::RPG::GameCore::IdleLiveAvatarPropertyType>* GetCanShowPropertyTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GETCANSHOWPROPERTYTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::IdleLiveAvatarPropertyType>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GETCANSHOWPROPERTYTYPES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ConvertSlotDatasToAvatarDict = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>*, const ::MethodInfo*);
    struct Hook_ConvertSlotDatasToAvatarDict { static constexpr ::std::uintptr_t rva = 0xD66D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertSlotDatasToAvatarDict"; using Fn = Fn_ConvertSlotDatasToAvatarDict; };
    static ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* ConvertSlotDatasToAvatarDict(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_CONVERTSLOTDATASTOAVATARDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_CONVERTSLOTDATASTOAVATARDICT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetChapterNumTextIDByNodeIndex = ::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChapterNumTextIDByNodeIndex { static constexpr ::std::uintptr_t rva = 0xD66DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChapterNumTextIDByNodeIndex"; using Fn = Fn_GetChapterNumTextIDByNodeIndex; };
    static ::RPG::Client::TextID GetChapterNumTextIDByNodeIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GETCHAPTERNUMTEXTIDBYNODEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GETCHAPTERNUMTEXTIDBYNODEINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FormatPercentWithOneDecimal = ::System::String* (*)(::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_FormatPercentWithOneDecimal { static constexpr ::std::uintptr_t rva = 0xD66DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatPercentWithOneDecimal"; using Fn = Fn_FormatPercentWithOneDecimal; };
    static ::System::String* FormatPercentWithOneDecimal(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_FORMATPERCENTWITHONEDECIMAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_FORMATPERCENTWITHONEDECIMAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FormatPercentWithOneDecimal_2 = ::System::String* (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_FormatPercentWithOneDecimal_2 { static constexpr ::std::uintptr_t rva = 0xD66DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatPercentWithOneDecimal"; using Fn = Fn_FormatPercentWithOneDecimal_2; };
    static ::System::String* FormatPercentWithOneDecimal_2(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_FORMATPERCENTWITHONEDECIMAL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_FORMATPERCENTWITHONEDECIMAL_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateBattleStatInfo = ::BIKNPJPLDAO* (*)(::ENDPGDJBBDJ*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_CreateBattleStatInfo { static constexpr ::std::uintptr_t rva = 0xD66DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBattleStatInfo"; using Fn = Fn_CreateBattleStatInfo; };
    static ::BIKNPJPLDAO* CreateBattleStatInfo(::ENDPGDJBBDJ* a1, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_CREATEBATTLESTATINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BIKNPJPLDAO* (*)(::ENDPGDJBBDJ*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_CREATEBATTLESTATINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_IsAvatarInTeam = ::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsAvatarInTeam { static constexpr ::std::uintptr_t rva = 0xD66E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAvatarInTeam"; using Fn = Fn_m_IsAvatarInTeam; };
    static ::System::Boolean m_IsAvatarInTeam(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_ISAVATARINTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_ISAVATARINTEAM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_InitialMaxLevel = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_InitialMaxLevel { static constexpr ::std::uintptr_t rva = 0xD66E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitialMaxLevel"; using Fn = Fn_get_InitialMaxLevel; };
    static ::System::UInt32 get_InitialMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_INITIALMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_INITIALMAXLEVEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DungeonMultiplePlayerSettleRatioList = ::Il2CppArray<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_get_DungeonMultiplePlayerSettleRatioList { static constexpr ::std::uintptr_t rva = 0xD66EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DungeonMultiplePlayerSettleRatioList"; using Fn = Fn_get_DungeonMultiplePlayerSettleRatioList; };
    static ::Il2CppArray<::System::UInt32>* get_DungeonMultiplePlayerSettleRatioList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_DUNGEONMULTIPLEPLAYERSETTLERATIOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_DUNGEONMULTIPLEPLAYERSETTLERATIOLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_TagLevelList = ::Il2CppArray<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_get_TagLevelList { static constexpr ::std::uintptr_t rva = 0xD66EC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagLevelList"; using Fn = Fn_get_TagLevelList; };
    static ::Il2CppArray<::System::UInt32>* get_TagLevelList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_TAGLEVELLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_TAGLEVELLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CrystalID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_CrystalID { static constexpr ::std::uintptr_t rva = 0xD66EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CrystalID"; using Fn = Fn_get_CrystalID; };
    static ::System::UInt32 get_CrystalID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_CRYSTALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_CRYSTALID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_GachaCrystalID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_GachaCrystalID { static constexpr ::std::uintptr_t rva = 0xD66EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaCrystalID"; using Fn = Fn_get_GachaCrystalID; };
    static ::System::UInt32 get_GachaCrystalID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_GACHACRYSTALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_GACHACRYSTALID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ChestID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_ChestID { static constexpr ::std::uintptr_t rva = 0xD66F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChestID"; using Fn = Fn_get_ChestID; };
    static ::System::UInt32 get_ChestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_CHESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_CHESTID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_GachaCostCount = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_GachaCostCount { static constexpr ::std::uintptr_t rva = 0xD66F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaCostCount"; using Fn = Fn_get_GachaCostCount; };
    static ::System::UInt32 get_GachaCostCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_GACHACOSTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_GACHACOSTCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_GachaMaxCount = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_GachaMaxCount { static constexpr ::std::uintptr_t rva = 0xD66F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaMaxCount"; using Fn = Fn_get_GachaMaxCount; };
    static ::System::UInt32 get_GachaMaxCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_GACHAMAXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_GACHAMAXCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_GachaRedotCount = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_GachaRedotCount { static constexpr ::std::uintptr_t rva = 0xD66F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaRedotCount"; using Fn = Fn_get_GachaRedotCount; };
    static ::System::UInt32 get_GachaRedotCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_GACHAREDOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_GACHAREDOTCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_TabIconMale = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_TabIconMale { static constexpr ::std::uintptr_t rva = 0xD664420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabIconMale"; using Fn = Fn_get_TabIconMale; };
    static ::System::String* get_TabIconMale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_TABICONMALE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_TABICONMALE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_TabIconFemale = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_TabIconFemale { static constexpr ::std::uintptr_t rva = 0xD6644E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabIconFemale"; using Fn = Fn_get_TabIconFemale; };
    static ::System::String* get_TabIconFemale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_TABICONFEMALE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_TABICONFEMALE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_GachaGuaranteeCount = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_GachaGuaranteeCount { static constexpr ::std::uintptr_t rva = 0xD66F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaGuaranteeCount"; using Fn = Fn_get_GachaGuaranteeCount; };
    static ::System::UInt32 get_GachaGuaranteeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_GACHAGUARANTEECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_GACHAGUARANTEECOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_InitialBasePower = ::RPG::GameCore::FixPoint (*)(const ::MethodInfo*);
    struct Hook_get_InitialBasePower { static constexpr ::std::uintptr_t rva = 0xD66F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitialBasePower"; using Fn = Fn_get_InitialBasePower; };
    static ::RPG::GameCore::FixPoint get_InitialBasePower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_INITIALBASEPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_INITIALBASEPOWER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_TechPointID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_TechPointID { static constexpr ::std::uintptr_t rva = 0xD66F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TechPointID"; using Fn = Fn_get_TechPointID; };
    static ::System::UInt32 get_TechPointID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_TECHPOINTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_TECHPOINTID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_InitialMaxFriendSoltCount = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_InitialMaxFriendSoltCount { static constexpr ::std::uintptr_t rva = 0xD66F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitialMaxFriendSoltCount"; using Fn = Fn_get_InitialMaxFriendSoltCount; };
    static ::System::UInt32 get_InitialMaxFriendSoltCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_INITIALMAXFRIENDSOLTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_INITIALMAXFRIENDSOLTCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_AssistRewardID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_AssistRewardID { static constexpr ::std::uintptr_t rva = 0xD66F870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssistRewardID"; using Fn = Fn_get_AssistRewardID; };
    static ::System::UInt32 get_AssistRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_ASSISTREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_ASSISTREWARDID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DungeonRefreshTime = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_DungeonRefreshTime { static constexpr ::std::uintptr_t rva = 0xD66F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DungeonRefreshTime"; using Fn = Fn_get_DungeonRefreshTime; };
    static ::System::UInt32 get_DungeonRefreshTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_DUNGEONREFRESHTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_DUNGEONREFRESHTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_PowerSignificantFigures = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_PowerSignificantFigures { static constexpr ::std::uintptr_t rva = 0xD66FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PowerSignificantFigures"; using Fn = Fn_get_PowerSignificantFigures; };
    static ::System::UInt32 get_PowerSignificantFigures(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_POWERSIGNIFICANTFIGURES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_POWERSIGNIFICANTFIGURES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ActivityID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_ActivityID { static constexpr ::std::uintptr_t rva = 0xD66FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityID"; using Fn = Fn_get_ActivityID; };
    static ::System::UInt32 get_ActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_ACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_ACTIVITYID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_ActivityID = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActivityID { static constexpr ::std::uintptr_t rva = 0xD66FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityID"; using Fn = Fn_set_ActivityID; };
    static ::System::Void set_ActivityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_SET_ACTIVITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_SET_ACTIVITYID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ForceToTraceSubMissionID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_ForceToTraceSubMissionID { static constexpr ::std::uintptr_t rva = 0xD66FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForceToTraceSubMissionID"; using Fn = Fn_get_ForceToTraceSubMissionID; };
    static ::System::UInt32 get_ForceToTraceSubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_FORCETOTRACESUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_FORCETOTRACESUBMISSIONID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_ForceToTraceSubMissionID = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ForceToTraceSubMissionID { static constexpr ::std::uintptr_t rva = 0xD66FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForceToTraceSubMissionID"; using Fn = Fn_set_ForceToTraceSubMissionID; };
    static ::System::Void set_ForceToTraceSubMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_SET_FORCETOTRACESUBMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_SET_FORCETOTRACESUBMISSIONID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_NewRedDotExcludeAvatarIDs = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_get_NewRedDotExcludeAvatarIDs { static constexpr ::std::uintptr_t rva = 0xD66FC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewRedDotExcludeAvatarIDs"; using Fn = Fn_get_NewRedDotExcludeAvatarIDs; };
    static ::Il2CppList<::System::UInt32>* get_NewRedDotExcludeAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_NEWREDDOTEXCLUDEAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_GET_NEWREDDOTEXCLUDEAVATARIDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_NewRedDotExcludeAvatarIDs = ::System::Void (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_NewRedDotExcludeAvatarIDs { static constexpr ::std::uintptr_t rva = 0xD66FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewRedDotExcludeAvatarIDs"; using Fn = Fn_set_NewRedDotExcludeAvatarIDs; };
    static ::System::Void set_NewRedDotExcludeAvatarIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_SET_NEWREDDOTEXCLUDEAVATARIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_SET_NEWREDDOTEXCLUDEAVATARIDS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityIdleLiveUtils) == 0x10, "ActivityIdleLiveUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
