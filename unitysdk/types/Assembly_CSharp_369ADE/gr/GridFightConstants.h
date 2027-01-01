#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTCONSTANTS_CTOR_OFFSET UNITYSDK_OFFSET(0xE422490)
#define RPG_CLIENT_GRIDFIGHTCONSTANTS_CCTOR_OFFSET UNITYSDK_OFFSET(0xE4224A0)
#define RPG_CLIENT_GRIDFIGHTCONSTANTS_GETCONSTVALUESTRING_OFFSET UNITYSDK_OFFSET(0xE421610)
#define RPG_CLIENT_GRIDFIGHTCONSTANTS_GETCONSTVALUE_OFFSET UNITYSDK_OFFSET(0xE4216C0)
#define RPG_CLIENT_GRIDFIGHTCONSTANTS_GETCONSTVALUELIST_OFFSET UNITYSDK_OFFSET(0xE421780)
#define RPG_CLIENT_GRIDFIGHTCONSTANTS_GETCONSTVALUEBOOL_OFFSET UNITYSDK_OFFSET(0xE4219C0)
#define RPG_CLIENT_GRIDFIGHTCONSTANTS_GETCONSTVALUEDICT_OFFSET UNITYSDK_OFFSET(0xE421A90)
#define RPG_CLIENT_GRIDFIGHTCONSTANTS_GETSEASONUPDATEDESCSWITCH_OFFSET UNITYSDK_OFFSET(0xE421E20)
#define RPG_CLIENT_GRIDFIGHTCONSTANTS_GETSEASONUPDATEDESC_OFFSET UNITYSDK_OFFSET(0xE422250)

