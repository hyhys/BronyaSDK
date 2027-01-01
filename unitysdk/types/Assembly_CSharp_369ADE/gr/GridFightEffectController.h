#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xE43F0F0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYUNLOCKEFFECT_OFFSET UNITYSDK_OFFSET(0xE4322B0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_STOPUNLOCKEFFECT_OFFSET UNITYSDK_OFFSET(0xE4324C0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_RETURNUNLOCKEFFECT_OFFSET UNITYSDK_OFFSET(0xE432690)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_DISPOSEUNLOCKEFFECTS_OFFSET UNITYSDK_OFFSET(0xE432870)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xE432AB0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_DESTROYUNPOOLEDEFFECT_OFFSET UNITYSDK_OFFSET(0xE432B10)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_DISPOSEUNPOOLEDEFFECTS_OFFSET UNITYSDK_OFFSET(0xE432E00)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_GET_PERSPECTIVECAMERA_OFFSET UNITYSDK_OFFSET(0xE433190)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_GET_PERSPECTIVEROOT_OFFSET UNITYSDK_OFFSET(0xE4331D0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_GET_PERSPECTIVEORTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE433210)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_GET_ROOT_OFFSET UNITYSDK_OFFSET(0xE433270)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xE4332C0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_CREATEEFFECTPOOLCONFIG_OFFSET UNITYSDK_OFFSET(0xE4325D0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE433F60)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_DISPOSEEFFECTS_OFFSET UNITYSDK_OFFSET(0xE434020)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE434F10)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_SETPARTICLEPERSPECTIVECAMERA_OFFSET UNITYSDK_OFFSET(0xE434F60)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYCYRENEFLYEFFECT_OFFSET UNITYSDK_OFFSET(0xE4350D0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYFLYEFFECT_OFFSET UNITYSDK_OFFSET(0xE435430)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYFLYEFFECT_OFFSET_2 UNITYSDK_OFFSET(0xE435540)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYFLYEFFECT_OFFSET_3 UNITYSDK_OFFSET(0xE4359A0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYRANDOMFLY_OFFSET UNITYSDK_OFFSET(0xE435DC0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYFORGEFLYEFFECT_OFFSET UNITYSDK_OFFSET(0xE435FF0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYORBFLYEFFECT_OFFSET UNITYSDK_OFFSET(0xE436250)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_CREATEFLYANIMTRIGGER_OFFSET UNITYSDK_OFFSET(0xE435340)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYTRAILENDEFFECT_OFFSET UNITYSDK_OFFSET(0xE436480)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYBONFIREORBFLYEFFECT_OFFSET UNITYSDK_OFFSET(0xE4365E0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_DESPAWNALLBONFIREORBFLYEFFECTS_OFFSET UNITYSDK_OFFSET(0xE434D90)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_GETFLYEFFECTPATH_OFFSET UNITYSDK_OFFSET(0xE4358A0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYTRAITACTIVEEFFECT_OFFSET UNITYSDK_OFFSET(0xE4367E0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYASTROPOLISSHOPTOASTEFFECT_OFFSET UNITYSDK_OFFSET(0xE436B30)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYASTROPOLISCARDEFFECT_OFFSET UNITYSDK_OFFSET(0xE436DF0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYASTROPOLISTIEREFFECT_OFFSET UNITYSDK_OFFSET(0xE437040)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYASTROPOLISLVUPEFFECT_OFFSET UNITYSDK_OFFSET(0xE437250)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYGROWUPEFFECT_OFFSET UNITYSDK_OFFSET(0xE4375F0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYFEIXIAOGROWUPEFFECT_OFFSET UNITYSDK_OFFSET(0xE437880)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYSPOTLIGHTINFECTIONEFFECT_OFFSET UNITYSDK_OFFSET(0xE437AC0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYCLARAENHANCEEFFECT_OFFSET UNITYSDK_OFFSET(0xE437D10)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYTRAILENHANCEEFFECT_OFFSET UNITYSDK_OFFSET(0xE437F60)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYHACKCOPYEFFECT_OFFSET UNITYSDK_OFFSET(0xE438460)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYROLETRANSFEREFFECT_OFFSET UNITYSDK_OFFSET(0xE438690)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYAVATARUNLOCKEFFECT_OFFSET UNITYSDK_OFFSET(0xE4388F0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYAVATARUNLOCKUPGRADEEFFECT_OFFSET UNITYSDK_OFFSET(0xE438E30)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYAVATARUNLOCKUPGRADEEFFECT_OFFSET_2 UNITYSDK_OFFSET(0xE438C00)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYGRIDPUTDOWNEFFECT_OFFSET UNITYSDK_OFFSET(0xE438EB0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYGRIDPUTDOWNCHARACTERBUFFEFFECT_OFFSET UNITYSDK_OFFSET(0xE439010)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYENHANCECHOOSEEFFECT_OFFSET UNITYSDK_OFFSET(0xE439170)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYPERSISTENTEQUIPEFFECT_OFFSET UNITYSDK_OFFSET(0xE439280)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_STOPPERSISTENTEQUIPEFFECT_OFFSET UNITYSDK_OFFSET(0xE439710)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYSHOPROLEREPLACE_OFFSET UNITYSDK_OFFSET(0xE439810)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYSHOPHIDEGOODSBLACKHOLE_OFFSET UNITYSDK_OFFSET(0xE4399A0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYSHOPRANKUPENTRANCE_OFFSET UNITYSDK_OFFSET(0xE439B30)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_CANCELSHOPRANKUPENTRANCE_OFFSET UNITYSDK_OFFSET(0xE439DE0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYAHAGROWTHUPEFFECT_OFFSET UNITYSDK_OFFSET(0xE439F40)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_CANCELAHAGROWTHUPEFFECT_OFFSET UNITYSDK_OFFSET(0xE43A2D0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYAHAGROWTHFLYEFFECT_OFFSET UNITYSDK_OFFSET(0xE43A3F0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_CANCELAHAGROWTHFLYEFFECT_OFFSET UNITYSDK_OFFSET(0xE43A670)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_SHOWSTAREFFECT_OFFSET UNITYSDK_OFFSET(0xE43A700)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_SHOWULTRASTAREFFECT_OFFSET UNITYSDK_OFFSET(0xE43ACB0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_SWITCHSTARCOLORTOULTRA_OFFSET UNITYSDK_OFFSET(0xE43AD40)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_SHOWSTAREFFECT_OFFSET_2 UNITYSDK_OFFSET(0xE43A790)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_HIDESTAREFFECT_OFFSET UNITYSDK_OFFSET(0xE43AFB0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_HIDEALLSTAREFFECTS_OFFSET UNITYSDK_OFFSET(0xE43B0E0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYSTARADDRING_OFFSET UNITYSDK_OFFSET(0xE43B300)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_SETSTARRINGLOOPVISIBLE_OFFSET UNITYSDK_OFFSET(0xE43B410)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYMOONGAMEGOLDTRAITEFFECT_OFFSET UNITYSDK_OFFSET(0xE43B4F0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_SHOWATTACHEDUIEFFECT_OFFSET UNITYSDK_OFFSET(0xE43B770)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_HIDEATTACHEDUIEFFECT_OFFSET UNITYSDK_OFFSET(0xE43BC80)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_ATTACHTOPARENT_OFFSET UNITYSDK_OFFSET(0xE43BB90)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_ISSTAREFFECTACTIVE_OFFSET UNITYSDK_OFFSET(0xE43BE00)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYUPGRADEEFFECT_OFFSET UNITYSDK_OFFSET(0xE43BE90)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYUPGRADEEFFECT_OFFSET_2 UNITYSDK_OFFSET(0xE43C250)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYUPGRADEEFFECT_OFFSET_3 UNITYSDK_OFFSET(0xE43C9B0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYUPGRADEFLYEFFECT_OFFSET UNITYSDK_OFFSET(0xE43CA30)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYUPGRADEREFRESHEFFECT_OFFSET UNITYSDK_OFFSET(0xE43C7C0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYCYRENEACTIVEEFFECT_OFFSET UNITYSDK_OFFSET(0xE43CC60)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYPARTNERBLACKHOLEEFFECT_OFFSET UNITYSDK_OFFSET(0xE43CE10)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYCONSUMEEFFECT_OFFSET UNITYSDK_OFFSET(0xE43D020)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYEQUIPEFFECT_OFFSET UNITYSDK_OFFSET(0xE43D100)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_SETNODEVISIBLE_OFFSET UNITYSDK_OFFSET(0xE43D410)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYEQUIPACTIVEEFFECT_OFFSET UNITYSDK_OFFSET(0xE43D480)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYEQUIPACTIVEEFFECT_OFFSET_2 UNITYSDK_OFFSET(0xE43D810)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_GETEQUIPACTIVEPREFABPATH_OFFSET UNITYSDK_OFFSET(0xE43D660)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYEQUIPUNLOCKEFFECT_OFFSET UNITYSDK_OFFSET(0xE43DB40)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYROLETRAITEFFECT_OFFSET UNITYSDK_OFFSET(0xE43DCA0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYMEMBERLINKROLETRAITEFFECTS_OFFSET UNITYSDK_OFFSET(0xE43DF20)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYMEMBERLINKEFFECT_OFFSET UNITYSDK_OFFSET(0xE43E590)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_HIDEMEMBERLINKEFFECT_OFFSET UNITYSDK_OFFSET(0xE43E900)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_HIDEMEMBERLINKEFFECTIMMEDIATE_OFFSET UNITYSDK_OFFSET(0xE43EA90)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYMEMBERLINKROLETRAITEFFECT_OFFSET UNITYSDK_OFFSET(0xE43E350)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_HIDEMEMBERLINKROLETRAITEFFECTS_OFFSET UNITYSDK_OFFSET(0xE43E1B0)
#define RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_ONMEMBERPOSINFOCHANGED_OFFSET UNITYSDK_OFFSET(0xE43EBB0)

