#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_GRIDFIGHTUTILS_CTOR_OFFSET UNITYSDK_OFFSET(0xE6A7B70)
#define RPG_CLIENT_GRIDFIGHTUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xE6A7B80)
#define RPG_CLIENT_GRIDFIGHTUTILS_TRANSFERTOLAUNCHER_OFFSET UNITYSDK_OFFSET(0xE69E130)
#define RPG_CLIENT_GRIDFIGHTUTILS_CANTRANSFERTOLAUNCHER_OFFSET UNITYSDK_OFFSET(0xE69E5F0)
#define RPG_CLIENT_GRIDFIGHTUTILS_ISINLAUNCHERFLOOR_OFFSET UNITYSDK_OFFSET(0xE69E6D0)
#define RPG_CLIENT_GRIDFIGHTUTILS_ISOVERCHARGEMODEUNLOCK_OFFSET UNITYSDK_OFFSET(0xE69E990)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETINTROH5URL_OFFSET UNITYSDK_OFFSET(0xE69EAA0)
#define RPG_CLIENT_GRIDFIGHTUTILS_GET_CONTENT_ID_OFFSET UNITYSDK_OFFSET(0xE69E910)
#define RPG_CLIENT_GRIDFIGHTUTILS_ISDIVISIONEXISTINGPROMOTIONMATCHBYLEVEL_OFFSET UNITYSDK_OFFSET(0xE69EB30)
#define RPG_CLIENT_GRIDFIGHTUTILS_ISDIVISIONEXISTINGPROMOTIONMATCH_OFFSET UNITYSDK_OFFSET(0xE69ED50)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETUPGRADEDDIVISIONID_OFFSET UNITYSDK_OFFSET(0xE69EE20)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETUPGRADEDDIVISIONIDBYPROGRESS_OFFSET UNITYSDK_OFFSET(0xE69F170)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETMAXPROGRESSINLEVEL_OFFSET UNITYSDK_OFFSET(0xE69F290)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETMINPROGRESSINLEVEL_OFFSET UNITYSDK_OFFSET(0xE69EF40)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETDIVISIONIDBYLEVELANDPROGRESS_OFFSET UNITYSDK_OFFSET(0xE69F4B0)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETSCORINGCHAPTERID_OFFSET UNITYSDK_OFFSET(0xE69F6F0)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETSCORINGSECTIONID_OFFSET UNITYSDK_OFFSET(0xE69F750)
#define RPG_CLIENT_GRIDFIGHTUTILS_ISGRIDFIGHTTROPHYITEM_OFFSET UNITYSDK_OFFSET(0xE69F930)
#define RPG_CLIENT_GRIDFIGHTUTILS_COLLECTGRIDFIGHTTROPHYITEMIDS_OFFSET UNITYSDK_OFFSET(0xE69FA40)
#define RPG_CLIENT_GRIDFIGHTUTILS_TRYADDTROPHYITEMID_OFFSET UNITYSDK_OFFSET(0xE69FCC0)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETROLESKILLOVERRIDEDESC_OFFSET UNITYSDK_OFFSET(0xE69FD80)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETSTYLEREMARKROWS_OFFSET UNITYSDK_OFFSET(0xE6A0420)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETROWSUBTRAITID_OFFSET UNITYSDK_OFFSET(0xE6A0D30)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETROLESKILLSTYLEREMARKITEMS_OFFSET UNITYSDK_OFFSET(0xE6A0DA0)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETACTIVESUBTRAITID_OFFSET UNITYSDK_OFFSET(0xE6A00A0)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETACTIVESUBTRAITID_OFFSET_2 UNITYSDK_OFFSET(0xE6A1280)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETFEIYINGDESCLISTKEY_OFFSET UNITYSDK_OFFSET(0xE6A0380)
#define RPG_CLIENT_GRIDFIGHTUTILS_COMPILEGRIDFIGHTTEXT_OFFSET UNITYSDK_OFFSET(0xE6A1340)
#define RPG_CLIENT_GRIDFIGHTUTILS_COMPILEGRIDFIGHTTEXT_OFFSET_2 UNITYSDK_OFFSET(0xE6A1470)
#define RPG_CLIENT_GRIDFIGHTUTILS_COMPILEGRIDFIGHTTEXT_OFFSET_3 UNITYSDK_OFFSET(0xE6A1670)
#define RPG_CLIENT_GRIDFIGHTUTILS_COMPILEGRIDFIGHTTEXT_OFFSET_4 UNITYSDK_OFFSET(0xE6A1800)
#define RPG_CLIENT_GRIDFIGHTUTILS_COMPILEGRIDFIGHTTEXT_OFFSET_5 UNITYSDK_OFFSET(0xE6A18A0)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETLEVELUPNEEDROLECOUNT_OFFSET UNITYSDK_OFFSET(0xE6A1AF0)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETROLEMAXSTARBYID_OFFSET UNITYSDK_OFFSET(0xE6A1C90)
#define RPG_CLIENT_GRIDFIGHTUTILS_CANROLELEVELUPBYADDCOUNT_OFFSET UNITYSDK_OFFSET(0xE6A1DF0)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETROLELEVELUPBYADDCOUNT_OFFSET UNITYSDK_OFFSET(0xE6A1F10)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETRARITYCOLORSTRING_OFFSET UNITYSDK_OFFSET(0xE6A2140)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETRARITYFRAMEPATH_OFFSET UNITYSDK_OFFSET(0xE6A21B0)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETSTAGENODENAME_OFFSET UNITYSDK_OFFSET(0xE6A2220)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETSTAGENODEICON_OFFSET UNITYSDK_OFFSET(0xE6A2410)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETGRIDFIGHTGOLDSPRITEPATH_OFFSET UNITYSDK_OFFSET(0xE6A24C0)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETGRIDFIGHTGOLDNAMETEXTID_OFFSET UNITYSDK_OFFSET(0xE6A2710)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETGRIDFIGHTHPSPRITEPATH_OFFSET UNITYSDK_OFFSET(0xE6A28A0)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETGRIDFIGHTCOINITEMID_OFFSET UNITYSDK_OFFSET(0xE6A2620)
#define RPG_CLIENT_GRIDFIGHTUTILS_CONVERTPLACEMENTINDEXTOPOSINDEX_OFFSET UNITYSDK_OFFSET(0xE6A2900)
#define RPG_CLIENT_GRIDFIGHTUTILS_CONVERTPOSINDEXTOPLACEMENTINDEX_OFFSET UNITYSDK_OFFSET(0xE6A2A30)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETPLACEMENTTYPE_OFFSET UNITYSDK_OFFSET(0xE6A2C00)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETROLEBUYPRICE_OFFSET UNITYSDK_OFFSET(0xE6A2D70)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETROLESELLPRICE_OFFSET UNITYSDK_OFFSET(0xE6A3120)
#define RPG_CLIENT_GRIDFIGHTUTILS_SAFEGETEQUIPITEMCONFIG_OFFSET UNITYSDK_OFFSET(0xE6A3390)
#define RPG_CLIENT_GRIDFIGHTUTILS_SAFEGETCONSUMABLEITEMCONFIG_OFFSET UNITYSDK_OFFSET(0xE6A3440)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETGRIDFIGHTCOINIMGPATH_OFFSET UNITYSDK_OFFSET(0xE6A34F0)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETPLAYERLEVELEXPBYADDEXP_OFFSET UNITYSDK_OFFSET(0xE6A3680)
#define RPG_CLIENT_GRIDFIGHTUTILS_SORTTRAITIDSBYTEAM_OFFSET UNITYSDK_OFFSET(0xE6A3970)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETEXPAMOUNT_OFFSET UNITYSDK_OFFSET(0xE6A3D60)
#define RPG_CLIENT_GRIDFIGHTUTILS_CONVERTPROPERTYTOFIXPOINT_OFFSET UNITYSDK_OFFSET(0xE6A3EC0)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETCOLORSTATE_OFFSET UNITYSDK_OFFSET(0xE6A4410)
#define RPG_CLIENT_GRIDFIGHTUTILS_COVERTPLACEMENTTYPEFROMREGIN_OFFSET UNITYSDK_OFFSET(0xE6A4490)
#define RPG_CLIENT_GRIDFIGHTUTILS_COVERTREGINFROMPLACEMENTTYPE_OFFSET UNITYSDK_OFFSET(0xE6A44E0)
#define RPG_CLIENT_GRIDFIGHTUTILS_TRYTAKEALLTUTORIALSTAGEREWARD_OFFSET UNITYSDK_OFFSET(0xE6A4530)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETTHEORETICALSEASONEXP_OFFSET UNITYSDK_OFFSET(0xE6A4BB0)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETTHEORETICALEXTRASEASONEXP_OFFSET UNITYSDK_OFFSET(0xE6A4CE0)
#define RPG_CLIENT_GRIDFIGHTUTILS_TRYSHOWNEWBIELOSEDIALOG_OFFSET UNITYSDK_OFFSET(0xE6A4F50)
#define RPG_CLIENT_GRIDFIGHTUTILS_OVERRIDENEXTTRANSITIONGRIDFIGHT_OFFSET UNITYSDK_OFFSET(0xE6A5660)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETSEASONUID_OFFSET UNITYSDK_OFFSET(0xE6A5810)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETUIPOSITION_OFFSET UNITYSDK_OFFSET(0xE6A5860)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETHACKEQUIPRANK_OFFSET UNITYSDK_OFFSET(0xE6A5CB0)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETFATEEQUIPRANK_OFFSET UNITYSDK_OFFSET(0xE6A5DE0)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETSPSILVERWOLFCHOOSESIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xE6A5F20)
#define RPG_CLIENT_GRIDFIGHTUTILS_ISEQUIPCANTUSEDBYELATIONEFFECT_OFFSET UNITYSDK_OFFSET(0xE6A6100)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETCURSESSIONUID_OFFSET UNITYSDK_OFFSET(0xE6A6260)
#define RPG_CLIENT_GRIDFIGHTUTILS_GET_ISINGAME_OFFSET UNITYSDK_OFFSET(0xE6A6500)
#define RPG_CLIENT_GRIDFIGHTUTILS_GET_ISINPREPARATION_OFFSET UNITYSDK_OFFSET(0xE6A6440)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETDESCDETAILOBJECTS_OFFSET UNITYSDK_OFFSET(0xE6A6550)
#define RPG_CLIENT_GRIDFIGHTUTILS_ISTANTAOAFFIXID_OFFSET UNITYSDK_OFFSET(0xE6A7670)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETINVASIONDESC_OFFSET UNITYSDK_OFFSET(0xE6A77B0)
#define RPG_CLIENT_GRIDFIGHTUTILS_GETINVASIONTUTORIALID_OFFSET UNITYSDK_OFFSET(0xE6A7860)
#define RPG_CLIENT_GRIDFIGHTUTILS_HASDESCDETAILINFO_OFFSET UNITYSDK_OFFSET(0xE6A7900)
#define RPG_CLIENT_GRIDFIGHTUTILS_CANCONSUMABLEITEMUSETOEQUIP_OFFSET UNITYSDK_OFFSET(0xE6A79D0)