namespace RPG::Client {
namespace offsets {
struct GridFightConstants_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67597u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ShowEffectRoleIDsInEnhance = 0x3290u;
    static constexpr ::std::uint32_t kStatic_EquipAtlasBanList = 0x3298u;
    static constexpr ::std::uint32_t kStatic_SeasonNameTextID = 0x32A0u;
    static constexpr ::std::uint32_t kStatic_AhaRoleIDList = 0x32A8u;
    static constexpr ::std::uint32_t kStatic_m_SeasonUpdateDescSwitch = 0x32B0u;
    static constexpr ::std::uint32_t kStatic_TutorialSpecialStageIDList = 0x32B8u;
    static constexpr ::std::uint32_t kStatic_GuideLevels = 0x32C0u;
    static constexpr ::std::uint32_t kStatic_GridFight_EquipType_Support = 0x32C8u;
    static constexpr ::std::uint32_t kStatic_SevenPriceRoleIDList = 0x32D0u;
    static constexpr ::std::uint32_t kStatic_CraftCostEquipCategories = 0x32D8u;
    static constexpr ::std::uint32_t kStatic_GridFight_EquipType_Attack = 0x32E0u;
    static constexpr ::std::uint32_t kStatic_DivisionLevelUpTable = 0x32E8u;
    static constexpr ::std::uint32_t kStatic_ShowSubTraitNameTraitList = 0x32F0u;
    static constexpr ::std::uint32_t kStatic_HandBookAvatarPropertyTypes = 0x32F8u;
    static constexpr ::std::uint32_t kStatic_TanTaoAffixIDs = 0x3300u;
    static constexpr ::std::uint32_t kStatic_AhaGrowthSavedValueKey = 0x3308u;
    static constexpr ::std::uint32_t kStatic_WorkaholicChimeraID = 0x2B30u;
    static constexpr ::std::uint32_t kStatic_PropEntranceID = 0x2B34u;
    static constexpr ::std::uint32_t kStatic_MaxBackMemberCount = 0x2B38u;
    static constexpr ::std::uint32_t kStatic_DivisionLevelUpMaxValuePerGame = 0x2B3Cu;
    static constexpr ::std::uint32_t kStatic_AhaAvatarID = 0x2B40u;
    static constexpr ::std::uint32_t kStatic_EquipTrackMaxMemberCount = 0x2B44u;
    static constexpr ::std::uint32_t kStatic_OverChargeModeUnlockQuestID = 0x2B48u;
    static constexpr ::std::uint32_t kStatic_GalaxyRangersLeaderID = 0x2B4Cu;
    static constexpr ::std::uint32_t kStatic_OpenOrbWaitMs = 0x2B50u;
    static constexpr ::std::uint32_t kStatic_FormationEditEquipDragAngle = 0x2B54u;
    static constexpr ::std::uint32_t kStatic_AhaSpecialGoodsGroupID = 0x2B58u;
    static constexpr ::std::uint32_t kStatic_MaxMemberCount = 0x2B5Cu;
    static constexpr ::std::uint32_t kStatic_MaxRoleEquipCount = 0x2B60u;
    static constexpr ::std::uint32_t kStatic_MaxFrontMemberCount = 0x2B64u;
    static constexpr ::std::uint32_t kStatic_ExtraSeasonExpRatio = 0x2B68u;
    static constexpr ::std::uint32_t kStatic_TraitEffectUnlockLevel = 0x2B6Cu;
    static constexpr ::std::uint32_t kStatic_DefaultSeasonUpdateDescTextID = 0x2B70u;
    static constexpr ::std::uint32_t kStatic_MaxOverCrowdCount = 0x2B80u;
    static constexpr ::std::uint32_t kStatic_SpotLightDifficultyThreshold = 0x2B84u;
    static constexpr ::std::uint32_t kStatic_NewSeasonLockModuleID = 0x2B88u;
    static constexpr ::std::uint32_t kStatic_ActivityID = 0x2B8Cu;
    static constexpr ::std::uint32_t kStatic_AdditionalTraitRoleChooseTraitID = 0x2B90u;
    static constexpr ::std::uint32_t kStatic_IsShowSeasonTimeOverHint = 0x2B94u;
    static constexpr ::std::uint32_t kStatic_IsShowSeasonUpdatedNotice = 0x2B95u;
    static constexpr ::std::uint32_t kStatic_NewBieDivisionLevel = 0x2B98u;
    static constexpr ::std::uint32_t kStatic_PropMappingInfoID = 0x2B9Cu;
    static constexpr ::std::uint32_t kStatic_FeiYingRoleID = 0x2BA0u;
    static constexpr ::std::uint32_t kStatic_FormationSlotNum = 0x2BA4u;
    static constexpr ::std::uint32_t kStatic_RoleStarUpgradeCountRequirement = 0x2BA8u;
    static constexpr ::std::uint32_t kStatic_RelicItemID = 0x2BACu;
    static constexpr ::std::uint32_t kStatic_MaxRoleStar = 0x2BB0u;
    static constexpr ::std::uint32_t kStatic_IsDoubleSeasonExp = 0x2BB4u;
    static constexpr ::std::uint32_t kStatic_S2DanHengILID = 0x2BB8u;
    static constexpr ::std::uint32_t kStatic_MainPageUnlockId = 0x2BBCu;
    static constexpr ::std::uint32_t kStatic_PamKingID = 0x2BC0u;
    static constexpr ::std::uint32_t kStatic_FormationDescLengthLimit = 0x2BC4u;
    static constexpr ::std::uint32_t kStatic_ElationSpecialOrbID = 0x2BC8u;
    static constexpr ::std::uint32_t kStatic_TrialRoleWorldLevel = 0x2BCCu;
    static constexpr ::std::uint32_t kStatic_GridFightContentID = 0x2BD0u;
    static constexpr ::std::uint32_t kStatic_GridStartIndex = 0x2BD4u;
    static constexpr ::std::uint32_t kStatic_AhaUpperSpecialGoodsGroupID = 0x2BD8u;
    static constexpr ::std::uint32_t kStatic_ShowSpecialFrontBackTypeTraitID = 0x2BDCu;
    static constexpr ::std::uint32_t kStatic_ExtraSeasonExpMax = 0x2BE0u;
    static constexpr ::std::uint32_t kStatic_MaxBenchMemberCount = 0x2BE4u;
    static constexpr ::std::uint32_t kStatic_CoinItemID = 0x2BE8u;
    static constexpr ::std::uint32_t kStatic_TanTaoLevel = 0x2BECu;
    static constexpr ::std::uint32_t kStatic_CyreneSpecialGoodsGroupID = 0x2BF0u;
    static constexpr ::std::uint32_t kStatic_DraftRoleStar = 0x2BF4u;
    static constexpr ::std::uint32_t kStatic_MaxBoardMemberCount = 0x2BF8u;
    static constexpr ::std::uint32_t kStatic_FormationEditRoleDragAngle = 0x2BFCu;
    static constexpr ::std::uint32_t kStatic_S2DanHengPTID = 0x2C00u;
    static constexpr ::std::uint32_t kStatic_FormationTitleLengthLimit = 0x2C04u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE422490u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE4224A0u;
    static constexpr ::std::uintptr_t kRva_m_GetConstValueString = 0xE421610u;
    static constexpr ::std::uintptr_t kRva_m_GetConstValue = 0xE4216C0u;
    static constexpr ::std::uintptr_t kRva_m_GetConstValueList = 0xE421780u;
    static constexpr ::std::uintptr_t kRva_m_GetConstValueBool = 0xE4219C0u;
    static constexpr ::std::uintptr_t kRva_m_GetConstValueDict = 0xE421A90u;
    static constexpr ::std::uintptr_t kRva_m_GetSeasonUpdateDescSwitch = 0xE421E20u;
    static constexpr ::std::uintptr_t kRva_GetSeasonUpdateDesc = 0xE422250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightConstants_TypeDefinitionIndex = 67597u;
#pragma pack(push, 1)
class GridFightConstants : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::UInt32>** StaticGet_ShowEffectRoleIDsInEnhance() noexcept {
        return reinterpret_cast<::Il2CppList<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x3290u));
    }
    [[nodiscard]] static ::Il2CppList<::System::UInt32>** StaticGet_EquipAtlasBanList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x3298u));
    }
    [[nodiscard]] static ::System::String** StaticGet_SeasonNameTextID() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x32A0u));
    }
    [[nodiscard]] static ::Il2CppList<::System::UInt32>** StaticGet_AhaRoleIDList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x32A8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TextID>** StaticGet_m_SeasonUpdateDescSwitch() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::TextID>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x32B0u));
    }
    [[nodiscard]] static ::Il2CppList<::System::UInt32>** StaticGet_TutorialSpecialStageIDList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x32B8u));
    }
    [[nodiscard]] static ::Il2CppList<::System::UInt32>** StaticGet_GuideLevels() noexcept {
        return reinterpret_cast<::Il2CppList<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x32C0u));
    }
    [[nodiscard]] static ::Il2CppList<::System::UInt32>** StaticGet_GridFight_EquipType_Support() noexcept {
        return reinterpret_cast<::Il2CppList<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x32C8u));
    }
    [[nodiscard]] static ::Il2CppList<::System::UInt32>** StaticGet_SevenPriceRoleIDList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x32D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CraftCostEquipCategories() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x32D8u));
    }
    [[nodiscard]] static ::Il2CppList<::System::UInt32>** StaticGet_GridFight_EquipType_Attack() noexcept {
        return reinterpret_cast<::Il2CppList<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x32E0u));
    }
    [[nodiscard]] static ::Il2CppList<::System::UInt32>** StaticGet_DivisionLevelUpTable() noexcept {
        return reinterpret_cast<::Il2CppList<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x32E8u));
    }
    [[nodiscard]] static ::Il2CppList<::System::UInt32>** StaticGet_ShowSubTraitNameTraitList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x32F0u));
    }
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>** StaticGet_HandBookAvatarPropertyTypes() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::AvatarPropertyType>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x32F8u));
    }
    [[nodiscard]] static ::Il2CppList<::System::UInt32>** StaticGet_TanTaoAffixIDs() noexcept {
        return reinterpret_cast<::Il2CppList<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x3300u));
    }
    [[nodiscard]] static ::System::String** StaticGet_AhaGrowthSavedValueKey() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x3308u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_WorkaholicChimeraID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2B30u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_PropEntranceID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2B34u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_MaxBackMemberCount() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2B38u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_DivisionLevelUpMaxValuePerGame() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2B3Cu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_AhaAvatarID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2B40u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_EquipTrackMaxMemberCount() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2B44u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_OverChargeModeUnlockQuestID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2B48u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_GalaxyRangersLeaderID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2B4Cu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_OpenOrbWaitMs() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2B50u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_FormationEditEquipDragAngle() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2B54u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_AhaSpecialGoodsGroupID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2B58u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_MaxMemberCount() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2B5Cu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_MaxRoleEquipCount() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2B60u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_MaxFrontMemberCount() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2B64u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_ExtraSeasonExpRatio() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2B68u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_TraitEffectUnlockLevel() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2B6Cu));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_DefaultSeasonUpdateDescTextID() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2B70u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_MaxOverCrowdCount() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2B80u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_SpotLightDifficultyThreshold() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2B84u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_NewSeasonLockModuleID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2B88u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_ActivityID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2B8Cu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_AdditionalTraitRoleChooseTraitID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2B90u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_IsShowSeasonTimeOverHint() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2B94u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_IsShowSeasonUpdatedNotice() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2B95u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_NewBieDivisionLevel() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2B98u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_PropMappingInfoID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2B9Cu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_FeiYingRoleID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2BA0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_FormationSlotNum() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2BA4u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_RoleStarUpgradeCountRequirement() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2BA8u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_RelicItemID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2BACu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_MaxRoleStar() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2BB0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_IsDoubleSeasonExp() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2BB4u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_S2DanHengILID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2BB8u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_MainPageUnlockId() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2BBCu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_PamKingID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2BC0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_FormationDescLengthLimit() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2BC4u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_ElationSpecialOrbID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2BC8u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_TrialRoleWorldLevel() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2BCCu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_GridFightContentID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2BD0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_GridStartIndex() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2BD4u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_AhaUpperSpecialGoodsGroupID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2BD8u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_ShowSpecialFrontBackTypeTraitID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2BDCu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_ExtraSeasonExpMax() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2BE0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_MaxBenchMemberCount() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2BE4u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_CoinItemID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2BE8u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_TanTaoLevel() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2BECu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_CyreneSpecialGoodsGroupID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2BF0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_DraftRoleStar() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2BF4u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_MaxBoardMemberCount() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2BF8u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_FormationEditRoleDragAngle() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2BFCu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_S2DanHengPTID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2C00u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_FormationTitleLengthLimit() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConstants_TypeDefinitionIndex, 0x2C04u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE422490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSTANTS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSTANTS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE4224A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSTANTS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSTANTS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_GetConstValueString = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetConstValueString { static constexpr ::std::uintptr_t rva = 0xE421610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetConstValueString"; using Fn = Fn_m_GetConstValueString; };
    static ::System::String* m_GetConstValueString(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSTANTS_GETCONSTVALUESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSTANTS_GETCONSTVALUESTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetConstValue = ::System::UInt32 (*)(::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetConstValue { static constexpr ::std::uintptr_t rva = 0xE4216C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetConstValue"; using Fn = Fn_m_GetConstValue; };
    static ::System::UInt32 m_GetConstValue(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSTANTS_GETCONSTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSTANTS_GETCONSTVALUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetConstValueList = ::Il2CppList<::System::UInt32>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_GetConstValueList { static constexpr ::std::uintptr_t rva = 0xE421780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetConstValueList"; using Fn = Fn_m_GetConstValueList; };
    static ::Il2CppList<::System::UInt32>* m_GetConstValueList(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSTANTS_GETCONSTVALUELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSTANTS_GETCONSTVALUELIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetConstValueBool = ::System::Boolean (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetConstValueBool { static constexpr ::std::uintptr_t rva = 0xE4219C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetConstValueBool"; using Fn = Fn_m_GetConstValueBool; };
    static ::System::Boolean m_GetConstValueBool(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSTANTS_GETCONSTVALUEBOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSTANTS_GETCONSTVALUEBOOL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetConstValueDict = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_GetConstValueDict { static constexpr ::std::uintptr_t rva = 0xE421A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetConstValueDict"; using Fn = Fn_m_GetConstValueDict; };
    static ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_GetConstValueDict(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSTANTS_GETCONSTVALUEDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSTANTS_GETCONSTVALUEDICT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetSeasonUpdateDescSwitch = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TextID>* (*)(const ::MethodInfo*);
    struct Hook_m_GetSeasonUpdateDescSwitch { static constexpr ::std::uintptr_t rva = 0xE421E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSeasonUpdateDescSwitch"; using Fn = Fn_m_GetSeasonUpdateDescSwitch; };
    static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TextID>* m_GetSeasonUpdateDescSwitch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSTANTS_GETSEASONUPDATEDESCSWITCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::TextID>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSTANTS_GETSEASONUPDATEDESCSWITCH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSeasonUpdateDesc = ::RPG::Client::TextID (*)(const ::MethodInfo*);
    struct Hook_GetSeasonUpdateDesc { static constexpr ::std::uintptr_t rva = 0xE422250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSeasonUpdateDesc"; using Fn = Fn_GetSeasonUpdateDesc; };
    static ::RPG::Client::TextID GetSeasonUpdateDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSTANTS_GETSEASONUPDATEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSTANTS_GETSEASONUPDATEDESC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightConstants) == 0x10, "GridFightConstants size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
