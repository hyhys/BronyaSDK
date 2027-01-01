#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ij/IJDDNGPOEHK.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterEnhancedStateType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamTypeMask.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/nl/NLNEBDEEONP.h"

#define RPG_GAMECORE_CHARACTERDATACOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFA544B0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GETSOMATOWIDTHTYPE_OFFSET UNITYSDK_OFFSET(0xFA4F3B0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_RESETOVERRIDECLIENTONLYCHARACTERCONFIG_OFFSET UNITYSDK_OFFSET(0xFA4F5B0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_RESETOVERRIDECHARACTERCONFIG_OFFSET UNITYSDK_OFFSET(0xFA50420)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_OVERRIDECHARACTERCONFIG_OFFSET UNITYSDK_OFFSET(0xFA50470)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_RESETOVERRIDERESILIENCE_OFFSET UNITYSDK_OFFSET(0xFA50890)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_SETDYNAMICATTACHPOINTEFFECTADAPTIONCONFIG_OFFSET UNITYSDK_OFFSET(0xFA508F0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GETATTACHPOINTEFFECTADAPTIONCONFIG_OFFSET UNITYSDK_OFFSET(0xFA50960)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GETEFFECTADAPTIONCONFIG_OFFSET UNITYSDK_OFFSET(0xFA50CB0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GETATTACHPOINTEFFECTADAPTIONCONFIG_OFFSET_2 UNITYSDK_OFFSET(0xFA50C40)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GETEFFECTATTACHPOINTREDIRECT_OFFSET UNITYSDK_OFFSET(0xFA50FF0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_ONRESILIENCECHANGED_OFFSET UNITYSDK_OFFSET(0xFA4FAF0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_ONHUDOFFSETCHANGED_OFFSET UNITYSDK_OFFSET(0xFA502D0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_ONCROSSHAIRTYPECHANGED_OFFSET UNITYSDK_OFFSET(0xFA50330)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_ONCHARACTERHUDTYPECHANGED_OFFSET UNITYSDK_OFFSET(0xFA503D0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_ONSPECIALSKILLBUTTONGROUPTYPECHANGED_OFFSET UNITYSDK_OFFSET(0xFA50380)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_ONLOCATIONCONFIGCHANGED_OFFSET UNITYSDK_OFFSET(0xFA4FBD0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_ONANIMEVENTCONFIGLISTCHANGED_OFFSET UNITYSDK_OFFSET(0xFA4FD40)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_ONHITBOXCHANGED_OFFSET UNITYSDK_OFFSET(0xFA4FCD0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_ONEFFECTADAPTIONLISTCHANGED_OFFSET UNITYSDK_OFFSET(0xFA4FEE0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_JSONCONFIG_OFFSET UNITYSDK_OFFSET(0xFA510D0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_JSONCONFIG_OFFSET UNITYSDK_OFFSET(0xFA510E0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_SAVEMODELWHENDEAD_OFFSET UNITYSDK_OFFSET(0xFA510F0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_SAVEMODELWHENDEAD_OFFSET UNITYSDK_OFFSET(0xFA51160)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ISPUPPETCHARACTER_OFFSET UNITYSDK_OFFSET(0xFA511C0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_RESILIENCE_OFFSET UNITYSDK_OFFSET(0xFA51220)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_BUFFPANELOFFSET_OFFSET UNITYSDK_OFFSET(0xFA51280)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0xFA4F540)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_VISUALRADIUS_OFFSET UNITYSDK_OFFSET(0xFA51410)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ISHITBOXVALID_OFFSET UNITYSDK_OFFSET(0xFA51470)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_HITBOXTYPE_OFFSET UNITYSDK_OFFSET(0xFA514D0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_HITBOXWIDTH_OFFSET UNITYSDK_OFFSET(0xFA51540)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_HITBOXLENGTH_OFFSET UNITYSDK_OFFSET(0xFA515B0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_HITBOXHEIGHT_OFFSET UNITYSDK_OFFSET(0xFA51620)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_HITBOXOFFSET_OFFSET UNITYSDK_OFFSET(0xFA51690)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_HITBOXATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xFA51720)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ANIMEVENTCONFIGLIST_OFFSET UNITYSDK_OFFSET(0xFA51060)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ANIMEVENTPRELOADTAG_OFFSET UNITYSDK_OFFSET(0xFA51790)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_SOMATOTYPE_OFFSET UNITYSDK_OFFSET(0xFA517D0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_EFFECTADAPTIONLIST_OFFSET UNITYSDK_OFFSET(0xFA4FE70)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_GRAPHEMOTIONASSET_OFFSET UNITYSDK_OFFSET(0xFA51830)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_CHARACTERHUDOFFSET_OFFSET UNITYSDK_OFFSET(0xFA518A0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_CUSTOMHUDATTACHPOINTNAME_OFFSET UNITYSDK_OFFSET(0xFA51A20)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_HUDTYPE_OFFSET UNITYSDK_OFFSET(0xFA51A90)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ACTIONBARTYPE_OFFSET UNITYSDK_OFFSET(0xFA51C60)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_CROSSHAIRTYPE_OFFSET UNITYSDK_OFFSET(0xFA51CF0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_CROSSHAIRLAYOUT_OFFSET UNITYSDK_OFFSET(0xFA51E60)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_MAINCROSSHAIRTYPE_OFFSET UNITYSDK_OFFSET(0xFA51F70)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_SPECIALSKILLBUTTONGROUPTYPE_OFFSET UNITYSDK_OFFSET(0xFA52080)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ENERGYBARTYPE_OFFSET UNITYSDK_OFFSET(0xFA521F0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_UICONFIG_OFFSET UNITYSDK_OFFSET(0xFA51C00)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_VIEWMODEEXTRAEFFECTID_OFFSET UNITYSDK_OFFSET(0xFA52290)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_CHARACTERHUDOFFSETBLENDTIME_OFFSET UNITYSDK_OFFSET(0xFA52300)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GETDUMMYENTITY_OFFSET UNITYSDK_OFFSET(0xFA52350)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_DESTROYDUMMYENTITY_OFFSET UNITYSDK_OFFSET(0xFA528C0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_ONBATTLEDATAVIEWDUMMYENTITY_OFFSET UNITYSDK_OFFSET(0xFA52BB0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_CREATEDUMMYENTITY_OFFSET UNITYSDK_OFFSET(0xFA52560)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_DESTROYALLDUMMYENTITIES_OFFSET UNITYSDK_OFFSET(0xFA52CD0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_SKILLTARGETAGENT_OFFSET UNITYSDK_OFFSET(0xFA52E80)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFA52EF0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFA52F40)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_INITCOMPONENTBYCHARACTERROWDATA_OFFSET UNITYSDK_OFFSET(0xFA52FE0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GETCHARACTERNAME_OFFSET UNITYSDK_OFFSET(0xFA53250)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GETCHARACTERNAMEID_OFFSET UNITYSDK_OFFSET(0xFA53340)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GETCHARACTERHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xFA53410)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GETNATUREID_OFFSET UNITYSDK_OFFSET(0xFA53590)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_ONABILITYCHARACTERINITIALIZED_OFFSET UNITYSDK_OFFSET(0xFA53710)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_INITBATTLECHARACTERDATA_OFFSET UNITYSDK_OFFSET(0xFA53760)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_SETCHARACTERUICUSTOMVALUE_OFFSET UNITYSDK_OFFSET(0xFA537B0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GETCHARACTERUICUSTOMVALUE_OFFSET UNITYSDK_OFFSET(0xFA53960)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_CHARACTERID_OFFSET UNITYSDK_OFFSET(0xFA53A50)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_CHARACTERID_OFFSET UNITYSDK_OFFSET(0xFA53A60)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_NATUREID_OFFSET UNITYSDK_OFFSET(0xFA535E0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xFA53A70)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_HASLIFE_OFFSET UNITYSDK_OFFSET(0xFA53BA0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_AIPATH_OFFSET UNITYSDK_OFFSET(0xFA53BB0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_OVERRIDEAIPATHS_OFFSET UNITYSDK_OFFSET(0xFA53CE0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_LASTACTTURNCOUNT_OFFSET UNITYSDK_OFFSET(0xFA53E10)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_LASTACTTURNCOUNT_OFFSET UNITYSDK_OFFSET(0xFA53E20)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_MODELPATH_OFFSET UNITYSDK_OFFSET(0xFA53E30)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xFA53460)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xFA53F60)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_LOCALOFFSETASMOVETARGET_OFFSET UNITYSDK_OFFSET(0xFA54090)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_LOCALOFFSETASMOVETARGET_OFFSET UNITYSDK_OFFSET(0xFA540B0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ISVISIBLEINVIEWMODE_OFFSET UNITYSDK_OFFSET(0xFA540D0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_ISVISIBLEINVIEWMODE_OFFSET UNITYSDK_OFFSET(0xFA540E0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_SHOWSUMMONERUI_OFFSET UNITYSDK_OFFSET(0xFA540F0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_SHOWSUMMONERUI_OFFSET UNITYSDK_OFFSET(0xFA54100)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_SHOWSUMMONEDUI_OFFSET UNITYSDK_OFFSET(0xFA54110)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_SHOWSUMMONEDUI_OFFSET UNITYSDK_OFFSET(0xFA54120)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_DISABLEHEADLOOKATACTIONENTITY_OFFSET UNITYSDK_OFFSET(0xFA54130)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_DISABLEROOTYAWMAPPING_OFFSET UNITYSDK_OFFSET(0xFA54180)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_DISABLEROOTYAWMAPPING_OFFSET UNITYSDK_OFFSET(0xFA54190)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ROWDATA_OFFSET UNITYSDK_OFFSET(0xFA541A0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_ROWDATA_OFFSET UNITYSDK_OFFSET(0xFA541B0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_SKILLROWDATAS_OFFSET UNITYSDK_OFFSET(0xFA541C0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ACTIVITYTAG_OFFSET UNITYSDK_OFFSET(0xFA542C0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_ACTIVITYTAG_OFFSET UNITYSDK_OFFSET(0xFA542D0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_CHARACTERNAME_OFFSET UNITYSDK_OFFSET(0xFA542E0)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_TRIGGEREDFORMATIONASSETAUTOCENTERMASK_OFFSET UNITYSDK_OFFSET(0xFA54450)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_TRIGGEREDFORMATIONASSETAUTOCENTERMASK_OFFSET UNITYSDK_OFFSET(0xFA54460)
#define RPG_GAMECORE_CHARACTERDATACOMPONENT_ONCUSTOMDATAINITIALIZE_OFFSET UNITYSDK_OFFSET(0xFA54470)