namespace RPG::Client {
namespace offsets {
struct GridFightUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67629u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_DescInfoRegex = 0x26110u;
    static constexpr ::std::uint32_t kStatic_m_GridFightTrophyItemIDs = 0x26118u;
    static constexpr ::std::uint32_t kStatic_m_StyleRemarkRowsCache = 0x26120u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6A7B70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE6A7B80u;
    static constexpr ::std::uintptr_t kRva_TransferToLauncher = 0xE69E130u;
    static constexpr ::std::uintptr_t kRva_CanTransferToLauncher = 0xE69E5F0u;
    static constexpr ::std::uintptr_t kRva_IsInLauncherFloor = 0xE69E6D0u;
    static constexpr ::std::uintptr_t kRva_IsOverChargeModeUnlock = 0xE69E990u;
    static constexpr ::std::uintptr_t kRva_GetIntroH5Url = 0xE69EAA0u;
    static constexpr ::std::uintptr_t kRva_get_u_CONTENT_ID = 0xE69E910u;
    static constexpr ::std::uintptr_t kRva_IsDivisionExistingPromotionMatchByLevel = 0xE69EB30u;
    static constexpr ::std::uintptr_t kRva_IsDivisionExistingPromotionMatch = 0xE69ED50u;
    static constexpr ::std::uintptr_t kRva_GetUpGradedDivisionID = 0xE69EE20u;
    static constexpr ::std::uintptr_t kRva_GetUpgradedDivisionIDByProgress = 0xE69F170u;
    static constexpr ::std::uintptr_t kRva_GetMaxProgressInLevel = 0xE69F290u;
    static constexpr ::std::uintptr_t kRva_GetMinProgressInLevel = 0xE69EF40u;
    static constexpr ::std::uintptr_t kRva_GetDivisionIDByLevelAndProgress = 0xE69F4B0u;
    static constexpr ::std::uintptr_t kRva_GetScoringChapterID = 0xE69F6F0u;
    static constexpr ::std::uintptr_t kRva_GetScoringSectionID = 0xE69F750u;
    static constexpr ::std::uintptr_t kRva_IsGridFightTrophyItem = 0xE69F930u;
    static constexpr ::std::uintptr_t kRva_m_CollectGridFightTrophyItemIDs = 0xE69FA40u;
    static constexpr ::std::uintptr_t kRva_m_TryAddTrophyItemID = 0xE69FCC0u;
    static constexpr ::std::uintptr_t kRva_GetRoleSkillOverrideDesc = 0xE69FD80u;
    static constexpr ::std::uintptr_t kRva_m_GetStyleRemarkRows = 0xE6A0420u;
    static constexpr ::std::uintptr_t kRva_m_GetRowSubTraitId = 0xE6A0D30u;
    static constexpr ::std::uintptr_t kRva_GetRoleSkillStyleRemarkItems = 0xE6A0DA0u;
    static constexpr ::std::uintptr_t kRva_m_GetActiveSubTraitId = 0xE6A00A0u;
    static constexpr ::std::uintptr_t kRva_m_GetActiveSubTraitId_2 = 0xE6A1280u;
    static constexpr ::std::uintptr_t kRva_m_GetFeiYingDescListKey = 0xE6A0380u;
    static constexpr ::std::uintptr_t kRva_CompileGridFightText = 0xE6A1340u;
    static constexpr ::std::uintptr_t kRva_CompileGridFightText_2 = 0xE6A1470u;
    static constexpr ::std::uintptr_t kRva_CompileGridFightText_3 = 0xE6A1670u;
    static constexpr ::std::uintptr_t kRva_CompileGridFightText_4 = 0xE6A1800u;
    static constexpr ::std::uintptr_t kRva_CompileGridFightText_5 = 0xE6A18A0u;
    static constexpr ::std::uintptr_t kRva_GetLevelUpNeedRoleCount = 0xE6A1AF0u;
    static constexpr ::std::uintptr_t kRva_GetRoleMaxStarByID = 0xE6A1C90u;
    static constexpr ::std::uintptr_t kRva_CanRoleLevelUpByAddCount = 0xE6A1DF0u;
    static constexpr ::std::uintptr_t kRva_GetRoleLevelUpByAddCount = 0xE6A1F10u;
    static constexpr ::std::uintptr_t kRva_GetRarityColorString = 0xE6A2140u;
    static constexpr ::std::uintptr_t kRva_GetRarityFramePath = 0xE6A21B0u;
    static constexpr ::std::uintptr_t kRva_GetStageNodeName = 0xE6A2220u;
    static constexpr ::std::uintptr_t kRva_GetStageNodeIcon = 0xE6A2410u;
    static constexpr ::std::uintptr_t kRva_GetGridFightGoldSpritePath = 0xE6A24C0u;
    static constexpr ::std::uintptr_t kRva_GetGridFightGoldNameTextID = 0xE6A2710u;
    static constexpr ::std::uintptr_t kRva_GetGridFightHPSpritePath = 0xE6A28A0u;
    static constexpr ::std::uintptr_t kRva_GetGridFightCoinItemID = 0xE6A2620u;
    static constexpr ::std::uintptr_t kRva_ConvertPlacementIndexToPosIndex = 0xE6A2900u;
    static constexpr ::std::uintptr_t kRva_ConvertPosIndexToPlacementIndex = 0xE6A2A30u;
    static constexpr ::std::uintptr_t kRva_GetPlacementType = 0xE6A2C00u;
    static constexpr ::std::uintptr_t kRva_GetRoleBuyPrice = 0xE6A2D70u;
    static constexpr ::std::uintptr_t kRva_GetRoleSellPrice = 0xE6A3120u;
    static constexpr ::std::uintptr_t kRva_SafeGetEquipItemConfig = 0xE6A3390u;
    static constexpr ::std::uintptr_t kRva_SafeGetConsumableItemConfig = 0xE6A3440u;
    static constexpr ::std::uintptr_t kRva_GetGridFightCoinImgPath = 0xE6A34F0u;
    static constexpr ::std::uintptr_t kRva_GetPlayerLevelExpByAddExp = 0xE6A3680u;
    static constexpr ::std::uintptr_t kRva_SortTraitIDsByTeam = 0xE6A3970u;
    static constexpr ::std::uintptr_t kRva_GetExpAmount = 0xE6A3D60u;
    static constexpr ::std::uintptr_t kRva_ConvertPropertyToFixPoint = 0xE6A3EC0u;
    static constexpr ::std::uintptr_t kRva_GetColorState = 0xE6A4410u;
    static constexpr ::std::uintptr_t kRva_CovertPlacementTypeFromRegin = 0xE6A4490u;
    static constexpr ::std::uintptr_t kRva_CovertReginFromPlacementType = 0xE6A44E0u;
    static constexpr ::std::uintptr_t kRva_TryTakeAllTutorialStageReward = 0xE6A4530u;
    static constexpr ::std::uintptr_t kRva_GetTheoreticalSeasonExp = 0xE6A4BB0u;
    static constexpr ::std::uintptr_t kRva_GetTheoreticalExtraSeasonExp = 0xE6A4CE0u;
    static constexpr ::std::uintptr_t kRva_TryShowNewBieLoseDialog = 0xE6A4F50u;
    static constexpr ::std::uintptr_t kRva_OverrideNextTransitionGridFight = 0xE6A5660u;
    static constexpr ::std::uintptr_t kRva_GetSeasonUID = 0xE6A5810u;
    static constexpr ::std::uintptr_t kRva_GetUIPosition = 0xE6A5860u;
    static constexpr ::std::uintptr_t kRva_GetHackEquipRank = 0xE6A5CB0u;
    static constexpr ::std::uintptr_t kRva_GetFateEquipRank = 0xE6A5DE0u;
    static constexpr ::std::uintptr_t kRva_GetSPSilverWolfChooseSimpleDesc = 0xE6A5F20u;
    static constexpr ::std::uintptr_t kRva_IsEquipCantUsedByElationEffect = 0xE6A6100u;
    static constexpr ::std::uintptr_t kRva_GetCurSessionUID = 0xE6A6260u;
    static constexpr ::std::uintptr_t kRva_get_IsInGame = 0xE6A6500u;
    static constexpr ::std::uintptr_t kRva_get_IsInPreparation = 0xE6A6440u;
    static constexpr ::std::uintptr_t kRva_GetDescDetailObjects = 0xE6A6550u;
    static constexpr ::std::uintptr_t kRva_IsTanTaoAffixID = 0xE6A7670u;
    static constexpr ::std::uintptr_t kRva_GetInvasionDesc = 0xE6A77B0u;
    static constexpr ::std::uintptr_t kRva_GetInvasionTutorialID = 0xE6A7860u;
    static constexpr ::std::uintptr_t kRva_HasDescDetailInfo = 0xE6A7900u;
    static constexpr ::std::uintptr_t kRva_CanConsumableItemUseToEquip = 0xE6A79D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightUtils_TypeDefinitionIndex = 67629u;
#pragma pack(push, 1)
class GridFightUtils : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightUtils__u_u_c;
    using u_u_c_u_DisplayClass55_0 = ::RPG::Client::GridFightUtils__u_u_c_u_DisplayClass55_0;
    using u_u_c_u_DisplayClass68_0 = ::RPG::Client::GridFightUtils__u_u_c_u_DisplayClass68_0;
    using u_u_c_u_DisplayClass69_0 = ::RPG::Client::GridFightUtils__u_u_c_u_DisplayClass69_0;
    using u_u_c_u_DisplayClass71_0 = ::RPG::Client::GridFightUtils__u_u_c_u_DisplayClass71_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_m_DescInfoRegex() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightUtils_TypeDefinitionIndex, 0x26110u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_GridFightTrophyItemIDs() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightUtils_TypeDefinitionIndex, 0x26118u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::Il2CppObject*, ::Il2CppList<::RPG::GameCore::GridFightRoleSkillStyleRemarkRow*>*>** StaticGet_m_StyleRemarkRowsCache() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::Il2CppObject*, ::Il2CppList<::RPG::GameCore::GridFightRoleSkillStyleRemarkRow*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightUtils_TypeDefinitionIndex, 0x26120u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6A7B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE6A7B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TransferToLauncher = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_TransferToLauncher { static constexpr ::std::uintptr_t rva = 0xE69E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransferToLauncher"; using Fn = Fn_TransferToLauncher; };
    static ::System::Void TransferToLauncher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_TRANSFERTOLAUNCHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_TRANSFERTOLAUNCHER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CanTransferToLauncher = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CanTransferToLauncher { static constexpr ::std::uintptr_t rva = 0xE69E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanTransferToLauncher"; using Fn = Fn_CanTransferToLauncher; };
    static ::System::Boolean CanTransferToLauncher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_CANTRANSFERTOLAUNCHER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_CANTRANSFERTOLAUNCHER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInLauncherFloor = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInLauncherFloor { static constexpr ::std::uintptr_t rva = 0xE69E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInLauncherFloor"; using Fn = Fn_IsInLauncherFloor; };
    static ::System::Boolean IsInLauncherFloor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_ISINLAUNCHERFLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_ISINLAUNCHERFLOOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsOverChargeModeUnlock = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsOverChargeModeUnlock { static constexpr ::std::uintptr_t rva = 0xE69E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOverChargeModeUnlock"; using Fn = Fn_IsOverChargeModeUnlock; };
    static ::System::Boolean IsOverChargeModeUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_ISOVERCHARGEMODEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_ISOVERCHARGEMODEUNLOCK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetIntroH5Url = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetIntroH5Url { static constexpr ::std::uintptr_t rva = 0xE69EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIntroH5Url"; using Fn = Fn_GetIntroH5Url; };
    static ::System::String* GetIntroH5Url(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETINTROH5URL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETINTROH5URL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_CONTENT_ID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_u_CONTENT_ID { static constexpr ::std::uintptr_t rva = 0xE69E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CONTENT_ID"; using Fn = Fn_get_u_CONTENT_ID; };
    static ::System::UInt32 get_u_CONTENT_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GET_CONTENT_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GET_CONTENT_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsDivisionExistingPromotionMatchByLevel = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsDivisionExistingPromotionMatchByLevel { static constexpr ::std::uintptr_t rva = 0xE69EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDivisionExistingPromotionMatchByLevel"; using Fn = Fn_IsDivisionExistingPromotionMatchByLevel; };
    static ::System::Boolean IsDivisionExistingPromotionMatchByLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_ISDIVISIONEXISTINGPROMOTIONMATCHBYLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_ISDIVISIONEXISTINGPROMOTIONMATCHBYLEVEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsDivisionExistingPromotionMatch = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsDivisionExistingPromotionMatch { static constexpr ::std::uintptr_t rva = 0xE69ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDivisionExistingPromotionMatch"; using Fn = Fn_IsDivisionExistingPromotionMatch; };
    static ::System::Boolean IsDivisionExistingPromotionMatch(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_ISDIVISIONEXISTINGPROMOTIONMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_ISDIVISIONEXISTINGPROMOTIONMATCH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetUpGradedDivisionID = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetUpGradedDivisionID { static constexpr ::std::uintptr_t rva = 0xE69EE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUpGradedDivisionID"; using Fn = Fn_GetUpGradedDivisionID; };
    static ::System::UInt32 GetUpGradedDivisionID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETUPGRADEDDIVISIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETUPGRADEDDIVISIONID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetUpgradedDivisionIDByProgress = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetUpgradedDivisionIDByProgress { static constexpr ::std::uintptr_t rva = 0xE69F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUpgradedDivisionIDByProgress"; using Fn = Fn_GetUpgradedDivisionIDByProgress; };
    static ::System::UInt32 GetUpgradedDivisionIDByProgress(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETUPGRADEDDIVISIONIDBYPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETUPGRADEDDIVISIONIDBYPROGRESS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMaxProgressInLevel = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMaxProgressInLevel { static constexpr ::std::uintptr_t rva = 0xE69F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxProgressInLevel"; using Fn = Fn_GetMaxProgressInLevel; };
    static ::System::UInt32 GetMaxProgressInLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETMAXPROGRESSINLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETMAXPROGRESSINLEVEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMinProgressInLevel = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMinProgressInLevel { static constexpr ::std::uintptr_t rva = 0xE69EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMinProgressInLevel"; using Fn = Fn_GetMinProgressInLevel; };
    static ::System::UInt32 GetMinProgressInLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETMINPROGRESSINLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETMINPROGRESSINLEVEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDivisionIDByLevelAndProgress = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDivisionIDByLevelAndProgress { static constexpr ::std::uintptr_t rva = 0xE69F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDivisionIDByLevelAndProgress"; using Fn = Fn_GetDivisionIDByLevelAndProgress; };
    static ::System::UInt32 GetDivisionIDByLevelAndProgress(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETDIVISIONIDBYLEVELANDPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETDIVISIONIDBYLEVELANDPROGRESS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetScoringChapterID = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetScoringChapterID { static constexpr ::std::uintptr_t rva = 0xE69F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScoringChapterID"; using Fn = Fn_GetScoringChapterID; };
    static ::System::UInt32 GetScoringChapterID(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETSCORINGCHAPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETSCORINGCHAPTERID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetScoringSectionID = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetScoringSectionID { static constexpr ::std::uintptr_t rva = 0xE69F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScoringSectionID"; using Fn = Fn_GetScoringSectionID; };
    static ::System::UInt32 GetScoringSectionID(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETSCORINGSECTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETSCORINGSECTIONID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsGridFightTrophyItem = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsGridFightTrophyItem { static constexpr ::std::uintptr_t rva = 0xE69F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGridFightTrophyItem"; using Fn = Fn_IsGridFightTrophyItem; };
    static ::System::Boolean IsGridFightTrophyItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_ISGRIDFIGHTTROPHYITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_ISGRIDFIGHTTROPHYITEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CollectGridFightTrophyItemIDs = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_m_CollectGridFightTrophyItemIDs { static constexpr ::std::uintptr_t rva = 0xE69FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectGridFightTrophyItemIDs"; using Fn = Fn_m_CollectGridFightTrophyItemIDs; };
    static ::Il2CppObject* m_CollectGridFightTrophyItemIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_COLLECTGRIDFIGHTTROPHYITEMIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_COLLECTGRIDFIGHTTROPHYITEMIDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_TryAddTrophyItemID = ::System::Void (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryAddTrophyItemID { static constexpr ::std::uintptr_t rva = 0xE69FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddTrophyItemID"; using Fn = Fn_m_TryAddTrophyItemID; };
    static ::System::Void m_TryAddTrophyItemID(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_TRYADDTROPHYITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_TRYADDTROPHYITEMID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRoleSkillOverrideDesc = ::System::String* (*)(::RPG::Client::GridFightRole*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetRoleSkillOverrideDesc { static constexpr ::std::uintptr_t rva = 0xE69FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoleSkillOverrideDesc"; using Fn = Fn_GetRoleSkillOverrideDesc; };
    static ::System::String* GetRoleSkillOverrideDesc(::RPG::Client::GridFightRole* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETROLESKILLOVERRIDEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::GridFightRole*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETROLESKILLOVERRIDEDESC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetStyleRemarkRows = ::Il2CppList<::RPG::GameCore::GridFightRoleSkillStyleRemarkRow*>* (*)(::System::UInt32, ::RPG::GameCore::GridFightSkillType, const ::MethodInfo*);
    struct Hook_m_GetStyleRemarkRows { static constexpr ::std::uintptr_t rva = 0xE6A0420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetStyleRemarkRows"; using Fn = Fn_m_GetStyleRemarkRows; };
    static ::Il2CppList<::RPG::GameCore::GridFightRoleSkillStyleRemarkRow*>* m_GetStyleRemarkRows(::System::UInt32 a1, ::RPG::GameCore::GridFightSkillType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETSTYLEREMARKROWS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GridFightRoleSkillStyleRemarkRow*>* (*)(::System::UInt32, ::RPG::GameCore::GridFightSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETSTYLEREMARKROWS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetRowSubTraitId = ::System::UInt32 (*)(::RPG::GameCore::GridFightRoleSkillStyleRemarkRow*, const ::MethodInfo*);
    struct Hook_m_GetRowSubTraitId { static constexpr ::std::uintptr_t rva = 0xE6A0D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRowSubTraitId"; using Fn = Fn_m_GetRowSubTraitId; };
    static ::System::UInt32 m_GetRowSubTraitId(::RPG::GameCore::GridFightRoleSkillStyleRemarkRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETROWSUBTRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::GridFightRoleSkillStyleRemarkRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETROWSUBTRAITID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRoleSkillStyleRemarkItems = ::Il2CppList<::RPG::Client::GridFightRoleSkillStyleRemarkItem*>* (*)(::System::UInt32, ::RPG::GameCore::GridFightSkillType, ::System::Boolean, ::RPG::Client::GridFightRoleSkillDetail*, const ::MethodInfo*);
    struct Hook_GetRoleSkillStyleRemarkItems { static constexpr ::std::uintptr_t rva = 0xE6A0DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoleSkillStyleRemarkItems"; using Fn = Fn_GetRoleSkillStyleRemarkItems; };
    static ::Il2CppList<::RPG::Client::GridFightRoleSkillStyleRemarkItem*>* GetRoleSkillStyleRemarkItems(::System::UInt32 a1, ::RPG::GameCore::GridFightSkillType a2, ::System::Boolean a3, ::RPG::Client::GridFightRoleSkillDetail* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETROLESKILLSTYLEREMARKITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRoleSkillStyleRemarkItem*>* (*)(::System::UInt32, ::RPG::GameCore::GridFightSkillType, ::System::Boolean, ::RPG::Client::GridFightRoleSkillDetail*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETROLESKILLSTYLEREMARKITEMS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetActiveSubTraitId = ::System::UInt32 (*)(::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetActiveSubTraitId { static constexpr ::std::uintptr_t rva = 0xE6A00A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetActiveSubTraitId"; using Fn = Fn_m_GetActiveSubTraitId; };
    static ::System::UInt32 m_GetActiveSubTraitId(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETACTIVESUBTRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETACTIVESUBTRAITID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetActiveSubTraitId_2 = ::System::UInt32 (*)(::RPG::Client::GridFightRoleSkillDetail*, const ::MethodInfo*);
    struct Hook_m_GetActiveSubTraitId_2 { static constexpr ::std::uintptr_t rva = 0xE6A1280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetActiveSubTraitId"; using Fn = Fn_m_GetActiveSubTraitId_2; };
    static ::System::UInt32 m_GetActiveSubTraitId_2(::RPG::Client::GridFightRoleSkillDetail* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETACTIVESUBTRAITID_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::GridFightRoleSkillDetail*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETACTIVESUBTRAITID_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetFeiYingDescListKey = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetFeiYingDescListKey { static constexpr ::std::uintptr_t rva = 0xE6A0380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFeiYingDescListKey"; using Fn = Fn_m_GetFeiYingDescListKey; };
    static ::System::String* m_GetFeiYingDescListKey(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETFEIYINGDESCLISTKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETFEIYINGDESCLISTKEY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CompileGridFightText = ::System::String* (*)(::RPG::Client::TextID, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_CompileGridFightText { static constexpr ::std::uintptr_t rva = 0xE6A1340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompileGridFightText"; using Fn = Fn_CompileGridFightText; };
    static ::System::String* CompileGridFightText(::RPG::Client::TextID a1, ::Il2CppArray<::RPG::GameCore::FixPoint>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_COMPILEGRIDFIGHTTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::TextID, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_COMPILEGRIDFIGHTTEXT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CompileGridFightText_2 = ::System::String* (*)(::RPG::Client::TextID, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::RPG::Client::GridFightRichTextNodeCompiler*, const ::MethodInfo*);
    struct Hook_CompileGridFightText_2 { static constexpr ::std::uintptr_t rva = 0xE6A1470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompileGridFightText"; using Fn = Fn_CompileGridFightText_2; };
    static ::System::String* CompileGridFightText_2(::RPG::Client::TextID a1, ::Il2CppArray<::RPG::GameCore::FixPoint>* a2, ::RPG::Client::GridFightRichTextNodeCompiler* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_COMPILEGRIDFIGHTTEXT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::TextID, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::RPG::Client::GridFightRichTextNodeCompiler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_COMPILEGRIDFIGHTTEXT_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CompileGridFightText_3 = ::System::String* (*)(::RPG::Client::TextID, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CompileGridFightText_3 { static constexpr ::std::uintptr_t rva = 0xE6A1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompileGridFightText"; using Fn = Fn_CompileGridFightText_3; };
    static ::System::String* CompileGridFightText_3(::RPG::Client::TextID a1, ::Il2CppArray<::RPG::GameCore::FixPoint>* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_COMPILEGRIDFIGHTTEXT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::TextID, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_COMPILEGRIDFIGHTTEXT_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CompileGridFightText_4 = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CompileGridFightText_4 { static constexpr ::std::uintptr_t rva = 0xE6A1800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompileGridFightText"; using Fn = Fn_CompileGridFightText_4; };
    static ::System::String* CompileGridFightText_4(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_COMPILEGRIDFIGHTTEXT_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_COMPILEGRIDFIGHTTEXT_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CompileGridFightText_5 = ::System::String* (*)(::RPG::Client::TextID, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CompileGridFightText_5 { static constexpr ::std::uintptr_t rva = 0xE6A18A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompileGridFightText"; using Fn = Fn_CompileGridFightText_5; };
    static ::System::String* CompileGridFightText_5(::RPG::Client::TextID a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_COMPILEGRIDFIGHTTEXT_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::TextID, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_COMPILEGRIDFIGHTTEXT_OFFSET_5);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetLevelUpNeedRoleCount = ::System::Int32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLevelUpNeedRoleCount { static constexpr ::std::uintptr_t rva = 0xE6A1AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelUpNeedRoleCount"; using Fn = Fn_GetLevelUpNeedRoleCount; };
    static ::System::Int32 GetLevelUpNeedRoleCount(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETLEVELUPNEEDROLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETLEVELUPNEEDROLECOUNT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRoleMaxStarByID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRoleMaxStarByID { static constexpr ::std::uintptr_t rva = 0xE6A1C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoleMaxStarByID"; using Fn = Fn_GetRoleMaxStarByID; };
    static ::System::UInt32 GetRoleMaxStarByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETROLEMAXSTARBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETROLEMAXSTARBYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CanRoleLevelUpByAddCount = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CanRoleLevelUpByAddCount { static constexpr ::std::uintptr_t rva = 0xE6A1DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanRoleLevelUpByAddCount"; using Fn = Fn_CanRoleLevelUpByAddCount; };
    static ::System::Boolean CanRoleLevelUpByAddCount(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_CANROLELEVELUPBYADDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_CANROLELEVELUPBYADDCOUNT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRoleLevelUpByAddCount = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRoleLevelUpByAddCount { static constexpr ::std::uintptr_t rva = 0xE6A1F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoleLevelUpByAddCount"; using Fn = Fn_GetRoleLevelUpByAddCount; };
    static ::System::UInt32 GetRoleLevelUpByAddCount(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETROLELEVELUPBYADDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETROLELEVELUPBYADDCOUNT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRarityColorString = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRarityColorString { static constexpr ::std::uintptr_t rva = 0xE6A2140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRarityColorString"; using Fn = Fn_GetRarityColorString; };
    static ::System::String* GetRarityColorString(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETRARITYCOLORSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETRARITYCOLORSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRarityFramePath = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRarityFramePath { static constexpr ::std::uintptr_t rva = 0xE6A21B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRarityFramePath"; using Fn = Fn_GetRarityFramePath; };
    static ::System::String* GetRarityFramePath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETRARITYFRAMEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETRARITYFRAMEPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetStageNodeName = ::RPG::Client::TextID (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStageNodeName { static constexpr ::std::uintptr_t rva = 0xE6A2220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStageNodeName"; using Fn = Fn_GetStageNodeName; };
    static ::RPG::Client::TextID GetStageNodeName(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETSTAGENODENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETSTAGENODENAME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetStageNodeIcon = ::System::String* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStageNodeIcon { static constexpr ::std::uintptr_t rva = 0xE6A2410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStageNodeIcon"; using Fn = Fn_GetStageNodeIcon; };
    static ::System::String* GetStageNodeIcon(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETSTAGENODEICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETSTAGENODEICON_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetGridFightGoldSpritePath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetGridFightGoldSpritePath { static constexpr ::std::uintptr_t rva = 0xE6A24C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGridFightGoldSpritePath"; using Fn = Fn_GetGridFightGoldSpritePath; };
    static ::System::String* GetGridFightGoldSpritePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETGRIDFIGHTGOLDSPRITEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETGRIDFIGHTGOLDSPRITEPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGridFightGoldNameTextID = ::RPG::Client::TextID (*)(const ::MethodInfo*);
    struct Hook_GetGridFightGoldNameTextID { static constexpr ::std::uintptr_t rva = 0xE6A2710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGridFightGoldNameTextID"; using Fn = Fn_GetGridFightGoldNameTextID; };
    static ::RPG::Client::TextID GetGridFightGoldNameTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETGRIDFIGHTGOLDNAMETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETGRIDFIGHTGOLDNAMETEXTID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGridFightHPSpritePath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetGridFightHPSpritePath { static constexpr ::std::uintptr_t rva = 0xE6A28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGridFightHPSpritePath"; using Fn = Fn_GetGridFightHPSpritePath; };
    static ::System::String* GetGridFightHPSpritePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETGRIDFIGHTHPSPRITEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETGRIDFIGHTHPSPRITEPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGridFightCoinItemID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetGridFightCoinItemID { static constexpr ::std::uintptr_t rva = 0xE6A2620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGridFightCoinItemID"; using Fn = Fn_GetGridFightCoinItemID; };
    static ::System::UInt32 GetGridFightCoinItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETGRIDFIGHTCOINITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETGRIDFIGHTCOINITEMID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ConvertPlacementIndexToPosIndex = ::System::UInt32 (*)(::RPG::Client::GridFightPlacementType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ConvertPlacementIndexToPosIndex { static constexpr ::std::uintptr_t rva = 0xE6A2900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertPlacementIndexToPosIndex"; using Fn = Fn_ConvertPlacementIndexToPosIndex; };
    static ::System::UInt32 ConvertPlacementIndexToPosIndex(::RPG::Client::GridFightPlacementType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_CONVERTPLACEMENTINDEXTOPOSINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::GridFightPlacementType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_CONVERTPLACEMENTINDEXTOPOSINDEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ConvertPosIndexToPlacementIndex = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ConvertPosIndexToPlacementIndex { static constexpr ::std::uintptr_t rva = 0xE6A2A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertPosIndexToPlacementIndex"; using Fn = Fn_ConvertPosIndexToPlacementIndex; };
    static ::System::UInt32 ConvertPosIndexToPlacementIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_CONVERTPOSINDEXTOPLACEMENTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_CONVERTPOSINDEXTOPLACEMENTINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPlacementType = ::RPG::Client::GridFightPlacementType (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPlacementType { static constexpr ::std::uintptr_t rva = 0xE6A2C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlacementType"; using Fn = Fn_GetPlacementType; };
    static ::RPG::Client::GridFightPlacementType GetPlacementType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETPLACEMENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPlacementType (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETPLACEMENTTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRoleBuyPrice = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetRoleBuyPrice { static constexpr ::std::uintptr_t rva = 0xE6A2D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoleBuyPrice"; using Fn = Fn_GetRoleBuyPrice; };
    static ::System::UInt32 GetRoleBuyPrice(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETROLEBUYPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETROLEBUYPRICE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRoleSellPrice = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRoleSellPrice { static constexpr ::std::uintptr_t rva = 0xE6A3120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoleSellPrice"; using Fn = Fn_GetRoleSellPrice; };
    static ::System::UInt32 GetRoleSellPrice(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETROLESELLPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETROLESELLPRICE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SafeGetEquipItemConfig = ::RPG::Client::GridFightEquipItemConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_SafeGetEquipItemConfig { static constexpr ::std::uintptr_t rva = 0xE6A3390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeGetEquipItemConfig"; using Fn = Fn_SafeGetEquipItemConfig; };
    static ::RPG::Client::GridFightEquipItemConfig* SafeGetEquipItemConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_SAFEGETEQUIPITEMCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_SAFEGETEQUIPITEMCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SafeGetConsumableItemConfig = ::RPG::Client::GridFightConsumableItemConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_SafeGetConsumableItemConfig { static constexpr ::std::uintptr_t rva = 0xE6A3440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeGetConsumableItemConfig"; using Fn = Fn_SafeGetConsumableItemConfig; };
    static ::RPG::Client::GridFightConsumableItemConfig* SafeGetConsumableItemConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_SAFEGETCONSUMABLEITEMCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightConsumableItemConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_SAFEGETCONSUMABLEITEMCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGridFightCoinImgPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetGridFightCoinImgPath { static constexpr ::std::uintptr_t rva = 0xE6A34F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGridFightCoinImgPath"; using Fn = Fn_GetGridFightCoinImgPath; };
    static ::System::String* GetGridFightCoinImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETGRIDFIGHTCOINIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETGRIDFIGHTCOINIMGPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPlayerLevelExpByAddExp = ::System::Void (*)(::System::UInt32, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetPlayerLevelExpByAddExp { static constexpr ::std::uintptr_t rva = 0xE6A3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerLevelExpByAddExp"; using Fn = Fn_GetPlayerLevelExpByAddExp; };
    static ::System::Void GetPlayerLevelExpByAddExp(::System::UInt32 a1, ::System::UInt32* a2, ::System::UInt32* a3, ::System::UInt32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETPLAYERLEVELEXPBYADDEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETPLAYERLEVELEXPBYADDEXP_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SortTraitIDsByTeam = ::Il2CppList<::System::UInt32>* (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SortTraitIDsByTeam { static constexpr ::std::uintptr_t rva = 0xE6A3970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortTraitIDsByTeam"; using Fn = Fn_SortTraitIDsByTeam; };
    static ::Il2CppList<::System::UInt32>* SortTraitIDsByTeam(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_SORTTRAITIDSBYTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_SORTTRAITIDSBYTEAM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetExpAmount = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetExpAmount { static constexpr ::std::uintptr_t rva = 0xE6A3D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExpAmount"; using Fn = Fn_GetExpAmount; };
    static ::System::UInt32 GetExpAmount(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETEXPAMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETEXPAMOUNT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ConvertPropertyToFixPoint = ::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ConvertPropertyToFixPoint { static constexpr ::std::uintptr_t rva = 0xE6A3EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertPropertyToFixPoint"; using Fn = Fn_ConvertPropertyToFixPoint; };
    static ::Il2CppObject* ConvertPropertyToFixPoint(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_CONVERTPROPERTYTOFIXPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_CONVERTPROPERTYTOFIXPOINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetColorState = ::System::String* (*)(::RPG::GameCore::GridFightTrailLayerQuality, const ::MethodInfo*);
    struct Hook_GetColorState { static constexpr ::std::uintptr_t rva = 0xE6A4410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColorState"; using Fn = Fn_GetColorState; };
    static ::System::String* GetColorState(::RPG::GameCore::GridFightTrailLayerQuality a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETCOLORSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::GridFightTrailLayerQuality, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETCOLORSTATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CovertPlacementTypeFromRegin = ::RPG::Client::GridFightPlacementType (*)(::RPG::GameCore::GridFightRegion, const ::MethodInfo*);
    struct Hook_CovertPlacementTypeFromRegin { static constexpr ::std::uintptr_t rva = 0xE6A4490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CovertPlacementTypeFromRegin"; using Fn = Fn_CovertPlacementTypeFromRegin; };
    static ::RPG::Client::GridFightPlacementType CovertPlacementTypeFromRegin(::RPG::GameCore::GridFightRegion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_COVERTPLACEMENTTYPEFROMREGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPlacementType (*)(::RPG::GameCore::GridFightRegion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_COVERTPLACEMENTTYPEFROMREGIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CovertReginFromPlacementType = ::RPG::GameCore::GridFightRegion (*)(::RPG::Client::GridFightPlacementType, const ::MethodInfo*);
    struct Hook_CovertReginFromPlacementType { static constexpr ::std::uintptr_t rva = 0xE6A44E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CovertReginFromPlacementType"; using Fn = Fn_CovertReginFromPlacementType; };
    static ::RPG::GameCore::GridFightRegion CovertReginFromPlacementType(::RPG::Client::GridFightPlacementType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_COVERTREGINFROMPLACEMENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightRegion (*)(::RPG::Client::GridFightPlacementType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_COVERTREGINFROMPLACEMENTTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryTakeAllTutorialStageReward = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_TryTakeAllTutorialStageReward { static constexpr ::std::uintptr_t rva = 0xE6A4530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryTakeAllTutorialStageReward"; using Fn = Fn_TryTakeAllTutorialStageReward; };
    static ::System::Boolean TryTakeAllTutorialStageReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_TRYTAKEALLTUTORIALSTAGEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_TRYTAKEALLTUTORIALSTAGEREWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTheoreticalSeasonExp = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTheoreticalSeasonExp { static constexpr ::std::uintptr_t rva = 0xE6A4BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTheoreticalSeasonExp"; using Fn = Fn_GetTheoreticalSeasonExp; };
    static ::System::UInt32 GetTheoreticalSeasonExp(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETTHEORETICALSEASONEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETTHEORETICALSEASONEXP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetTheoreticalExtraSeasonExp = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTheoreticalExtraSeasonExp { static constexpr ::std::uintptr_t rva = 0xE6A4CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTheoreticalExtraSeasonExp"; using Fn = Fn_GetTheoreticalExtraSeasonExp; };
    static ::System::UInt32 GetTheoreticalExtraSeasonExp(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETTHEORETICALEXTRASEASONEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETTHEORETICALEXTRASEASONEXP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryShowNewBieLoseDialog = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_TryShowNewBieLoseDialog { static constexpr ::std::uintptr_t rva = 0xE6A4F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowNewBieLoseDialog"; using Fn = Fn_TryShowNewBieLoseDialog; };
    static ::System::Boolean TryShowNewBieLoseDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_TRYSHOWNEWBIELOSEDIALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_TRYSHOWNEWBIELOSEDIALOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OverrideNextTransitionGridFight = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OverrideNextTransitionGridFight { static constexpr ::std::uintptr_t rva = 0xE6A5660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideNextTransitionGridFight"; using Fn = Fn_OverrideNextTransitionGridFight; };
    static ::System::Void OverrideNextTransitionGridFight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_OVERRIDENEXTTRANSITIONGRIDFIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_OVERRIDENEXTTRANSITIONGRIDFIGHT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetSeasonUID = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSeasonUID { static constexpr ::std::uintptr_t rva = 0xE6A5810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSeasonUID"; using Fn = Fn_GetSeasonUID; };
    static ::System::UInt32 GetSeasonUID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETSEASONUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETSEASONUID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetUIPosition = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Camera*, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_GetUIPosition { static constexpr ::std::uintptr_t rva = 0xE6A5860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUIPosition"; using Fn = Fn_GetUIPosition; };
    static ::UnityEngine::Vector3 GetUIPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Camera* a2, ::UnityEngine::Canvas* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETUIPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Camera*, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETUIPOSITION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetHackEquipRank = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetHackEquipRank { static constexpr ::std::uintptr_t rva = 0xE6A5CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHackEquipRank"; using Fn = Fn_GetHackEquipRank; };
    static ::System::Int32 GetHackEquipRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETHACKEQUIPRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETHACKEQUIPRANK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFateEquipRank = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFateEquipRank { static constexpr ::std::uintptr_t rva = 0xE6A5DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFateEquipRank"; using Fn = Fn_GetFateEquipRank; };
    static ::System::String* GetFateEquipRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETFATEEQUIPRANK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETFATEEQUIPRANK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSPSilverWolfChooseSimpleDesc = ::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSPSilverWolfChooseSimpleDesc { static constexpr ::std::uintptr_t rva = 0xE6A5F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSPSilverWolfChooseSimpleDesc"; using Fn = Fn_GetSPSilverWolfChooseSimpleDesc; };
    static ::RPG::Client::TextID GetSPSilverWolfChooseSimpleDesc(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETSPSILVERWOLFCHOOSESIMPLEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETSPSILVERWOLFCHOOSESIMPLEDESC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEquipCantUsedByElationEffect = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsEquipCantUsedByElationEffect { static constexpr ::std::uintptr_t rva = 0xE6A6100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEquipCantUsedByElationEffect"; using Fn = Fn_IsEquipCantUsedByElationEffect; };
    static ::System::Boolean IsEquipCantUsedByElationEffect(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_ISEQUIPCANTUSEDBYELATIONEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_ISEQUIPCANTUSEDBYELATIONEFFECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurSessionUID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetCurSessionUID { static constexpr ::std::uintptr_t rva = 0xE6A6260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurSessionUID"; using Fn = Fn_GetCurSessionUID; };
    static ::System::UInt32 GetCurSessionUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETCURSESSIONUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETCURSESSIONUID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsInGame = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsInGame { static constexpr ::std::uintptr_t rva = 0xE6A6500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInGame"; using Fn = Fn_get_IsInGame; };
    static ::System::Boolean get_IsInGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GET_ISINGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GET_ISINGAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsInPreparation = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsInPreparation { static constexpr ::std::uintptr_t rva = 0xE6A6440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInPreparation"; using Fn = Fn_get_IsInPreparation; };
    static ::System::Boolean get_IsInPreparation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GET_ISINPREPARATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GET_ISINPREPARATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDescDetailObjects = ::Il2CppList<::Il2CppObject*>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetDescDetailObjects { static constexpr ::std::uintptr_t rva = 0xE6A6550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDescDetailObjects"; using Fn = Fn_GetDescDetailObjects; };
    static ::Il2CppList<::Il2CppObject*>* GetDescDetailObjects(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETDESCDETAILOBJECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETDESCDETAILOBJECTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsTanTaoAffixID = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTanTaoAffixID { static constexpr ::std::uintptr_t rva = 0xE6A7670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTanTaoAffixID"; using Fn = Fn_IsTanTaoAffixID; };
    static ::System::Boolean IsTanTaoAffixID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_ISTANTAOAFFIXID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_ISTANTAOAFFIXID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetInvasionDesc = ::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetInvasionDesc { static constexpr ::std::uintptr_t rva = 0xE6A77B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInvasionDesc"; using Fn = Fn_GetInvasionDesc; };
    static ::RPG::Client::TextID GetInvasionDesc(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETINVASIONDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETINVASIONDESC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetInvasionTutorialID = ::System::UInt32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetInvasionTutorialID { static constexpr ::std::uintptr_t rva = 0xE6A7860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInvasionTutorialID"; using Fn = Fn_GetInvasionTutorialID; };
    static ::System::UInt32 GetInvasionTutorialID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_GETINVASIONTUTORIALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_GETINVASIONTUTORIALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasDescDetailInfo = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HasDescDetailInfo { static constexpr ::std::uintptr_t rva = 0xE6A7900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasDescDetailInfo"; using Fn = Fn_HasDescDetailInfo; };
    static ::System::Boolean HasDescDetailInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_HASDESCDETAILINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_HASDESCDETAILINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CanConsumableItemUseToEquip = ::System::Boolean (*)(::RPG::Client::GridFightConsumableItemData*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_CanConsumableItemUseToEquip { static constexpr ::std::uintptr_t rva = 0xE6A79D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanConsumableItemUseToEquip"; using Fn = Fn_CanConsumableItemUseToEquip; };
    static ::System::Boolean CanConsumableItemUseToEquip(::RPG::Client::GridFightConsumableItemData* a1, ::RPG::Client::GridFightEquipItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_CANCONSUMABLEITEMUSETOEQUIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightConsumableItemData*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_CANCONSUMABLEITEMUSETOEQUIP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightUtils) == 0x10, "GridFightUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
