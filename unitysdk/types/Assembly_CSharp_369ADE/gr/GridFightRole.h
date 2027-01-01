#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGridMember.h"

#define RPG_CLIENT_GRIDFIGHTROLE_CTOR_OFFSET UNITYSDK_OFFSET(0xE5E7B60)
#define RPG_CLIENT_GRIDFIGHTROLE_CREATE_OFFSET UNITYSDK_OFFSET(0xE5E8000)
#define RPG_CLIENT_GRIDFIGHTROLE_CREATEDUMMY_OFFSET UNITYSDK_OFFSET(0xE5D6E50)
#define RPG_CLIENT_GRIDFIGHTROLE_CREATEDUMMYTEAMROLE_OFFSET UNITYSDK_OFFSET(0xE5E8B00)
#define RPG_CLIENT_GRIDFIGHTROLE_UPDATE_OFFSET UNITYSDK_OFFSET(0xE5E8B60)
#define RPG_CLIENT_GRIDFIGHTROLE_REFRESHAVATARDATA_OFFSET UNITYSDK_OFFSET(0xE5E8D80)
#define RPG_CLIENT_GRIDFIGHTROLE_GETFIRSTRECOMMENDEQUIP_OFFSET UNITYSDK_OFFSET(0xE5E8EE0)
#define RPG_CLIENT_GRIDFIGHTROLE_GETFRONTFIRSTRECOMMENDEQUIP_OFFSET UNITYSDK_OFFSET(0xE5E91C0)
#define RPG_CLIENT_GRIDFIGHTROLE_GETBACKFIRSTRECOMMENDEQUIP_OFFSET UNITYSDK_OFFSET(0xE5E9070)
#define RPG_CLIENT_GRIDFIGHTROLE_GETFRONTSECONDRECOMMENDEQUIP_OFFSET UNITYSDK_OFFSET(0xE5E9430)
#define RPG_CLIENT_GRIDFIGHTROLE_GETBACKSECONDRECOMMENDEQUIP_OFFSET UNITYSDK_OFFSET(0xE5E9580)
#define RPG_CLIENT_GRIDFIGHTROLE_GETSECONDRECOMMENDEQUIP_OFFSET UNITYSDK_OFFSET(0xE5E96D0)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_MEMBERTYPE_OFFSET UNITYSDK_OFFSET(0xE5E9830)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_UID_OFFSET UNITYSDK_OFFSET(0xE5D8EE0)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_CURRENTRANK_OFFSET UNITYSDK_OFFSET(0xE5E9870)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_ISFRONTCONFIG_OFFSET UNITYSDK_OFFSET(0xE5E8F40)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_ISBACKCONFIG_OFFSET UNITYSDK_OFFSET(0xE5E3190)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_SELLPRICE_OFFSET UNITYSDK_OFFSET(0xE5E9950)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_ISTRAILAVATAR_OFFSET UNITYSDK_OFFSET(0xE5E9A50)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_ISUPGRADEAVATAR_OFFSET UNITYSDK_OFFSET(0xE5E9AA0)
#define RPG_CLIENT_GRIDFIGHTROLE_CONTAINSTRAIT_OFFSET UNITYSDK_OFFSET(0xE5E9AF0)
#define RPG_CLIENT_GRIDFIGHTROLE_CONTAINSBASETRAIT_OFFSET UNITYSDK_OFFSET(0xE5E9C10)
#define RPG_CLIENT_GRIDFIGHTROLE_CONTAINSADDITIONALTRAIT_OFFSET UNITYSDK_OFFSET(0xE5E9CC0)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_REMARK_OFFSET UNITYSDK_OFFSET(0xE5E9D50)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_EQUIPS_OFFSET UNITYSDK_OFFSET(0xE5EA2C0)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_PROJECTIONID_OFFSET UNITYSDK_OFFSET(0xE5EA430)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_PROJECTION_OFFSET UNITYSDK_OFFSET(0xE5EA4F0)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_ISINSPOTLIGHT_OFFSET UNITYSDK_OFFSET(0xE5EA550)
#define RPG_CLIENT_GRIDFIGHTROLE_ISINSPOTLIGHT_OFFSET UNITYSDK_OFFSET(0xE5EA5A0)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_AHAGROWTHLEVEL_OFFSET UNITYSDK_OFFSET(0xE5EA640)
#define RPG_CLIENT_GRIDFIGHTROLE_SETAHAGROWTHLEVEL_OFFSET UNITYSDK_OFFSET(0xE5EA6E0)
#define RPG_CLIENT_GRIDFIGHTROLE_ISUNRELEASEDOUTSIDE_OFFSET UNITYSDK_OFFSET(0xE5EA740)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_CANACTIVETRAIT_OFFSET UNITYSDK_OFFSET(0xE5EA8D0)
#define RPG_CLIENT_GRIDFIGHTROLE_ADD_ONACTIVECHANGED_OFFSET UNITYSDK_OFFSET(0xE5EA940)
#define RPG_CLIENT_GRIDFIGHTROLE_REMOVE_ONACTIVECHANGED_OFFSET UNITYSDK_OFFSET(0xE5EA9A0)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_ID_OFFSET UNITYSDK_OFFSET(0xE5C7960)
#define RPG_CLIENT_GRIDFIGHTROLE_SET_ID_OFFSET UNITYSDK_OFFSET(0xE5E7D30)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_STAR_OFFSET UNITYSDK_OFFSET(0xE5C7910)
#define RPG_CLIENT_GRIDFIGHTROLE_SET_STAR_OFFSET UNITYSDK_OFFSET(0xE5E7EA0)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_POSINDEX_OFFSET UNITYSDK_OFFSET(0xE5D8F20)
#define RPG_CLIENT_GRIDFIGHTROLE_SET_POSINDEX_OFFSET UNITYSDK_OFFSET(0xE5E8830)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_ISDELAY_OFFSET UNITYSDK_OFFSET(0xE5EAA90)
#define RPG_CLIENT_GRIDFIGHTROLE_SET_ISDELAY_OFFSET UNITYSDK_OFFSET(0xE5EAAE0)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_DELAYROUND_OFFSET UNITYSDK_OFFSET(0xE5EAB80)
#define RPG_CLIENT_GRIDFIGHTROLE_SET_DELAYROUND_OFFSET UNITYSDK_OFFSET(0xE5EABD0)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_ADDITIONALPROPERTIES_OFFSET UNITYSDK_OFFSET(0xE5EAC70)
#define RPG_CLIENT_GRIDFIGHTROLE_SET_ADDITIONALPROPERTIES_OFFSET UNITYSDK_OFFSET(0xE5E8CF0)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_ROLECONFIG_OFFSET UNITYSDK_OFFSET(0xE5EACB0)
#define RPG_CLIENT_GRIDFIGHTROLE_SET_ROLECONFIG_OFFSET UNITYSDK_OFFSET(0xE5EACC0)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xE5EACD0)
#define RPG_CLIENT_GRIDFIGHTROLE_RPG_CLIENT_IGRIDFIGHTROLEPROFILE_GET_ROLECONFIG_OFFSET UNITYSDK_OFFSET(0xE5EAD50)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_STARCONFIG_OFFSET UNITYSDK_OFFSET(0xE5EAD90)
#define RPG_CLIENT_GRIDFIGHTROLE_SET_STARCONFIG_OFFSET UNITYSDK_OFFSET(0xE5EADA0)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_SKILL_OFFSET UNITYSDK_OFFSET(0xE5EADB0)
#define RPG_CLIENT_GRIDFIGHTROLE_SET_SKILL_OFFSET UNITYSDK_OFFSET(0xE5EADC0)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_SPOTLIGHTRECOMMEND_OFFSET UNITYSDK_OFFSET(0xE5EADD0)
#define RPG_CLIENT_GRIDFIGHTROLE_SET_SPOTLIGHTRECOMMEND_OFFSET UNITYSDK_OFFSET(0xE5EADE0)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_EQUIPCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE5EADF0)
#define RPG_CLIENT_GRIDFIGHTROLE_SET_EQUIPCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE5EAE00)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_TRAITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE5EAE10)
#define RPG_CLIENT_GRIDFIGHTROLE_SET_TRAITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE5EAE20)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_SAVEDVALUEMAP_OFFSET UNITYSDK_OFFSET(0xE5EAE30)
#define RPG_CLIENT_GRIDFIGHTROLE_SET_SAVEDVALUEMAP_OFFSET UNITYSDK_OFFSET(0xE5EAE40)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_AVATARDATA_OFFSET UNITYSDK_OFFSET(0xE5EAE50)
#define RPG_CLIENT_GRIDFIGHTROLE_SET_AVATARDATA_OFFSET UNITYSDK_OFFSET(0xE5EAE60)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_PROPERTYPROVIDER_OFFSET UNITYSDK_OFFSET(0xE5EAE70)
#define RPG_CLIENT_GRIDFIGHTROLE_SET_PROPERTYPROVIDER_OFFSET UNITYSDK_OFFSET(0xE5EAE80)
#define RPG_CLIENT_GRIDFIGHTROLE_GET_ROLEEFFECT_OFFSET UNITYSDK_OFFSET(0xE5EAE90)
#define RPG_CLIENT_GRIDFIGHTROLE_SET_ROLEEFFECT_OFFSET UNITYSDK_OFFSET(0xE5EAEA0)
#define RPG_CLIENT_GRIDFIGHTROLE_INITAVATARDATAPROVIDER_OFFSET UNITYSDK_OFFSET(0xE5E87E0)
#define RPG_CLIENT_GRIDFIGHTROLE_ONEQUIPCOMPONENTCOLLECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0xE5EAEB0)
#define RPG_CLIENT_GRIDFIGHTROLE_ONEQUIPCOMPONENTCHANGED_OFFSET UNITYSDK_OFFSET(0xE5EB570)
#define RPG_CLIENT_GRIDFIGHTROLE_ONTRAITEFFECTCOMPONENTCHANGED_OFFSET UNITYSDK_OFFSET(0xE5EB670)
#define RPG_CLIENT_GRIDFIGHTROLE_ONROLEPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xE5EB7B0)
#define RPG_CLIENT_GRIDFIGHTROLE_UPDATETRAITIDS_OFFSET UNITYSDK_OFFSET(0xE5EB8C0)
#define RPG_CLIENT_GRIDFIGHTROLE_UPDATETRAITIDS_OFFSET_2 UNITYSDK_OFFSET(0xE5EAFC0)
#define RPG_CLIENT_GRIDFIGHTROLE_GETEFFECTTRAITIDS_OFFSET UNITYSDK_OFFSET(0xE5EB910)
#define RPG_CLIENT_GRIDFIGHTROLE_GETRECOMMENDEQUIPLISTWITHFRONTBACK_OFFSET UNITYSDK_OFFSET(0xE5E9310)
#define RPG_CLIENT_GRIDFIGHTROLE_GETROLEREMARK_OFFSET UNITYSDK_OFFSET(0xE5E9DA0)
#define RPG_CLIENT_GRIDFIGHTROLE_GETREMARKTEXTPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE5EBBF0)
#define RPG_CLIENT_GRIDFIGHTROLE_CONTAINSTRAIT_B_28_0_OFFSET UNITYSDK_OFFSET(0xE5EBEE0)