namespace RPG::GameCore {
namespace offsets {
struct CharacterDataComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59272u;
    static constexpr ::std::size_t kSize = 0x140u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Summoner = 0x18u;
    static constexpr ::std::size_t kField_m_OverrideCharacterConfigParam = 0x20u;
    static constexpr ::std::size_t kField_OrbitAgentDummyName = 0xA8u;
    static constexpr ::std::size_t kField_m_JsonConfig_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_DynamicScaleAdaptTypes = 0xB8u;
    static constexpr ::std::size_t kField_HideDisplayInfoSkillNames = 0xC0u;
    static constexpr ::std::size_t kField_Creator = 0xC8u;
    static constexpr ::std::size_t kField_m_DynamicScaleAdaptEffectPathRule = 0xD0u;
    static constexpr ::std::size_t kField_DefaultDamageDisplayData = 0xD8u;
    static constexpr ::std::size_t kField_m_RowData = 0xE0u;
    static constexpr ::std::size_t kField_m_DynamicScaleAdaptConfigs = 0xE8u;
    static constexpr ::std::size_t kField_m_DummpyEntityList = 0xF0u;
    static constexpr ::std::size_t kField_m_CharacterUICustomValueDict = 0xF8u;
    static constexpr ::std::size_t kField_SummonAbilityInst = 0x100u;
    static constexpr ::std::size_t kField_m_ShowSummonedUI_k_u_BackingField = 0x108u;
    static constexpr ::std::size_t kField_m_SaveModelWhenDeadOverride = 0x109u;
    static constexpr ::std::size_t kField_m_TriggeredFormationAssetAutoCenterMask_k_u_BackingField = 0x10Cu;
    static constexpr ::std::size_t kField_m_CharacterID_k_u_BackingField = 0x110u;
    static constexpr ::std::size_t kField_EnhancedState = 0x114u;
    static constexpr ::std::size_t kField_CreateReason = 0x118u;
    static constexpr ::std::size_t kField_m_LocalOffsetAsMoveTarget_k_u_BackingField = 0x11Cu;
    static constexpr ::std::size_t kField_m_LastActTurnCount_k_u_BackingField = 0x128u;
    static constexpr ::std::size_t kField_m_ShowSummonerUI_k_u_BackingField = 0x12Cu;
    static constexpr ::std::size_t kField_TriggerLimbo = 0x12Du;
    static constexpr ::std::size_t kField_DisableHeadLookAtActionEntityOverride = 0x12Eu;
    static constexpr ::std::size_t kField_m_DisableRootYawMapping_k_u_BackingField = 0x130u;
    static constexpr ::std::size_t kField_IsBodyPart = 0x131u;
    static constexpr ::std::size_t kField_m_IsVisibleInViewMode_k_u_BackingField = 0x132u;
    static constexpr ::std::size_t kField_SpawnTurnCount = 0x134u;
    static constexpr ::std::size_t kField_LineupIndex = 0x138u;
    static constexpr ::std::size_t kField_m_ActivityTag_k_u_BackingField = 0x13Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA544B0u;
    static constexpr ::std::uintptr_t kRva_GetSomatoWidthType = 0xFA4F3B0u;
    static constexpr ::std::uintptr_t kRva_ResetOverrideClientOnlyCharacterConfig = 0xFA4F5B0u;
    static constexpr ::std::uintptr_t kRva_ResetOverrideCharacterConfig = 0xFA50420u;
    static constexpr ::std::uintptr_t kRva_OverrideCharacterConfig = 0xFA50470u;
    static constexpr ::std::uintptr_t kRva_ResetOverrideResilience = 0xFA50890u;
    static constexpr ::std::uintptr_t kRva_SetDynamicAttachPointEffectAdaptionConfig = 0xFA508F0u;
    static constexpr ::std::uintptr_t kRva_GetAttachPointEffectAdaptionConfig = 0xFA50960u;
    static constexpr ::std::uintptr_t kRva_GetEffectAdaptionConfig = 0xFA50CB0u;
    static constexpr int kSlot_GetEffectAdaptionConfig = 10;
    static constexpr ::std::uintptr_t kRva_GetAttachPointEffectAdaptionConfig_2 = 0xFA50C40u;
    static constexpr int kSlot_GetAttachPointEffectAdaptionConfig_2 = 11;
    static constexpr ::std::uintptr_t kRva_GetEffectAttachPointRedirect = 0xFA50FF0u;
    static constexpr int kSlot_GetEffectAttachPointRedirect = 12;
    static constexpr ::std::uintptr_t kRva_m_OnResilienceChanged = 0xFA4FAF0u;
    static constexpr ::std::uintptr_t kRva_m_OnHudOffsetChanged = 0xFA502D0u;
    static constexpr ::std::uintptr_t kRva_m_OnCrosshairTypeChanged = 0xFA50330u;
    static constexpr ::std::uintptr_t kRva_m_OnCharacterHUDTypeChanged = 0xFA503D0u;
    static constexpr ::std::uintptr_t kRva_m_OnSpecialSkillButtonGroupTypeChanged = 0xFA50380u;
    static constexpr ::std::uintptr_t kRva_m_OnLocationConfigChanged = 0xFA4FBD0u;
    static constexpr ::std::uintptr_t kRva_m_OnAnimEventConfigListChanged = 0xFA4FD40u;
    static constexpr ::std::uintptr_t kRva_m_OnHitBoxChanged = 0xFA4FCD0u;
    static constexpr ::std::uintptr_t kRva_m_OnEffectAdaptionListChanged = 0xFA4FEE0u;
    static constexpr ::std::uintptr_t kRva_get_JsonConfig = 0xFA510D0u;
    static constexpr ::std::uintptr_t kRva_set_JsonConfig = 0xFA510E0u;
    static constexpr ::std::uintptr_t kRva_get_SaveModelWhenDead = 0xFA510F0u;
    static constexpr ::std::uintptr_t kRva_set_SaveModelWhenDead = 0xFA51160u;
    static constexpr ::std::uintptr_t kRva_get_IsPuppetCharacter = 0xFA511C0u;
    static constexpr ::std::uintptr_t kRva_get_Resilience = 0xFA51220u;
    static constexpr int kSlot_get_Resilience = 13;
    static constexpr ::std::uintptr_t kRva_get_BuffPanelOffset = 0xFA51280u;
    static constexpr int kSlot_get_BuffPanelOffset = 14;
    static constexpr ::std::uintptr_t kRva_get_Location = 0xFA4F540u;
    static constexpr ::std::uintptr_t kRva_get_VisualRadius = 0xFA51410u;
    static constexpr int kSlot_get_VisualRadius = 15;
    static constexpr ::std::uintptr_t kRva_get_IsHitBoxValid = 0xFA51470u;
    static constexpr ::std::uintptr_t kRva_get_HitBoxType = 0xFA514D0u;
    static constexpr int kSlot_get_HitBoxType = 16;
    static constexpr ::std::uintptr_t kRva_get_HitBoxWidth = 0xFA51540u;
    static constexpr int kSlot_get_HitBoxWidth = 17;
    static constexpr ::std::uintptr_t kRva_get_HitBoxLength = 0xFA515B0u;
    static constexpr int kSlot_get_HitBoxLength = 18;
    static constexpr ::std::uintptr_t kRva_get_HitBoxHeight = 0xFA51620u;
    static constexpr int kSlot_get_HitBoxHeight = 19;
    static constexpr ::std::uintptr_t kRva_get_HitBoxOffset = 0xFA51690u;
    static constexpr int kSlot_get_HitBoxOffset = 20;
    static constexpr ::std::uintptr_t kRva_get_HitBoxAttachPoint = 0xFA51720u;
    static constexpr int kSlot_get_HitBoxAttachPoint = 21;
    static constexpr ::std::uintptr_t kRva_get_AnimEventConfigList = 0xFA51060u;
    static constexpr ::std::uintptr_t kRva_get_AnimEventPreloadTag = 0xFA51790u;
    static constexpr ::std::uintptr_t kRva_get_SomatoType = 0xFA517D0u;
    static constexpr ::std::uintptr_t kRva_get_EffectAdaptionList = 0xFA4FE70u;
    static constexpr ::std::uintptr_t kRva_get_GraphEmotionAsset = 0xFA51830u;
    static constexpr ::std::uintptr_t kRva_get_CharacterHUDOffset = 0xFA518A0u;
    static constexpr int kSlot_get_CharacterHUDOffset = 22;
    static constexpr ::std::uintptr_t kRva_get_CustomHUDAttachPointName = 0xFA51A20u;
    static constexpr ::std::uintptr_t kRva_get_HUDType = 0xFA51A90u;
    static constexpr ::std::uintptr_t kRva_get_ActionBarType = 0xFA51C60u;
    static constexpr ::std::uintptr_t kRva_get_CrosshairType = 0xFA51CF0u;
    static constexpr ::std::uintptr_t kRva_get_CrosshairLayout = 0xFA51E60u;
    static constexpr ::std::uintptr_t kRva_get_MainCrosshairType = 0xFA51F70u;
    static constexpr ::std::uintptr_t kRva_get_SpecialSkillButtonGroupType = 0xFA52080u;
    static constexpr ::std::uintptr_t kRva_get_EnergyBarType = 0xFA521F0u;
    static constexpr ::std::uintptr_t kRva_get_u_UIConfig = 0xFA51C00u;
    static constexpr ::std::uintptr_t kRva_get_ViewModeExtraEffectID = 0xFA52290u;
    static constexpr ::std::uintptr_t kRva_get_CharacterHUDOffsetBlendTime = 0xFA52300u;
    static constexpr ::std::uintptr_t kRva_GetDummyEntity = 0xFA52350u;
    static constexpr ::std::uintptr_t kRva_DestroyDummyEntity = 0xFA528C0u;
    static constexpr ::std::uintptr_t kRva_OnBattleDataViewDummyEntity = 0xFA52BB0u;
    static constexpr ::std::uintptr_t kRva_m_CreateDummyEntity = 0xFA52560u;
    static constexpr ::std::uintptr_t kRva_m_DestroyAllDummyEntities = 0xFA52CD0u;
    static constexpr ::std::uintptr_t kRva_get_SkillTargetAgent = 0xFA52E80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFA52EF0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xFA52F40u;
    static constexpr ::std::uintptr_t kRva_InitComponentByCharacterRowData = 0xFA52FE0u;
    static constexpr int kSlot_InitComponentByCharacterRowData = 23;
    static constexpr ::std::uintptr_t kRva_GetCharacterName = 0xFA53250u;
    static constexpr int kSlot_GetCharacterName = 24;
    static constexpr ::std::uintptr_t kRva_GetCharacterNameID = 0xFA53340u;
    static constexpr ::std::uintptr_t kRva_GetCharacterHeadIconPath = 0xFA53410u;
    static constexpr ::std::uintptr_t kRva_GetNatureID = 0xFA53590u;
    static constexpr ::std::uintptr_t kRva_OnAbilityCharacterInitialized = 0xFA53710u;
    static constexpr int kSlot_OnAbilityCharacterInitialized = 25;
    static constexpr ::std::uintptr_t kRva_InitBattleCharacterData = 0xFA53760u;
    static constexpr int kSlot_InitBattleCharacterData = 26;
    static constexpr ::std::uintptr_t kRva_SetCharacterUICustomValue = 0xFA537B0u;
    static constexpr ::std::uintptr_t kRva_GetCharacterUICustomValue = 0xFA53960u;
    static constexpr ::std::uintptr_t kRva_get_CharacterID = 0xFA53A50u;
    static constexpr ::std::uintptr_t kRva_set_CharacterID = 0xFA53A60u;
    static constexpr ::std::uintptr_t kRva_get_NatureID = 0xFA535E0u;
    static constexpr ::std::uintptr_t kRva_get_DamageType = 0xFA53A70u;
    static constexpr int kSlot_get_DamageType = 27;
    static constexpr ::std::uintptr_t kRva_get_HasLife = 0xFA53BA0u;
    static constexpr int kSlot_get_HasLife = 28;
    static constexpr ::std::uintptr_t kRva_get_AIPath = 0xFA53BB0u;
    static constexpr ::std::uintptr_t kRva_get_OverrideAIPaths = 0xFA53CE0u;
    static constexpr ::std::uintptr_t kRva_get_LastActTurnCount = 0xFA53E10u;
    static constexpr ::std::uintptr_t kRva_set_LastActTurnCount = 0xFA53E20u;
    static constexpr ::std::uintptr_t kRva_get_ModelPath = 0xFA53E30u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconPath = 0xFA53460u;
    static constexpr ::std::uintptr_t kRva_get_RoundIconPath = 0xFA53F60u;
    static constexpr ::std::uintptr_t kRva_get_LocalOffsetAsMoveTarget = 0xFA54090u;
    static constexpr ::std::uintptr_t kRva_set_LocalOffsetAsMoveTarget = 0xFA540B0u;
    static constexpr ::std::uintptr_t kRva_get_IsVisibleInViewMode = 0xFA540D0u;
    static constexpr ::std::uintptr_t kRva_set_IsVisibleInViewMode = 0xFA540E0u;
    static constexpr ::std::uintptr_t kRva_get_ShowSummonerUI = 0xFA540F0u;
    static constexpr ::std::uintptr_t kRva_set_ShowSummonerUI = 0xFA54100u;
    static constexpr ::std::uintptr_t kRva_get_ShowSummonedUI = 0xFA54110u;
    static constexpr ::std::uintptr_t kRva_set_ShowSummonedUI = 0xFA54120u;
    static constexpr ::std::uintptr_t kRva_get_DisableHeadLookAtActionEntity = 0xFA54130u;
    static constexpr ::std::uintptr_t kRva_get_DisableRootYawMapping = 0xFA54180u;
    static constexpr ::std::uintptr_t kRva_set_DisableRootYawMapping = 0xFA54190u;
    static constexpr ::std::uintptr_t kRva_get_RowData = 0xFA541A0u;
    static constexpr int kSlot_get_RowData = 29;
    static constexpr ::std::uintptr_t kRva_set_RowData = 0xFA541B0u;
    static constexpr int kSlot_set_RowData = 30;
    static constexpr ::std::uintptr_t kRva_get_SkillRowDatas = 0xFA541C0u;
    static constexpr ::std::uintptr_t kRva_get_ActivityTag = 0xFA542C0u;
    static constexpr ::std::uintptr_t kRva_set_ActivityTag = 0xFA542D0u;
    static constexpr ::std::uintptr_t kRva_get_CharacterName = 0xFA542E0u;
    static constexpr int kSlot_get_CharacterName = 31;
    static constexpr ::std::uintptr_t kRva_get_TriggeredFormationAssetAutoCenterMask = 0xFA54450u;
    static constexpr ::std::uintptr_t kRva_set_TriggeredFormationAssetAutoCenterMask = 0xFA54460u;
    static constexpr ::std::uintptr_t kRva_OnCustomDataInitialize = 0xFA54470u;
    static constexpr int kSlot_OnCustomDataInitialize = 32;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterDataComponent_TypeDefinitionIndex = 59272u;
#pragma pack(push, 1)
class CharacterDataComponent : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::GameCore::GameEntity* Summoner; // 0x18
    ::IJDDNGPOEHK m_OverrideCharacterConfigParam; // 0x20
    ::System::String* OrbitAgentDummyName; // 0xA8
    ::RPG::GameCore::CharacterConfig* m_JsonConfig_k_u_BackingField; // 0xB0
    ::Il2CppArray<::RPG::GameCore::EffectScaleAdaptType>* m_DynamicScaleAdaptTypes; // 0xB8
    ::Il2CppObject* HideDisplayInfoSkillNames; // 0xC0
    ::RPG::GameCore::GameEntity* Creator; // 0xC8
    ::System::Text::RegularExpressions::Regex* m_DynamicScaleAdaptEffectPathRule; // 0xD0
    ::RPG::GameCore::DamageDisplayData* DefaultDamageDisplayData; // 0xD8
    ::RPG::GameCore::ICharacterRowData* m_RowData; // 0xE0
    ::Il2CppArray<::RPG::GameCore::AttachPointEffectAdaptionConfig*>* m_DynamicScaleAdaptConfigs; // 0xE8
    ::Il2CppList<::Il2CppObject*>* m_DummpyEntityList; // 0xF0
    ::Il2CppDictionary<::System::String*, ::System::String*>* m_CharacterUICustomValueDict; // 0xF8
    ::MBBEBLGELAP* SummonAbilityInst; // 0x100
    ::System::Boolean m_ShowSummonedUI_k_u_BackingField; // 0x108
    ::std::uint8_t m_SaveModelWhenDeadOverride[0x2]; // 0x109 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _pad_0x10B[0x1];
    ::RPG::GameCore::TeamTypeMask m_TriggeredFormationAssetAutoCenterMask_k_u_BackingField; // 0x10C
    ::std::uint8_t _pad_0x10E[0x2];
    ::System::UInt32 m_CharacterID_k_u_BackingField; // 0x110
    ::RPG::GameCore::CharacterEnhancedStateType EnhancedState; // 0x114
    ::NLNEBDEEONP CreateReason; // 0x118
    ::RPG::MVector3 m_LocalOffsetAsMoveTarget_k_u_BackingField; // 0x11C
    ::System::UInt32 m_LastActTurnCount_k_u_BackingField; // 0x128
    ::System::Boolean m_ShowSummonerUI_k_u_BackingField; // 0x12C
    ::System::Boolean TriggerLimbo; // 0x12D
    ::std::uint8_t DisableHeadLookAtActionEntityOverride[0x2]; // 0x12E (opaque: System.Nullable<System.Boolean>)
    ::System::Boolean m_DisableRootYawMapping_k_u_BackingField; // 0x130
    ::System::Boolean IsBodyPart; // 0x131
    ::System::Boolean m_IsVisibleInViewMode_k_u_BackingField; // 0x132
    ::std::uint8_t _pad_0x133[0x1];
    ::System::UInt32 SpawnTurnCount; // 0x134
    ::System::Int32 LineupIndex; // 0x138
    ::System::Int32 m_ActivityTag_k_u_BackingField; // 0x13C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA544B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSomatoWidthType = ::RPG::GameCore::CharacterSomatoWidthType (*)(void*, const ::MethodInfo*);
    struct Hook_GetSomatoWidthType { static constexpr ::std::uintptr_t rva = 0xFA4F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSomatoWidthType"; using Fn = Fn_GetSomatoWidthType; };
    ::RPG::GameCore::CharacterSomatoWidthType GetSomatoWidthType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GETSOMATOWIDTHTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterSomatoWidthType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GETSOMATOWIDTHTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetOverrideClientOnlyCharacterConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetOverrideClientOnlyCharacterConfig { static constexpr ::std::uintptr_t rva = 0xFA4F5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetOverrideClientOnlyCharacterConfig"; using Fn = Fn_ResetOverrideClientOnlyCharacterConfig; };
    ::System::Void ResetOverrideClientOnlyCharacterConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_RESETOVERRIDECLIENTONLYCHARACTERCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_RESETOVERRIDECLIENTONLYCHARACTERCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetOverrideCharacterConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetOverrideCharacterConfig { static constexpr ::std::uintptr_t rva = 0xFA50420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetOverrideCharacterConfig"; using Fn = Fn_ResetOverrideCharacterConfig; };
    ::System::Void ResetOverrideCharacterConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_RESETOVERRIDECHARACTERCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_RESETOVERRIDECHARACTERCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OverrideCharacterConfig = ::System::Void (*)(void*, ::IJDDNGPOEHK, const ::MethodInfo*);
    struct Hook_OverrideCharacterConfig { static constexpr ::std::uintptr_t rva = 0xFA50470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideCharacterConfig"; using Fn = Fn_OverrideCharacterConfig; };
    ::System::Void OverrideCharacterConfig(::IJDDNGPOEHK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_OVERRIDECHARACTERCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJDDNGPOEHK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_OVERRIDECHARACTERCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetOverrideResilience = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetOverrideResilience { static constexpr ::std::uintptr_t rva = 0xFA50890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetOverrideResilience"; using Fn = Fn_ResetOverrideResilience; };
    ::System::Void ResetOverrideResilience(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_RESETOVERRIDERESILIENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_RESETOVERRIDERESILIENCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDynamicAttachPointEffectAdaptionConfig = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AttachPointEffectAdaptionConfig*>*, ::Il2CppArray<::RPG::GameCore::EffectScaleAdaptType>*, ::System::Text::RegularExpressions::Regex*, const ::MethodInfo*);
    struct Hook_SetDynamicAttachPointEffectAdaptionConfig { static constexpr ::std::uintptr_t rva = 0xFA508F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDynamicAttachPointEffectAdaptionConfig"; using Fn = Fn_SetDynamicAttachPointEffectAdaptionConfig; };
    ::System::Void SetDynamicAttachPointEffectAdaptionConfig(::Il2CppArray<::RPG::GameCore::AttachPointEffectAdaptionConfig*>* a1, ::Il2CppArray<::RPG::GameCore::EffectScaleAdaptType>* a2, ::System::Text::RegularExpressions::Regex* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_SETDYNAMICATTACHPOINTEFFECTADAPTIONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AttachPointEffectAdaptionConfig*>*, ::Il2CppArray<::RPG::GameCore::EffectScaleAdaptType>*, ::System::Text::RegularExpressions::Regex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_SETDYNAMICATTACHPOINTEFFECTADAPTIONCONFIG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAttachPointEffectAdaptionConfig = ::RPG::GameCore::AttachPointEffectAdaptionConfig* (*)(void*, ::System::String*, ::System::String*, ::RPG::GameCore::EffectScaleAdaptType, const ::MethodInfo*);
    struct Hook_GetAttachPointEffectAdaptionConfig { static constexpr ::std::uintptr_t rva = 0xFA50960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttachPointEffectAdaptionConfig"; using Fn = Fn_GetAttachPointEffectAdaptionConfig; };
    ::RPG::GameCore::AttachPointEffectAdaptionConfig* GetAttachPointEffectAdaptionConfig(::System::String* a1, ::System::String* a2, ::RPG::GameCore::EffectScaleAdaptType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GETATTACHPOINTEFFECTADAPTIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttachPointEffectAdaptionConfig* (*)(void*, ::System::String*, ::System::String*, ::RPG::GameCore::EffectScaleAdaptType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GETATTACHPOINTEFFECTADAPTIONCONFIG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetEffectAdaptionConfig = ::RPG::GameCore::EffectAdaptionConfig* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetEffectAdaptionConfig { static constexpr ::std::uintptr_t rva = 0xFA50CB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetEffectAdaptionConfig"; using Fn = Fn_GetEffectAdaptionConfig; };
    ::RPG::GameCore::EffectAdaptionConfig* GetEffectAdaptionConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GETEFFECTADAPTIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EffectAdaptionConfig* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GETEFFECTADAPTIONCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::EffectAdaptionConfig* CallVirtual_GetEffectAdaptionConfig(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EffectAdaptionConfig*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GetAttachPointEffectAdaptionConfig_2 = ::RPG::GameCore::AttachPointEffectAdaptionConfig* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAttachPointEffectAdaptionConfig_2 { static constexpr ::std::uintptr_t rva = 0xFA50C40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetAttachPointEffectAdaptionConfig"; using Fn = Fn_GetAttachPointEffectAdaptionConfig_2; };
    ::RPG::GameCore::AttachPointEffectAdaptionConfig* GetAttachPointEffectAdaptionConfig_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GETATTACHPOINTEFFECTADAPTIONCONFIG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttachPointEffectAdaptionConfig* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GETATTACHPOINTEFFECTADAPTIONCONFIG_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::GameCore::AttachPointEffectAdaptionConfig* CallVirtual_GetAttachPointEffectAdaptionConfig_2(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AttachPointEffectAdaptionConfig*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_GetEffectAttachPointRedirect = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetEffectAttachPointRedirect { static constexpr ::std::uintptr_t rva = 0xFA50FF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetEffectAttachPointRedirect"; using Fn = Fn_GetEffectAttachPointRedirect; };
    ::System::String* GetEffectAttachPointRedirect(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GETEFFECTATTACHPOINTREDIRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GETEFFECTATTACHPOINTREDIRECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetEffectAttachPointRedirect(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_m_OnResilienceChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnResilienceChanged { static constexpr ::std::uintptr_t rva = 0xFA4FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnResilienceChanged"; using Fn = Fn_m_OnResilienceChanged; };
    ::System::Void m_OnResilienceChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_ONRESILIENCECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_ONRESILIENCECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnHudOffsetChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnHudOffsetChanged { static constexpr ::std::uintptr_t rva = 0xFA502D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHudOffsetChanged"; using Fn = Fn_m_OnHudOffsetChanged; };
    ::System::Void m_OnHudOffsetChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_ONHUDOFFSETCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_ONHUDOFFSETCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCrosshairTypeChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCrosshairTypeChanged { static constexpr ::std::uintptr_t rva = 0xFA50330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCrosshairTypeChanged"; using Fn = Fn_m_OnCrosshairTypeChanged; };
    ::System::Void m_OnCrosshairTypeChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_ONCROSSHAIRTYPECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_ONCROSSHAIRTYPECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCharacterHUDTypeChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCharacterHUDTypeChanged { static constexpr ::std::uintptr_t rva = 0xFA503D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCharacterHUDTypeChanged"; using Fn = Fn_m_OnCharacterHUDTypeChanged; };
    ::System::Void m_OnCharacterHUDTypeChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_ONCHARACTERHUDTYPECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_ONCHARACTERHUDTYPECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSpecialSkillButtonGroupTypeChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnSpecialSkillButtonGroupTypeChanged { static constexpr ::std::uintptr_t rva = 0xFA50380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSpecialSkillButtonGroupTypeChanged"; using Fn = Fn_m_OnSpecialSkillButtonGroupTypeChanged; };
    ::System::Void m_OnSpecialSkillButtonGroupTypeChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_ONSPECIALSKILLBUTTONGROUPTYPECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_ONSPECIALSKILLBUTTONGROUPTYPECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLocationConfigChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnLocationConfigChanged { static constexpr ::std::uintptr_t rva = 0xFA4FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLocationConfigChanged"; using Fn = Fn_m_OnLocationConfigChanged; };
    ::System::Void m_OnLocationConfigChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_ONLOCATIONCONFIGCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_ONLOCATIONCONFIGCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAnimEventConfigListChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAnimEventConfigListChanged { static constexpr ::std::uintptr_t rva = 0xFA4FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAnimEventConfigListChanged"; using Fn = Fn_m_OnAnimEventConfigListChanged; };
    ::System::Void m_OnAnimEventConfigListChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_ONANIMEVENTCONFIGLISTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_ONANIMEVENTCONFIGLISTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnHitBoxChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnHitBoxChanged { static constexpr ::std::uintptr_t rva = 0xFA4FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHitBoxChanged"; using Fn = Fn_m_OnHitBoxChanged; };
    ::System::Void m_OnHitBoxChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_ONHITBOXCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_ONHITBOXCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEffectAdaptionListChanged = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::EffectAdaptionConfig*>*, ::Il2CppArray<::RPG::GameCore::EffectAdaptionConfig*>*, const ::MethodInfo*);
    struct Hook_m_OnEffectAdaptionListChanged { static constexpr ::std::uintptr_t rva = 0xFA4FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEffectAdaptionListChanged"; using Fn = Fn_m_OnEffectAdaptionListChanged; };
    ::System::Void m_OnEffectAdaptionListChanged(::Il2CppArray<::RPG::GameCore::EffectAdaptionConfig*>* a1, ::Il2CppArray<::RPG::GameCore::EffectAdaptionConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_ONEFFECTADAPTIONLISTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::EffectAdaptionConfig*>*, ::Il2CppArray<::RPG::GameCore::EffectAdaptionConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_ONEFFECTADAPTIONLISTCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_JsonConfig = ::RPG::GameCore::CharacterConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JsonConfig { static constexpr ::std::uintptr_t rva = 0xFA510D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JsonConfig"; using Fn = Fn_get_JsonConfig; };
    ::RPG::GameCore::CharacterConfig* get_JsonConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_JSONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_JSONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_JsonConfig = ::System::Void (*)(void*, ::RPG::GameCore::CharacterConfig*, const ::MethodInfo*);
    struct Hook_set_JsonConfig { static constexpr ::std::uintptr_t rva = 0xFA510E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_JsonConfig"; using Fn = Fn_set_JsonConfig; };
    ::System::Void set_JsonConfig(::RPG::GameCore::CharacterConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_JSONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_JSONCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SaveModelWhenDead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SaveModelWhenDead { static constexpr ::std::uintptr_t rva = 0xFA510F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SaveModelWhenDead"; using Fn = Fn_get_SaveModelWhenDead; };
    ::System::Boolean get_SaveModelWhenDead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_SAVEMODELWHENDEAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_SAVEMODELWHENDEAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SaveModelWhenDead = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SaveModelWhenDead { static constexpr ::std::uintptr_t rva = 0xFA51160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SaveModelWhenDead"; using Fn = Fn_set_SaveModelWhenDead; };
    ::System::Void set_SaveModelWhenDead(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_SAVEMODELWHENDEAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_SAVEMODELWHENDEAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPuppetCharacter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPuppetCharacter { static constexpr ::std::uintptr_t rva = 0xFA511C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPuppetCharacter"; using Fn = Fn_get_IsPuppetCharacter; };
    ::System::Boolean get_IsPuppetCharacter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ISPUPPETCHARACTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ISPUPPETCHARACTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Resilience = ::RPG::GameCore::ResilienceEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_Resilience { static constexpr ::std::uintptr_t rva = 0xFA51220u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_Resilience"; using Fn = Fn_get_Resilience; };
    ::RPG::GameCore::ResilienceEnum get_Resilience(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_RESILIENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ResilienceEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_RESILIENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ResilienceEnum CallVirtual_get_Resilience() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ResilienceEnum>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_BuffPanelOffset = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffPanelOffset { static constexpr ::std::uintptr_t rva = 0xFA51280u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_BuffPanelOffset"; using Fn = Fn_get_BuffPanelOffset; };
    ::RPG::MVector3 get_BuffPanelOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_BUFFPANELOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_BUFFPANELOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::MVector3 CallVirtual_get_BuffPanelOffset() {
        return ::unitysdk::invoke_virtual<::RPG::MVector3>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_Location = ::RPG::GameCore::LocationConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Location { static constexpr ::std::uintptr_t rva = 0xFA4F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Location"; using Fn = Fn_get_Location; };
    ::RPG::GameCore::LocationConfig* get_Location(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_LOCATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LocationConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_LOCATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VisualRadius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_VisualRadius { static constexpr ::std::uintptr_t rva = 0xFA51410u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_VisualRadius"; using Fn = Fn_get_VisualRadius; };
    ::System::Single get_VisualRadius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_VISUALRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_VISUALRADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_VisualRadius() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_IsHitBoxValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHitBoxValid { static constexpr ::std::uintptr_t rva = 0xFA51470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHitBoxValid"; using Fn = Fn_get_IsHitBoxValid; };
    ::System::Boolean get_IsHitBoxValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ISHITBOXVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ISHITBOXVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HitBoxType = ::RPG::GameCore::CharacterCollisionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_HitBoxType { static constexpr ::std::uintptr_t rva = 0xFA514D0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_HitBoxType"; using Fn = Fn_get_HitBoxType; };
    ::RPG::GameCore::CharacterCollisionType get_HitBoxType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_HITBOXTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterCollisionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_HITBOXTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::CharacterCollisionType CallVirtual_get_HitBoxType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::CharacterCollisionType>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_HitBoxWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_HitBoxWidth { static constexpr ::std::uintptr_t rva = 0xFA51540u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_HitBoxWidth"; using Fn = Fn_get_HitBoxWidth; };
    ::System::Single get_HitBoxWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_HITBOXWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_HITBOXWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_HitBoxWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_HitBoxLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_HitBoxLength { static constexpr ::std::uintptr_t rva = 0xFA515B0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_HitBoxLength"; using Fn = Fn_get_HitBoxLength; };
    ::System::Single get_HitBoxLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_HITBOXLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_HITBOXLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_HitBoxLength() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_HitBoxHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_HitBoxHeight { static constexpr ::std::uintptr_t rva = 0xFA51620u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_HitBoxHeight"; using Fn = Fn_get_HitBoxHeight; };
    ::System::Single get_HitBoxHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_HITBOXHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_HITBOXHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_HitBoxHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_HitBoxOffset = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HitBoxOffset { static constexpr ::std::uintptr_t rva = 0xFA51690u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_HitBoxOffset"; using Fn = Fn_get_HitBoxOffset; };
    ::RPG::MVector3 get_HitBoxOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_HITBOXOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_HITBOXOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::MVector3 CallVirtual_get_HitBoxOffset() {
        return ::unitysdk::invoke_virtual<::RPG::MVector3>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_HitBoxAttachPoint = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HitBoxAttachPoint { static constexpr ::std::uintptr_t rva = 0xFA51720u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_HitBoxAttachPoint"; using Fn = Fn_get_HitBoxAttachPoint; };
    ::System::String* get_HitBoxAttachPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_HITBOXATTACHPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_HITBOXATTACHPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_HitBoxAttachPoint() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_AnimEventConfigList = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimEventConfigList { static constexpr ::std::uintptr_t rva = 0xFA51060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimEventConfigList"; using Fn = Fn_get_AnimEventConfigList; };
    ::Il2CppArray<::System::String*>* get_AnimEventConfigList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ANIMEVENTCONFIGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ANIMEVENTCONFIGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnimEventPreloadTag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimEventPreloadTag { static constexpr ::std::uintptr_t rva = 0xFA51790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimEventPreloadTag"; using Fn = Fn_get_AnimEventPreloadTag; };
    ::System::String* get_AnimEventPreloadTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ANIMEVENTPRELOADTAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ANIMEVENTPRELOADTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SomatoType = ::RPG::GameCore::CharacterSomatoType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SomatoType { static constexpr ::std::uintptr_t rva = 0xFA517D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SomatoType"; using Fn = Fn_get_SomatoType; };
    ::RPG::GameCore::CharacterSomatoType get_SomatoType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_SOMATOTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterSomatoType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_SOMATOTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectAdaptionList = ::Il2CppArray<::RPG::GameCore::EffectAdaptionConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectAdaptionList { static constexpr ::std::uintptr_t rva = 0xFA4FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectAdaptionList"; using Fn = Fn_get_EffectAdaptionList; };
    ::Il2CppArray<::RPG::GameCore::EffectAdaptionConfig*>* get_EffectAdaptionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_EFFECTADAPTIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::EffectAdaptionConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_EFFECTADAPTIONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GraphEmotionAsset = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GraphEmotionAsset { static constexpr ::std::uintptr_t rva = 0xFA51830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GraphEmotionAsset"; using Fn = Fn_get_GraphEmotionAsset; };
    ::System::String* get_GraphEmotionAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_GRAPHEMOTIONASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_GRAPHEMOTIONASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CharacterHUDOffset = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterHUDOffset { static constexpr ::std::uintptr_t rva = 0xFA518A0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_CharacterHUDOffset"; using Fn = Fn_get_CharacterHUDOffset; };
    ::RPG::MVector3 get_CharacterHUDOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_CHARACTERHUDOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_CHARACTERHUDOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::MVector3 CallVirtual_get_CharacterHUDOffset() {
        return ::unitysdk::invoke_virtual<::RPG::MVector3>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_CustomHUDAttachPointName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomHUDAttachPointName { static constexpr ::std::uintptr_t rva = 0xFA51A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomHUDAttachPointName"; using Fn = Fn_get_CustomHUDAttachPointName; };
    ::System::String* get_CustomHUDAttachPointName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_CUSTOMHUDATTACHPOINTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_CUSTOMHUDATTACHPOINTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HUDType = ::RPG::GameCore::CharacterHUDType (*)(void*, const ::MethodInfo*);
    struct Hook_get_HUDType { static constexpr ::std::uintptr_t rva = 0xFA51A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HUDType"; using Fn = Fn_get_HUDType; };
    ::RPG::GameCore::CharacterHUDType get_HUDType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_HUDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterHUDType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_HUDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActionBarType = ::RPG::GameCore::ActionBarType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionBarType { static constexpr ::std::uintptr_t rva = 0xFA51C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionBarType"; using Fn = Fn_get_ActionBarType; };
    ::RPG::GameCore::ActionBarType get_ActionBarType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ACTIONBARTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActionBarType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ACTIONBARTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CrosshairType = ::RPG::GameCore::CrosshairType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CrosshairType { static constexpr ::std::uintptr_t rva = 0xFA51CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CrosshairType"; using Fn = Fn_get_CrosshairType; };
    ::RPG::GameCore::CrosshairType get_CrosshairType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_CROSSHAIRTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CrosshairType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_CROSSHAIRTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CrosshairLayout = ::RPG::GameCore::CrosshairLayoutType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CrosshairLayout { static constexpr ::std::uintptr_t rva = 0xFA51E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CrosshairLayout"; using Fn = Fn_get_CrosshairLayout; };
    ::RPG::GameCore::CrosshairLayoutType get_CrosshairLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_CROSSHAIRLAYOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CrosshairLayoutType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_CROSSHAIRLAYOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainCrosshairType = ::RPG::GameCore::CrosshairType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainCrosshairType { static constexpr ::std::uintptr_t rva = 0xFA51F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainCrosshairType"; using Fn = Fn_get_MainCrosshairType; };
    ::RPG::GameCore::CrosshairType get_MainCrosshairType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_MAINCROSSHAIRTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CrosshairType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_MAINCROSSHAIRTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialSkillButtonGroupType = ::RPG::GameCore::SpecialSkillButtonGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialSkillButtonGroupType { static constexpr ::std::uintptr_t rva = 0xFA52080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialSkillButtonGroupType"; using Fn = Fn_get_SpecialSkillButtonGroupType; };
    ::RPG::GameCore::SpecialSkillButtonGroupType get_SpecialSkillButtonGroupType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_SPECIALSKILLBUTTONGROUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpecialSkillButtonGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_SPECIALSKILLBUTTONGROUPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnergyBarType = ::RPG::GameCore::EnergyBarType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnergyBarType { static constexpr ::std::uintptr_t rva = 0xFA521F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnergyBarType"; using Fn = Fn_get_EnergyBarType; };
    ::RPG::GameCore::EnergyBarType get_EnergyBarType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ENERGYBARTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EnergyBarType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ENERGYBARTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_UIConfig = ::RPG::GameCore::CharacterUIConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_UIConfig { static constexpr ::std::uintptr_t rva = 0xFA51C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__UIConfig"; using Fn = Fn_get_u_UIConfig; };
    ::RPG::GameCore::CharacterUIConfig* get_u_UIConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_UICONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterUIConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_UICONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ViewModeExtraEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewModeExtraEffectID { static constexpr ::std::uintptr_t rva = 0xFA52290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewModeExtraEffectID"; using Fn = Fn_get_ViewModeExtraEffectID; };
    ::System::UInt32 get_ViewModeExtraEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_VIEWMODEEXTRAEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_VIEWMODEEXTRAEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CharacterHUDOffsetBlendTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterHUDOffsetBlendTime { static constexpr ::std::uintptr_t rva = 0xFA52300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterHUDOffsetBlendTime"; using Fn = Fn_get_CharacterHUDOffsetBlendTime; };
    ::System::Single get_CharacterHUDOffsetBlendTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_CHARACTERHUDOFFSETBLENDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_CHARACTERHUDOFFSETBLENDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDummyEntity = ::RPG::GameCore::GameEntity* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetDummyEntity { static constexpr ::std::uintptr_t rva = 0xFA52350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDummyEntity"; using Fn = Fn_GetDummyEntity; };
    ::RPG::GameCore::GameEntity* GetDummyEntity(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GETDUMMYENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GETDUMMYENTITY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DestroyDummyEntity = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DestroyDummyEntity { static constexpr ::std::uintptr_t rva = 0xFA528C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyDummyEntity"; using Fn = Fn_DestroyDummyEntity; };
    ::System::Void DestroyDummyEntity(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_DESTROYDUMMYENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_DESTROYDUMMYENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBattleDataViewDummyEntity = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnBattleDataViewDummyEntity { static constexpr ::std::uintptr_t rva = 0xFA52BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBattleDataViewDummyEntity"; using Fn = Fn_OnBattleDataViewDummyEntity; };
    ::System::Void OnBattleDataViewDummyEntity(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_ONBATTLEDATAVIEWDUMMYENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_ONBATTLEDATAVIEWDUMMYENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateDummyEntity = ::RPG::GameCore::GameEntity* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CreateDummyEntity { static constexpr ::std::uintptr_t rva = 0xFA52560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateDummyEntity"; using Fn = Fn_m_CreateDummyEntity; };
    ::RPG::GameCore::GameEntity* m_CreateDummyEntity(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_CREATEDUMMYENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_CREATEDUMMYENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DestroyAllDummyEntities = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DestroyAllDummyEntities { static constexpr ::std::uintptr_t rva = 0xFA52CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestroyAllDummyEntities"; using Fn = Fn_m_DestroyAllDummyEntities; };
    ::System::Void m_DestroyAllDummyEntities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_DESTROYALLDUMMYENTITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_DESTROYALLDUMMYENTITIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillTargetAgent = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTargetAgent { static constexpr ::std::uintptr_t rva = 0xFA52E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTargetAgent"; using Fn = Fn_get_SkillTargetAgent; };
    ::RPG::GameCore::GameEntity* get_SkillTargetAgent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_SKILLTARGETAGENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_SKILLTARGETAGENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFA52EF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::CharacterConfig*, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xFA52F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(::System::UInt32 a1, ::RPG::GameCore::CharacterConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::CharacterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_INITCOMPONENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitComponentByCharacterRowData = ::System::Void (*)(void*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*);
    struct Hook_InitComponentByCharacterRowData { static constexpr ::std::uintptr_t rva = 0xFA52FE0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "InitComponentByCharacterRowData"; using Fn = Fn_InitComponentByCharacterRowData; };
    ::System::Void InitComponentByCharacterRowData(::RPG::GameCore::ICharacterRowData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_INITCOMPONENTBYCHARACTERROWDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_INITCOMPONENTBYCHARACTERROWDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InitComponentByCharacterRowData(::RPG::GameCore::ICharacterRowData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_GetCharacterName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCharacterName { static constexpr ::std::uintptr_t rva = 0xFA53250u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetCharacterName"; using Fn = Fn_GetCharacterName; };
    ::System::String* GetCharacterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GETCHARACTERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GETCHARACTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetCharacterName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_GetCharacterNameID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetCharacterNameID { static constexpr ::std::uintptr_t rva = 0xFA53340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharacterNameID"; using Fn = Fn_GetCharacterNameID; };
    ::RPG::Client::TextID GetCharacterNameID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GETCHARACTERNAMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GETCHARACTERNAMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCharacterHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCharacterHeadIconPath { static constexpr ::std::uintptr_t rva = 0xFA53410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharacterHeadIconPath"; using Fn = Fn_GetCharacterHeadIconPath; };
    ::System::String* GetCharacterHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GETCHARACTERHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GETCHARACTERHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNatureID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNatureID { static constexpr ::std::uintptr_t rva = 0xFA53590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNatureID"; using Fn = Fn_GetNatureID; };
    ::System::UInt32 GetNatureID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GETNATUREID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GETNATUREID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAbilityCharacterInitialized = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*);
    struct Hook_OnAbilityCharacterInitialized { static constexpr ::std::uintptr_t rva = 0xFA53710u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnAbilityCharacterInitialized"; using Fn = Fn_OnAbilityCharacterInitialized; };
    ::System::Void OnAbilityCharacterInitialized(::RPG::GameCore::TurnBasedAbilityComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_ONABILITYCHARACTERINITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_ONABILITYCHARACTERINITIALIZED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAbilityCharacterInitialized(::RPG::GameCore::TurnBasedAbilityComponent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_InitBattleCharacterData = ::System::Void (*)(void*, ::HLHIKGINAHB*, const ::MethodInfo*);
    struct Hook_InitBattleCharacterData { static constexpr ::std::uintptr_t rva = 0xFA53760u; static constexpr int slot = 26; static constexpr ::std::string_view name = "InitBattleCharacterData"; using Fn = Fn_InitBattleCharacterData; };
    ::System::Void InitBattleCharacterData(::HLHIKGINAHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_INITBATTLECHARACTERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLHIKGINAHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_INITBATTLECHARACTERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InitBattleCharacterData(::HLHIKGINAHB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_SetCharacterUICustomValue = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetCharacterUICustomValue { static constexpr ::std::uintptr_t rva = 0xFA537B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCharacterUICustomValue"; using Fn = Fn_SetCharacterUICustomValue; };
    ::System::Void SetCharacterUICustomValue(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_SETCHARACTERUICUSTOMVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_SETCHARACTERUICUSTOMVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCharacterUICustomValue = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetCharacterUICustomValue { static constexpr ::std::uintptr_t rva = 0xFA53960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharacterUICustomValue"; using Fn = Fn_GetCharacterUICustomValue; };
    ::System::String* GetCharacterUICustomValue(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GETCHARACTERUICUSTOMVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GETCHARACTERUICUSTOMVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CharacterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterID { static constexpr ::std::uintptr_t rva = 0xFA53A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterID"; using Fn = Fn_get_CharacterID; };
    ::System::UInt32 get_CharacterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_CHARACTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_CHARACTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CharacterID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CharacterID { static constexpr ::std::uintptr_t rva = 0xFA53A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CharacterID"; using Fn = Fn_set_CharacterID; };
    ::System::Void set_CharacterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_CHARACTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_CHARACTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NatureID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NatureID { static constexpr ::std::uintptr_t rva = 0xFA535E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NatureID"; using Fn = Fn_get_NatureID; };
    ::System::UInt32 get_NatureID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_NATUREID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_NATUREID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DamageType = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageType { static constexpr ::std::uintptr_t rva = 0xFA53A70u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_DamageType"; using Fn = Fn_get_DamageType; };
    ::RPG::GameCore::AttackDamageType get_DamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_DAMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_DAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AttackDamageType CallVirtual_get_DamageType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AttackDamageType>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_HasLife = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasLife { static constexpr ::std::uintptr_t rva = 0xFA53BA0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_HasLife"; using Fn = Fn_get_HasLife; };
    ::System::Boolean get_HasLife(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_HASLIFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_HASLIFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasLife() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_AIPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AIPath { static constexpr ::std::uintptr_t rva = 0xFA53BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AIPath"; using Fn = Fn_get_AIPath; };
    ::System::String* get_AIPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_AIPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_AIPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideAIPaths = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideAIPaths { static constexpr ::std::uintptr_t rva = 0xFA53CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideAIPaths"; using Fn = Fn_get_OverrideAIPaths; };
    ::Il2CppArray<::System::String*>* get_OverrideAIPaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_OVERRIDEAIPATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_OVERRIDEAIPATHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastActTurnCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastActTurnCount { static constexpr ::std::uintptr_t rva = 0xFA53E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastActTurnCount"; using Fn = Fn_get_LastActTurnCount; };
    ::System::UInt32 get_LastActTurnCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_LASTACTTURNCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_LASTACTTURNCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastActTurnCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastActTurnCount { static constexpr ::std::uintptr_t rva = 0xFA53E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastActTurnCount"; using Fn = Fn_set_LastActTurnCount; };
    ::System::Void set_LastActTurnCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_LASTACTTURNCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_LASTACTTURNCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelPath { static constexpr ::std::uintptr_t rva = 0xFA53E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModelPath"; using Fn = Fn_get_ModelPath; };
    ::System::String* get_ModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_MODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_MODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xFA53460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIconPath"; using Fn = Fn_get_HeadIconPath; };
    ::System::String* get_HeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_HEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_HEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundIconPath { static constexpr ::std::uintptr_t rva = 0xFA53F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundIconPath"; using Fn = Fn_get_RoundIconPath; };
    ::System::String* get_RoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LocalOffsetAsMoveTarget = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalOffsetAsMoveTarget { static constexpr ::std::uintptr_t rva = 0xFA54090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalOffsetAsMoveTarget"; using Fn = Fn_get_LocalOffsetAsMoveTarget; };
    ::RPG::MVector3 get_LocalOffsetAsMoveTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_LOCALOFFSETASMOVETARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_LOCALOFFSETASMOVETARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LocalOffsetAsMoveTarget = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_set_LocalOffsetAsMoveTarget { static constexpr ::std::uintptr_t rva = 0xFA540B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LocalOffsetAsMoveTarget"; using Fn = Fn_set_LocalOffsetAsMoveTarget; };
    ::System::Void set_LocalOffsetAsMoveTarget(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_LOCALOFFSETASMOVETARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_LOCALOFFSETASMOVETARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsVisibleInViewMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisibleInViewMode { static constexpr ::std::uintptr_t rva = 0xFA540D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisibleInViewMode"; using Fn = Fn_get_IsVisibleInViewMode; };
    ::System::Boolean get_IsVisibleInViewMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ISVISIBLEINVIEWMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ISVISIBLEINVIEWMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsVisibleInViewMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsVisibleInViewMode { static constexpr ::std::uintptr_t rva = 0xFA540E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsVisibleInViewMode"; using Fn = Fn_set_IsVisibleInViewMode; };
    ::System::Void set_IsVisibleInViewMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_ISVISIBLEINVIEWMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_ISVISIBLEINVIEWMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowSummonerUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowSummonerUI { static constexpr ::std::uintptr_t rva = 0xFA540F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowSummonerUI"; using Fn = Fn_get_ShowSummonerUI; };
    ::System::Boolean get_ShowSummonerUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_SHOWSUMMONERUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_SHOWSUMMONERUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowSummonerUI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowSummonerUI { static constexpr ::std::uintptr_t rva = 0xFA54100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowSummonerUI"; using Fn = Fn_set_ShowSummonerUI; };
    ::System::Void set_ShowSummonerUI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_SHOWSUMMONERUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_SHOWSUMMONERUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowSummonedUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowSummonedUI { static constexpr ::std::uintptr_t rva = 0xFA54110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowSummonedUI"; using Fn = Fn_get_ShowSummonedUI; };
    ::System::Boolean get_ShowSummonedUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_SHOWSUMMONEDUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_SHOWSUMMONEDUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowSummonedUI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowSummonedUI { static constexpr ::std::uintptr_t rva = 0xFA54120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowSummonedUI"; using Fn = Fn_set_ShowSummonedUI; };
    ::System::Void set_ShowSummonedUI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_SHOWSUMMONEDUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_SHOWSUMMONEDUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisableHeadLookAtActionEntity = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisableHeadLookAtActionEntity { static constexpr ::std::uintptr_t rva = 0xFA54130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisableHeadLookAtActionEntity"; using Fn = Fn_get_DisableHeadLookAtActionEntity; };
    ::System::Boolean get_DisableHeadLookAtActionEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_DISABLEHEADLOOKATACTIONENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_DISABLEHEADLOOKATACTIONENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisableRootYawMapping = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisableRootYawMapping { static constexpr ::std::uintptr_t rva = 0xFA54180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisableRootYawMapping"; using Fn = Fn_get_DisableRootYawMapping; };
    ::System::Boolean get_DisableRootYawMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_DISABLEROOTYAWMAPPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_DISABLEROOTYAWMAPPING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisableRootYawMapping = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DisableRootYawMapping { static constexpr ::std::uintptr_t rva = 0xFA54190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisableRootYawMapping"; using Fn = Fn_set_DisableRootYawMapping; };
    ::System::Void set_DisableRootYawMapping(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_DISABLEROOTYAWMAPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_DISABLEROOTYAWMAPPING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RowData = ::RPG::GameCore::ICharacterRowData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RowData { static constexpr ::std::uintptr_t rva = 0xFA541A0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_RowData"; using Fn = Fn_get_RowData; };
    ::RPG::GameCore::ICharacterRowData* get_RowData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ROWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ICharacterRowData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ROWDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ICharacterRowData* CallVirtual_get_RowData() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ICharacterRowData*>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_set_RowData = ::System::Void (*)(void*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*);
    struct Hook_set_RowData { static constexpr ::std::uintptr_t rva = 0xFA541B0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "set_RowData"; using Fn = Fn_set_RowData; };
    ::System::Void set_RowData(::RPG::GameCore::ICharacterRowData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_ROWDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_ROWDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_RowData(::RPG::GameCore::ICharacterRowData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_get_SkillRowDatas = ::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillRowDatas { static constexpr ::std::uintptr_t rva = 0xFA541C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillRowDatas"; using Fn = Fn_get_SkillRowDatas; };
    ::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>* get_SkillRowDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_SKILLROWDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_SKILLROWDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityTag = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityTag { static constexpr ::std::uintptr_t rva = 0xFA542C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityTag"; using Fn = Fn_get_ActivityTag; };
    ::System::Int32 get_ActivityTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ACTIVITYTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_ACTIVITYTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityTag = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ActivityTag { static constexpr ::std::uintptr_t rva = 0xFA542D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityTag"; using Fn = Fn_set_ActivityTag; };
    ::System::Void set_ActivityTag(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_ACTIVITYTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_ACTIVITYTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CharacterName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterName { static constexpr ::std::uintptr_t rva = 0xFA542E0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_CharacterName"; using Fn = Fn_get_CharacterName; };
    ::RPG::Client::TextID get_CharacterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_CHARACTERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_CHARACTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_CharacterName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_TriggeredFormationAssetAutoCenterMask = ::RPG::GameCore::TeamTypeMask (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggeredFormationAssetAutoCenterMask { static constexpr ::std::uintptr_t rva = 0xFA54450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggeredFormationAssetAutoCenterMask"; using Fn = Fn_get_TriggeredFormationAssetAutoCenterMask; };
    ::RPG::GameCore::TeamTypeMask get_TriggeredFormationAssetAutoCenterMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_TRIGGEREDFORMATIONASSETAUTOCENTERMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamTypeMask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_GET_TRIGGEREDFORMATIONASSETAUTOCENTERMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TriggeredFormationAssetAutoCenterMask = ::System::Void (*)(void*, ::RPG::GameCore::TeamTypeMask, const ::MethodInfo*);
    struct Hook_set_TriggeredFormationAssetAutoCenterMask { static constexpr ::std::uintptr_t rva = 0xFA54460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TriggeredFormationAssetAutoCenterMask"; using Fn = Fn_set_TriggeredFormationAssetAutoCenterMask; };
    ::System::Void set_TriggeredFormationAssetAutoCenterMask(::RPG::GameCore::TeamTypeMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_TRIGGEREDFORMATIONASSETAUTOCENTERMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TeamTypeMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_SET_TRIGGEREDFORMATIONASSETAUTOCENTERMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCustomDataInitialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCustomDataInitialize { static constexpr ::std::uintptr_t rva = 0xFA54470u; static constexpr int slot = 32; static constexpr ::std::string_view name = "OnCustomDataInitialize"; using Fn = Fn_OnCustomDataInitialize; };
    ::System::Void OnCustomDataInitialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDATACOMPONENT_ONCUSTOMDATAINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDATACOMPONENT_ONCUSTOMDATAINITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCustomDataInitialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterDataComponent) == 0x140, "CharacterDataComponent size mismatch");
static_assert(offsetof(CharacterDataComponent, Summoner) == 0x18, "CharacterDataComponent.Summoner offset mismatch");
static_assert(offsetof(CharacterDataComponent, m_OverrideCharacterConfigParam) == 0x20, "CharacterDataComponent.m_OverrideCharacterConfigParam offset mismatch");
static_assert(offsetof(CharacterDataComponent, OrbitAgentDummyName) == 0xA8, "CharacterDataComponent.OrbitAgentDummyName offset mismatch");
static_assert(offsetof(CharacterDataComponent, m_JsonConfig_k_u_BackingField) == 0xB0, "CharacterDataComponent.m_JsonConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(CharacterDataComponent, m_DynamicScaleAdaptTypes) == 0xB8, "CharacterDataComponent.m_DynamicScaleAdaptTypes offset mismatch");
static_assert(offsetof(CharacterDataComponent, HideDisplayInfoSkillNames) == 0xC0, "CharacterDataComponent.HideDisplayInfoSkillNames offset mismatch");
static_assert(offsetof(CharacterDataComponent, Creator) == 0xC8, "CharacterDataComponent.Creator offset mismatch");
static_assert(offsetof(CharacterDataComponent, m_DynamicScaleAdaptEffectPathRule) == 0xD0, "CharacterDataComponent.m_DynamicScaleAdaptEffectPathRule offset mismatch");
static_assert(offsetof(CharacterDataComponent, DefaultDamageDisplayData) == 0xD8, "CharacterDataComponent.DefaultDamageDisplayData offset mismatch");
static_assert(offsetof(CharacterDataComponent, m_RowData) == 0xE0, "CharacterDataComponent.m_RowData offset mismatch");
static_assert(offsetof(CharacterDataComponent, m_DynamicScaleAdaptConfigs) == 0xE8, "CharacterDataComponent.m_DynamicScaleAdaptConfigs offset mismatch");
static_assert(offsetof(CharacterDataComponent, m_DummpyEntityList) == 0xF0, "CharacterDataComponent.m_DummpyEntityList offset mismatch");
static_assert(offsetof(CharacterDataComponent, m_CharacterUICustomValueDict) == 0xF8, "CharacterDataComponent.m_CharacterUICustomValueDict offset mismatch");
static_assert(offsetof(CharacterDataComponent, SummonAbilityInst) == 0x100, "CharacterDataComponent.SummonAbilityInst offset mismatch");
static_assert(offsetof(CharacterDataComponent, m_ShowSummonedUI_k_u_BackingField) == 0x108, "CharacterDataComponent.m_ShowSummonedUI_k_u_BackingField offset mismatch");
static_assert(offsetof(CharacterDataComponent, m_SaveModelWhenDeadOverride) == 0x109, "CharacterDataComponent.m_SaveModelWhenDeadOverride offset mismatch");
static_assert(offsetof(CharacterDataComponent, m_TriggeredFormationAssetAutoCenterMask_k_u_BackingField) == 0x10C, "CharacterDataComponent.m_TriggeredFormationAssetAutoCenterMask_k_u_BackingField offset mismatch");
static_assert(offsetof(CharacterDataComponent, m_CharacterID_k_u_BackingField) == 0x110, "CharacterDataComponent.m_CharacterID_k_u_BackingField offset mismatch");
static_assert(offsetof(CharacterDataComponent, EnhancedState) == 0x114, "CharacterDataComponent.EnhancedState offset mismatch");
static_assert(offsetof(CharacterDataComponent, CreateReason) == 0x118, "CharacterDataComponent.CreateReason offset mismatch");
static_assert(offsetof(CharacterDataComponent, m_LocalOffsetAsMoveTarget_k_u_BackingField) == 0x11C, "CharacterDataComponent.m_LocalOffsetAsMoveTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(CharacterDataComponent, m_LastActTurnCount_k_u_BackingField) == 0x128, "CharacterDataComponent.m_LastActTurnCount_k_u_BackingField offset mismatch");
static_assert(offsetof(CharacterDataComponent, m_ShowSummonerUI_k_u_BackingField) == 0x12C, "CharacterDataComponent.m_ShowSummonerUI_k_u_BackingField offset mismatch");
static_assert(offsetof(CharacterDataComponent, TriggerLimbo) == 0x12D, "CharacterDataComponent.TriggerLimbo offset mismatch");
static_assert(offsetof(CharacterDataComponent, DisableHeadLookAtActionEntityOverride) == 0x12E, "CharacterDataComponent.DisableHeadLookAtActionEntityOverride offset mismatch");
static_assert(offsetof(CharacterDataComponent, m_DisableRootYawMapping_k_u_BackingField) == 0x130, "CharacterDataComponent.m_DisableRootYawMapping_k_u_BackingField offset mismatch");
static_assert(offsetof(CharacterDataComponent, IsBodyPart) == 0x131, "CharacterDataComponent.IsBodyPart offset mismatch");
static_assert(offsetof(CharacterDataComponent, m_IsVisibleInViewMode_k_u_BackingField) == 0x132, "CharacterDataComponent.m_IsVisibleInViewMode_k_u_BackingField offset mismatch");
static_assert(offsetof(CharacterDataComponent, SpawnTurnCount) == 0x134, "CharacterDataComponent.SpawnTurnCount offset mismatch");
static_assert(offsetof(CharacterDataComponent, LineupIndex) == 0x138, "CharacterDataComponent.LineupIndex offset mismatch");
static_assert(offsetof(CharacterDataComponent, m_ActivityTag_k_u_BackingField) == 0x13C, "CharacterDataComponent.m_ActivityTag_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