namespace RPG::Client {
namespace offsets {
struct GridFightEffectController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67153u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockEffects = 0x18u;
    static constexpr ::std::size_t kField_m_IsDisposing = 0x20u;
    static constexpr ::std::size_t kField_m_UnpooledPrefabLoader = 0x28u;
    static constexpr ::std::size_t kField_m_UnpooledEffects = 0x30u;
    static constexpr ::std::size_t kField_m_PerspectiveRoot = 0x38u;
    static constexpr ::std::size_t kField_m_PrespectiveCamera = 0x40u;
    static constexpr ::std::size_t kField_m_TraitLayerQualityToPath = 0x48u;
    static constexpr ::std::size_t kField_m_RoleChangePath = 0x50u;
    static constexpr ::std::size_t kField_m_FlyEffectByType = 0x58u;
    static constexpr ::std::size_t kField_m_TraitShowEffectByType = 0x60u;
    static constexpr ::std::size_t kField_m_GrowUpEffectByRank = 0x68u;
    static constexpr ::std::size_t kField_m_PoolMgr = 0x70u;
    static constexpr ::std::size_t kField_m_ActivePersistentEquipEffects = 0x78u;
    static constexpr ::std::size_t kField_m_ActiveBonfireOrbFlyEffects = 0x80u;
    static constexpr ::std::size_t kField_m_ActiveShopRankUpEntrances = 0x88u;
    static constexpr ::std::size_t kField_m_ActiveStarEffects = 0x90u;
    static constexpr ::std::size_t kField_m_ActiveStarPaths = 0x98u;
    static constexpr ::std::size_t kField_m_ActiveAhaGrowthUpEffects = 0xA0u;
    static constexpr ::std::size_t kField_m_ActiveAhaGrowthFlyEffect = 0xA8u;
    static constexpr ::std::size_t kField_m_ActiveAttachedUIEffects = 0xB0u;
    static constexpr ::std::size_t kField_m_RegisteredAttachedUIEffectPaths = 0xB8u;
    static constexpr ::std::size_t kField_m_ActiveMemberLinkEffects = 0xC0u;
    static constexpr ::std::size_t kField_m_ActiveMemberLinkRoleTraitEffects = 0xC8u;
    static constexpr ::std::size_t kField_m_MemberLinkUIDsByTraitEffect = 0xD0u;
    static constexpr ::std::size_t kField_m_IsInitialized = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE43F0F0u;
    static constexpr ::std::uintptr_t kRva_PlayUnlockEffect = 0xE4322B0u;
    static constexpr ::std::uintptr_t kRva_StopUnlockEffect = 0xE4324C0u;
    static constexpr ::std::uintptr_t kRva_ReturnUnlockEffect = 0xE432690u;
    static constexpr ::std::uintptr_t kRva_m_DisposeUnlockEffects = 0xE432870u;
    static constexpr ::std::uintptr_t kRva_get_IsInitialized = 0xE432AB0u;
    static constexpr ::std::uintptr_t kRva_DestroyUnpooledEffect = 0xE432B10u;
    static constexpr ::std::uintptr_t kRva_m_DisposeUnpooledEffects = 0xE432E00u;
    static constexpr ::std::uintptr_t kRva_get_PerspectiveCamera = 0xE433190u;
    static constexpr ::std::uintptr_t kRva_get_PerspectiveRoot = 0xE4331D0u;
    static constexpr ::std::uintptr_t kRva_get_PerspectiveOrTransform = 0xE433210u;
    static constexpr ::std::uintptr_t kRva_get_Root = 0xE433270u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE4332C0u;
    static constexpr ::std::uintptr_t kRva_CreateEffectPoolConfig = 0xE4325D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE433F60u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_DisposeEffects = 0xE434020u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE434F10u;
    static constexpr ::std::uintptr_t kRva_SetParticlePerspectiveCamera = 0xE434F60u;
    static constexpr ::std::uintptr_t kRva_PlayCyreneFlyEffect = 0xE4350D0u;
    static constexpr ::std::uintptr_t kRva_PlayFlyEffect = 0xE435430u;
    static constexpr ::std::uintptr_t kRva_PlayFlyEffect_2 = 0xE435540u;
    static constexpr ::std::uintptr_t kRva_PlayFlyEffect_3 = 0xE4359A0u;
    static constexpr ::std::uintptr_t kRva_PlayRandomFly = 0xE435DC0u;
    static constexpr ::std::uintptr_t kRva_PlayForgeFlyEffect = 0xE435FF0u;
    static constexpr ::std::uintptr_t kRva_PlayOrbFlyEffect = 0xE436250u;
    static constexpr ::std::uintptr_t kRva_m_CreateFlyAnimTrigger = 0xE435340u;
    static constexpr ::std::uintptr_t kRva_m_PlayTrailEndEffect = 0xE436480u;
    static constexpr ::std::uintptr_t kRva_PlayBonfireOrbFlyEffect = 0xE4365E0u;
    static constexpr ::std::uintptr_t kRva_DespawnAllBonfireOrbFlyEffects = 0xE434D90u;
    static constexpr ::std::uintptr_t kRva_m_GetFlyEffectPath = 0xE4358A0u;
    static constexpr ::std::uintptr_t kRva_PlayTraitActiveEffect = 0xE4367E0u;
    static constexpr ::std::uintptr_t kRva_PlayAstropolisShopToastEffect = 0xE436B30u;
    static constexpr ::std::uintptr_t kRva_PlayAstropolisCardEffect = 0xE436DF0u;
    static constexpr ::std::uintptr_t kRva_PlayAstropolisTierEffect = 0xE437040u;
    static constexpr ::std::uintptr_t kRva_PlayAstropolisLvUpEffect = 0xE437250u;
    static constexpr ::std::uintptr_t kRva_PlayGrowupEffect = 0xE4375F0u;
    static constexpr ::std::uintptr_t kRva_PlayFeixiaoGrowupEffect = 0xE437880u;
    static constexpr ::std::uintptr_t kRva_PlaySpotLightInfectionEffect = 0xE437AC0u;
    static constexpr ::std::uintptr_t kRva_PlayClaraEnhanceEffect = 0xE437D10u;
    static constexpr ::std::uintptr_t kRva_PlayTrailEnhanceEffect = 0xE437F60u;
    static constexpr ::std::uintptr_t kRva_PlayHackCopyEffect = 0xE438460u;
    static constexpr ::std::uintptr_t kRva_PlayRoleTransferEffect = 0xE438690u;
    static constexpr ::std::uintptr_t kRva_PlayAvatarUnlockEffect = 0xE4388F0u;
    static constexpr ::std::uintptr_t kRva_PlayAvatarUnlockUpgradeEffect = 0xE438E30u;
    static constexpr ::std::uintptr_t kRva_m_PlayAvatarUnlockUpgradeEffect = 0xE438C00u;
    static constexpr ::std::uintptr_t kRva_PlayGridPutDownEffect = 0xE438EB0u;
    static constexpr ::std::uintptr_t kRva_PlayGridPutDownCharacterBuffEffect = 0xE439010u;
    static constexpr ::std::uintptr_t kRva_PlayEnhanceChooseEffect = 0xE439170u;
    static constexpr ::std::uintptr_t kRva_PlayPersistentEquipEffect = 0xE439280u;
    static constexpr ::std::uintptr_t kRva_StopPersistentEquipEffect = 0xE439710u;
    static constexpr ::std::uintptr_t kRva_PlayShopRoleReplace = 0xE439810u;
    static constexpr ::std::uintptr_t kRva_PlayShopHideGoodsBlackHole = 0xE4399A0u;
    static constexpr ::std::uintptr_t kRva_PlayShopRankUpEntrance = 0xE439B30u;
    static constexpr ::std::uintptr_t kRva_CancelShopRankUpEntrance = 0xE439DE0u;
    static constexpr ::std::uintptr_t kRva_PlayAhaGrowthUpEffect = 0xE439F40u;
    static constexpr ::std::uintptr_t kRva_CancelAhaGrowthUpEffect = 0xE43A2D0u;
    static constexpr ::std::uintptr_t kRva_PlayAhaGrowthFlyEffect = 0xE43A3F0u;
    static constexpr ::std::uintptr_t kRva_CancelAhaGrowthFlyEffect = 0xE43A670u;
    static constexpr ::std::uintptr_t kRva_ShowStarEffect = 0xE43A700u;
    static constexpr ::std::uintptr_t kRva_ShowUltraStarEffect = 0xE43ACB0u;
    static constexpr ::std::uintptr_t kRva_SwitchStarColorToUltra = 0xE43AD40u;
    static constexpr ::std::uintptr_t kRva_m_ShowStarEffect = 0xE43A790u;
    static constexpr ::std::uintptr_t kRva_HideStarEffect = 0xE43AFB0u;
    static constexpr ::std::uintptr_t kRva_HideAllStarEffects = 0xE43B0E0u;
    static constexpr ::std::uintptr_t kRva_PlayStarAddRing = 0xE43B300u;
    static constexpr ::std::uintptr_t kRva_SetStarRingLoopVisible = 0xE43B410u;
    static constexpr ::std::uintptr_t kRva_PlayMoonGameGoldTraitEffect = 0xE43B4F0u;
    static constexpr ::std::uintptr_t kRva_ShowAttachedUIEffect = 0xE43B770u;
    static constexpr ::std::uintptr_t kRva_HideAttachedUIEffect = 0xE43BC80u;
    static constexpr ::std::uintptr_t kRva_m_AttachToParent = 0xE43BB90u;
    static constexpr ::std::uintptr_t kRva_IsStarEffectActive = 0xE43BE00u;
    static constexpr ::std::uintptr_t kRva_PlayUpgradeEffect = 0xE43BE90u;
    static constexpr ::std::uintptr_t kRva_PlayUpgradeEffect_2 = 0xE43C250u;
    static constexpr ::std::uintptr_t kRva_PlayUpgradeEffect_3 = 0xE43C9B0u;
    static constexpr ::std::uintptr_t kRva_PlayUpgradeFlyEffect = 0xE43CA30u;
    static constexpr ::std::uintptr_t kRva_m_PlayUpgradeRefreshEffect = 0xE43C7C0u;
    static constexpr ::std::uintptr_t kRva_PlayCyreneActiveEffect = 0xE43CC60u;
    static constexpr ::std::uintptr_t kRva_PlayPartnerBlackHoleEffect = 0xE43CE10u;
    static constexpr ::std::uintptr_t kRva_PlayConsumeEffect = 0xE43D020u;
    static constexpr ::std::uintptr_t kRva_PlayEquipEffect = 0xE43D100u;
    static constexpr ::std::uintptr_t kRva_m_SetNodeVisible = 0xE43D410u;
    static constexpr ::std::uintptr_t kRva_PlayEquipActiveEffect = 0xE43D480u;
    static constexpr ::std::uintptr_t kRva_PlayEquipActiveEffect_2 = 0xE43D810u;
    static constexpr ::std::uintptr_t kRva_m_GetEquipActivePrefabPath = 0xE43D660u;
    static constexpr ::std::uintptr_t kRva_PlayEquipUnlockEffect = 0xE43DB40u;
    static constexpr ::std::uintptr_t kRva_PlayRoleTraitEffect = 0xE43DCA0u;
    static constexpr ::std::uintptr_t kRva_PlayMemberLinkRoleTraitEffects = 0xE43DF20u;
    static constexpr ::std::uintptr_t kRva_PlayMemberLinkEffect = 0xE43E590u;
    static constexpr ::std::uintptr_t kRva_HideMemberLinkEffect = 0xE43E900u;
    static constexpr ::std::uintptr_t kRva_HideMemberLinkEffectImmediate = 0xE43EA90u;
    static constexpr ::std::uintptr_t kRva_m_PlayMemberLinkRoleTraitEffect = 0xE43E350u;
    static constexpr ::std::uintptr_t kRva_HideMemberLinkRoleTraitEffects = 0xE43E1B0u;
    static constexpr ::std::uintptr_t kRva_m_OnMemberPosInfoChanged = 0xE43EBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEffectController_TypeDefinitionIndex = 67153u;
#pragma pack(push, 1)
class GridFightEffectController : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::RPG::Client::GridFightEffectController__u_u_c;
    using u_u_c_u_DisplayClass102_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass102_0;
    using u_u_c_u_DisplayClass104_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass104_0;
    using u_u_c_u_DisplayClass31_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass31_0;
    using u_u_c_u_DisplayClass33_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass33_0;
    using u_u_c_u_DisplayClass35_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass35_0;
    using u_u_c_u_DisplayClass38_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass38_0;
    using u_u_c_u_DisplayClass39_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass39_0;
    using u_u_c_u_DisplayClass44_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass44_0;
    using u_u_c_u_DisplayClass45_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass45_0;
    using u_u_c_u_DisplayClass46_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass46_0;
    using u_u_c_u_DisplayClass47_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass47_0;
    using u_u_c_u_DisplayClass48_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass48_0;
    using u_u_c_u_DisplayClass49_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass49_0;
    using u_u_c_u_DisplayClass50_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass50_0;
    using u_u_c_u_DisplayClass51_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass51_0;
    using u_u_c_u_DisplayClass52_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass52_0;
    using u_u_c_u_DisplayClass53_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass53_0;
    using u_u_c_u_DisplayClass53_1 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass53_1;
    using u_u_c_u_DisplayClass54_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass54_0;
    using u_u_c_u_DisplayClass55_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass55_0;
    using u_u_c_u_DisplayClass56_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass56_0;
    using u_u_c_u_DisplayClass58_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass58_0;
    using u_u_c_u_DisplayClass59_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass59_0;
    using u_u_c_u_DisplayClass60_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass60_0;
    using u_u_c_u_DisplayClass64_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass64_0;
    using u_u_c_u_DisplayClass65_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass65_0;
    using u_u_c_u_DisplayClass66_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass66_0;
    using u_u_c_u_DisplayClass68_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass68_0;
    using u_u_c_u_DisplayClass70_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass70_0;
    using u_u_c_u_DisplayClass80_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass80_0;
    using u_u_c_u_DisplayClass85_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass85_0;
    using u_u_c_u_DisplayClass86_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass86_0;
    using u_u_c_u_DisplayClass86_1 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass86_1;
    using u_u_c_u_DisplayClass88_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass88_0;
    using u_u_c_u_DisplayClass89_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass89_0;
    using u_u_c_u_DisplayClass90_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass90_0;
    using u_u_c_u_DisplayClass91_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass91_0;
    using u_u_c_u_DisplayClass93_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass93_0;
    using u_u_c_u_DisplayClass95_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass95_0;
    using u_u_c_u_DisplayClass96_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass96_0;
    using u_u_c_u_DisplayClass98_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass98_0;
    using u_u_c_u_DisplayClass99_0 = ::RPG::Client::GridFightEffectController__u_u_c_u_DisplayClass99_0;
    ::Il2CppDictionary<::UnityEngine::Transform*, ::RPG::Client::GridFightUnlockParticleEffect*>* m_UnlockEffects; // 0x18
    ::System::Boolean m_IsDisposing; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::Client::UIPrefabLoader* m_UnpooledPrefabLoader; // 0x28
    ::Il2CppDictionary<::UnityEngine::GameObject*, ::DIJLKOGNMAF*>* m_UnpooledEffects; // 0x30
    ::UnityEngine::Transform* m_PerspectiveRoot; // 0x38
    ::UnityEngine::Camera* m_PrespectiveCamera; // 0x40
    ::Il2CppDictionary<::RPG::GameCore::GridFightTrailLayerQuality, ::System::String*>* m_TraitLayerQualityToPath; // 0x48
    ::Il2CppDictionary<::RPG::Client::GridFightRoleChangeType, ::System::String*>* m_RoleChangePath; // 0x50
    ::Il2CppDictionary<::RPG::Client::GridFightFlyType, ::System::String*>* m_FlyEffectByType; // 0x58
    ::Il2CppDictionary<::System::UInt32, ::System::String*>* m_TraitShowEffectByType; // 0x60
    ::Il2CppDictionary<::System::UInt32, ::System::String*>* m_GrowUpEffectByRank; // 0x68
    ::IONGFDBBCIF* m_PoolMgr; // 0x70
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightParticleEffect*>* m_ActivePersistentEquipEffects; // 0x78
    ::Il2CppList<::RPG::Client::GridFightBonfireOrbFlyEffect*>* m_ActiveBonfireOrbFlyEffects; // 0x80
    ::Il2CppDictionary<::UnityEngine::Transform*, ::RPG::Client::GridFightAnimEffect*>* m_ActiveShopRankUpEntrances; // 0x88
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightStarEffect*>* m_ActiveStarEffects; // 0x90
    ::Il2CppDictionary<::System::UInt32, ::System::String*>* m_ActiveStarPaths; // 0x98
    ::Il2CppList<::RPG::Client::GridFightAhaGrowthUpEffect*>* m_ActiveAhaGrowthUpEffects; // 0xA0
    ::RPG::Client::GridFightFlyEffect* m_ActiveAhaGrowthFlyEffect; // 0xA8
    ::Il2CppDictionary<::System::String*, ::UnityEngine::Transform*>* m_ActiveAttachedUIEffects; // 0xB0
    ::Il2CppObject* m_RegisteredAttachedUIEffectPaths; // 0xB8
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightMemberLinkEffect*>* m_ActiveMemberLinkEffects; // 0xC0
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::GridFightRoleTraitEffect*>*>* m_ActiveMemberLinkRoleTraitEffects; // 0xC8
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* m_MemberLinkUIDsByTraitEffect; // 0xD0
    ::System::Boolean m_IsInitialized; // 0xD8
    ::std::uint8_t _tail_pad_0xD9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE43F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayUnlockEffect = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_PlayUnlockEffect { static constexpr ::std::uintptr_t rva = 0xE4322B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayUnlockEffect"; using Fn = Fn_PlayUnlockEffect; };
    ::System::Void PlayUnlockEffect(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYUNLOCKEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYUNLOCKEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopUnlockEffect = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_StopUnlockEffect { static constexpr ::std::uintptr_t rva = 0xE4324C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopUnlockEffect"; using Fn = Fn_StopUnlockEffect; };
    ::System::Void StopUnlockEffect(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_STOPUNLOCKEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_STOPUNLOCKEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReturnUnlockEffect = ::System::Void (*)(void*, ::RPG::Client::GridFightUnlockParticleEffect*, const ::MethodInfo*);
    struct Hook_ReturnUnlockEffect { static constexpr ::std::uintptr_t rva = 0xE432690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReturnUnlockEffect"; using Fn = Fn_ReturnUnlockEffect; };
    ::System::Void ReturnUnlockEffect(::RPG::Client::GridFightUnlockParticleEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_RETURNUNLOCKEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightUnlockParticleEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_RETURNUNLOCKEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DisposeUnlockEffects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeUnlockEffects { static constexpr ::std::uintptr_t rva = 0xE432870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeUnlockEffects"; using Fn = Fn_m_DisposeUnlockEffects; };
    ::System::Void m_DisposeUnlockEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_DISPOSEUNLOCKEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_DISPOSEUNLOCKEFFECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInitialized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInitialized { static constexpr ::std::uintptr_t rva = 0xE432AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInitialized"; using Fn = Fn_get_IsInitialized; };
    ::System::Boolean get_IsInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_GET_ISINITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_GET_ISINITIALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DestroyUnpooledEffect = ::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_DestroyUnpooledEffect { static constexpr ::std::uintptr_t rva = 0xE432B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyUnpooledEffect"; using Fn = Fn_DestroyUnpooledEffect; };
    ::System::Void DestroyUnpooledEffect(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_DESTROYUNPOOLEDEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_DESTROYUNPOOLEDEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DisposeUnpooledEffects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeUnpooledEffects { static constexpr ::std::uintptr_t rva = 0xE432E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeUnpooledEffects"; using Fn = Fn_m_DisposeUnpooledEffects; };
    ::System::Void m_DisposeUnpooledEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_DISPOSEUNPOOLEDEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_DISPOSEUNPOOLEDEFFECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PerspectiveCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerspectiveCamera { static constexpr ::std::uintptr_t rva = 0xE433190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerspectiveCamera"; using Fn = Fn_get_PerspectiveCamera; };
    ::UnityEngine::Camera* get_PerspectiveCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_GET_PERSPECTIVECAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_GET_PERSPECTIVECAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PerspectiveRoot = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerspectiveRoot { static constexpr ::std::uintptr_t rva = 0xE4331D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerspectiveRoot"; using Fn = Fn_get_PerspectiveRoot; };
    ::UnityEngine::Transform* get_PerspectiveRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_GET_PERSPECTIVEROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_GET_PERSPECTIVEROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PerspectiveOrTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerspectiveOrTransform { static constexpr ::std::uintptr_t rva = 0xE433210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerspectiveOrTransform"; using Fn = Fn_get_PerspectiveOrTransform; };
    ::UnityEngine::Transform* get_PerspectiveOrTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_GET_PERSPECTIVEORTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_GET_PERSPECTIVEORTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Root = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Root { static constexpr ::std::uintptr_t rva = 0xE433270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Root"; using Fn = Fn_get_Root; };
    ::UnityEngine::Transform* get_Root(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_GET_ROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_GET_ROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE4332C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateEffectPoolConfig = ::ICIMFKPDDMD__NIMOMLGAEID* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CreateEffectPoolConfig { static constexpr ::std::uintptr_t rva = 0xE4325D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEffectPoolConfig"; using Fn = Fn_CreateEffectPoolConfig; };
    static ::ICIMFKPDDMD__NIMOMLGAEID* CreateEffectPoolConfig(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_CREATEEFFECTPOOLCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ICIMFKPDDMD__NIMOMLGAEID* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_CREATEEFFECTPOOLCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE433F60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_DisposeEffects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeEffects { static constexpr ::std::uintptr_t rva = 0xE434020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeEffects"; using Fn = Fn_m_DisposeEffects; };
    ::System::Void m_DisposeEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_DISPOSEEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_DISPOSEEFFECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE434F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetParticlePerspectiveCamera = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetParticlePerspectiveCamera { static constexpr ::std::uintptr_t rva = 0xE434F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParticlePerspectiveCamera"; using Fn = Fn_SetParticlePerspectiveCamera; };
    ::System::Void SetParticlePerspectiveCamera(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_SETPARTICLEPERSPECTIVECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_SETPARTICLEPERSPECTIVECAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayCyreneFlyEffect = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayCyreneFlyEffect { static constexpr ::std::uintptr_t rva = 0xE4350D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayCyreneFlyEffect"; using Fn = Fn_PlayCyreneFlyEffect; };
    ::System::Void PlayCyreneFlyEffect(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Action* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYCYRENEFLYEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYCYRENEFLYEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PlayFlyEffect = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::System::Action*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayFlyEffect { static constexpr ::std::uintptr_t rva = 0xE435430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFlyEffect"; using Fn = Fn_PlayFlyEffect; };
    ::System::Void PlayFlyEffect(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Int32 a3, ::System::Action* a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYFLYEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::System::Action*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYFLYEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_PlayFlyEffect_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::Client::GridFightFlyType, ::System::Action*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayFlyEffect_2 { static constexpr ::std::uintptr_t rva = 0xE435540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFlyEffect"; using Fn = Fn_PlayFlyEffect_2; };
    ::System::Void PlayFlyEffect_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::RPG::Client::GridFightFlyType a3, ::System::Action* a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYFLYEFFECT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::Client::GridFightFlyType, ::System::Action*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYFLYEFFECT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_PlayFlyEffect_3 = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Vector3, ::RPG::Client::GridFightFlyType, ::System::Action*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayFlyEffect_3 { static constexpr ::std::uintptr_t rva = 0xE4359A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFlyEffect"; using Fn = Fn_PlayFlyEffect_3; };
    ::System::Void PlayFlyEffect_3(::UnityEngine::RectTransform* a1, ::UnityEngine::Vector3 a2, ::RPG::Client::GridFightFlyType a3, ::System::Action* a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYFLYEFFECT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Vector3, ::RPG::Client::GridFightFlyType, ::System::Action*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYFLYEFFECT_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_PlayRandomFly = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::Client::GridFightFlyType, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayRandomFly { static constexpr ::std::uintptr_t rva = 0xE435DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayRandomFly"; using Fn = Fn_PlayRandomFly; };
    ::System::Void PlayRandomFly(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::RPG::Client::GridFightFlyType a3, ::System::Action* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYRANDOMFLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::Client::GridFightFlyType, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYRANDOMFLY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PlayForgeFlyEffect = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::Client::GridFightForgeItemData*, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayForgeFlyEffect { static constexpr ::std::uintptr_t rva = 0xE435FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayForgeFlyEffect"; using Fn = Fn_PlayForgeFlyEffect; };
    ::System::Void PlayForgeFlyEffect(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::RPG::Client::GridFightForgeItemData* a3, ::System::Action* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYFORGEFLYEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::Client::GridFightForgeItemData*, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYFORGEFLYEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PlayOrbFlyEffect = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::GameCore::GridFightOrbType, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayOrbFlyEffect { static constexpr ::std::uintptr_t rva = 0xE436250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayOrbFlyEffect"; using Fn = Fn_PlayOrbFlyEffect; };
    ::System::Void PlayOrbFlyEffect(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::RPG::GameCore::GridFightOrbType a3, ::System::Action* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYORBFLYEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::GameCore::GridFightOrbType, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYORBFLYEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_CreateFlyAnimTrigger = ::System::Action* (*)(void*, ::RPG::Client::GridFightFlyEffect*, ::System::Boolean, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_CreateFlyAnimTrigger { static constexpr ::std::uintptr_t rva = 0xE435340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateFlyAnimTrigger"; using Fn = Fn_m_CreateFlyAnimTrigger; };
    ::System::Action* m_CreateFlyAnimTrigger(::RPG::Client::GridFightFlyEffect* a1, ::System::Boolean a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_CREATEFLYANIMTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::RPG::Client::GridFightFlyEffect*, ::System::Boolean, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_CREATEFLYANIMTRIGGER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_PlayTrailEndEffect = ::System::Void (*)(void*, ::RPG::Client::GridFightFlyEffect*, const ::MethodInfo*);
    struct Hook_m_PlayTrailEndEffect { static constexpr ::std::uintptr_t rva = 0xE436480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayTrailEndEffect"; using Fn = Fn_m_PlayTrailEndEffect; };
    ::System::Void m_PlayTrailEndEffect(::RPG::Client::GridFightFlyEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYTRAILENDEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightFlyEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYTRAILENDEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayBonfireOrbFlyEffect = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::GameCore::GridFightOrbType, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayBonfireOrbFlyEffect { static constexpr ::std::uintptr_t rva = 0xE4365E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayBonfireOrbFlyEffect"; using Fn = Fn_PlayBonfireOrbFlyEffect; };
    ::System::Void PlayBonfireOrbFlyEffect(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::RPG::GameCore::GridFightOrbType a3, ::System::Action* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYBONFIREORBFLYEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::GameCore::GridFightOrbType, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYBONFIREORBFLYEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DespawnAllBonfireOrbFlyEffects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DespawnAllBonfireOrbFlyEffects { static constexpr ::std::uintptr_t rva = 0xE434D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DespawnAllBonfireOrbFlyEffects"; using Fn = Fn_DespawnAllBonfireOrbFlyEffects; };
    ::System::Void DespawnAllBonfireOrbFlyEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_DESPAWNALLBONFIREORBFLYEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_DESPAWNALLBONFIREORBFLYEFFECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFlyEffectPath = ::System::String* (*)(void*, ::RPG::Client::GridFightFlyType, const ::MethodInfo*);
    struct Hook_m_GetFlyEffectPath { static constexpr ::std::uintptr_t rva = 0xE4358A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFlyEffectPath"; using Fn = Fn_m_GetFlyEffectPath; };
    ::System::String* m_GetFlyEffectPath(::RPG::Client::GridFightFlyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_GETFLYEFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::GridFightFlyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_GETFLYEFFECTPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayTraitActiveEffect = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_PlayTraitActiveEffect { static constexpr ::std::uintptr_t rva = 0xE4367E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayTraitActiveEffect"; using Fn = Fn_PlayTraitActiveEffect; };
    ::System::Void PlayTraitActiveEffect(::System::UInt32 a1, ::System::UInt32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYTRAITACTIVEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYTRAITACTIVEEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayAstropolisShopToastEffect = ::System::Void (*)(void*, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayAstropolisShopToastEffect { static constexpr ::std::uintptr_t rva = 0xE436B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAstropolisShopToastEffect"; using Fn = Fn_PlayAstropolisShopToastEffect; };
    ::System::Void PlayAstropolisShopToastEffect(::System::Action* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYASTROPOLISSHOPTOASTEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYASTROPOLISSHOPTOASTEFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayAstropolisCardEffect = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayAstropolisCardEffect { static constexpr ::std::uintptr_t rva = 0xE436DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAstropolisCardEffect"; using Fn = Fn_PlayAstropolisCardEffect; };
    ::System::Void PlayAstropolisCardEffect(::UnityEngine::Transform* a1, ::System::Single a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYASTROPOLISCARDEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYASTROPOLISCARDEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayAstropolisTierEffect = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayAstropolisTierEffect { static constexpr ::std::uintptr_t rva = 0xE437040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAstropolisTierEffect"; using Fn = Fn_PlayAstropolisTierEffect; };
    ::System::Void PlayAstropolisTierEffect(::UnityEngine::Transform* a1, ::System::Single a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYASTROPOLISTIEREFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYASTROPOLISTIEREFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayAstropolisLvUpEffect = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayAstropolisLvUpEffect { static constexpr ::std::uintptr_t rva = 0xE437250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAstropolisLvUpEffect"; using Fn = Fn_PlayAstropolisLvUpEffect; };
    ::System::Void PlayAstropolisLvUpEffect(::System::UInt32 a1, ::System::UInt32 a2, ::System::Single a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYASTROPOLISLVUPEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYASTROPOLISLVUPEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PlayGrowupEffect = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayGrowupEffect { static constexpr ::std::uintptr_t rva = 0xE4375F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayGrowupEffect"; using Fn = Fn_PlayGrowupEffect; };
    ::System::Void PlayGrowupEffect(::System::UInt32 a1, ::System::UInt32 a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYGROWUPEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYGROWUPEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayFeixiaoGrowupEffect = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayFeixiaoGrowupEffect { static constexpr ::std::uintptr_t rva = 0xE437880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFeixiaoGrowupEffect"; using Fn = Fn_PlayFeixiaoGrowupEffect; };
    ::System::Void PlayFeixiaoGrowupEffect(::System::UInt32 a1, ::System::Int32 a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYFEIXIAOGROWUPEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYFEIXIAOGROWUPEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlaySpotLightInfectionEffect = ::System::Void (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlaySpotLightInfectionEffect { static constexpr ::std::uintptr_t rva = 0xE437AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlaySpotLightInfectionEffect"; using Fn = Fn_PlaySpotLightInfectionEffect; };
    ::System::Void PlaySpotLightInfectionEffect(::System::UInt32 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYSPOTLIGHTINFECTIONEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYSPOTLIGHTINFECTIONEFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayClaraEnhanceEffect = ::System::Void (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayClaraEnhanceEffect { static constexpr ::std::uintptr_t rva = 0xE437D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayClaraEnhanceEffect"; using Fn = Fn_PlayClaraEnhanceEffect; };
    ::System::Void PlayClaraEnhanceEffect(::System::UInt32 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYCLARAENHANCEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYCLARAENHANCEEFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayTrailEnhanceEffect = ::System::Void (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayTrailEnhanceEffect { static constexpr ::std::uintptr_t rva = 0xE437F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayTrailEnhanceEffect"; using Fn = Fn_PlayTrailEnhanceEffect; };
    ::System::Void PlayTrailEnhanceEffect(::System::UInt32 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYTRAILENHANCEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYTRAILENHANCEEFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayHackCopyEffect = ::System::Void (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayHackCopyEffect { static constexpr ::std::uintptr_t rva = 0xE438460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayHackCopyEffect"; using Fn = Fn_PlayHackCopyEffect; };
    ::System::Void PlayHackCopyEffect(::System::UInt32 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYHACKCOPYEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYHACKCOPYEFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayRoleTransferEffect = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightRoleChangeType, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayRoleTransferEffect { static constexpr ::std::uintptr_t rva = 0xE438690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayRoleTransferEffect"; using Fn = Fn_PlayRoleTransferEffect; };
    ::System::Void PlayRoleTransferEffect(::System::UInt32 a1, ::RPG::Client::GridFightRoleChangeType a2, ::System::Action* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYROLETRANSFEREFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightRoleChangeType, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYROLETRANSFEREFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PlayAvatarUnlockEffect = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::UInt32, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayAvatarUnlockEffect { static constexpr ::std::uintptr_t rva = 0xE4388F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAvatarUnlockEffect"; using Fn = Fn_PlayAvatarUnlockEffect; };
    ::System::Void PlayAvatarUnlockEffect(::UnityEngine::Vector3 a1, ::System::UInt32 a2, ::System::Action* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYAVATARUNLOCKEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::UInt32, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYAVATARUNLOCKEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PlayAvatarUnlockUpgradeEffect = ::System::Void (*)(void*, ::System::UInt32, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayAvatarUnlockUpgradeEffect { static constexpr ::std::uintptr_t rva = 0xE438E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAvatarUnlockUpgradeEffect"; using Fn = Fn_PlayAvatarUnlockUpgradeEffect; };
    ::System::Void PlayAvatarUnlockUpgradeEffect(::System::UInt32 a1, ::System::Action* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYAVATARUNLOCKUPGRADEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYAVATARUNLOCKUPGRADEEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_PlayAvatarUnlockUpgradeEffect = ::System::Void (*)(void*, ::System::UInt32, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_PlayAvatarUnlockUpgradeEffect { static constexpr ::std::uintptr_t rva = 0xE438C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayAvatarUnlockUpgradeEffect"; using Fn = Fn_m_PlayAvatarUnlockUpgradeEffect; };
    ::System::Void m_PlayAvatarUnlockUpgradeEffect(::System::UInt32 a1, ::System::Action* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYAVATARUNLOCKUPGRADEEFFECT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYAVATARUNLOCKUPGRADEEFFECT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayGridPutDownEffect = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_PlayGridPutDownEffect { static constexpr ::std::uintptr_t rva = 0xE438EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayGridPutDownEffect"; using Fn = Fn_PlayGridPutDownEffect; };
    ::System::Void PlayGridPutDownEffect(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYGRIDPUTDOWNEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYGRIDPUTDOWNEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayGridPutDownCharacterBuffEffect = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_PlayGridPutDownCharacterBuffEffect { static constexpr ::std::uintptr_t rva = 0xE439010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayGridPutDownCharacterBuffEffect"; using Fn = Fn_PlayGridPutDownCharacterBuffEffect; };
    ::System::Void PlayGridPutDownCharacterBuffEffect(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYGRIDPUTDOWNCHARACTERBUFFEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYGRIDPUTDOWNCHARACTERBUFFEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayEnhanceChooseEffect = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_PlayEnhanceChooseEffect { static constexpr ::std::uintptr_t rva = 0xE439170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayEnhanceChooseEffect"; using Fn = Fn_PlayEnhanceChooseEffect; };
    ::System::Void PlayEnhanceChooseEffect(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYENHANCECHOOSEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYENHANCECHOOSEEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayPersistentEquipEffect = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_PlayPersistentEquipEffect { static constexpr ::std::uintptr_t rva = 0xE439280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayPersistentEquipEffect"; using Fn = Fn_PlayPersistentEquipEffect; };
    ::System::Void PlayPersistentEquipEffect(::System::UInt32 a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYPERSISTENTEQUIPEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYPERSISTENTEQUIPEFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StopPersistentEquipEffect = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_StopPersistentEquipEffect { static constexpr ::std::uintptr_t rva = 0xE439710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopPersistentEquipEffect"; using Fn = Fn_StopPersistentEquipEffect; };
    ::System::Void StopPersistentEquipEffect(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_STOPPERSISTENTEQUIPEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_STOPPERSISTENTEQUIPEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayShopRoleReplace = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayShopRoleReplace { static constexpr ::std::uintptr_t rva = 0xE439810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayShopRoleReplace"; using Fn = Fn_PlayShopRoleReplace; };
    ::System::Void PlayShopRoleReplace(::UnityEngine::Transform* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYSHOPROLEREPLACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYSHOPROLEREPLACE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayShopHideGoodsBlackHole = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayShopHideGoodsBlackHole { static constexpr ::std::uintptr_t rva = 0xE4399A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayShopHideGoodsBlackHole"; using Fn = Fn_PlayShopHideGoodsBlackHole; };
    ::System::Void PlayShopHideGoodsBlackHole(::UnityEngine::Transform* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYSHOPHIDEGOODSBLACKHOLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYSHOPHIDEGOODSBLACKHOLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayShopRankUpEntrance = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PlayShopRankUpEntrance { static constexpr ::std::uintptr_t rva = 0xE439B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayShopRankUpEntrance"; using Fn = Fn_PlayShopRankUpEntrance; };
    ::System::Void PlayShopRankUpEntrance(::UnityEngine::Transform* a1, ::System::Action* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYSHOPRANKUPENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYSHOPRANKUPENTRANCE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CancelShopRankUpEntrance = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CancelShopRankUpEntrance { static constexpr ::std::uintptr_t rva = 0xE439DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelShopRankUpEntrance"; using Fn = Fn_CancelShopRankUpEntrance; };
    ::System::Void CancelShopRankUpEntrance(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_CANCELSHOPRANKUPENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_CANCELSHOPRANKUPENTRANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayAhaGrowthUpEffect = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayAhaGrowthUpEffect { static constexpr ::std::uintptr_t rva = 0xE439F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAhaGrowthUpEffect"; using Fn = Fn_PlayAhaGrowthUpEffect; };
    ::System::Void PlayAhaGrowthUpEffect(::UnityEngine::Transform* a1, ::System::Boolean a2, ::System::Action* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYAHAGROWTHUPEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYAHAGROWTHUPEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CancelAhaGrowthUpEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelAhaGrowthUpEffect { static constexpr ::std::uintptr_t rva = 0xE43A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelAhaGrowthUpEffect"; using Fn = Fn_CancelAhaGrowthUpEffect; };
    ::System::Void CancelAhaGrowthUpEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_CANCELAHAGROWTHUPEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_CANCELAHAGROWTHUPEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayAhaGrowthFlyEffect = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayAhaGrowthFlyEffect { static constexpr ::std::uintptr_t rva = 0xE43A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAhaGrowthFlyEffect"; using Fn = Fn_PlayAhaGrowthFlyEffect; };
    ::System::Void PlayAhaGrowthFlyEffect(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Int32 a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYAHAGROWTHFLYEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYAHAGROWTHFLYEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CancelAhaGrowthFlyEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelAhaGrowthFlyEffect { static constexpr ::std::uintptr_t rva = 0xE43A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelAhaGrowthFlyEffect"; using Fn = Fn_CancelAhaGrowthFlyEffect; };
    ::System::Void CancelAhaGrowthFlyEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_CANCELAHAGROWTHFLYEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_CANCELAHAGROWTHFLYEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowStarEffect = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowStarEffect { static constexpr ::std::uintptr_t rva = 0xE43A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowStarEffect"; using Fn = Fn_ShowStarEffect; };
    ::System::Void ShowStarEffect(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_SHOWSTAREFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_SHOWSTAREFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowUltraStarEffect = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowUltraStarEffect { static constexpr ::std::uintptr_t rva = 0xE43ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowUltraStarEffect"; using Fn = Fn_ShowUltraStarEffect; };
    ::System::Void ShowUltraStarEffect(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_SHOWULTRASTAREFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_SHOWULTRASTAREFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SwitchStarColorToUltra = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SwitchStarColorToUltra { static constexpr ::std::uintptr_t rva = 0xE43AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchStarColorToUltra"; using Fn = Fn_SwitchStarColorToUltra; };
    ::System::Void SwitchStarColorToUltra(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_SWITCHSTARCOLORTOULTRA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_SWITCHSTARCOLORTOULTRA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowStarEffect = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ShowStarEffect { static constexpr ::std::uintptr_t rva = 0xE43A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowStarEffect"; using Fn = Fn_m_ShowStarEffect; };
    ::System::Void m_ShowStarEffect(::System::UInt32 a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_SHOWSTAREFFECT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_SHOWSTAREFFECT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HideStarEffect = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HideStarEffect { static constexpr ::std::uintptr_t rva = 0xE43AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideStarEffect"; using Fn = Fn_HideStarEffect; };
    ::System::Void HideStarEffect(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_HIDESTAREFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_HIDESTAREFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideAllStarEffects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideAllStarEffects { static constexpr ::std::uintptr_t rva = 0xE43B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideAllStarEffects"; using Fn = Fn_HideAllStarEffects; };
    ::System::Void HideAllStarEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_HIDEALLSTAREFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_HIDEALLSTAREFFECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayStarAddRing = ::System::Void (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayStarAddRing { static constexpr ::std::uintptr_t rva = 0xE43B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayStarAddRing"; using Fn = Fn_PlayStarAddRing; };
    ::System::Void PlayStarAddRing(::System::UInt32 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYSTARADDRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYSTARADDRING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetStarRingLoopVisible = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetStarRingLoopVisible { static constexpr ::std::uintptr_t rva = 0xE43B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStarRingLoopVisible"; using Fn = Fn_SetStarRingLoopVisible; };
    ::System::Void SetStarRingLoopVisible(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_SETSTARRINGLOOPVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_SETSTARRINGLOOPVISIBLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayMoonGameGoldTraitEffect = ::System::Void (*)(void*, ::System::UInt32, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayMoonGameGoldTraitEffect { static constexpr ::std::uintptr_t rva = 0xE43B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayMoonGameGoldTraitEffect"; using Fn = Fn_PlayMoonGameGoldTraitEffect; };
    ::System::Void PlayMoonGameGoldTraitEffect(::System::UInt32 a1, ::System::Action* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYMOONGAMEGOLDTRAITEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYMOONGAMEGOLDTRAITEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowAttachedUIEffect = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ShowAttachedUIEffect { static constexpr ::std::uintptr_t rva = 0xE43B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAttachedUIEffect"; using Fn = Fn_ShowAttachedUIEffect; };
    ::System::Void ShowAttachedUIEffect(::System::String* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_SHOWATTACHEDUIEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_SHOWATTACHEDUIEFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HideAttachedUIEffect = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HideAttachedUIEffect { static constexpr ::std::uintptr_t rva = 0xE43BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideAttachedUIEffect"; using Fn = Fn_HideAttachedUIEffect; };
    ::System::Void HideAttachedUIEffect(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_HIDEATTACHEDUIEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_HIDEATTACHEDUIEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AttachToParent = ::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_AttachToParent { static constexpr ::std::uintptr_t rva = 0xE43BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AttachToParent"; using Fn = Fn_m_AttachToParent; };
    static ::System::Void m_AttachToParent(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_ATTACHTOPARENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_ATTACHTOPARENT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsStarEffectActive = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsStarEffectActive { static constexpr ::std::uintptr_t rva = 0xE43BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStarEffectActive"; using Fn = Fn_IsStarEffectActive; };
    ::System::Boolean IsStarEffectActive(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_ISSTAREFFECTACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_ISSTAREFFECTACTIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayUpgradeEffect = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Int32, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayUpgradeEffect { static constexpr ::std::uintptr_t rva = 0xE43BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayUpgradeEffect"; using Fn = Fn_PlayUpgradeEffect; };
    ::System::Void PlayUpgradeEffect(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Transform* a3, ::System::Int32 a4, ::System::Action* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYUPGRADEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Int32, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYUPGRADEEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_PlayUpgradeEffect_2 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Transform*>*, ::UnityEngine::Transform*, ::System::Int32, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayUpgradeEffect_2 { static constexpr ::std::uintptr_t rva = 0xE43C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayUpgradeEffect"; using Fn = Fn_PlayUpgradeEffect_2; };
    ::System::Void PlayUpgradeEffect_2(::Il2CppList<::UnityEngine::Transform*>* a1, ::UnityEngine::Transform* a2, ::System::Int32 a3, ::System::Action* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYUPGRADEEFFECT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Transform*>*, ::UnityEngine::Transform*, ::System::Int32, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYUPGRADEEFFECT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PlayUpgradeEffect_3 = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayUpgradeEffect_3 { static constexpr ::std::uintptr_t rva = 0xE43C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayUpgradeEffect"; using Fn = Fn_PlayUpgradeEffect_3; };
    ::System::Void PlayUpgradeEffect_3(::UnityEngine::Transform* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYUPGRADEEFFECT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYUPGRADEEFFECT_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayUpgradeFlyEffect = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayUpgradeFlyEffect { static constexpr ::std::uintptr_t rva = 0xE43CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayUpgradeFlyEffect"; using Fn = Fn_PlayUpgradeFlyEffect; };
    ::System::Void PlayUpgradeFlyEffect(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::System::Action* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYUPGRADEFLYEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYUPGRADEFLYEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_PlayUpgradeRefreshEffect = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Int32, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_m_PlayUpgradeRefreshEffect { static constexpr ::std::uintptr_t rva = 0xE43C7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayUpgradeRefreshEffect"; using Fn = Fn_m_PlayUpgradeRefreshEffect; };
    ::System::Void m_PlayUpgradeRefreshEffect(::UnityEngine::Transform* a1, ::System::Int32 a2, ::UnityEngine::Camera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYUPGRADEREFRESHEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Int32, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYUPGRADEREFRESHEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayCyreneActiveEffect = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayCyreneActiveEffect { static constexpr ::std::uintptr_t rva = 0xE43CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayCyreneActiveEffect"; using Fn = Fn_PlayCyreneActiveEffect; };
    ::System::Void PlayCyreneActiveEffect(::UnityEngine::Transform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYCYRENEACTIVEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYCYRENEACTIVEEFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayPartnerBlackHoleEffect = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::UInt32, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayPartnerBlackHoleEffect { static constexpr ::std::uintptr_t rva = 0xE43CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayPartnerBlackHoleEffect"; using Fn = Fn_PlayPartnerBlackHoleEffect; };
    ::System::Void PlayPartnerBlackHoleEffect(::UnityEngine::Transform* a1, ::System::UInt32 a2, ::System::Single a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYPARTNERBLACKHOLEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::UInt32, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYPARTNERBLACKHOLEEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PlayConsumeEffect = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::GameCore::GridFightConsumeType, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayConsumeEffect { static constexpr ::std::uintptr_t rva = 0xE43D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayConsumeEffect"; using Fn = Fn_PlayConsumeEffect; };
    ::System::Void PlayConsumeEffect(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::RPG::GameCore::GridFightConsumeType a3, ::System::Action* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYCONSUMEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::GameCore::GridFightConsumeType, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYCONSUMEEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PlayEquipEffect = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Int32, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayEquipEffect { static constexpr ::std::uintptr_t rva = 0xE43D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayEquipEffect"; using Fn = Fn_PlayEquipEffect; };
    ::System::Void PlayEquipEffect(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Transform* a3, ::UnityEngine::Transform* a4, ::System::Int32 a5, ::System::Action* a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYEQUIPEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Int32, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYEQUIPEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_m_SetNodeVisible = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetNodeVisible { static constexpr ::std::uintptr_t rva = 0xE43D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetNodeVisible"; using Fn = Fn_m_SetNodeVisible; };
    ::System::Void m_SetNodeVisible(::UnityEngine::Transform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_SETNODEVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_SETNODEVISIBLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayEquipActiveEffect = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayEquipActiveEffect { static constexpr ::std::uintptr_t rva = 0xE43D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayEquipActiveEffect"; using Fn = Fn_PlayEquipActiveEffect; };
    ::System::Void PlayEquipActiveEffect(::UnityEngine::Transform* a1, ::UnityEngine::Camera* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYEQUIPACTIVEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYEQUIPACTIVEEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayEquipActiveEffect_2 = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayEquipActiveEffect_2 { static constexpr ::std::uintptr_t rva = 0xE43D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayEquipActiveEffect"; using Fn = Fn_PlayEquipActiveEffect_2; };
    ::System::Void PlayEquipActiveEffect_2(::System::UInt32 a1, ::UnityEngine::Camera* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYEQUIPACTIVEEFFECT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYEQUIPACTIVEEFFECT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetEquipActivePrefabPath = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetEquipActivePrefabPath { static constexpr ::std::uintptr_t rva = 0xE43D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEquipActivePrefabPath"; using Fn = Fn_m_GetEquipActivePrefabPath; };
    ::System::String* m_GetEquipActivePrefabPath(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_GETEQUIPACTIVEPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_GETEQUIPACTIVEPREFABPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayEquipUnlockEffect = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_PlayEquipUnlockEffect { static constexpr ::std::uintptr_t rva = 0xE43DB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayEquipUnlockEffect"; using Fn = Fn_PlayEquipUnlockEffect; };
    ::System::Void PlayEquipUnlockEffect(::UnityEngine::Transform* a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYEQUIPUNLOCKEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYEQUIPUNLOCKEFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayRoleTraitEffect = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTraitEffectEffType, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayRoleTraitEffect { static constexpr ::std::uintptr_t rva = 0xE43DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayRoleTraitEffect"; using Fn = Fn_PlayRoleTraitEffect; };
    ::System::Void PlayRoleTraitEffect(::System::UInt32 a1, ::RPG::Client::GridFightTraitEffectEffType a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYROLETRAITEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTraitEffectEffType, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYROLETRAITEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayMemberLinkRoleTraitEffects = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayMemberLinkRoleTraitEffects { static constexpr ::std::uintptr_t rva = 0xE43DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayMemberLinkRoleTraitEffects"; using Fn = Fn_PlayMemberLinkRoleTraitEffects; };
    ::System::Void PlayMemberLinkRoleTraitEffects(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYMEMBERLINKROLETRAITEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYMEMBERLINKROLETRAITEFFECTS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PlayMemberLinkEffect = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PlayMemberLinkEffect { static constexpr ::std::uintptr_t rva = 0xE43E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayMemberLinkEffect"; using Fn = Fn_PlayMemberLinkEffect; };
    ::System::Void PlayMemberLinkEffect(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYMEMBERLINKEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYMEMBERLINKEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HideMemberLinkEffect = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HideMemberLinkEffect { static constexpr ::std::uintptr_t rva = 0xE43E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideMemberLinkEffect"; using Fn = Fn_HideMemberLinkEffect; };
    ::System::Void HideMemberLinkEffect(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_HIDEMEMBERLINKEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_HIDEMEMBERLINKEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideMemberLinkEffectImmediate = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HideMemberLinkEffectImmediate { static constexpr ::std::uintptr_t rva = 0xE43EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideMemberLinkEffectImmediate"; using Fn = Fn_HideMemberLinkEffectImmediate; };
    ::System::Void HideMemberLinkEffectImmediate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_HIDEMEMBERLINKEFFECTIMMEDIATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_HIDEMEMBERLINKEFFECTIMMEDIATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayMemberLinkRoleTraitEffect = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::Client::GridFightRoleTraitEffect*>*, ::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_PlayMemberLinkRoleTraitEffect { static constexpr ::std::uintptr_t rva = 0xE43E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayMemberLinkRoleTraitEffect"; using Fn = Fn_m_PlayMemberLinkRoleTraitEffect; };
    ::System::Void m_PlayMemberLinkRoleTraitEffect(::System::UInt32 a1, ::Il2CppList<::RPG::Client::GridFightRoleTraitEffect*>* a2, ::System::UInt32 a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYMEMBERLINKROLETRAITEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::Client::GridFightRoleTraitEffect*>*, ::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_PLAYMEMBERLINKROLETRAITEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HideMemberLinkRoleTraitEffects = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HideMemberLinkRoleTraitEffects { static constexpr ::std::uintptr_t rva = 0xE43E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideMemberLinkRoleTraitEffects"; using Fn = Fn_HideMemberLinkRoleTraitEffects; };
    ::System::Void HideMemberLinkRoleTraitEffects(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_HIDEMEMBERLINKROLETRAITEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_HIDEMEMBERLINKROLETRAITEFFECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMemberPosInfoChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMemberPosInfoChanged { static constexpr ::std::uintptr_t rva = 0xE43EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMemberPosInfoChanged"; using Fn = Fn_m_OnMemberPosInfoChanged; };
    ::System::Void m_OnMemberPosInfoChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_ONMEMBERPOSINFOCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTCONTROLLER_ONMEMBERPOSINFOCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEffectController) == 0xE0, "GridFightEffectController size mismatch");
static_assert(offsetof(GridFightEffectController, m_UnlockEffects) == 0x18, "GridFightEffectController.m_UnlockEffects offset mismatch");
static_assert(offsetof(GridFightEffectController, m_IsDisposing) == 0x20, "GridFightEffectController.m_IsDisposing offset mismatch");
static_assert(offsetof(GridFightEffectController, m_UnpooledPrefabLoader) == 0x28, "GridFightEffectController.m_UnpooledPrefabLoader offset mismatch");
static_assert(offsetof(GridFightEffectController, m_UnpooledEffects) == 0x30, "GridFightEffectController.m_UnpooledEffects offset mismatch");
static_assert(offsetof(GridFightEffectController, m_PerspectiveRoot) == 0x38, "GridFightEffectController.m_PerspectiveRoot offset mismatch");
static_assert(offsetof(GridFightEffectController, m_PrespectiveCamera) == 0x40, "GridFightEffectController.m_PrespectiveCamera offset mismatch");
static_assert(offsetof(GridFightEffectController, m_TraitLayerQualityToPath) == 0x48, "GridFightEffectController.m_TraitLayerQualityToPath offset mismatch");
static_assert(offsetof(GridFightEffectController, m_RoleChangePath) == 0x50, "GridFightEffectController.m_RoleChangePath offset mismatch");
static_assert(offsetof(GridFightEffectController, m_FlyEffectByType) == 0x58, "GridFightEffectController.m_FlyEffectByType offset mismatch");
static_assert(offsetof(GridFightEffectController, m_TraitShowEffectByType) == 0x60, "GridFightEffectController.m_TraitShowEffectByType offset mismatch");
static_assert(offsetof(GridFightEffectController, m_GrowUpEffectByRank) == 0x68, "GridFightEffectController.m_GrowUpEffectByRank offset mismatch");
static_assert(offsetof(GridFightEffectController, m_PoolMgr) == 0x70, "GridFightEffectController.m_PoolMgr offset mismatch");
static_assert(offsetof(GridFightEffectController, m_ActivePersistentEquipEffects) == 0x78, "GridFightEffectController.m_ActivePersistentEquipEffects offset mismatch");
static_assert(offsetof(GridFightEffectController, m_ActiveBonfireOrbFlyEffects) == 0x80, "GridFightEffectController.m_ActiveBonfireOrbFlyEffects offset mismatch");
static_assert(offsetof(GridFightEffectController, m_ActiveShopRankUpEntrances) == 0x88, "GridFightEffectController.m_ActiveShopRankUpEntrances offset mismatch");
static_assert(offsetof(GridFightEffectController, m_ActiveStarEffects) == 0x90, "GridFightEffectController.m_ActiveStarEffects offset mismatch");
static_assert(offsetof(GridFightEffectController, m_ActiveStarPaths) == 0x98, "GridFightEffectController.m_ActiveStarPaths offset mismatch");
static_assert(offsetof(GridFightEffectController, m_ActiveAhaGrowthUpEffects) == 0xA0, "GridFightEffectController.m_ActiveAhaGrowthUpEffects offset mismatch");
static_assert(offsetof(GridFightEffectController, m_ActiveAhaGrowthFlyEffect) == 0xA8, "GridFightEffectController.m_ActiveAhaGrowthFlyEffect offset mismatch");
static_assert(offsetof(GridFightEffectController, m_ActiveAttachedUIEffects) == 0xB0, "GridFightEffectController.m_ActiveAttachedUIEffects offset mismatch");
static_assert(offsetof(GridFightEffectController, m_RegisteredAttachedUIEffectPaths) == 0xB8, "GridFightEffectController.m_RegisteredAttachedUIEffectPaths offset mismatch");
static_assert(offsetof(GridFightEffectController, m_ActiveMemberLinkEffects) == 0xC0, "GridFightEffectController.m_ActiveMemberLinkEffects offset mismatch");
static_assert(offsetof(GridFightEffectController, m_ActiveMemberLinkRoleTraitEffects) == 0xC8, "GridFightEffectController.m_ActiveMemberLinkRoleTraitEffects offset mismatch");
static_assert(offsetof(GridFightEffectController, m_MemberLinkUIDsByTraitEffect) == 0xD0, "GridFightEffectController.m_MemberLinkUIDsByTraitEffect offset mismatch");
static_assert(offsetof(GridFightEffectController, m_IsInitialized) == 0xD8, "GridFightEffectController.m_IsInitialized offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