namespace RPG::Client {
namespace offsets {
struct GridFightRole_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67980u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoleConfig_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AvatarDataProvider = 0x28u;
    static constexpr ::std::size_t kField_m_SavedValueMap_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_AdditionalProperties = 0x38u;
    static constexpr ::std::size_t kField_m_Skill_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_SpotLightRecommend_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_EquipComponent_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_PropertyProvider_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_TraitComponent_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_OnActiveChanged = 0x68u;
    static constexpr ::std::size_t kField_m_RoleEffect_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_AvatarData_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_StarConfig_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_AhaGrowthLevel = 0x88u;
    static constexpr ::std::size_t kField_m_ID = 0x8Cu;
    static constexpr ::std::size_t kField_m_Star = 0x90u;
    static constexpr ::std::size_t kField_m_IsDelay = 0x94u;
    static constexpr ::std::size_t kField_IsUnreleased = 0x95u;
    static constexpr ::std::size_t kField_m_IsAhaGrowthLevelStamped = 0x96u;
    static constexpr ::std::size_t kField_m_DelayRound = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5E7B60u;
    static constexpr ::std::uintptr_t kRva_m_Create = 0xE5E8000u;
    static constexpr ::std::uintptr_t kRva_CreateDummy = 0xE5D6E50u;
    static constexpr ::std::uintptr_t kRva_CreateDummyTeamRole = 0xE5E8B00u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE5E8B60u;
    static constexpr ::std::uintptr_t kRva_RefreshAvatarData = 0xE5E8D80u;
    static constexpr ::std::uintptr_t kRva_GetFirstRecommendEquip = 0xE5E8EE0u;
    static constexpr ::std::uintptr_t kRva_GetFrontFirstRecommendEquip = 0xE5E91C0u;
    static constexpr ::std::uintptr_t kRva_GetBackFirstRecommendEquip = 0xE5E9070u;
    static constexpr ::std::uintptr_t kRva_GetFrontSecondRecommendEquip = 0xE5E9430u;
    static constexpr ::std::uintptr_t kRva_GetBackSecondRecommendEquip = 0xE5E9580u;
    static constexpr ::std::uintptr_t kRva_GetSecondRecommendEquip = 0xE5E96D0u;
    static constexpr ::std::uintptr_t kRva_get_MemberType = 0xE5E9830u;
    static constexpr int kSlot_get_MemberType = 8;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xE5D8EE0u;
    static constexpr int kSlot_get_UID = 17;
    static constexpr ::std::uintptr_t kRva_get_CurrentRank = 0xE5E9870u;
    static constexpr ::std::uintptr_t kRva_get_IsFrontConfig = 0xE5E8F40u;
    static constexpr ::std::uintptr_t kRva_get_IsBackConfig = 0xE5E3190u;
    static constexpr ::std::uintptr_t kRva_get_SellPrice = 0xE5E9950u;
    static constexpr ::std::uintptr_t kRva_get_IsTrailAvatar = 0xE5E9A50u;
    static constexpr int kSlot_get_IsTrailAvatar = 23;
    static constexpr ::std::uintptr_t kRva_get_IsUpgradeAvatar = 0xE5E9AA0u;
    static constexpr int kSlot_get_IsUpgradeAvatar = 24;
    static constexpr ::std::uintptr_t kRva_ContainsTrait = 0xE5E9AF0u;
    static constexpr ::std::uintptr_t kRva_ContainsBaseTrait = 0xE5E9C10u;
    static constexpr ::std::uintptr_t kRva_ContainsAdditionalTrait = 0xE5E9CC0u;
    static constexpr ::std::uintptr_t kRva_get_Remark = 0xE5E9D50u;
    static constexpr ::std::uintptr_t kRva_get_Equips = 0xE5EA2C0u;
    static constexpr int kSlot_get_Equips = 22;
    static constexpr ::std::uintptr_t kRva_get_ProjectionID = 0xE5EA430u;
    static constexpr ::std::uintptr_t kRva_get_Projection = 0xE5EA4F0u;
    static constexpr ::std::uintptr_t kRva_get_IsInSpotLight = 0xE5EA550u;
    static constexpr int kSlot_get_IsInSpotLight = 25;
    static constexpr ::std::uintptr_t kRva_m_IsInSpotLight = 0xE5EA5A0u;
    static constexpr ::std::uintptr_t kRva_get_AhaGrowthLevel = 0xE5EA640u;
    static constexpr int kSlot_get_AhaGrowthLevel = 26;
    static constexpr ::std::uintptr_t kRva_SetAhaGrowthLevel = 0xE5EA6E0u;
    static constexpr int kSlot_SetAhaGrowthLevel = 27;
    static constexpr ::std::uintptr_t kRva_IsUnreleasedOutside = 0xE5EA740u;
    static constexpr ::std::uintptr_t kRva_get_CanActiveTrait = 0xE5EA8D0u;
    static constexpr int kSlot_get_CanActiveTrait = 11;
    static constexpr ::std::uintptr_t kRva_add_OnActiveChanged = 0xE5EA940u;
    static constexpr int kSlot_add_OnActiveChanged = 12;
    static constexpr ::std::uintptr_t kRva_remove_OnActiveChanged = 0xE5EA9A0u;
    static constexpr int kSlot_remove_OnActiveChanged = 13;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE5C7960u;
    static constexpr int kSlot_get_ID = 16;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE5E7D30u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xE5C7910u;
    static constexpr int kSlot_get_Star = 18;
    static constexpr ::std::uintptr_t kRva_set_Star = 0xE5E7EA0u;
    static constexpr ::std::uintptr_t kRva_get_PosIndex = 0xE5D8F20u;
    static constexpr int kSlot_get_PosIndex = 19;
    static constexpr ::std::uintptr_t kRva_set_PosIndex = 0xE5E8830u;
    static constexpr int kSlot_set_PosIndex = 10;
    static constexpr ::std::uintptr_t kRva_get_IsDelay = 0xE5EAA90u;
    static constexpr ::std::uintptr_t kRva_set_IsDelay = 0xE5EAAE0u;
    static constexpr ::std::uintptr_t kRva_get_DelayRound = 0xE5EAB80u;
    static constexpr ::std::uintptr_t kRva_set_DelayRound = 0xE5EABD0u;
    static constexpr ::std::uintptr_t kRva_get_AdditionalProperties = 0xE5EAC70u;
    static constexpr ::std::uintptr_t kRva_set_AdditionalProperties = 0xE5E8CF0u;
    static constexpr ::std::uintptr_t kRva_get_RoleConfig = 0xE5EACB0u;
    static constexpr ::std::uintptr_t kRva_set_RoleConfig = 0xE5EACC0u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xE5EACD0u;
    static constexpr int kSlot_get_Rarity = 20;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IGridFightRoleProfile_get_RoleConfig = 0xE5EAD50u;
    static constexpr int kSlot_RPG_Client_IGridFightRoleProfile_get_RoleConfig = 21;
    static constexpr ::std::uintptr_t kRva_get_StarConfig = 0xE5EAD90u;
    static constexpr ::std::uintptr_t kRva_set_StarConfig = 0xE5EADA0u;
    static constexpr ::std::uintptr_t kRva_get_Skill = 0xE5EADB0u;
    static constexpr ::std::uintptr_t kRva_set_Skill = 0xE5EADC0u;
    static constexpr ::std::uintptr_t kRva_get_SpotLightRecommend = 0xE5EADD0u;
    static constexpr ::std::uintptr_t kRva_set_SpotLightRecommend = 0xE5EADE0u;
    static constexpr ::std::uintptr_t kRva_get_EquipComponent = 0xE5EADF0u;
    static constexpr int kSlot_get_EquipComponent = 15;
    static constexpr ::std::uintptr_t kRva_set_EquipComponent = 0xE5EAE00u;
    static constexpr ::std::uintptr_t kRva_get_TraitComponent = 0xE5EAE10u;
    static constexpr int kSlot_get_TraitComponent = 14;
    static constexpr ::std::uintptr_t kRva_set_TraitComponent = 0xE5EAE20u;
    static constexpr ::std::uintptr_t kRva_get_SavedValueMap = 0xE5EAE30u;
    static constexpr ::std::uintptr_t kRva_set_SavedValueMap = 0xE5EAE40u;
    static constexpr ::std::uintptr_t kRva_get_AvatarData = 0xE5EAE50u;
    static constexpr ::std::uintptr_t kRva_set_AvatarData = 0xE5EAE60u;
    static constexpr ::std::uintptr_t kRva_get_PropertyProvider = 0xE5EAE70u;
    static constexpr ::std::uintptr_t kRva_set_PropertyProvider = 0xE5EAE80u;
    static constexpr ::std::uintptr_t kRva_get_RoleEffect = 0xE5EAE90u;
    static constexpr ::std::uintptr_t kRva_set_RoleEffect = 0xE5EAEA0u;
    static constexpr ::std::uintptr_t kRva_m_InitAvatarDataProvider = 0xE5E87E0u;
    static constexpr ::std::uintptr_t kRva_m_OnEquipComponentCollectionChanged = 0xE5EAEB0u;
    static constexpr ::std::uintptr_t kRva_m_OnEquipComponentChanged = 0xE5EB570u;
    static constexpr ::std::uintptr_t kRva_m_OnTraitEffectComponentChanged = 0xE5EB670u;
    static constexpr ::std::uintptr_t kRva_m_OnRolePropertyChanged = 0xE5EB7B0u;
    static constexpr ::std::uintptr_t kRva_UpdateTraitIDs = 0xE5EB8C0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTraitIDs = 0xE5EAFC0u;
    static constexpr ::std::uintptr_t kRva_m_GetEffectTraitIDs = 0xE5EB910u;
    static constexpr ::std::uintptr_t kRva_m_GetRecommendEquipListWithFrontBack = 0xE5E9310u;
    static constexpr ::std::uintptr_t kRva_m_GetRoleRemark = 0xE5E9DA0u;
    static constexpr ::std::uintptr_t kRva_m_GetRemarkTextParamList = 0xE5EBBF0u;
    static constexpr ::std::uintptr_t kRva_m_ContainsTrait_b_u_28_0 = 0xE5EBEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRole_TypeDefinitionIndex = 67980u;
#pragma pack(push, 1)
class GridFightRole : public ::RPG::Client::GridFightGridMember {
public:
    using GridFightRoleBuilder = ::RPG::Client::GridFightRole__GridFightRoleBuilder;
    using u_u_c = ::RPG::Client::GridFightRole__u_u_c;
    ::RPG::Client::GridFightRoleConfig* m_RoleConfig_k_u_BackingField; // 0x20
    ::KJHOBKCJPMB* m_AvatarDataProvider; // 0x28
    ::RPG::Client::GridFightValueComponent* m_SavedValueMap_k_u_BackingField; // 0x30
    ::Il2CppObject* m_AdditionalProperties; // 0x38
    ::RPG::Client::GridFightRoleSkill* m_Skill_k_u_BackingField; // 0x40
    ::RPG::Client::GridFightRoleSpotLightRecommend* m_SpotLightRecommend_k_u_BackingField; // 0x48
    ::RPG::Client::GridFightEquipComponent* m_EquipComponent_k_u_BackingField; // 0x50
    ::ADLOAGJAOAN* m_PropertyProvider_k_u_BackingField; // 0x58
    ::RPG::Client::GridFightTraitComponent* m_TraitComponent_k_u_BackingField; // 0x60
    ::System::Action* OnActiveChanged; // 0x68
    ::RPG::Client::GridFightRoleEffect* m_RoleEffect_k_u_BackingField; // 0x70
    ::RPG::AvatarSystem::IAvatar* m_AvatarData_k_u_BackingField; // 0x78
    ::RPG::Client::GridFightRoleStarConfig* m_StarConfig_k_u_BackingField; // 0x80
    ::System::UInt32 m_AhaGrowthLevel; // 0x88
    ::System::UInt32 m_ID; // 0x8C
    ::System::UInt32 m_Star; // 0x90
    ::System::Boolean m_IsDelay; // 0x94
    ::System::Boolean IsUnreleased; // 0x95
    ::System::Boolean m_IsAhaGrowthLevelStamped; // 0x96
    ::std::uint8_t _pad_0x97[0x1];
    ::System::UInt32 m_DelayRound; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5E7B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Create = ::RPG::Client::GridFightRole* (*)(::RPG::Client::GridFightRole__GridFightRoleBuilder*, const ::MethodInfo*);
    struct Hook_m_Create { static constexpr ::std::uintptr_t rva = 0xE5E8000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Create"; using Fn = Fn_m_Create; };
    static ::RPG::Client::GridFightRole* m_Create(::RPG::Client::GridFightRole__GridFightRoleBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(::RPG::Client::GridFightRole__GridFightRoleBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateDummy = ::RPG::Client::GridFightRole* (*)(::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateDummy { static constexpr ::std::uintptr_t rva = 0xE5D6E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDummy"; using Fn = Fn_CreateDummy; };
    static ::RPG::Client::GridFightRole* CreateDummy(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_CREATEDUMMY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_CREATEDUMMY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateDummyTeamRole = ::RPG::Client::GridFightRole* (*)(::CDEAABODKCP*, const ::MethodInfo*);
    struct Hook_CreateDummyTeamRole { static constexpr ::std::uintptr_t rva = 0xE5E8B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDummyTeamRole"; using Fn = Fn_CreateDummyTeamRole; };
    static ::RPG::Client::GridFightRole* CreateDummyTeamRole(::CDEAABODKCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_CREATEDUMMYTEAMROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(::CDEAABODKCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_CREATEDUMMYTEAMROLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE5E8B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::CDEAABODKCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshAvatarData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAvatarData { static constexpr ::std::uintptr_t rva = 0xE5E8D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAvatarData"; using Fn = Fn_RefreshAvatarData; };
    ::System::Void RefreshAvatarData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_REFRESHAVATARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_REFRESHAVATARDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFirstRecommendEquip = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstRecommendEquip { static constexpr ::std::uintptr_t rva = 0xE5E8EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstRecommendEquip"; using Fn = Fn_GetFirstRecommendEquip; };
    ::Il2CppList<::System::UInt32>* GetFirstRecommendEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GETFIRSTRECOMMENDEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GETFIRSTRECOMMENDEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFrontFirstRecommendEquip = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFrontFirstRecommendEquip { static constexpr ::std::uintptr_t rva = 0xE5E91C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrontFirstRecommendEquip"; using Fn = Fn_GetFrontFirstRecommendEquip; };
    ::Il2CppList<::System::UInt32>* GetFrontFirstRecommendEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GETFRONTFIRSTRECOMMENDEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GETFRONTFIRSTRECOMMENDEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBackFirstRecommendEquip = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBackFirstRecommendEquip { static constexpr ::std::uintptr_t rva = 0xE5E9070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBackFirstRecommendEquip"; using Fn = Fn_GetBackFirstRecommendEquip; };
    ::Il2CppList<::System::UInt32>* GetBackFirstRecommendEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GETBACKFIRSTRECOMMENDEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GETBACKFIRSTRECOMMENDEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFrontSecondRecommendEquip = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFrontSecondRecommendEquip { static constexpr ::std::uintptr_t rva = 0xE5E9430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrontSecondRecommendEquip"; using Fn = Fn_GetFrontSecondRecommendEquip; };
    ::Il2CppList<::System::UInt32>* GetFrontSecondRecommendEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GETFRONTSECONDRECOMMENDEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GETFRONTSECONDRECOMMENDEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBackSecondRecommendEquip = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBackSecondRecommendEquip { static constexpr ::std::uintptr_t rva = 0xE5E9580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBackSecondRecommendEquip"; using Fn = Fn_GetBackSecondRecommendEquip; };
    ::Il2CppList<::System::UInt32>* GetBackSecondRecommendEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GETBACKSECONDRECOMMENDEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GETBACKSECONDRECOMMENDEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSecondRecommendEquip = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSecondRecommendEquip { static constexpr ::std::uintptr_t rva = 0xE5E96D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSecondRecommendEquip"; using Fn = Fn_GetSecondRecommendEquip; };
    ::Il2CppList<::System::UInt32>* GetSecondRecommendEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GETSECONDRECOMMENDEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GETSECONDRECOMMENDEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MemberType = ::RPG::Client::GridFightGridMemberType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberType { static constexpr ::std::uintptr_t rva = 0xE5E9830u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_MemberType"; using Fn = Fn_get_MemberType; };
    ::RPG::Client::GridFightGridMemberType get_MemberType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_MEMBERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGridMemberType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_MEMBERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightGridMemberType CallVirtual_get_MemberType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightGridMemberType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_UID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xE5D8EE0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_UID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_CurrentRank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentRank { static constexpr ::std::uintptr_t rva = 0xE5E9870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentRank"; using Fn = Fn_get_CurrentRank; };
    ::System::UInt32 get_CurrentRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_CURRENTRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_CURRENTRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFrontConfig = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFrontConfig { static constexpr ::std::uintptr_t rva = 0xE5E8F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFrontConfig"; using Fn = Fn_get_IsFrontConfig; };
    ::System::Boolean get_IsFrontConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_ISFRONTCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_ISFRONTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBackConfig = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBackConfig { static constexpr ::std::uintptr_t rva = 0xE5E3190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBackConfig"; using Fn = Fn_get_IsBackConfig; };
    ::System::Boolean get_IsBackConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_ISBACKCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_ISBACKCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SellPrice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SellPrice { static constexpr ::std::uintptr_t rva = 0xE5E9950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SellPrice"; using Fn = Fn_get_SellPrice; };
    ::System::UInt32 get_SellPrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_SELLPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_SELLPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTrailAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTrailAvatar { static constexpr ::std::uintptr_t rva = 0xE5E9A50u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_IsTrailAvatar"; using Fn = Fn_get_IsTrailAvatar; };
    ::System::Boolean get_IsTrailAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_ISTRAILAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_ISTRAILAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsTrailAvatar() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_IsUpgradeAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUpgradeAvatar { static constexpr ::std::uintptr_t rva = 0xE5E9AA0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_IsUpgradeAvatar"; using Fn = Fn_get_IsUpgradeAvatar; };
    ::System::Boolean get_IsUpgradeAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_ISUPGRADEAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_ISUPGRADEAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsUpgradeAvatar() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_ContainsTrait = ::Il2CppList<::System::UInt32>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_ContainsTrait { static constexpr ::std::uintptr_t rva = 0xE5E9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsTrait"; using Fn = Fn_ContainsTrait; };
    ::Il2CppList<::System::UInt32>* ContainsTrait(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_CONTAINSTRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_CONTAINSTRAIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContainsBaseTrait = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ContainsBaseTrait { static constexpr ::std::uintptr_t rva = 0xE5E9C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsBaseTrait"; using Fn = Fn_ContainsBaseTrait; };
    ::System::Boolean ContainsBaseTrait(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_CONTAINSBASETRAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_CONTAINSBASETRAIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContainsAdditionalTrait = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ContainsAdditionalTrait { static constexpr ::std::uintptr_t rva = 0xE5E9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsAdditionalTrait"; using Fn = Fn_ContainsAdditionalTrait; };
    ::System::Boolean ContainsAdditionalTrait(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_CONTAINSADDITIONALTRAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_CONTAINSADDITIONALTRAIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Remark = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Remark { static constexpr ::std::uintptr_t rva = 0xE5E9D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Remark"; using Fn = Fn_get_Remark; };
    ::System::String* get_Remark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_REMARK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_REMARK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Equips = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Equips { static constexpr ::std::uintptr_t rva = 0xE5EA2C0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_Equips"; using Fn = Fn_get_Equips; };
    ::Il2CppObject* get_Equips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_EQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_EQUIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Equips() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_ProjectionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProjectionID { static constexpr ::std::uintptr_t rva = 0xE5EA430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProjectionID"; using Fn = Fn_get_ProjectionID; };
    ::System::UInt32 get_ProjectionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_PROJECTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_PROJECTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Projection = ::RPG::Client::GridFightProjection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Projection { static constexpr ::std::uintptr_t rva = 0xE5EA4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Projection"; using Fn = Fn_get_Projection; };
    ::RPG::Client::GridFightProjection* get_Projection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_PROJECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightProjection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_PROJECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInSpotLight = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInSpotLight { static constexpr ::std::uintptr_t rva = 0xE5EA550u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_IsInSpotLight"; using Fn = Fn_get_IsInSpotLight; };
    ::System::Boolean get_IsInSpotLight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_ISINSPOTLIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_ISINSPOTLIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsInSpotLight() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_m_IsInSpotLight = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsInSpotLight { static constexpr ::std::uintptr_t rva = 0xE5EA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInSpotLight"; using Fn = Fn_m_IsInSpotLight; };
    ::System::Boolean m_IsInSpotLight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_ISINSPOTLIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_ISINSPOTLIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AhaGrowthLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AhaGrowthLevel { static constexpr ::std::uintptr_t rva = 0xE5EA640u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_AhaGrowthLevel"; using Fn = Fn_get_AhaGrowthLevel; };
    ::System::UInt32 get_AhaGrowthLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_AHAGROWTHLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_AHAGROWTHLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_AhaGrowthLevel() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_SetAhaGrowthLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetAhaGrowthLevel { static constexpr ::std::uintptr_t rva = 0xE5EA6E0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "SetAhaGrowthLevel"; using Fn = Fn_SetAhaGrowthLevel; };
    ::System::Void SetAhaGrowthLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_SETAHAGROWTHLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_SETAHAGROWTHLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAhaGrowthLevel(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_IsUnreleasedOutside = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUnreleasedOutside { static constexpr ::std::uintptr_t rva = 0xE5EA740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnreleasedOutside"; using Fn = Fn_IsUnreleasedOutside; };
    ::System::Boolean IsUnreleasedOutside(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_ISUNRELEASEDOUTSIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_ISUNRELEASEDOUTSIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanActiveTrait = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanActiveTrait { static constexpr ::std::uintptr_t rva = 0xE5EA8D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_CanActiveTrait"; using Fn = Fn_get_CanActiveTrait; };
    ::System::Boolean get_CanActiveTrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_CANACTIVETRAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_CANACTIVETRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanActiveTrait() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_add_OnActiveChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnActiveChanged { static constexpr ::std::uintptr_t rva = 0xE5EA940u; static constexpr int slot = 12; static constexpr ::std::string_view name = "add_OnActiveChanged"; using Fn = Fn_add_OnActiveChanged; };
    ::System::Void add_OnActiveChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_ADD_ONACTIVECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_ADD_ONACTIVECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnActiveChanged(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_remove_OnActiveChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnActiveChanged { static constexpr ::std::uintptr_t rva = 0xE5EA9A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "remove_OnActiveChanged"; using Fn = Fn_remove_OnActiveChanged; };
    ::System::Void remove_OnActiveChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_REMOVE_ONACTIVECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_REMOVE_ONACTIVECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnActiveChanged(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE5C7960u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE5E7D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xE5C7910u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Star() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_set_Star = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Star { static constexpr ::std::uintptr_t rva = 0xE5E7EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Star"; using Fn = Fn_set_Star; };
    ::System::Void set_Star(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_SET_STAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_SET_STAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PosIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PosIndex { static constexpr ::std::uintptr_t rva = 0xE5D8F20u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_PosIndex"; using Fn = Fn_get_PosIndex; };
    ::System::UInt32 get_PosIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_POSINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_POSINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PosIndex() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_set_PosIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PosIndex { static constexpr ::std::uintptr_t rva = 0xE5E8830u; static constexpr int slot = 10; static constexpr ::std::string_view name = "set_PosIndex"; using Fn = Fn_set_PosIndex; };
    ::System::Void set_PosIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_SET_POSINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_SET_POSINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_PosIndex(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_IsDelay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDelay { static constexpr ::std::uintptr_t rva = 0xE5EAA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDelay"; using Fn = Fn_get_IsDelay; };
    ::System::Boolean get_IsDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_ISDELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_ISDELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDelay = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDelay { static constexpr ::std::uintptr_t rva = 0xE5EAAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDelay"; using Fn = Fn_set_IsDelay; };
    ::System::Void set_IsDelay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_SET_ISDELAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_SET_ISDELAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DelayRound = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DelayRound { static constexpr ::std::uintptr_t rva = 0xE5EAB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DelayRound"; using Fn = Fn_get_DelayRound; };
    ::System::UInt32 get_DelayRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_DELAYROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_DELAYROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DelayRound = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DelayRound { static constexpr ::std::uintptr_t rva = 0xE5EABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DelayRound"; using Fn = Fn_set_DelayRound; };
    ::System::Void set_DelayRound(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_SET_DELAYROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_SET_DELAYROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdditionalProperties = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdditionalProperties { static constexpr ::std::uintptr_t rva = 0xE5EAC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdditionalProperties"; using Fn = Fn_get_AdditionalProperties; };
    ::Il2CppObject* get_AdditionalProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_ADDITIONALPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_ADDITIONALPROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdditionalProperties = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AdditionalProperties { static constexpr ::std::uintptr_t rva = 0xE5E8CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdditionalProperties"; using Fn = Fn_set_AdditionalProperties; };
    ::System::Void set_AdditionalProperties(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_SET_ADDITIONALPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_SET_ADDITIONALPROPERTIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoleConfig = ::RPG::Client::GridFightRoleConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleConfig { static constexpr ::std::uintptr_t rva = 0xE5EACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleConfig"; using Fn = Fn_get_RoleConfig; };
    ::RPG::Client::GridFightRoleConfig* get_RoleConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_ROLECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_ROLECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoleConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightRoleConfig*, const ::MethodInfo*);
    struct Hook_set_RoleConfig { static constexpr ::std::uintptr_t rva = 0xE5EACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoleConfig"; using Fn = Fn_set_RoleConfig; };
    ::System::Void set_RoleConfig(::RPG::Client::GridFightRoleConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_SET_ROLECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRoleConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_SET_ROLECONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xE5EACD0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Rarity() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_RPG_Client_IGridFightRoleProfile_get_RoleConfig = ::DBOJDIKCJLF* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IGridFightRoleProfile_get_RoleConfig { static constexpr ::std::uintptr_t rva = 0xE5EAD50u; static constexpr int slot = 21; static constexpr ::std::string_view name = "RPG.Client.IGridFightRoleProfile.get_RoleConfig"; using Fn = Fn_RPG_Client_IGridFightRoleProfile_get_RoleConfig; };
    ::DBOJDIKCJLF* RPG_Client_IGridFightRoleProfile_get_RoleConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_RPG_CLIENT_IGRIDFIGHTROLEPROFILE_GET_ROLECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBOJDIKCJLF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_RPG_CLIENT_IGRIDFIGHTROLEPROFILE_GET_ROLECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DBOJDIKCJLF* CallVirtual_RPG_Client_IGridFightRoleProfile_get_RoleConfig() {
        return ::unitysdk::invoke_virtual<::DBOJDIKCJLF*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_StarConfig = ::RPG::Client::GridFightRoleStarConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarConfig { static constexpr ::std::uintptr_t rva = 0xE5EAD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarConfig"; using Fn = Fn_get_StarConfig; };
    ::RPG::Client::GridFightRoleStarConfig* get_StarConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_STARCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleStarConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_STARCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StarConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightRoleStarConfig*, const ::MethodInfo*);
    struct Hook_set_StarConfig { static constexpr ::std::uintptr_t rva = 0xE5EADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StarConfig"; using Fn = Fn_set_StarConfig; };
    ::System::Void set_StarConfig(::RPG::Client::GridFightRoleStarConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_SET_STARCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRoleStarConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_SET_STARCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Skill = ::RPG::Client::GridFightRoleSkill* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Skill { static constexpr ::std::uintptr_t rva = 0xE5EADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Skill"; using Fn = Fn_get_Skill; };
    ::RPG::Client::GridFightRoleSkill* get_Skill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_SKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleSkill* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_SKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Skill = ::System::Void (*)(void*, ::RPG::Client::GridFightRoleSkill*, const ::MethodInfo*);
    struct Hook_set_Skill { static constexpr ::std::uintptr_t rva = 0xE5EADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Skill"; using Fn = Fn_set_Skill; };
    ::System::Void set_Skill(::RPG::Client::GridFightRoleSkill* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_SET_SKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRoleSkill*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_SET_SKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpotLightRecommend = ::RPG::Client::GridFightRoleSpotLightRecommend* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpotLightRecommend { static constexpr ::std::uintptr_t rva = 0xE5EADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpotLightRecommend"; using Fn = Fn_get_SpotLightRecommend; };
    ::RPG::Client::GridFightRoleSpotLightRecommend* get_SpotLightRecommend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_SPOTLIGHTRECOMMEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleSpotLightRecommend* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_SPOTLIGHTRECOMMEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpotLightRecommend = ::System::Void (*)(void*, ::RPG::Client::GridFightRoleSpotLightRecommend*, const ::MethodInfo*);
    struct Hook_set_SpotLightRecommend { static constexpr ::std::uintptr_t rva = 0xE5EADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpotLightRecommend"; using Fn = Fn_set_SpotLightRecommend; };
    ::System::Void set_SpotLightRecommend(::RPG::Client::GridFightRoleSpotLightRecommend* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_SET_SPOTLIGHTRECOMMEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRoleSpotLightRecommend*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_SET_SPOTLIGHTRECOMMEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipComponent = ::RPG::Client::GridFightEquipComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipComponent { static constexpr ::std::uintptr_t rva = 0xE5EADF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_EquipComponent"; using Fn = Fn_get_EquipComponent; };
    ::RPG::Client::GridFightEquipComponent* get_EquipComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_EQUIPCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_EQUIPCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightEquipComponent* CallVirtual_get_EquipComponent() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightEquipComponent*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_EquipComponent = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipComponent*, const ::MethodInfo*);
    struct Hook_set_EquipComponent { static constexpr ::std::uintptr_t rva = 0xE5EAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipComponent"; using Fn = Fn_set_EquipComponent; };
    ::System::Void set_EquipComponent(::RPG::Client::GridFightEquipComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_SET_EQUIPCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_SET_EQUIPCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitComponent = ::RPG::Client::GridFightTraitComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitComponent { static constexpr ::std::uintptr_t rva = 0xE5EAE10u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_TraitComponent"; using Fn = Fn_get_TraitComponent; };
    ::RPG::Client::GridFightTraitComponent* get_TraitComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_TRAITCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_TRAITCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightTraitComponent* CallVirtual_get_TraitComponent() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTraitComponent*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_TraitComponent = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitComponent*, const ::MethodInfo*);
    struct Hook_set_TraitComponent { static constexpr ::std::uintptr_t rva = 0xE5EAE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitComponent"; using Fn = Fn_set_TraitComponent; };
    ::System::Void set_TraitComponent(::RPG::Client::GridFightTraitComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_SET_TRAITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_SET_TRAITCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SavedValueMap = ::RPG::Client::GridFightValueComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SavedValueMap { static constexpr ::std::uintptr_t rva = 0xE5EAE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SavedValueMap"; using Fn = Fn_get_SavedValueMap; };
    ::RPG::Client::GridFightValueComponent* get_SavedValueMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_SAVEDVALUEMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightValueComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_SAVEDVALUEMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SavedValueMap = ::System::Void (*)(void*, ::RPG::Client::GridFightValueComponent*, const ::MethodInfo*);
    struct Hook_set_SavedValueMap { static constexpr ::std::uintptr_t rva = 0xE5EAE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SavedValueMap"; using Fn = Fn_set_SavedValueMap; };
    ::System::Void set_SavedValueMap(::RPG::Client::GridFightValueComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_SET_SAVEDVALUEMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightValueComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_SET_SAVEDVALUEMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarData = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarData { static constexpr ::std::uintptr_t rva = 0xE5EAE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarData"; using Fn = Fn_get_AvatarData; };
    ::RPG::AvatarSystem::IAvatar* get_AvatarData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_AVATARDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_AVATARDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarData = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_set_AvatarData { static constexpr ::std::uintptr_t rva = 0xE5EAE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarData"; using Fn = Fn_set_AvatarData; };
    ::System::Void set_AvatarData(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_SET_AVATARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_SET_AVATARDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyProvider = ::ADLOAGJAOAN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyProvider { static constexpr ::std::uintptr_t rva = 0xE5EAE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyProvider"; using Fn = Fn_get_PropertyProvider; };
    ::ADLOAGJAOAN* get_PropertyProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_PROPERTYPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ADLOAGJAOAN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_PROPERTYPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyProvider = ::System::Void (*)(void*, ::ADLOAGJAOAN*, const ::MethodInfo*);
    struct Hook_set_PropertyProvider { static constexpr ::std::uintptr_t rva = 0xE5EAE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyProvider"; using Fn = Fn_set_PropertyProvider; };
    ::System::Void set_PropertyProvider(::ADLOAGJAOAN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_SET_PROPERTYPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ADLOAGJAOAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_SET_PROPERTYPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoleEffect = ::RPG::Client::GridFightRoleEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleEffect { static constexpr ::std::uintptr_t rva = 0xE5EAE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleEffect"; using Fn = Fn_get_RoleEffect; };
    ::RPG::Client::GridFightRoleEffect* get_RoleEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GET_ROLEEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GET_ROLEEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoleEffect = ::System::Void (*)(void*, ::RPG::Client::GridFightRoleEffect*, const ::MethodInfo*);
    struct Hook_set_RoleEffect { static constexpr ::std::uintptr_t rva = 0xE5EAEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoleEffect"; using Fn = Fn_set_RoleEffect; };
    ::System::Void set_RoleEffect(::RPG::Client::GridFightRoleEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_SET_ROLEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRoleEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_SET_ROLEEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitAvatarDataProvider = ::System::Void (*)(void*, ::KJHOBKCJPMB*, const ::MethodInfo*);
    struct Hook_m_InitAvatarDataProvider { static constexpr ::std::uintptr_t rva = 0xE5E87E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAvatarDataProvider"; using Fn = Fn_m_InitAvatarDataProvider; };
    ::System::Void m_InitAvatarDataProvider(::KJHOBKCJPMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_INITAVATARDATAPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJHOBKCJPMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_INITAVATARDATAPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEquipComponentCollectionChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnEquipComponentCollectionChanged { static constexpr ::std::uintptr_t rva = 0xE5EAEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEquipComponentCollectionChanged"; using Fn = Fn_m_OnEquipComponentCollectionChanged; };
    ::System::Void m_OnEquipComponentCollectionChanged(::Il2CppObject* a1, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_ONEQUIPCOMPONENTCOLLECTIONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_ONEQUIPCOMPONENTCOLLECTIONCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnEquipComponentChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnEquipComponentChanged { static constexpr ::std::uintptr_t rva = 0xE5EB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEquipComponentChanged"; using Fn = Fn_m_OnEquipComponentChanged; };
    ::System::Void m_OnEquipComponentChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_ONEQUIPCOMPONENTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_ONEQUIPCOMPONENTCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTraitEffectComponentChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnTraitEffectComponentChanged { static constexpr ::std::uintptr_t rva = 0xE5EB670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTraitEffectComponentChanged"; using Fn = Fn_m_OnTraitEffectComponentChanged; };
    ::System::Void m_OnTraitEffectComponentChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_ONTRAITEFFECTCOMPONENTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_ONTRAITEFFECTCOMPONENTCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnRolePropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnRolePropertyChanged { static constexpr ::std::uintptr_t rva = 0xE5EB7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRolePropertyChanged"; using Fn = Fn_m_OnRolePropertyChanged; };
    ::System::Void m_OnRolePropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_ONROLEPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_ONROLEPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateTraitIDs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateTraitIDs { static constexpr ::std::uintptr_t rva = 0xE5EB8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTraitIDs"; using Fn = Fn_UpdateTraitIDs; };
    ::System::Void UpdateTraitIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_UPDATETRAITIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_UPDATETRAITIDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateTraitIDs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateTraitIDs { static constexpr ::std::uintptr_t rva = 0xE5EAFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateTraitIDs"; using Fn = Fn_m_UpdateTraitIDs; };
    ::System::Void m_UpdateTraitIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_UPDATETRAITIDS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_UPDATETRAITIDS_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEffectTraitIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetEffectTraitIDs { static constexpr ::std::uintptr_t rva = 0xE5EB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEffectTraitIDs"; using Fn = Fn_m_GetEffectTraitIDs; };
    ::Il2CppObject* m_GetEffectTraitIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GETEFFECTTRAITIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GETEFFECTTRAITIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRecommendEquipListWithFrontBack = ::Il2CppList<::System::UInt32>* (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetRecommendEquipListWithFrontBack { static constexpr ::std::uintptr_t rva = 0xE5E9310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRecommendEquipListWithFrontBack"; using Fn = Fn_m_GetRecommendEquipListWithFrontBack; };
    ::Il2CppList<::System::UInt32>* m_GetRecommendEquipListWithFrontBack(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GETRECOMMENDEQUIPLISTWITHFRONTBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GETRECOMMENDEQUIPLISTWITHFRONTBACK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetRoleRemark = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetRoleRemark { static constexpr ::std::uintptr_t rva = 0xE5E9DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRoleRemark"; using Fn = Fn_m_GetRoleRemark; };
    ::System::String* m_GetRoleRemark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GETROLEREMARK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GETROLEREMARK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRemarkTextParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetRemarkTextParamList { static constexpr ::std::uintptr_t rva = 0xE5EBBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRemarkTextParamList"; using Fn = Fn_m_GetRemarkTextParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_GetRemarkTextParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GETREMARKTEXTPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GETREMARKTEXTPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ContainsTrait_b_u_28_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ContainsTrait_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0xE5EBEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ContainsTrait>b__28_0"; using Fn = Fn_m_ContainsTrait_b_u_28_0; };
    ::System::Boolean m_ContainsTrait_b_u_28_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_CONTAINSTRAIT_B_28_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_CONTAINSTRAIT_B_28_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRole) == 0xA0, "GridFightRole size mismatch");
static_assert(offsetof(GridFightRole, m_RoleConfig_k_u_BackingField) == 0x20, "GridFightRole.m_RoleConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRole, m_AvatarDataProvider) == 0x28, "GridFightRole.m_AvatarDataProvider offset mismatch");
static_assert(offsetof(GridFightRole, m_SavedValueMap_k_u_BackingField) == 0x30, "GridFightRole.m_SavedValueMap_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRole, m_AdditionalProperties) == 0x38, "GridFightRole.m_AdditionalProperties offset mismatch");
static_assert(offsetof(GridFightRole, m_Skill_k_u_BackingField) == 0x40, "GridFightRole.m_Skill_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRole, m_SpotLightRecommend_k_u_BackingField) == 0x48, "GridFightRole.m_SpotLightRecommend_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRole, m_EquipComponent_k_u_BackingField) == 0x50, "GridFightRole.m_EquipComponent_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRole, m_PropertyProvider_k_u_BackingField) == 0x58, "GridFightRole.m_PropertyProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRole, m_TraitComponent_k_u_BackingField) == 0x60, "GridFightRole.m_TraitComponent_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRole, OnActiveChanged) == 0x68, "GridFightRole.OnActiveChanged offset mismatch");
static_assert(offsetof(GridFightRole, m_RoleEffect_k_u_BackingField) == 0x70, "GridFightRole.m_RoleEffect_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRole, m_AvatarData_k_u_BackingField) == 0x78, "GridFightRole.m_AvatarData_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRole, m_StarConfig_k_u_BackingField) == 0x80, "GridFightRole.m_StarConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRole, m_AhaGrowthLevel) == 0x88, "GridFightRole.m_AhaGrowthLevel offset mismatch");
static_assert(offsetof(GridFightRole, m_ID) == 0x8C, "GridFightRole.m_ID offset mismatch");
static_assert(offsetof(GridFightRole, m_Star) == 0x90, "GridFightRole.m_Star offset mismatch");
static_assert(offsetof(GridFightRole, m_IsDelay) == 0x94, "GridFightRole.m_IsDelay offset mismatch");
static_assert(offsetof(GridFightRole, IsUnreleased) == 0x95, "GridFightRole.IsUnreleased offset mismatch");
static_assert(offsetof(GridFightRole, m_IsAhaGrowthLevelStamped) == 0x96, "GridFightRole.m_IsAhaGrowthLevelStamped offset mismatch");
static_assert(offsetof(GridFightRole, m_DelayRound) == 0x98, "GridFightRole.m_DelayRound offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
