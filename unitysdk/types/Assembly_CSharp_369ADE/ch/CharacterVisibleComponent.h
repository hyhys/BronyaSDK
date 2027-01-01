#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CharacterVisibilityFollowState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DitherSourcePriority.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterVisiblityFollowFlag.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFA984C0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_CCTOR_OFFSET UNITYSDK_OFFSET(0xFA98A80)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_POSTVISIBLEAUDIOEVENT_OFFSET UNITYSDK_OFFSET(0xFA89280)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_POSTINVISIBLEAUDIOEVENT_OFFSET UNITYSDK_OFFSET(0xFA89750)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ISAUDIONPC_OFFSET UNITYSDK_OFFSET(0xFA89660)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ISAUDIOPROP_OFFSET UNITYSDK_OFFSET(0xFA896E0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETFOLLOWTARGETVISIBILITY_OFFSET UNITYSDK_OFFSET(0xFA89930)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHFOLLOWVISIBILITYFORDATAVIEW_OFFSET UNITYSDK_OFFSET(0xFA89C90)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETFOLLOWTARGET_OFFSET UNITYSDK_OFFSET(0xFA89DD0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETHEADFOLLOWTARGET_OFFSET UNITYSDK_OFFSET(0xFA89E30)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETFOLLOWERS_OFFSET UNITYSDK_OFFSET(0xFA89EA0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETFOLLOWERSRECUSIVELY_OFFSET UNITYSDK_OFFSET(0xFA89F30)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETFOLLOWTARGETSRECUSIVELY_OFFSET UNITYSDK_OFFSET(0xFA89FA0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_CHECKVISIBLITYFOLLOW_OFFSET UNITYSDK_OFFSET(0xFA8A030)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_CHECKISFOLLOWINGRECUSIVELY_OFFSET UNITYSDK_OFFSET(0xFA89B90)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHRELATEDFOLLOWVISIBILITYSTATES_OFFSET UNITYSDK_OFFSET(0xFA89C10)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHSELFVISIBILITYTRANSMITION_OFFSET UNITYSDK_OFFSET(0xFA8A0A0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETVISIBILITYTRANSMITIONSTATE_OFFSET UNITYSDK_OFFSET(0xFA8A2E0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHSELFFOLLOWVISIBLESTATE_OFFSET UNITYSDK_OFFSET(0xFA8A4E0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHSELFANDFOLLOWERVISIBILITY_OFFSET UNITYSDK_OFFSET(0xFA8A220)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_DISPOSEFOLLOWINFOS_OFFSET UNITYSDK_OFFSET(0xFA8A580)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_VISIBILITYFOLLOWFLAG_OFFSET UNITYSDK_OFFSET(0xFA8A640)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_VISIBLEFOLLOWOPTVERSION_OFFSET UNITYSDK_OFFSET(0xFA8A650)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SET_VISIBLEFOLLOWOPTVERSION_OFFSET UNITYSDK_OFFSET(0xFA8A660)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITHIERACHYFLAG_GROUPED_OFFSET UNITYSDK_OFFSET(0xFA8A670)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PROCESSCOLLIDERSONROOTLOADED_GROUPED_OFFSET UNITYSDK_OFFSET(0xFA8A750)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PROCESSCOLLIDERSONROOTUNLOAD_GROUPED_OFFSET UNITYSDK_OFFSET(0xFA8B660)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PROCESSCOLLIDERSONARTLOAD_GROUPED_OFFSET UNITYSDK_OFFSET(0xFA8B6D0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PROCESSCOLLIDERSONARTUNLOAD_GROUPED_OFFSET UNITYSDK_OFFSET(0xFA8BDE0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_GROUPEDCOLLIDERHIERACHYFLAG_OFFSET UNITYSDK_OFFSET(0xFA8BF60)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITMAINCOLLIDER_GROUPED_OFFSET UNITYSDK_OFFSET(0xFA8A7E0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETMAINCOLLIDERENABLE_GROUPED_OFFSET UNITYSDK_OFFSET(0xFA8BF70)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETMAINCOLLIDERENABLE_GROUPED_OFFSET UNITYSDK_OFFSET(0xFA8BFD0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITDEFAULTLAYERSTATE_GROUPED_OFFSET UNITYSDK_OFFSET(0xFA8A8A0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITCOLLIDERGROUPS_GROUPED_OFFSET UNITYSDK_OFFSET(0xFA8B290)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITOTHERCOLLIDERSUNDERROOT_GROUPED_OFFSET UNITYSDK_OFFSET(0xFA8A9D0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHGROUPEDCOLLIDERSSTATE_OFFSET UNITYSDK_OFFSET(0xFA8C740)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_ACTIVEGROUPNAME_OFFSET UNITYSDK_OFFSET(0xFA8CA40)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ENABLECOLLIDERSBYGROUP_OFFSET UNITYSDK_OFFSET(0xFA8B340)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ENABLECOLLIDERSBYLAYER_OFFSET UNITYSDK_OFFSET(0xFA8CAA0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_COLLECTARTNODECOLLIDERS_OFFSET UNITYSDK_OFFSET(0xFA8B720)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_RECOVERARTNODECOLLIDERSDEFAULTSTATE_OFFSET UNITYSDK_OFFSET(0xFA8BE30)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ENABLEARTNODECOLLIDERS_OFFSET UNITYSDK_OFFSET(0xFA8CCF0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHARTNODECOLLIDERSSTATE_OFFSET UNITYSDK_OFFSET(0xFA8BCD0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETALLCOLLIDERENABLE_GROUPED_OFFSET UNITYSDK_OFFSET(0xFA8CD80)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITHITBOXCOLLIDER_OFFSET UNITYSDK_OFFSET(0xFA8C150)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_RECOVERHITBOXCOLLIDER_OFFSET UNITYSDK_OFFSET(0xFA8D340)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETUPEXTRAHITBOXANCHOR_OFFSET UNITYSDK_OFFSET(0xFA8D630)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SYNCBODYPARTSANIMATORS_OFFSET UNITYSDK_OFFSET(0xFA8D770)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ENABLEHITBOX_OFFSET UNITYSDK_OFFSET(0xFA8D1B0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ISHITBOXACTIVE_OFFSET UNITYSDK_OFFSET(0xFA8D9B0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ALIGNHITBOXTOROOTPOINT_OFFSET UNITYSDK_OFFSET(0xFA8DA10)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_HITBOXENABLE_OFFSET UNITYSDK_OFFSET(0xFA8D330)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITMAINCOLLIDER_LEGACY_OFFSET UNITYSDK_OFFSET(0xFA8DE70)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETMAINCOLLIDERENABLE_LEGACY_OFFSET UNITYSDK_OFFSET(0xFA8E0F0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETMAINCOLLIDERENABLE_LEGACY_OFFSET UNITYSDK_OFFSET(0xFA8E150)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PROCESSCOLLIDERSONROOTUNLOAD_LEGACY_OFFSET UNITYSDK_OFFSET(0xFA8E320)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PROCESSCOLLIDERSONROOTLOADED_LEGACY_OFFSET UNITYSDK_OFFSET(0xFA8E410)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PROCESSCOLLIDERSONARTUNLOAD_LEGACY_OFFSET UNITYSDK_OFFSET(0xFA8ED70)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITDEFAULTARTCOLLIDERENABLEFLAG_LEGACY_OFFSET UNITYSDK_OFFSET(0xFA8EE60)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETCOLLIDERENABLEBYRELATIVEPATH_OFFSET UNITYSDK_OFFSET(0xFA8F350)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETALLCOLLIDERENABLE_LEGACY_OFFSET UNITYSDK_OFFSET(0xFA8F780)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SOLVESETALLCOLLIDERENABLE_LEGACY_OFFSET UNITYSDK_OFFSET(0xFA8FAF0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PROCESSCOLLIDERSONARTLOAD_LEGACY_OFFSET UNITYSDK_OFFSET(0xFA8FC90)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0xFA90040)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFA900A0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFA907C0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0xFA90830)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ONMODELARTUNLOADED_OFFSET UNITYSDK_OFFSET(0xFA921B0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ONMODELROOTLOADED_OFFSET UNITYSDK_OFFSET(0xFA927E0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ONMODELROOTUNLOADED_OFFSET UNITYSDK_OFFSET(0xFA928B0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ONMODELREBUILD_OFFSET UNITYSDK_OFFSET(0xFA76BE0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_TICK_OFFSET UNITYSDK_OFFSET(0xFA929A0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ISNOSHADOWCASTER_OFFSET UNITYSDK_OFFSET(0xFA931F0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETNOSHADOWCASTER_OFFSET UNITYSDK_OFFSET(0xFA93240)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETSHADOWVISIBLE_OFFSET UNITYSDK_OFFSET(0xFA6EA90)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PROCESSSHADOWVISIBLE_OFFSET UNITYSDK_OFFSET(0xFA93290)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETRENDERINGACTORSHADOWFLAG_OFFSET UNITYSDK_OFFSET(0xFA93340)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_HASRENDERINGLAYERMASK_OFFSET UNITYSDK_OFFSET(0xFA933F0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETRENDERINGLAYERMASK_OFFSET UNITYSDK_OFFSET(0xFA934F0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETRENDERINGLAYERMASK_OFFSET_2 UNITYSDK_OFFSET(0xFA92040)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETSHADOWCASTINGMODE_OFFSET UNITYSDK_OFFSET(0xFA93660)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETSKINNINGENABLE_OFFSET UNITYSDK_OFFSET(0xFA93850)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETPARTICLESYSTEMOPEN_OFFSET UNITYSDK_OFFSET(0xFA939E0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETDITHERALPHAVISIBLE_OFFSET UNITYSDK_OFFSET(0xFA93B10)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHFORCEVISIBLEREASONINDEX_OFFSET UNITYSDK_OFFSET(0xFA93B80)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHVISIBLEREASONINDEX_OFFSET UNITYSDK_OFFSET(0xFA93C10)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETATTACHPOINTVISIBLE_OFFSET UNITYSDK_OFFSET(0xFA93CA0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xFA90640)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETFORCEVISIBLE_OFFSET UNITYSDK_OFFSET(0xFA89CF0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INCINVISIBLECOUNTER_OFFSET UNITYSDK_OFFSET(0xFA94520)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_DECINVISIBLECOUNTER_OFFSET UNITYSDK_OFFSET(0xFA94580)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PUSHEFFECTLOADINGHIDE_OFFSET UNITYSDK_OFFSET(0xFA945E0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_POPEFFECTLOADINGHIDE_OFFSET UNITYSDK_OFFSET(0xFA94650)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETENTITYVISIBLEPARAM_OFFSET UNITYSDK_OFFSET(0xFA946B0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETENTITYAUTOVISIBLEPARAM_OFFSET UNITYSDK_OFFSET(0xFA94D30)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETCURRENTTURNSTATE_OFFSET UNITYSDK_OFFSET(0xFA94EC0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_APPLYENTITYAUTOVISIBLE_OFFSET UNITYSDK_OFFSET(0xFA94F70)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ENSUREAUTOVISIBLETURNSTATELISTENER_OFFSET UNITYSDK_OFFSET(0xFA94DD0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_TRYUNREGISTERAUTOVISIBLETURNSTATELISTENER_OFFSET UNITYSDK_OFFSET(0xFA90550)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ONAUTOVISIBLETURNSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xFA95070)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETPROTOTYPERENDERERVISIBLE_OFFSET UNITYSDK_OFFSET(0xFA91D10)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETPROTOTYPERENDERERVISIBLE_OFFSET UNITYSDK_OFFSET(0xFA95100)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETSKINABLE_OFFSET UNITYSDK_OFFSET(0xFA95450)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETATTACHMENTVISIBILITY_OFFSET UNITYSDK_OFFSET(0xFA95570)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETATTACHMENTVISIBILITYIMPL_OFFSET UNITYSDK_OFFSET(0xFA957C0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITATTACHMENTVISIBILITY_OFFSET UNITYSDK_OFFSET(0xFA91DD0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETCHARACTERHUDVISIBLE_OFFSET UNITYSDK_OFFSET(0xFA95D40)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_RELEASECHARACTERHUDVISIBLECONTROL_OFFSET UNITYSDK_OFFSET(0xFA95E20)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_TRYREFRESHRENDERLIST_OFFSET UNITYSDK_OFFSET(0xFA95EA0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETRENDERBOUNDSHEIGHT_OFFSET UNITYSDK_OFFSET(0xFA95F40)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ISVISIBLEIGNOREREASONS_OFFSET UNITYSDK_OFFSET(0xFA961B0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ISINVISIBLEBYREASONS_OFFSET UNITYSDK_OFFSET(0xFA966E0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ISVISIBLEBYREASON_OFFSET UNITYSDK_OFFSET(0xFA96780)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_FORCESETSTENCILINDEX_OFFSET UNITYSDK_OFFSET(0xFA967E0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETSTENCILINDEX_OFFSET UNITYSDK_OFFSET(0xFA96840)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_RELEASESTENCIL_OFFSET UNITYSDK_OFFSET(0xFA968A0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETSTENCILEYE_OFFSET UNITYSDK_OFFSET(0xFA96900)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ENABLESETSTENCILREFANDFACE_OFFSET UNITYSDK_OFFSET(0xFA96960)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_DISABLESETSTENCILREFANDFACE_OFFSET UNITYSDK_OFFSET(0xFA969E0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_LOCKSTENCILINDEX_OFFSET UNITYSDK_OFFSET(0xFA96A40)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_TEMPSETMODELVISBLE_OFFSET UNITYSDK_OFFSET(0xFA96A90)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETCHARACTERMODELVISIBLE_OFFSET UNITYSDK_OFFSET(0xFA96AE0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETALLRENDERVISIBLE_OFFSET UNITYSDK_OFFSET(0xFA94210)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETALLNONERENDERCOMPONENTSVISIBLE_OFFSET UNITYSDK_OFFSET(0xFA96D00)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETCOLLIDERWITHVISIBLEWHENADVENTURE_OFFSET UNITYSDK_OFFSET(0xFA96FF0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETCHARACTERHUBWITHVISIBLEWHENBATTLE_OFFSET UNITYSDK_OFFSET(0xFA97320)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETRENDERVISIBLE_OFFSET UNITYSDK_OFFSET(0xFA97440)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHVISIBLEPROCESS_OFFSET UNITYSDK_OFFSET(0xFA8A360)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_UPDATEBOUNDS_OFFSET UNITYSDK_OFFSET(0xFA92BF0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHATTACHPOINTVISIBLERENDERERINDEX_OFFSET UNITYSDK_OFFSET(0xFA91AC0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETRENDERERINDEX_OFFSET UNITYSDK_OFFSET(0xFA940B0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SWAPVISIBLEINDEX_OFFSET UNITYSDK_OFFSET(0xFA97600)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_TEAMLEADERCHANGESWAPVISIBLEANDPHYSICSATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xFA97700)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHMODELPROPERTYONARTLOAD_OFFSET UNITYSDK_OFFSET(0xFA91EB0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_RECOVERMODELPROPERTYONARTUNLOAD_OFFSET UNITYSDK_OFFSET(0xFA924B0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETUPENTITYVISIBLEPARAM_OFFSET UNITYSDK_OFFSET(0xFA94950)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_RENDERVISIBLE_OFFSET UNITYSDK_OFFSET(0xFA60C20)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_ISONLYINVISIBLEBYCAMERADITHER_OFFSET UNITYSDK_OFFSET(0xFA97BC0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_RENDERVISIBLEIGNOREDITHER_OFFSET UNITYSDK_OFFSET(0xFA97C90)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_ISRAWRENDERVISIBLE_OFFSET UNITYSDK_OFFSET(0xFA97D60)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_ISFORBIDCAMERADITHER_OFFSET UNITYSDK_OFFSET(0xFA97D70)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SET_ISFORBIDCAMERADITHER_OFFSET UNITYSDK_OFFSET(0xFA97D80)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_RENDERERCOUNT_OFFSET UNITYSDK_OFFSET(0xFA97D90)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_DITHERALPHAVISIBLE_OFFSET UNITYSDK_OFFSET(0xFA97DF0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SET_DITHERALPHAVISIBLE_OFFSET UNITYSDK_OFFSET(0xFA97E00)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_DITHERHIDEREASON_OFFSET UNITYSDK_OFFSET(0xFA97E10)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SET_DITHERHIDEREASON_OFFSET UNITYSDK_OFFSET(0xFA97E20)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_CHARACTERMATERIALEFFECTVISIBLE_OFFSET UNITYSDK_OFFSET(0xFA97E30)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SET_CHARACTERMATERIALEFFECTVISIBLE_OFFSET UNITYSDK_OFFSET(0xFA97E40)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_CHARACTERSTEALTHSTATE_OFFSET UNITYSDK_OFFSET(0xFA97E50)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SET_CHARACTERSTEALTHSTATE_OFFSET UNITYSDK_OFFSET(0xFA97E60)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_SHADOWVISIBLE_OFFSET UNITYSDK_OFFSET(0xFA97E70)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_ATTACHMENTVISIBILITYLIST_OFFSET UNITYSDK_OFFSET(0xFA97E90)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_COLLISIONBODYPARTSCOMPT_OFFSET UNITYSDK_OFFSET(0xFA97EA0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SET_COLLISIONBODYPARTSCOMPT_OFFSET UNITYSDK_OFFSET(0xFA97EB0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_EFFECTLOADINGHIDECOUNT_OFFSET UNITYSDK_OFFSET(0xFA97EC0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SET_EFFECTLOADINGHIDECOUNT_OFFSET UNITYSDK_OFFSET(0xFA97ED0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_FORCERENDERVISIBLE_OFFSET UNITYSDK_OFFSET(0xFA966D0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_RAWRENDERVISIBLE_OFFSET UNITYSDK_OFFSET(0xFA8A4D0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETMAINCOLLIDER_OFFSET UNITYSDK_OFFSET(0xFA6AF20)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETMAINCOLLIDERENABLE_OFFSET UNITYSDK_OFFSET(0xFA978A0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETMAINCOLLIDERENABLEEXCEPTREASON_OFFSET UNITYSDK_OFFSET(0xFA6B170)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETMAINCOLLIDERENABLE_OFFSET UNITYSDK_OFFSET(0xFA6AF70)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETMAINCOLLIDERENABLE_OFFSET_2 UNITYSDK_OFFSET(0xFA97110)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETALLCOLLIDERENABLE_OFFSET UNITYSDK_OFFSET(0xFA97EE0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_MUTEAUDIO_OFFSET UNITYSDK_OFFSET(0xFA97B20)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_UNMUTEAUDIO_OFFSET UNITYSDK_OFFSET(0xFA904B0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETISMUTE_OFFSET UNITYSDK_OFFSET(0xFA97F70)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_RESETTODEFAULT_OFFSET UNITYSDK_OFFSET(0xFA97FC0)

namespace RPG::GameCore {
namespace offsets {
struct CharacterVisibleComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59573u;
    static constexpr ::std::size_t kSize = 0x210u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ModelRef = 0x18u;
    static constexpr ::std::size_t kField_m_HitboxCenterOffset = 0x20u;
    static constexpr ::std::size_t kField_m_ArtCollidersDefaultState_Grouped = 0x28u;
    static constexpr ::std::size_t kField_m_NoneRenderVisibleComponents = 0x30u;
    static constexpr ::std::size_t kField_m_CacheParticleSystemCmpts = 0x38u;
    static constexpr ::std::size_t kField_m_GroupedColliderConfig = 0x40u;
    static constexpr ::std::size_t kField_m_AttachmentVisibilityList = 0x48u;
    static constexpr ::std::size_t kField_m_HitboxCollider = 0x50u;
    static constexpr ::std::size_t kField_m_ExtraBodyPartAnchor = 0x58u;
    static constexpr ::std::size_t kField_m_VisibilityFollowers = 0x60u;
    static constexpr ::std::size_t kField_m_AttachPointHideReason = 0x68u;
    static constexpr ::std::size_t kField_m_DefaultProtoTypeRendererEnableFlagList = 0x70u;
    static constexpr ::std::size_t kField_m_RenderOriginalLayerMask = 0x78u;
    static constexpr ::std::size_t kField_m_EntityAutoVisibleParam = 0x80u;
    static constexpr ::std::size_t kField_m_LayerState_Grouped = 0x88u;
    static constexpr ::std::size_t kField_m_CollisionBodyPartsCompt_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_VisibleParams = 0x98u;
    static constexpr ::std::size_t kField_m_AllOtherCollidersUnderRoot_Grouped = 0xA0u;
    static constexpr ::std::size_t kField__materialGroupContainer = 0xA8u;
    static constexpr ::std::size_t kField_m_ColliderList_Legacy = 0xB0u;
    static constexpr ::std::size_t kField_m_DefaultColliderEnableFlagList_Legacy = 0xB8u;
    static constexpr ::std::size_t kField_m_ActiveGroup = 0xC0u;
    static constexpr ::std::size_t kField_m_ArtColliderList_Legacy = 0xC8u;
    static constexpr ::std::size_t kField_m_ShadowOnlyRenderer = 0xD0u;
    static constexpr ::std::size_t kField_m_UpdateWhenOffScreenSkinnedMesh = 0xD8u;
    static constexpr ::std::size_t kField_m_ShadowOnRenderer = 0xE0u;
    static constexpr ::std::size_t kField_m_ProtoTypeRendererEnableFlagList = 0xE8u;
    static constexpr ::std::size_t kField_m_MainCollider = 0xF0u;
    static constexpr ::std::size_t kField_m_RendererList = 0xF8u;
    static constexpr ::std::size_t kField_m_RootModel = 0x100u;
    static constexpr ::std::size_t kField_m_ArtColliders_Grouped = 0x108u;
    static constexpr ::std::size_t kField_m_ExtraBodyPartHitBoxs = 0x110u;
    static constexpr ::std::size_t kField_m_FollowVisibilityTargetCmpt = 0x118u;
    static constexpr ::std::size_t kField_m_DefaultHitboxPositions = 0x120u;
    static constexpr ::std::size_t kField__skinnedMeshRenderers = 0x128u;
    static constexpr ::std::size_t kField_m_RendererEnableStateByPath = 0x130u;
    static constexpr ::std::size_t kField_m_RelatePathColliderEnableAfterModified_Legacy = 0x138u;
    static constexpr ::std::size_t kField_m_AllOtherCollidersManagedByGroupConfig_Grouped = 0x140u;
    static constexpr ::std::size_t kField_m_ShadowVisibleSet = 0x148u;
    static constexpr ::std::size_t kField__aoCompt = 0x150u;
    static constexpr ::std::size_t kField_m_DefaultArtColliderEnableFlagList_Legacy = 0x158u;
    static constexpr ::std::size_t kField_m_EffectLoadingHideCount_k_u_BackingField = 0x160u;
    static constexpr ::std::size_t kField_m_DefaultHitboxPosition = 0x164u;
    static constexpr ::std::size_t kField_m_EnableUpdateOffScreen = 0x170u;
    static constexpr ::std::size_t kField_m_DitherAlphaVisible_k_u_BackingField = 0x172u;
    static constexpr ::std::size_t kField_m_CharacterMaterialEffectVisible_k_u_BackingField = 0x173u;
    static constexpr ::std::size_t kField_m_MainColliderDefaultEnable = 0x174u;
    static constexpr ::std::size_t kField_m_IsForbidCameraDither_k_u_BackingField = 0x175u;
    static constexpr ::std::size_t kField_m_IsMute = 0x176u;
    static constexpr ::std::size_t kField_m_EnableSkinning = 0x177u;
    static constexpr ::std::size_t kField_m_DefaultHitboxEnable = 0x179u;
    static constexpr ::std::size_t kField_m_ReasonMainColliderDisableIndex = 0x180u;
    static constexpr ::std::size_t kField__needUpdateBounds = 0x188u;
    static constexpr ::std::size_t kField_m_CharacterStealthState_k_u_BackingField = 0x189u;
    static constexpr ::std::size_t kField_m_LockStencilIndex = 0x18Au;
    static constexpr ::std::size_t kField_m_ShadowCastingModeVisible = 0x18Bu;
    static constexpr ::std::size_t kField_m_FollowVisibilityState = 0x190u;
    static constexpr ::std::size_t kField_m_ReasonRenderVisibleIndex = 0x198u;
    static constexpr ::std::size_t kField_m_ReasonRenderForceVisibleIndex = 0x1A0u;
    static constexpr ::std::size_t kField_m_VisibleFollowOptVersion_k_u_BackingField = 0x1A8u;
    static constexpr ::std::size_t kField_m_TransmitVisibilityState = 0x1ACu;
    static constexpr ::std::size_t kField_m_RendererLayerMask = 0x1B0u;
    static constexpr ::std::size_t kField_m_NoShadowCaster = 0x1B8u;
    static constexpr ::std::size_t kField_m_GroupedColliderHierachyFlag = 0x1B9u;
    static constexpr ::std::size_t kField_m_Skinable = 0x1BAu;
    static constexpr ::std::size_t kField_m_MainColliderEnableAfterModified_Legacy = 0x1C0u;
    static constexpr ::std::size_t kField_m_ArtCollidersEnable_Grouped = 0x1D0u;
    static constexpr ::std::size_t kField_m_MainColliderEnableAfterModified_GroupedCollider = 0x1D8u;
    static constexpr ::std::size_t kField_m_DitherHideReason_k_u_BackingField = 0x1E0u;
    static constexpr ::std::size_t kField__boundUpdateGapFrame = 0x1E4u;
    static constexpr ::std::size_t kField_m_InvalidMainCollider = 0x1E8u;
    static constexpr ::std::size_t kField_m_IsAutoVisibleListenerRegistered = 0x1E9u;
    static constexpr ::std::size_t kField_m_VisibilityFollowFlag = 0x1EAu;
    static constexpr ::std::size_t kField_m_CustomInvisibleCounter = 0x1ECu;
    static constexpr ::std::size_t kField_m_HitboxEnableBitset = 0x1F0u;
    static constexpr ::std::size_t kField_m_AllColliderEnableAfterModified_Legacy = 0x1F8u;
    static constexpr ::std::size_t kField__boundUpdateFrameIndex = 0x208u;
    static constexpr ::std::size_t kField_m_RendererVisibilityFlipRemainedDelay = 0x20Cu;
    static constexpr ::std::uint32_t kStatic_m_TmpRenderers = 0x63330u;
    static constexpr ::std::uint32_t kStatic_m_SupportedOtherColliderLayer = 0x63338u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA984C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFA98A80u;
    static constexpr ::std::uintptr_t kRva_m_PostVisibleAudioEvent = 0xFA89280u;
    static constexpr ::std::uintptr_t kRva_m_PostInvisibleAudioEvent = 0xFA89750u;
    static constexpr ::std::uintptr_t kRva_m_IsAudioNPC = 0xFA89660u;
    static constexpr ::std::uintptr_t kRva_m_IsAudioProp = 0xFA896E0u;
    static constexpr ::std::uintptr_t kRva_SetFollowTargetVisibility = 0xFA89930u;
    static constexpr ::std::uintptr_t kRva_RefreshFollowVisibilityForDataView = 0xFA89C90u;
    static constexpr ::std::uintptr_t kRva_GetFollowTarget = 0xFA89DD0u;
    static constexpr ::std::uintptr_t kRva_GetHeadFollowTarget = 0xFA89E30u;
    static constexpr ::std::uintptr_t kRva_GetFollowers = 0xFA89EA0u;
    static constexpr ::std::uintptr_t kRva_GetFollowersRecusively = 0xFA89F30u;
    static constexpr ::std::uintptr_t kRva_GetFollowTargetsRecusively = 0xFA89FA0u;
    static constexpr ::std::uintptr_t kRva_m_CheckVisiblityFollow = 0xFA8A030u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsFollowingRecusively = 0xFA89B90u;
    static constexpr ::std::uintptr_t kRva_m_RefreshRelatedFollowVisibilityStates = 0xFA89C10u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSelfVisibilityTransmition = 0xFA8A0A0u;
    static constexpr ::std::uintptr_t kRva_m_GetVisibilityTransmitionState = 0xFA8A2E0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSelfFollowVisibleState = 0xFA8A4E0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSelfAndFollowerVisibility = 0xFA8A220u;
    static constexpr ::std::uintptr_t kRva_m_DisposeFollowInfos = 0xFA8A580u;
    static constexpr ::std::uintptr_t kRva_get_VisibilityFollowFlag = 0xFA8A640u;
    static constexpr ::std::uintptr_t kRva_get_VisibleFollowOptVersion = 0xFA8A650u;
    static constexpr ::std::uintptr_t kRva_set_VisibleFollowOptVersion = 0xFA8A660u;
    static constexpr ::std::uintptr_t kRva_m_InitHierachyFlag_Grouped = 0xFA8A670u;
    static constexpr ::std::uintptr_t kRva_m_ProcessCollidersOnRootLoaded_Grouped = 0xFA8A750u;
    static constexpr ::std::uintptr_t kRva_m_ProcessCollidersOnRootUnload_Grouped = 0xFA8B660u;
    static constexpr ::std::uintptr_t kRva_m_ProcessCollidersOnArtLoad_Grouped = 0xFA8B6D0u;
    static constexpr ::std::uintptr_t kRva_m_ProcessCollidersOnArtUnLoad_Grouped = 0xFA8BDE0u;
    static constexpr ::std::uintptr_t kRva_get_GroupedColliderHierachyFlag = 0xFA8BF60u;
    static constexpr ::std::uintptr_t kRva_m_InitMainCollider_Grouped = 0xFA8A7E0u;
    static constexpr ::std::uintptr_t kRva_m_GetMainColliderEnable_Grouped = 0xFA8BF70u;
    static constexpr ::std::uintptr_t kRva_m_SetMainColliderEnable_Grouped = 0xFA8BFD0u;
    static constexpr ::std::uintptr_t kRva_m_InitDefaultLayerState_Grouped = 0xFA8A8A0u;
    static constexpr ::std::uintptr_t kRva_m_InitColliderGroups_Grouped = 0xFA8B290u;
    static constexpr ::std::uintptr_t kRva_m_InitOtherCollidersUnderRoot_Grouped = 0xFA8A9D0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshGroupedCollidersState = 0xFA8C740u;
    static constexpr ::std::uintptr_t kRva_get_ActiveGroupName = 0xFA8CA40u;
    static constexpr ::std::uintptr_t kRva_EnableCollidersByGroup = 0xFA8B340u;
    static constexpr ::std::uintptr_t kRva_EnableCollidersByLayer = 0xFA8CAA0u;
    static constexpr ::std::uintptr_t kRva_m_CollectArtNodeColliders = 0xFA8B720u;
    static constexpr ::std::uintptr_t kRva_m_RecoverArtNodeCollidersDefaultState = 0xFA8BE30u;
    static constexpr ::std::uintptr_t kRva_EnableArtNodeColliders = 0xFA8CCF0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshArtNodeCollidersState = 0xFA8BCD0u;
    static constexpr ::std::uintptr_t kRva_m_SetAllColliderEnable_Grouped = 0xFA8CD80u;
    static constexpr ::std::uintptr_t kRva_m_InitHitboxCollider = 0xFA8C150u;
    static constexpr ::std::uintptr_t kRva_m_RecoverHitboxCollider = 0xFA8D340u;
    static constexpr ::std::uintptr_t kRva_m_SetupExtraHitboxAnchor = 0xFA8D630u;
    static constexpr ::std::uintptr_t kRva_SyncBodyPartsAnimators = 0xFA8D770u;
    static constexpr ::std::uintptr_t kRva_EnableHitbox = 0xFA8D1B0u;
    static constexpr ::std::uintptr_t kRva_IsHitBoxActive = 0xFA8D9B0u;
    static constexpr ::std::uintptr_t kRva_AlignHitBoxToRootPoint = 0xFA8DA10u;
    static constexpr ::std::uintptr_t kRva_get_HitboxEnable = 0xFA8D330u;
    static constexpr ::std::uintptr_t kRva_m_InitMainCollider_Legacy = 0xFA8DE70u;
    static constexpr ::std::uintptr_t kRva_m_GetMainColliderEnable_Legacy = 0xFA8E0F0u;
    static constexpr ::std::uintptr_t kRva_m_SetMainColliderEnable_Legacy = 0xFA8E150u;
    static constexpr ::std::uintptr_t kRva_m_ProcessCollidersOnRootUnload_Legacy = 0xFA8E320u;
    static constexpr ::std::uintptr_t kRva_m_ProcessCollidersOnRootLoaded_Legacy = 0xFA8E410u;
    static constexpr ::std::uintptr_t kRva_m_ProcessCollidersOnArtUnLoad_Legacy = 0xFA8ED70u;
    static constexpr ::std::uintptr_t kRva_m_InitDefaultArtColliderEnableFlag_Legacy = 0xFA8EE60u;
    static constexpr ::std::uintptr_t kRva_SetColliderEnableByRelativePath = 0xFA8F350u;
    static constexpr ::std::uintptr_t kRva_m_SetAllColliderEnable_Legacy = 0xFA8F780u;
    static constexpr ::std::uintptr_t kRva_m_SolveSetAllColliderEnable_Legacy = 0xFA8FAF0u;
    static constexpr ::std::uintptr_t kRva_m_ProcessCollidersOnArtLoad_Legacy = 0xFA8FC90u;
    static constexpr ::std::uintptr_t kRva_m_OnInitOwnerRef = 0xFA90040u;
    static constexpr int kSlot_m_OnInitOwnerRef = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFA900A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xFA907C0u;
    static constexpr ::std::uintptr_t kRva_OnModelArtLoaded = 0xFA90830u;
    static constexpr int kSlot_OnModelArtLoaded = 12;
    static constexpr ::std::uintptr_t kRva_OnModelArtUnloaded = 0xFA921B0u;
    static constexpr int kSlot_OnModelArtUnloaded = 13;
    static constexpr ::std::uintptr_t kRva_OnModelRootLoaded = 0xFA927E0u;
    static constexpr int kSlot_OnModelRootLoaded = 10;
    static constexpr ::std::uintptr_t kRva_OnModelRootUnloaded = 0xFA928B0u;
    static constexpr int kSlot_OnModelRootUnloaded = 11;
    static constexpr ::std::uintptr_t kRva_OnModelRebuild = 0xFA76BE0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFA929A0u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_IsNoShadowCaster = 0xFA931F0u;
    static constexpr ::std::uintptr_t kRva_SetNoShadowCaster = 0xFA93240u;
    static constexpr ::std::uintptr_t kRva_SetShadowVisible = 0xFA6EA90u;
    static constexpr ::std::uintptr_t kRva_m_ProcessShadowVisible = 0xFA93290u;
    static constexpr ::std::uintptr_t kRva_m_SetRenderingActorShadowFlag = 0xFA93340u;
    static constexpr ::std::uintptr_t kRva_HasRenderingLayerMask = 0xFA933F0u;
    static constexpr ::std::uintptr_t kRva_SetRenderingLayerMask = 0xFA934F0u;
    static constexpr ::std::uintptr_t kRva_m_SetRenderingLayerMask = 0xFA92040u;
    static constexpr ::std::uintptr_t kRva_SetShadowCastingMode = 0xFA93660u;
    static constexpr ::std::uintptr_t kRva_SetSkinningEnable = 0xFA93850u;
    static constexpr ::std::uintptr_t kRva_SetParticleSystemOpen = 0xFA939E0u;
    static constexpr ::std::uintptr_t kRva_SetDitherAlphaVisible = 0xFA93B10u;
    static constexpr ::std::uintptr_t kRva_m_RefreshForceVisibleReasonIndex = 0xFA93B80u;
    static constexpr ::std::uintptr_t kRva_m_RefreshVisibleReasonIndex = 0xFA93C10u;
    static constexpr ::std::uintptr_t kRva_SetAttachPointVisible = 0xFA93CA0u;
    static constexpr ::std::uintptr_t kRva_SetVisible = 0xFA90640u;
    static constexpr ::std::uintptr_t kRva_SetForceVisible = 0xFA89CF0u;
    static constexpr ::std::uintptr_t kRva_IncInvisibleCounter = 0xFA94520u;
    static constexpr ::std::uintptr_t kRva_DecInvisibleCounter = 0xFA94580u;
    static constexpr ::std::uintptr_t kRva_PushEffectLoadingHide = 0xFA945E0u;
    static constexpr ::std::uintptr_t kRva_PopEffectLoadingHide = 0xFA94650u;
    static constexpr ::std::uintptr_t kRva_SetEntityVisibleParam = 0xFA946B0u;
    static constexpr ::std::uintptr_t kRva_SetEntityAutoVisibleParam = 0xFA94D30u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentTurnState = 0xFA94EC0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyEntityAutoVisible = 0xFA94F70u;
    static constexpr ::std::uintptr_t kRva_m_EnsureAutoVisibleTurnStateListener = 0xFA94DD0u;
    static constexpr ::std::uintptr_t kRva_m_TryUnRegisterAutoVisibleTurnStateListener = 0xFA90550u;
    static constexpr ::std::uintptr_t kRva_m_OnAutoVisibleTurnStateChanged = 0xFA95070u;
    static constexpr ::std::uintptr_t kRva_GetProtoTypeRendererVisible = 0xFA91D10u;
    static constexpr ::std::uintptr_t kRva_SetProtoTypeRendererVisible = 0xFA95100u;
    static constexpr ::std::uintptr_t kRva_SetSkinable = 0xFA95450u;
    static constexpr ::std::uintptr_t kRva_SetAttachmentVisibility = 0xFA95570u;
    static constexpr ::std::uintptr_t kRva_m_SetAttachmentVisibilityImpl = 0xFA957C0u;
    static constexpr ::std::uintptr_t kRva_m_InitAttachmentVisibility = 0xFA91DD0u;
    static constexpr ::std::uintptr_t kRva_SetCharacterHUDVisible = 0xFA95D40u;
    static constexpr ::std::uintptr_t kRva_ReleaseCharacterHUDVisibleControl = 0xFA95E20u;
    static constexpr ::std::uintptr_t kRva_TryRefreshRenderList = 0xFA95EA0u;
    static constexpr ::std::uintptr_t kRva_GetRenderBoundsHeight = 0xFA95F40u;
    static constexpr ::std::uintptr_t kRva_IsVisibleIgnoreReasons = 0xFA961B0u;
    static constexpr ::std::uintptr_t kRva_IsInvisibleByReasons = 0xFA966E0u;
    static constexpr ::std::uintptr_t kRva_IsVisibleByReason = 0xFA96780u;
    static constexpr ::std::uintptr_t kRva_ForceSetStencilIndex = 0xFA967E0u;
    static constexpr ::std::uintptr_t kRva_SetStencilIndex = 0xFA96840u;
    static constexpr ::std::uintptr_t kRva_ReleaseStencil = 0xFA968A0u;
    static constexpr ::std::uintptr_t kRva_GetStencilEye = 0xFA96900u;
    static constexpr ::std::uintptr_t kRva_EnableSetStencilRefAndFace = 0xFA96960u;
    static constexpr ::std::uintptr_t kRva_DisableSetStencilRefAndFace = 0xFA969E0u;
    static constexpr ::std::uintptr_t kRva_LockStencilIndex = 0xFA96A40u;
    static constexpr ::std::uintptr_t kRva_TempSetModelVisble = 0xFA96A90u;
    static constexpr ::std::uintptr_t kRva_m_SetCharacterModelVisible = 0xFA96AE0u;
    static constexpr ::std::uintptr_t kRva_m_SetAllRenderVisible = 0xFA94210u;
    static constexpr ::std::uintptr_t kRva_m_SetAllNoneRenderComponentsVisible = 0xFA96D00u;
    static constexpr ::std::uintptr_t kRva_m_SetColliderWithVisibleWhenAdventure = 0xFA96FF0u;
    static constexpr ::std::uintptr_t kRva_m_SetCharacterHubWithVisibleWhenBattle = 0xFA97320u;
    static constexpr ::std::uintptr_t kRva_m_SetRenderVisible = 0xFA97440u;
    static constexpr ::std::uintptr_t kRva_m_RefreshVisibleProcess = 0xFA8A360u;
    static constexpr ::std::uintptr_t kRva_UpdateBounds = 0xFA92BF0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAttachPointVisibleRendererIndex = 0xFA91AC0u;
    static constexpr ::std::uintptr_t kRva_m_GetRendererIndex = 0xFA940B0u;
    static constexpr ::std::uintptr_t kRva_m_SwapVisibleIndex = 0xFA97600u;
    static constexpr ::std::uintptr_t kRva_TeamLeaderChangeSwapVisibleAndPhysicsAttribute = 0xFA97700u;
    static constexpr ::std::uintptr_t kRva_m_RefreshModelPropertyOnArtLoad = 0xFA91EB0u;
    static constexpr ::std::uintptr_t kRva_m_RecoverModelPropertyOnArtUnload = 0xFA924B0u;
    static constexpr ::std::uintptr_t kRva_m_SetupEntityVisibleParam = 0xFA94950u;
    static constexpr ::std::uintptr_t kRva_get_RenderVisible = 0xFA60C20u;
    static constexpr ::std::uintptr_t kRva_get_IsOnlyInvisibleByCameraDither = 0xFA97BC0u;
    static constexpr ::std::uintptr_t kRva_get_RenderVisibleIgnoreDither = 0xFA97C90u;
    static constexpr ::std::uintptr_t kRva_get_IsRawRenderVisible = 0xFA97D60u;
    static constexpr ::std::uintptr_t kRva_get_IsForbidCameraDither = 0xFA97D70u;
    static constexpr ::std::uintptr_t kRva_set_IsForbidCameraDither = 0xFA97D80u;
    static constexpr ::std::uintptr_t kRva_get_RendererCount = 0xFA97D90u;
    static constexpr ::std::uintptr_t kRva_get_DitherAlphaVisible = 0xFA97DF0u;
    static constexpr ::std::uintptr_t kRva_set_DitherAlphaVisible = 0xFA97E00u;
    static constexpr ::std::uintptr_t kRva_get_DitherHideReason = 0xFA97E10u;
    static constexpr ::std::uintptr_t kRva_set_DitherHideReason = 0xFA97E20u;
    static constexpr ::std::uintptr_t kRva_get_CharacterMaterialEffectVisible = 0xFA97E30u;
    static constexpr ::std::uintptr_t kRva_set_CharacterMaterialEffectVisible = 0xFA97E40u;
    static constexpr ::std::uintptr_t kRva_get_CharacterStealthState = 0xFA97E50u;
    static constexpr ::std::uintptr_t kRva_set_CharacterStealthState = 0xFA97E60u;
    static constexpr ::std::uintptr_t kRva_get_ShadowVisible = 0xFA97E70u;
    static constexpr ::std::uintptr_t kRva_get_AttachmentVisibilityList = 0xFA97E90u;
    static constexpr ::std::uintptr_t kRva_get_CollisionBodyPartsCompt = 0xFA97EA0u;
    static constexpr ::std::uintptr_t kRva_set_CollisionBodyPartsCompt = 0xFA97EB0u;
    static constexpr ::std::uintptr_t kRva_get_EffectLoadingHideCount = 0xFA97EC0u;
    static constexpr ::std::uintptr_t kRva_set_EffectLoadingHideCount = 0xFA97ED0u;
    static constexpr ::std::uintptr_t kRva_get_u_ForceRenderVisible = 0xFA966D0u;
    static constexpr ::std::uintptr_t kRva_get_u_RawRenderVisible = 0xFA8A4D0u;
    static constexpr ::std::uintptr_t kRva_GetMainCollider = 0xFA6AF20u;
    static constexpr ::std::uintptr_t kRva_GetMainColliderEnable = 0xFA978A0u;
    static constexpr ::std::uintptr_t kRva_GetMainColliderEnableExceptReason = 0xFA6B170u;
    static constexpr ::std::uintptr_t kRva_SetMainColliderEnable = 0xFA6AF70u;
    static constexpr ::std::uintptr_t kRva_m_SetMainColliderEnable = 0xFA97110u;
    static constexpr ::std::uintptr_t kRva_SetAllColliderEnable = 0xFA97EE0u;
    static constexpr ::std::uintptr_t kRva_MuteAudio = 0xFA97B20u;
    static constexpr ::std::uintptr_t kRva_UnmuteAudio = 0xFA904B0u;
    static constexpr ::std::uintptr_t kRva_GetIsMute = 0xFA97F70u;
    static constexpr ::std::uintptr_t kRva_ResetToDefault = 0xFA97FC0u;
    static constexpr int kSlot_ResetToDefault = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterVisibleComponent_TypeDefinitionIndex = 59573u;
#pragma pack(push, 1)
class CharacterVisibleComponent : public ::RPG::GameCore::GameComponentBase {
public:
    using HideAttachPointInfo = ::RPG::GameCore::CharacterVisibleComponent__HideAttachPointInfo;
    using AttachmentVisibilityInfo = ::RPG::GameCore::CharacterVisibleComponent__AttachmentVisibilityInfo;
    using ShadowVisibleSource = ::RPG::GameCore::CharacterVisibleComponent__ShadowVisibleSource;
    using m_GetFollowTargetsRecusively_d_u_10 = ::RPG::GameCore::CharacterVisibleComponent__m_GetFollowTargetsRecusively_d_u_10;
    using m_GetFollowers_d_u_8 = ::RPG::GameCore::CharacterVisibleComponent__m_GetFollowers_d_u_8;
    using m_GetFollowersRecusively_d_u_9 = ::RPG::GameCore::CharacterVisibleComponent__m_GetFollowersRecusively_d_u_9;
    ::FJDOAFPEONN* m_ModelRef; // 0x18
    ::Il2CppList<::UnityEngine::Vector3>* m_HitboxCenterOffset; // 0x20
    ::Il2CppList<::System::Boolean>* m_ArtCollidersDefaultState_Grouped; // 0x28
    ::Il2CppArray<::MFGKBHBMMLG*>* m_NoneRenderVisibleComponents; // 0x30
    ::Il2CppList<::UnityEngine::ParticleSystem*>* m_CacheParticleSystemCmpts; // 0x38
    ::RPG::GameCore::GroupedColliderConfig* m_GroupedColliderConfig; // 0x40
    ::Il2CppList<::RPG::GameCore::CharacterVisibleComponent__AttachmentVisibilityInfo>* m_AttachmentVisibilityList; // 0x48
    ::Il2CppList<::UnityEngine::Collider*>* m_HitboxCollider; // 0x50
    ::Il2CppList<::UnityEngine::Transform*>* m_ExtraBodyPartAnchor; // 0x58
    ::Il2CppList<::RPG::GameCore::CharacterVisibleComponent*>* m_VisibilityFollowers; // 0x60
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::CharacterVisibleComponent__HideAttachPointInfo*>* m_AttachPointHideReason; // 0x68
    ::Il2CppList<::System::Int32>* m_DefaultProtoTypeRendererEnableFlagList; // 0x70
    ::Il2CppList<::System::UInt32>* m_RenderOriginalLayerMask; // 0x78
    ::HHCOMKMKFAM* m_EntityAutoVisibleParam; // 0x80
    ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* m_LayerState_Grouped; // 0x88
    ::RPG::Client::EntityCollisionBodyParts* m_CollisionBodyPartsCompt_k_u_BackingField; // 0x90
    ::Il2CppDictionary<::System::String*, ::ANACIPLIMDE>* m_VisibleParams; // 0x98
    ::Il2CppList<::UnityEngine::Collider*>* m_AllOtherCollidersUnderRoot_Grouped; // 0xA0
    ::ACHPKKLGLNI* _materialGroupContainer; // 0xA8
    ::Il2CppList<::UnityEngine::Collider*>* m_ColliderList_Legacy; // 0xB0
    ::Il2CppList<::System::Boolean>* m_DefaultColliderEnableFlagList_Legacy; // 0xB8
    ::RPG::GameCore::ColliderGroup* m_ActiveGroup; // 0xC0
    ::Il2CppList<::UnityEngine::Collider*>* m_ArtColliderList_Legacy; // 0xC8
    ::Il2CppList<::UnityEngine::Renderer*>* m_ShadowOnlyRenderer; // 0xD0
    ::Il2CppList<::UnityEngine::SkinnedMeshRenderer*>* m_UpdateWhenOffScreenSkinnedMesh; // 0xD8
    ::Il2CppList<::UnityEngine::Renderer*>* m_ShadowOnRenderer; // 0xE0
    ::Il2CppList<::System::Int32>* m_ProtoTypeRendererEnableFlagList; // 0xE8
    ::UnityEngine::Collider* m_MainCollider; // 0xF0
    ::Il2CppList<::UnityEngine::Renderer*>* m_RendererList; // 0xF8
    ::UnityEngine::GameObject* m_RootModel; // 0x100
    ::Il2CppList<::UnityEngine::Collider*>* m_ArtColliders_Grouped; // 0x108
    ::Il2CppList<::UnityEngine::Collider*>* m_ExtraBodyPartHitBoxs; // 0x110
    ::RPG::GameCore::CharacterVisibleComponent* m_FollowVisibilityTargetCmpt; // 0x118
    ::Il2CppList<::UnityEngine::Vector3>* m_DefaultHitboxPositions; // 0x120
    ::Il2CppList<::UnityEngine::SkinnedMeshRenderer*>* _skinnedMeshRenderers; // 0x128
    ::Il2CppDictionary<::System::String*, ::System::Boolean>* m_RendererEnableStateByPath; // 0x130
    ::Il2CppDictionary<::System::String*, ::System::Boolean>* m_RelatePathColliderEnableAfterModified_Legacy; // 0x138
    ::Il2CppList<::UnityEngine::Collider*>* m_AllOtherCollidersManagedByGroupConfig_Grouped; // 0x140
    ::EONKJJEBGLN* m_ShadowVisibleSet; // 0x148
    ::RPG::CustomRP::CapsuleOcclusion* _aoCompt; // 0x150
    ::Il2CppList<::System::Boolean>* m_DefaultArtColliderEnableFlagList_Legacy; // 0x158
    ::System::Int32 m_EffectLoadingHideCount_k_u_BackingField; // 0x160
    ::UnityEngine::Vector3 m_DefaultHitboxPosition; // 0x164
    ::std::uint8_t m_EnableUpdateOffScreen[0x2]; // 0x170 (opaque: System.Nullable<System.Boolean>)
    ::System::Boolean m_DitherAlphaVisible_k_u_BackingField; // 0x172
    ::System::Boolean m_CharacterMaterialEffectVisible_k_u_BackingField; // 0x173
    ::System::Boolean m_MainColliderDefaultEnable; // 0x174
    ::System::Boolean m_IsForbidCameraDither_k_u_BackingField; // 0x175
    ::System::Boolean m_IsMute; // 0x176
    ::std::uint8_t m_EnableSkinning[0x2]; // 0x177 (opaque: System.Nullable<System.Boolean>)
    ::System::Boolean m_DefaultHitboxEnable; // 0x179
    ::std::uint8_t _pad_0x17A[0x6];
    ::System::UInt64 m_ReasonMainColliderDisableIndex; // 0x180
    ::System::Boolean _needUpdateBounds; // 0x188
    ::System::Boolean m_CharacterStealthState_k_u_BackingField; // 0x189
    ::System::Boolean m_LockStencilIndex; // 0x18A
    ::std::uint8_t m_ShadowCastingModeVisible[0x2]; // 0x18B (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _pad_0x18D[0x3];
    ::RPG::GameCore::CharacterVisibilityFollowState m_FollowVisibilityState; // 0x190
    ::std::uint8_t _pad_0x194[0x4];
    ::System::UInt64 m_ReasonRenderVisibleIndex; // 0x198
    ::System::UInt64 m_ReasonRenderForceVisibleIndex; // 0x1A0
    ::System::Int32 m_VisibleFollowOptVersion_k_u_BackingField; // 0x1A8
    ::RPG::GameCore::CharacterVisibilityFollowState m_TransmitVisibilityState; // 0x1AC
    ::std::uint8_t m_RendererLayerMask[0x8]; // 0x1B0 (opaque: System.Nullable<System.UInt32>)
    ::System::Boolean m_NoShadowCaster; // 0x1B8
    ::System::Boolean m_GroupedColliderHierachyFlag; // 0x1B9
    ::System::Boolean m_Skinable; // 0x1BA
    ::std::uint8_t _pad_0x1BB[0x5];
    ::std::uint8_t m_MainColliderEnableAfterModified_Legacy[0x10]; // 0x1C0 (opaque: System.Nullable<RPG.Client.ReasonBool<RPG.GameCore.ColliderEnableReason>>)
    ::std::uint8_t m_ArtCollidersEnable_Grouped[0x8]; // 0x1D0 (opaque: RPG.Client.ReasonBool<RPG.GameCore.ColliderEnableReason>)
    ::std::uint8_t m_MainColliderEnableAfterModified_GroupedCollider[0x8]; // 0x1D8 (opaque: RPG.Client.ReasonBool<RPG.GameCore.ColliderEnableReason>)
    ::RPG::Client::DitherSourcePriority m_DitherHideReason_k_u_BackingField; // 0x1E0
    ::System::Int32 _boundUpdateGapFrame; // 0x1E4
    ::System::Boolean m_InvalidMainCollider; // 0x1E8
    ::System::Boolean m_IsAutoVisibleListenerRegistered; // 0x1E9
    ::RPG::GameCore::CharacterVisiblityFollowFlag m_VisibilityFollowFlag; // 0x1EA
    ::System::Int32 m_CustomInvisibleCounter; // 0x1EC
    ::System::UInt64 m_HitboxEnableBitset; // 0x1F0
    ::std::uint8_t m_AllColliderEnableAfterModified_Legacy[0x10]; // 0x1F8 (opaque: System.Nullable<RPG.Client.ReasonBool<RPG.GameCore.ColliderEnableReason>>)
    ::System::Int32 _boundUpdateFrameIndex; // 0x208
    ::System::Int32 m_RendererVisibilityFlipRemainedDelay; // 0x20C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Renderer*>** StaticGet_m_TmpRenderers() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Renderer*>**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterVisibleComponent_TypeDefinitionIndex, 0x63330u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_m_SupportedOtherColliderLayer() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterVisibleComponent_TypeDefinitionIndex, 0x63338u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA984C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFA98A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_PostVisibleAudioEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PostVisibleAudioEvent { static constexpr ::std::uintptr_t rva = 0xFA89280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PostVisibleAudioEvent"; using Fn = Fn_m_PostVisibleAudioEvent; };
    ::System::Void m_PostVisibleAudioEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_POSTVISIBLEAUDIOEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_POSTVISIBLEAUDIOEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PostInvisibleAudioEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PostInvisibleAudioEvent { static constexpr ::std::uintptr_t rva = 0xFA89750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PostInvisibleAudioEvent"; using Fn = Fn_m_PostInvisibleAudioEvent; };
    ::System::Void m_PostInvisibleAudioEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_POSTINVISIBLEAUDIOEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_POSTINVISIBLEAUDIOEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsAudioNPC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsAudioNPC { static constexpr ::std::uintptr_t rva = 0xFA89660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAudioNPC"; using Fn = Fn_m_IsAudioNPC; };
    ::System::Boolean m_IsAudioNPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ISAUDIONPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ISAUDIONPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsAudioProp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsAudioProp { static constexpr ::std::uintptr_t rva = 0xFA896E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAudioProp"; using Fn = Fn_m_IsAudioProp; };
    ::System::Boolean m_IsAudioProp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ISAUDIOPROP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ISAUDIOPROP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFollowTargetVisibility = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::CharacterVisiblityFollowFlag, const ::MethodInfo*);
    struct Hook_SetFollowTargetVisibility { static constexpr ::std::uintptr_t rva = 0xFA89930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFollowTargetVisibility"; using Fn = Fn_SetFollowTargetVisibility; };
    ::System::Void SetFollowTargetVisibility(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::CharacterVisiblityFollowFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETFOLLOWTARGETVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::CharacterVisiblityFollowFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETFOLLOWTARGETVISIBILITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshFollowVisibilityForDataView = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RefreshFollowVisibilityForDataView { static constexpr ::std::uintptr_t rva = 0xFA89C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshFollowVisibilityForDataView"; using Fn = Fn_RefreshFollowVisibilityForDataView; };
    ::System::Void RefreshFollowVisibilityForDataView(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHFOLLOWVISIBILITYFORDATAVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHFOLLOWVISIBILITYFORDATAVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFollowTarget = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFollowTarget { static constexpr ::std::uintptr_t rva = 0xFA89DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFollowTarget"; using Fn = Fn_GetFollowTarget; };
    ::RPG::GameCore::GameEntity* GetFollowTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETFOLLOWTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETFOLLOWTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHeadFollowTarget = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetHeadFollowTarget { static constexpr ::std::uintptr_t rva = 0xFA89E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeadFollowTarget"; using Fn = Fn_GetHeadFollowTarget; };
    ::RPG::GameCore::GameEntity* GetHeadFollowTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETHEADFOLLOWTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETHEADFOLLOWTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFollowers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFollowers { static constexpr ::std::uintptr_t rva = 0xFA89EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFollowers"; using Fn = Fn_GetFollowers; };
    ::Il2CppObject* GetFollowers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETFOLLOWERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETFOLLOWERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFollowersRecusively = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFollowersRecusively { static constexpr ::std::uintptr_t rva = 0xFA89F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFollowersRecusively"; using Fn = Fn_GetFollowersRecusively; };
    ::Il2CppObject* GetFollowersRecusively(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETFOLLOWERSRECUSIVELY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETFOLLOWERSRECUSIVELY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFollowTargetsRecusively = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFollowTargetsRecusively { static constexpr ::std::uintptr_t rva = 0xFA89FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFollowTargetsRecusively"; using Fn = Fn_GetFollowTargetsRecusively; };
    ::Il2CppObject* GetFollowTargetsRecusively(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETFOLLOWTARGETSRECUSIVELY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETFOLLOWTARGETSRECUSIVELY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckVisiblityFollow = ::System::Boolean (*)(void*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_m_CheckVisiblityFollow { static constexpr ::std::uintptr_t rva = 0xFA8A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckVisiblityFollow"; using Fn = Fn_m_CheckVisiblityFollow; };
    ::System::Boolean m_CheckVisiblityFollow(::System::Boolean* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_CHECKVISIBLITYFOLLOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_CHECKVISIBLITYFOLLOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckIsFollowingRecusively = ::System::Boolean (*)(void*, ::RPG::GameCore::CharacterVisibleComponent*, ::RPG::GameCore::CharacterVisibleComponent**, const ::MethodInfo*);
    struct Hook_m_CheckIsFollowingRecusively { static constexpr ::std::uintptr_t rva = 0xFA89B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsFollowingRecusively"; using Fn = Fn_m_CheckIsFollowingRecusively; };
    ::System::Boolean m_CheckIsFollowingRecusively(::RPG::GameCore::CharacterVisibleComponent* a1, ::RPG::GameCore::CharacterVisibleComponent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_CHECKISFOLLOWINGRECUSIVELY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::CharacterVisibleComponent*, ::RPG::GameCore::CharacterVisibleComponent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_CHECKISFOLLOWINGRECUSIVELY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshRelatedFollowVisibilityStates = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshRelatedFollowVisibilityStates { static constexpr ::std::uintptr_t rva = 0xFA89C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshRelatedFollowVisibilityStates"; using Fn = Fn_m_RefreshRelatedFollowVisibilityStates; };
    ::System::Void m_RefreshRelatedFollowVisibilityStates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHRELATEDFOLLOWVISIBILITYSTATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHRELATEDFOLLOWVISIBILITYSTATES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshSelfVisibilityTransmition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshSelfVisibilityTransmition { static constexpr ::std::uintptr_t rva = 0xFA8A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSelfVisibilityTransmition"; using Fn = Fn_m_RefreshSelfVisibilityTransmition; };
    ::System::Boolean m_RefreshSelfVisibilityTransmition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHSELFVISIBILITYTRANSMITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHSELFVISIBILITYTRANSMITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetVisibilityTransmitionState = ::RPG::GameCore::CharacterVisibilityFollowState (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetVisibilityTransmitionState { static constexpr ::std::uintptr_t rva = 0xFA8A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetVisibilityTransmitionState"; using Fn = Fn_m_GetVisibilityTransmitionState; };
    ::RPG::GameCore::CharacterVisibilityFollowState m_GetVisibilityTransmitionState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETVISIBILITYTRANSMITIONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterVisibilityFollowState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETVISIBILITYTRANSMITIONSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshSelfFollowVisibleState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshSelfFollowVisibleState { static constexpr ::std::uintptr_t rva = 0xFA8A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSelfFollowVisibleState"; using Fn = Fn_m_RefreshSelfFollowVisibleState; };
    ::System::Boolean m_RefreshSelfFollowVisibleState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHSELFFOLLOWVISIBLESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHSELFFOLLOWVISIBLESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshSelfAndFollowerVisibility = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshSelfAndFollowerVisibility { static constexpr ::std::uintptr_t rva = 0xFA8A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSelfAndFollowerVisibility"; using Fn = Fn_m_RefreshSelfAndFollowerVisibility; };
    ::System::Void m_RefreshSelfAndFollowerVisibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHSELFANDFOLLOWERVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHSELFANDFOLLOWERVISIBILITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeFollowInfos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeFollowInfos { static constexpr ::std::uintptr_t rva = 0xFA8A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeFollowInfos"; using Fn = Fn_m_DisposeFollowInfos; };
    ::System::Void m_DisposeFollowInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_DISPOSEFOLLOWINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_DISPOSEFOLLOWINFOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VisibilityFollowFlag = ::RPG::GameCore::CharacterVisiblityFollowFlag (*)(void*, const ::MethodInfo*);
    struct Hook_get_VisibilityFollowFlag { static constexpr ::std::uintptr_t rva = 0xFA8A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VisibilityFollowFlag"; using Fn = Fn_get_VisibilityFollowFlag; };
    ::RPG::GameCore::CharacterVisiblityFollowFlag get_VisibilityFollowFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_VISIBILITYFOLLOWFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterVisiblityFollowFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_VISIBILITYFOLLOWFLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VisibleFollowOptVersion = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VisibleFollowOptVersion { static constexpr ::std::uintptr_t rva = 0xFA8A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VisibleFollowOptVersion"; using Fn = Fn_get_VisibleFollowOptVersion; };
    ::System::Int32 get_VisibleFollowOptVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_VISIBLEFOLLOWOPTVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_VISIBLEFOLLOWOPTVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VisibleFollowOptVersion = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_VisibleFollowOptVersion { static constexpr ::std::uintptr_t rva = 0xFA8A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VisibleFollowOptVersion"; using Fn = Fn_set_VisibleFollowOptVersion; };
    ::System::Void set_VisibleFollowOptVersion(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SET_VISIBLEFOLLOWOPTVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SET_VISIBLEFOLLOWOPTVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitHierachyFlag_Grouped = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitHierachyFlag_Grouped { static constexpr ::std::uintptr_t rva = 0xFA8A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitHierachyFlag_Grouped"; using Fn = Fn_m_InitHierachyFlag_Grouped; };
    ::System::Void m_InitHierachyFlag_Grouped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITHIERACHYFLAG_GROUPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITHIERACHYFLAG_GROUPED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessCollidersOnRootLoaded_Grouped = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessCollidersOnRootLoaded_Grouped { static constexpr ::std::uintptr_t rva = 0xFA8A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessCollidersOnRootLoaded_Grouped"; using Fn = Fn_m_ProcessCollidersOnRootLoaded_Grouped; };
    ::System::Void m_ProcessCollidersOnRootLoaded_Grouped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PROCESSCOLLIDERSONROOTLOADED_GROUPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PROCESSCOLLIDERSONROOTLOADED_GROUPED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessCollidersOnRootUnload_Grouped = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessCollidersOnRootUnload_Grouped { static constexpr ::std::uintptr_t rva = 0xFA8B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessCollidersOnRootUnload_Grouped"; using Fn = Fn_m_ProcessCollidersOnRootUnload_Grouped; };
    ::System::Void m_ProcessCollidersOnRootUnload_Grouped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PROCESSCOLLIDERSONROOTUNLOAD_GROUPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PROCESSCOLLIDERSONROOTUNLOAD_GROUPED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessCollidersOnArtLoad_Grouped = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessCollidersOnArtLoad_Grouped { static constexpr ::std::uintptr_t rva = 0xFA8B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessCollidersOnArtLoad_Grouped"; using Fn = Fn_m_ProcessCollidersOnArtLoad_Grouped; };
    ::System::Void m_ProcessCollidersOnArtLoad_Grouped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PROCESSCOLLIDERSONARTLOAD_GROUPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PROCESSCOLLIDERSONARTLOAD_GROUPED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessCollidersOnArtUnLoad_Grouped = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessCollidersOnArtUnLoad_Grouped { static constexpr ::std::uintptr_t rva = 0xFA8BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessCollidersOnArtUnLoad_Grouped"; using Fn = Fn_m_ProcessCollidersOnArtUnLoad_Grouped; };
    ::System::Void m_ProcessCollidersOnArtUnLoad_Grouped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PROCESSCOLLIDERSONARTUNLOAD_GROUPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PROCESSCOLLIDERSONARTUNLOAD_GROUPED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupedColliderHierachyFlag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupedColliderHierachyFlag { static constexpr ::std::uintptr_t rva = 0xFA8BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupedColliderHierachyFlag"; using Fn = Fn_get_GroupedColliderHierachyFlag; };
    ::System::Boolean get_GroupedColliderHierachyFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_GROUPEDCOLLIDERHIERACHYFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_GROUPEDCOLLIDERHIERACHYFLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitMainCollider_Grouped = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMainCollider_Grouped { static constexpr ::std::uintptr_t rva = 0xFA8A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMainCollider_Grouped"; using Fn = Fn_m_InitMainCollider_Grouped; };
    ::System::Void m_InitMainCollider_Grouped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITMAINCOLLIDER_GROUPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITMAINCOLLIDER_GROUPED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMainColliderEnable_Grouped = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMainColliderEnable_Grouped { static constexpr ::std::uintptr_t rva = 0xFA8BF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMainColliderEnable_Grouped"; using Fn = Fn_m_GetMainColliderEnable_Grouped; };
    ::System::Boolean m_GetMainColliderEnable_Grouped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETMAINCOLLIDERENABLE_GROUPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETMAINCOLLIDERENABLE_GROUPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetMainColliderEnable_Grouped = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::ColliderEnableReason, const ::MethodInfo*);
    struct Hook_m_SetMainColliderEnable_Grouped { static constexpr ::std::uintptr_t rva = 0xFA8BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMainColliderEnable_Grouped"; using Fn = Fn_m_SetMainColliderEnable_Grouped; };
    ::System::Void m_SetMainColliderEnable_Grouped(::System::Boolean a1, ::RPG::GameCore::ColliderEnableReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETMAINCOLLIDERENABLE_GROUPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::ColliderEnableReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETMAINCOLLIDERENABLE_GROUPED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitDefaultLayerState_Grouped = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitDefaultLayerState_Grouped { static constexpr ::std::uintptr_t rva = 0xFA8A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitDefaultLayerState_Grouped"; using Fn = Fn_m_InitDefaultLayerState_Grouped; };
    ::System::Void m_InitDefaultLayerState_Grouped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITDEFAULTLAYERSTATE_GROUPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITDEFAULTLAYERSTATE_GROUPED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitColliderGroups_Grouped = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitColliderGroups_Grouped { static constexpr ::std::uintptr_t rva = 0xFA8B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitColliderGroups_Grouped"; using Fn = Fn_m_InitColliderGroups_Grouped; };
    ::System::Void m_InitColliderGroups_Grouped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITCOLLIDERGROUPS_GROUPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITCOLLIDERGROUPS_GROUPED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitOtherCollidersUnderRoot_Grouped = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitOtherCollidersUnderRoot_Grouped { static constexpr ::std::uintptr_t rva = 0xFA8A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitOtherCollidersUnderRoot_Grouped"; using Fn = Fn_m_InitOtherCollidersUnderRoot_Grouped; };
    ::System::Void m_InitOtherCollidersUnderRoot_Grouped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITOTHERCOLLIDERSUNDERROOT_GROUPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITOTHERCOLLIDERSUNDERROOT_GROUPED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshGroupedCollidersState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshGroupedCollidersState { static constexpr ::std::uintptr_t rva = 0xFA8C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshGroupedCollidersState"; using Fn = Fn_m_RefreshGroupedCollidersState; };
    ::System::Void m_RefreshGroupedCollidersState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHGROUPEDCOLLIDERSSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHGROUPEDCOLLIDERSSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActiveGroupName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveGroupName { static constexpr ::std::uintptr_t rva = 0xFA8CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveGroupName"; using Fn = Fn_get_ActiveGroupName; };
    ::System::String* get_ActiveGroupName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_ACTIVEGROUPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_ACTIVEGROUPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableCollidersByGroup = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EnableCollidersByGroup { static constexpr ::std::uintptr_t rva = 0xFA8B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableCollidersByGroup"; using Fn = Fn_EnableCollidersByGroup; };
    ::System::Void EnableCollidersByGroup(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ENABLECOLLIDERSBYGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ENABLECOLLIDERSBYGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableCollidersByLayer = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::RPG::GameCore::ColliderEnableReason, const ::MethodInfo*);
    struct Hook_EnableCollidersByLayer { static constexpr ::std::uintptr_t rva = 0xFA8CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableCollidersByLayer"; using Fn = Fn_EnableCollidersByLayer; };
    ::System::Void EnableCollidersByLayer(::System::Int32 a1, ::System::Boolean a2, ::RPG::GameCore::ColliderEnableReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ENABLECOLLIDERSBYLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::RPG::GameCore::ColliderEnableReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ENABLECOLLIDERSBYLAYER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CollectArtNodeColliders = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectArtNodeColliders { static constexpr ::std::uintptr_t rva = 0xFA8B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectArtNodeColliders"; using Fn = Fn_m_CollectArtNodeColliders; };
    ::System::Void m_CollectArtNodeColliders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_COLLECTARTNODECOLLIDERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_COLLECTARTNODECOLLIDERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RecoverArtNodeCollidersDefaultState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RecoverArtNodeCollidersDefaultState { static constexpr ::std::uintptr_t rva = 0xFA8BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecoverArtNodeCollidersDefaultState"; using Fn = Fn_m_RecoverArtNodeCollidersDefaultState; };
    ::System::Void m_RecoverArtNodeCollidersDefaultState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_RECOVERARTNODECOLLIDERSDEFAULTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_RECOVERARTNODECOLLIDERSDEFAULTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableArtNodeColliders = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::ColliderEnableReason, const ::MethodInfo*);
    struct Hook_EnableArtNodeColliders { static constexpr ::std::uintptr_t rva = 0xFA8CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableArtNodeColliders"; using Fn = Fn_EnableArtNodeColliders; };
    ::System::Void EnableArtNodeColliders(::System::Boolean a1, ::RPG::GameCore::ColliderEnableReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ENABLEARTNODECOLLIDERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::ColliderEnableReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ENABLEARTNODECOLLIDERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshArtNodeCollidersState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshArtNodeCollidersState { static constexpr ::std::uintptr_t rva = 0xFA8BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshArtNodeCollidersState"; using Fn = Fn_m_RefreshArtNodeCollidersState; };
    ::System::Void m_RefreshArtNodeCollidersState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHARTNODECOLLIDERSSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHARTNODECOLLIDERSSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetAllColliderEnable_Grouped = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::ColliderEnableReason, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetAllColliderEnable_Grouped { static constexpr ::std::uintptr_t rva = 0xFA8CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetAllColliderEnable_Grouped"; using Fn = Fn_m_SetAllColliderEnable_Grouped; };
    ::System::Void m_SetAllColliderEnable_Grouped(::System::Boolean a1, ::RPG::GameCore::ColliderEnableReason a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETALLCOLLIDERENABLE_GROUPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::ColliderEnableReason, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETALLCOLLIDERENABLE_GROUPED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_InitHitboxCollider = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_m_InitHitboxCollider { static constexpr ::std::uintptr_t rva = 0xFA8C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitHitboxCollider"; using Fn = Fn_m_InitHitboxCollider; };
    ::System::Void m_InitHitboxCollider(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITHITBOXCOLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITHITBOXCOLLIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RecoverHitboxCollider = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RecoverHitboxCollider { static constexpr ::std::uintptr_t rva = 0xFA8D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecoverHitboxCollider"; using Fn = Fn_m_RecoverHitboxCollider; };
    ::System::Void m_RecoverHitboxCollider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_RECOVERHITBOXCOLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_RECOVERHITBOXCOLLIDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupExtraHitboxAnchor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupExtraHitboxAnchor { static constexpr ::std::uintptr_t rva = 0xFA8D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupExtraHitboxAnchor"; using Fn = Fn_m_SetupExtraHitboxAnchor; };
    ::System::Void m_SetupExtraHitboxAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETUPEXTRAHITBOXANCHOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETUPEXTRAHITBOXANCHOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncBodyPartsAnimators = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Animator*>**, const ::MethodInfo*);
    struct Hook_SyncBodyPartsAnimators { static constexpr ::std::uintptr_t rva = 0xFA8D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBodyPartsAnimators"; using Fn = Fn_SyncBodyPartsAnimators; };
    ::System::Void SyncBodyPartsAnimators(::Il2CppArray<::UnityEngine::Animator*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SYNCBODYPARTSANIMATORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Animator*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SYNCBODYPARTSANIMATORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableHitbox = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::HitboxEnableReason, const ::MethodInfo*);
    struct Hook_EnableHitbox { static constexpr ::std::uintptr_t rva = 0xFA8D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableHitbox"; using Fn = Fn_EnableHitbox; };
    ::System::Void EnableHitbox(::System::Boolean a1, ::RPG::GameCore::HitboxEnableReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ENABLEHITBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::HitboxEnableReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ENABLEHITBOX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsHitBoxActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHitBoxActive { static constexpr ::std::uintptr_t rva = 0xFA8D9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHitBoxActive"; using Fn = Fn_IsHitBoxActive; };
    ::System::Boolean IsHitBoxActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ISHITBOXACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ISHITBOXACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AlignHitBoxToRootPoint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AlignHitBoxToRootPoint { static constexpr ::std::uintptr_t rva = 0xFA8DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AlignHitBoxToRootPoint"; using Fn = Fn_AlignHitBoxToRootPoint; };
    ::System::Void AlignHitBoxToRootPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ALIGNHITBOXTOROOTPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ALIGNHITBOXTOROOTPOINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HitboxEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HitboxEnable { static constexpr ::std::uintptr_t rva = 0xFA8D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HitboxEnable"; using Fn = Fn_get_HitboxEnable; };
    ::System::Boolean get_HitboxEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_HITBOXENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_HITBOXENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitMainCollider_Legacy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMainCollider_Legacy { static constexpr ::std::uintptr_t rva = 0xFA8DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMainCollider_Legacy"; using Fn = Fn_m_InitMainCollider_Legacy; };
    ::System::Void m_InitMainCollider_Legacy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITMAINCOLLIDER_LEGACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITMAINCOLLIDER_LEGACY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMainColliderEnable_Legacy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMainColliderEnable_Legacy { static constexpr ::std::uintptr_t rva = 0xFA8E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMainColliderEnable_Legacy"; using Fn = Fn_m_GetMainColliderEnable_Legacy; };
    ::System::Boolean m_GetMainColliderEnable_Legacy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETMAINCOLLIDERENABLE_LEGACY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETMAINCOLLIDERENABLE_LEGACY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetMainColliderEnable_Legacy = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::ColliderEnableReason, const ::MethodInfo*);
    struct Hook_m_SetMainColliderEnable_Legacy { static constexpr ::std::uintptr_t rva = 0xFA8E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMainColliderEnable_Legacy"; using Fn = Fn_m_SetMainColliderEnable_Legacy; };
    ::System::Void m_SetMainColliderEnable_Legacy(::System::Boolean a1, ::RPG::GameCore::ColliderEnableReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETMAINCOLLIDERENABLE_LEGACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::ColliderEnableReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETMAINCOLLIDERENABLE_LEGACY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ProcessCollidersOnRootUnload_Legacy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessCollidersOnRootUnload_Legacy { static constexpr ::std::uintptr_t rva = 0xFA8E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessCollidersOnRootUnload_Legacy"; using Fn = Fn_m_ProcessCollidersOnRootUnload_Legacy; };
    ::System::Void m_ProcessCollidersOnRootUnload_Legacy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PROCESSCOLLIDERSONROOTUNLOAD_LEGACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PROCESSCOLLIDERSONROOTUNLOAD_LEGACY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessCollidersOnRootLoaded_Legacy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessCollidersOnRootLoaded_Legacy { static constexpr ::std::uintptr_t rva = 0xFA8E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessCollidersOnRootLoaded_Legacy"; using Fn = Fn_m_ProcessCollidersOnRootLoaded_Legacy; };
    ::System::Void m_ProcessCollidersOnRootLoaded_Legacy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PROCESSCOLLIDERSONROOTLOADED_LEGACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PROCESSCOLLIDERSONROOTLOADED_LEGACY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessCollidersOnArtUnLoad_Legacy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessCollidersOnArtUnLoad_Legacy { static constexpr ::std::uintptr_t rva = 0xFA8ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessCollidersOnArtUnLoad_Legacy"; using Fn = Fn_m_ProcessCollidersOnArtUnLoad_Legacy; };
    ::System::Void m_ProcessCollidersOnArtUnLoad_Legacy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PROCESSCOLLIDERSONARTUNLOAD_LEGACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PROCESSCOLLIDERSONARTUNLOAD_LEGACY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitDefaultArtColliderEnableFlag_Legacy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitDefaultArtColliderEnableFlag_Legacy { static constexpr ::std::uintptr_t rva = 0xFA8EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitDefaultArtColliderEnableFlag_Legacy"; using Fn = Fn_m_InitDefaultArtColliderEnableFlag_Legacy; };
    ::System::Void m_InitDefaultArtColliderEnableFlag_Legacy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITDEFAULTARTCOLLIDERENABLEFLAG_LEGACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITDEFAULTARTCOLLIDERENABLEFLAG_LEGACY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetColliderEnableByRelativePath = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetColliderEnableByRelativePath { static constexpr ::std::uintptr_t rva = 0xFA8F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColliderEnableByRelativePath"; using Fn = Fn_SetColliderEnableByRelativePath; };
    ::System::Void SetColliderEnableByRelativePath(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETCOLLIDERENABLEBYRELATIVEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETCOLLIDERENABLEBYRELATIVEPATH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetAllColliderEnable_Legacy = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::ColliderEnableReason, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetAllColliderEnable_Legacy { static constexpr ::std::uintptr_t rva = 0xFA8F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetAllColliderEnable_Legacy"; using Fn = Fn_m_SetAllColliderEnable_Legacy; };
    ::System::Void m_SetAllColliderEnable_Legacy(::System::Boolean a1, ::RPG::GameCore::ColliderEnableReason a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETALLCOLLIDERENABLE_LEGACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::ColliderEnableReason, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETALLCOLLIDERENABLE_LEGACY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SolveSetAllColliderEnable_Legacy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SolveSetAllColliderEnable_Legacy { static constexpr ::std::uintptr_t rva = 0xFA8FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SolveSetAllColliderEnable_Legacy"; using Fn = Fn_m_SolveSetAllColliderEnable_Legacy; };
    ::System::Void m_SolveSetAllColliderEnable_Legacy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SOLVESETALLCOLLIDERENABLE_LEGACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SOLVESETALLCOLLIDERENABLE_LEGACY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessCollidersOnArtLoad_Legacy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessCollidersOnArtLoad_Legacy { static constexpr ::std::uintptr_t rva = 0xFA8FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessCollidersOnArtLoad_Legacy"; using Fn = Fn_m_ProcessCollidersOnArtLoad_Legacy; };
    ::System::Void m_ProcessCollidersOnArtLoad_Legacy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PROCESSCOLLIDERSONARTLOAD_LEGACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PROCESSCOLLIDERSONARTLOAD_LEGACY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitOwnerRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitOwnerRef { static constexpr ::std::uintptr_t rva = 0xFA90040u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitOwnerRef"; using Fn = Fn_m_OnInitOwnerRef; };
    ::System::Void m_OnInitOwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ONINITOWNERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ONINITOWNERREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitOwnerRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFA900A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, ::FJDOAFPEONN*, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xFA907C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(::FJDOAFPEONN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJDOAFPEONN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnModelArtLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtLoaded { static constexpr ::std::uintptr_t rva = 0xFA90830u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnModelArtLoaded"; using Fn = Fn_OnModelArtLoaded; };
    ::System::Void OnModelArtLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ONMODELARTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ONMODELARTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnModelArtUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtUnloaded { static constexpr ::std::uintptr_t rva = 0xFA921B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnModelArtUnloaded"; using Fn = Fn_OnModelArtUnloaded; };
    ::System::Void OnModelArtUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ONMODELARTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ONMODELARTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OnModelRootLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootLoaded { static constexpr ::std::uintptr_t rva = 0xFA927E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelRootLoaded"; using Fn = Fn_OnModelRootLoaded; };
    ::System::Void OnModelRootLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ONMODELROOTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ONMODELROOTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnModelRootUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootUnloaded { static constexpr ::std::uintptr_t rva = 0xFA928B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnModelRootUnloaded"; using Fn = Fn_OnModelRootUnloaded; };
    ::System::Void OnModelRootUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ONMODELROOTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ONMODELROOTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnModelRebuild = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRebuild { static constexpr ::std::uintptr_t rva = 0xFA76BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnModelRebuild"; using Fn = Fn_OnModelRebuild; };
    ::System::Void OnModelRebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ONMODELREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ONMODELREBUILD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFA929A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_IsNoShadowCaster = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNoShadowCaster { static constexpr ::std::uintptr_t rva = 0xFA931F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNoShadowCaster"; using Fn = Fn_IsNoShadowCaster; };
    ::System::Boolean IsNoShadowCaster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ISNOSHADOWCASTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ISNOSHADOWCASTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNoShadowCaster = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetNoShadowCaster { static constexpr ::std::uintptr_t rva = 0xFA93240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNoShadowCaster"; using Fn = Fn_SetNoShadowCaster; };
    ::System::Void SetNoShadowCaster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETNOSHADOWCASTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETNOSHADOWCASTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetShadowVisible = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::CharacterVisibleComponent__ShadowVisibleSource, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShadowVisible { static constexpr ::std::uintptr_t rva = 0xFA6EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShadowVisible"; using Fn = Fn_SetShadowVisible; };
    ::System::Void SetShadowVisible(::System::Boolean a1, ::RPG::GameCore::CharacterVisibleComponent__ShadowVisibleSource a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETSHADOWVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::CharacterVisibleComponent__ShadowVisibleSource, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETSHADOWVISIBLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ProcessShadowVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessShadowVisible { static constexpr ::std::uintptr_t rva = 0xFA93290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessShadowVisible"; using Fn = Fn_m_ProcessShadowVisible; };
    ::System::Void m_ProcessShadowVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PROCESSSHADOWVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PROCESSSHADOWVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetRenderingActorShadowFlag = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetRenderingActorShadowFlag { static constexpr ::std::uintptr_t rva = 0xFA93340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetRenderingActorShadowFlag"; using Fn = Fn_m_SetRenderingActorShadowFlag; };
    ::System::Void m_SetRenderingActorShadowFlag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETRENDERINGACTORSHADOWFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETRENDERINGACTORSHADOWFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasRenderingLayerMask = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasRenderingLayerMask { static constexpr ::std::uintptr_t rva = 0xFA933F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRenderingLayerMask"; using Fn = Fn_HasRenderingLayerMask; };
    ::System::Boolean HasRenderingLayerMask(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_HASRENDERINGLAYERMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_HASRENDERINGLAYERMASK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRenderingLayerMask = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetRenderingLayerMask { static constexpr ::std::uintptr_t rva = 0xFA934F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderingLayerMask"; using Fn = Fn_SetRenderingLayerMask; };
    ::System::Void SetRenderingLayerMask(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETRENDERINGLAYERMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETRENDERINGLAYERMASK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetRenderingLayerMask = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetRenderingLayerMask { static constexpr ::std::uintptr_t rva = 0xFA92040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetRenderingLayerMask"; using Fn = Fn_m_SetRenderingLayerMask; };
    ::System::Void m_SetRenderingLayerMask(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETRENDERINGLAYERMASK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETRENDERINGLAYERMASK_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetShadowCastingMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShadowCastingMode { static constexpr ::std::uintptr_t rva = 0xFA93660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShadowCastingMode"; using Fn = Fn_SetShadowCastingMode; };
    ::System::Void SetShadowCastingMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETSHADOWCASTINGMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETSHADOWCASTINGMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSkinningEnable = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSkinningEnable { static constexpr ::std::uintptr_t rva = 0xFA93850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSkinningEnable"; using Fn = Fn_SetSkinningEnable; };
    ::System::Void SetSkinningEnable(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETSKINNINGENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETSKINNINGENABLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetParticleSystemOpen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetParticleSystemOpen { static constexpr ::std::uintptr_t rva = 0xFA939E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParticleSystemOpen"; using Fn = Fn_SetParticleSystemOpen; };
    ::System::Void SetParticleSystemOpen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETPARTICLESYSTEMOPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETPARTICLESYSTEMOPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDitherAlphaVisible = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::DitherSourcePriority, const ::MethodInfo*);
    struct Hook_SetDitherAlphaVisible { static constexpr ::std::uintptr_t rva = 0xFA93B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDitherAlphaVisible"; using Fn = Fn_SetDitherAlphaVisible; };
    ::System::Void SetDitherAlphaVisible(::System::Boolean a1, ::RPG::Client::DitherSourcePriority a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETDITHERALPHAVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::DitherSourcePriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETDITHERALPHAVISIBLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshForceVisibleReasonIndex = ::System::Boolean (*)(void*, ::System::Boolean, ::RPG::GameCore::CharacterForceVisibleReason, const ::MethodInfo*);
    struct Hook_m_RefreshForceVisibleReasonIndex { static constexpr ::std::uintptr_t rva = 0xFA93B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshForceVisibleReasonIndex"; using Fn = Fn_m_RefreshForceVisibleReasonIndex; };
    ::System::Boolean m_RefreshForceVisibleReasonIndex(::System::Boolean a1, ::RPG::GameCore::CharacterForceVisibleReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHFORCEVISIBLEREASONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::RPG::GameCore::CharacterForceVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHFORCEVISIBLEREASONINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshVisibleReasonIndex = ::System::Boolean (*)(void*, ::System::Boolean, ::RPG::GameCore::CharacterVisibleReason, const ::MethodInfo*);
    struct Hook_m_RefreshVisibleReasonIndex { static constexpr ::std::uintptr_t rva = 0xFA93C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshVisibleReasonIndex"; using Fn = Fn_m_RefreshVisibleReasonIndex; };
    ::System::Boolean m_RefreshVisibleReasonIndex(::System::Boolean a1, ::RPG::GameCore::CharacterVisibleReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHVISIBLEREASONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::RPG::GameCore::CharacterVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHVISIBLEREASONINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetAttachPointVisible = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::System::Boolean, ::RPG::GameCore::CharacterVisibleReason, const ::MethodInfo*);
    struct Hook_SetAttachPointVisible { static constexpr ::std::uintptr_t rva = 0xFA93CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttachPointVisible"; using Fn = Fn_SetAttachPointVisible; };
    ::System::Void SetAttachPointVisible(::Il2CppList<::System::String*>* a1, ::System::Boolean a2, ::RPG::GameCore::CharacterVisibleReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETATTACHPOINTVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::System::Boolean, ::RPG::GameCore::CharacterVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETATTACHPOINTVISIBLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetVisible = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::RPG::GameCore::CharacterVisibleReason, const ::MethodInfo*);
    struct Hook_SetVisible { static constexpr ::std::uintptr_t rva = 0xFA90640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisible"; using Fn = Fn_SetVisible; };
    ::System::Void SetVisible(::System::Boolean a1, ::System::Boolean a2, ::RPG::GameCore::CharacterVisibleReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::RPG::GameCore::CharacterVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETVISIBLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetForceVisible = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::CharacterForceVisibleReason, const ::MethodInfo*);
    struct Hook_SetForceVisible { static constexpr ::std::uintptr_t rva = 0xFA89CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetForceVisible"; using Fn = Fn_SetForceVisible; };
    ::System::Void SetForceVisible(::System::Boolean a1, ::RPG::GameCore::CharacterForceVisibleReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETFORCEVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::CharacterForceVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETFORCEVISIBLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IncInvisibleCounter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IncInvisibleCounter { static constexpr ::std::uintptr_t rva = 0xFA94520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncInvisibleCounter"; using Fn = Fn_IncInvisibleCounter; };
    ::System::Void IncInvisibleCounter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INCINVISIBLECOUNTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INCINVISIBLECOUNTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DecInvisibleCounter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DecInvisibleCounter { static constexpr ::std::uintptr_t rva = 0xFA94580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecInvisibleCounter"; using Fn = Fn_DecInvisibleCounter; };
    ::System::Void DecInvisibleCounter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_DECINVISIBLECOUNTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_DECINVISIBLECOUNTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PushEffectLoadingHide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PushEffectLoadingHide { static constexpr ::std::uintptr_t rva = 0xFA945E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushEffectLoadingHide"; using Fn = Fn_PushEffectLoadingHide; };
    ::System::Void PushEffectLoadingHide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PUSHEFFECTLOADINGHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_PUSHEFFECTLOADINGHIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PopEffectLoadingHide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PopEffectLoadingHide { static constexpr ::std::uintptr_t rva = 0xFA94650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopEffectLoadingHide"; using Fn = Fn_PopEffectLoadingHide; };
    ::System::Void PopEffectLoadingHide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_POPEFFECTLOADINGHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_POPEFFECTLOADINGHIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEntityVisibleParam = ::System::Void (*)(void*, ::System::Boolean, ::ANACIPLIMDE*, const ::MethodInfo*);
    struct Hook_SetEntityVisibleParam { static constexpr ::std::uintptr_t rva = 0xFA946B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEntityVisibleParam"; using Fn = Fn_SetEntityVisibleParam; };
    ::System::Void SetEntityVisibleParam(::System::Boolean a1, ::ANACIPLIMDE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETENTITYVISIBLEPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::ANACIPLIMDE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETENTITYVISIBLEPARAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetEntityAutoVisibleParam = ::System::Void (*)(void*, ::HHCOMKMKFAM*, const ::MethodInfo*);
    struct Hook_SetEntityAutoVisibleParam { static constexpr ::std::uintptr_t rva = 0xFA94D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEntityAutoVisibleParam"; using Fn = Fn_SetEntityAutoVisibleParam; };
    ::System::Void SetEntityAutoVisibleParam(::HHCOMKMKFAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETENTITYAUTOVISIBLEPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HHCOMKMKFAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETENTITYAUTOVISIBLEPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCurrentTurnState = ::RPG::GameCore::TurnState (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentTurnState { static constexpr ::std::uintptr_t rva = 0xFA94EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentTurnState"; using Fn = Fn_m_GetCurrentTurnState; };
    ::RPG::GameCore::TurnState m_GetCurrentTurnState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETCURRENTTURNSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETCURRENTTURNSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyEntityAutoVisible = ::System::Void (*)(void*, ::RPG::GameCore::TurnState, const ::MethodInfo*);
    struct Hook_m_ApplyEntityAutoVisible { static constexpr ::std::uintptr_t rva = 0xFA94F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyEntityAutoVisible"; using Fn = Fn_m_ApplyEntityAutoVisible; };
    ::System::Void m_ApplyEntityAutoVisible(::RPG::GameCore::TurnState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_APPLYENTITYAUTOVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_APPLYENTITYAUTOVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EnsureAutoVisibleTurnStateListener = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureAutoVisibleTurnStateListener { static constexpr ::std::uintptr_t rva = 0xFA94DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureAutoVisibleTurnStateListener"; using Fn = Fn_m_EnsureAutoVisibleTurnStateListener; };
    ::System::Void m_EnsureAutoVisibleTurnStateListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ENSUREAUTOVISIBLETURNSTATELISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ENSUREAUTOVISIBLETURNSTATELISTENER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryUnRegisterAutoVisibleTurnStateListener = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryUnRegisterAutoVisibleTurnStateListener { static constexpr ::std::uintptr_t rva = 0xFA90550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryUnRegisterAutoVisibleTurnStateListener"; using Fn = Fn_m_TryUnRegisterAutoVisibleTurnStateListener; };
    ::System::Void m_TryUnRegisterAutoVisibleTurnStateListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_TRYUNREGISTERAUTOVISIBLETURNSTATELISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_TRYUNREGISTERAUTOVISIBLETURNSTATELISTENER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAutoVisibleTurnStateChanged = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnAutoVisibleTurnStateChanged { static constexpr ::std::uintptr_t rva = 0xFA95070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAutoVisibleTurnStateChanged"; using Fn = Fn_m_OnAutoVisibleTurnStateChanged; };
    ::System::Void m_OnAutoVisibleTurnStateChanged(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ONAUTOVISIBLETURNSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ONAUTOVISIBLETURNSTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProtoTypeRendererVisible = ::System::Boolean (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_GetProtoTypeRendererVisible { static constexpr ::std::uintptr_t rva = 0xFA91D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProtoTypeRendererVisible"; using Fn = Fn_GetProtoTypeRendererVisible; };
    ::System::Boolean GetProtoTypeRendererVisible(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETPROTOTYPERENDERERVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETPROTOTYPERENDERERVISIBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetProtoTypeRendererVisible = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetProtoTypeRendererVisible { static constexpr ::std::uintptr_t rva = 0xFA95100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProtoTypeRendererVisible"; using Fn = Fn_SetProtoTypeRendererVisible; };
    ::System::Void SetProtoTypeRendererVisible(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETPROTOTYPERENDERERVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETPROTOTYPERENDERERVISIBLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetSkinable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSkinable { static constexpr ::std::uintptr_t rva = 0xFA95450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSkinable"; using Fn = Fn_SetSkinable; };
    ::System::Void SetSkinable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETSKINABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETSKINABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAttachmentVisibility = ::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetAttachmentVisibility { static constexpr ::std::uintptr_t rva = 0xFA95570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttachmentVisibility"; using Fn = Fn_SetAttachmentVisibility; };
    ::System::Boolean SetAttachmentVisibility(::System::String* a1, ::System::Boolean a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETATTACHMENTVISIBILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETATTACHMENTVISIBILITY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SetAttachmentVisibilityImpl = ::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetAttachmentVisibilityImpl { static constexpr ::std::uintptr_t rva = 0xFA957C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetAttachmentVisibilityImpl"; using Fn = Fn_m_SetAttachmentVisibilityImpl; };
    ::System::Boolean m_SetAttachmentVisibilityImpl(::System::String* a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETATTACHMENTVISIBILITYIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETATTACHMENTVISIBILITYIMPL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_InitAttachmentVisibility = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAttachmentVisibility { static constexpr ::std::uintptr_t rva = 0xFA91DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAttachmentVisibility"; using Fn = Fn_m_InitAttachmentVisibility; };
    ::System::Void m_InitAttachmentVisibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITATTACHMENTVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_INITATTACHMENTVISIBILITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCharacterHUDVisible = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCharacterHUDVisible { static constexpr ::std::uintptr_t rva = 0xFA95D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCharacterHUDVisible"; using Fn = Fn_SetCharacterHUDVisible; };
    ::System::Void SetCharacterHUDVisible(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETCHARACTERHUDVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETCHARACTERHUDVISIBLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReleaseCharacterHUDVisibleControl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseCharacterHUDVisibleControl { static constexpr ::std::uintptr_t rva = 0xFA95E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseCharacterHUDVisibleControl"; using Fn = Fn_ReleaseCharacterHUDVisibleControl; };
    ::System::Void ReleaseCharacterHUDVisibleControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_RELEASECHARACTERHUDVISIBLECONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_RELEASECHARACTERHUDVISIBLECONTROL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryRefreshRenderList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryRefreshRenderList { static constexpr ::std::uintptr_t rva = 0xFA95EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRefreshRenderList"; using Fn = Fn_TryRefreshRenderList; };
    ::System::Void TryRefreshRenderList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_TRYREFRESHRENDERLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_TRYREFRESHRENDERLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRenderBoundsHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetRenderBoundsHeight { static constexpr ::std::uintptr_t rva = 0xFA95F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderBoundsHeight"; using Fn = Fn_GetRenderBoundsHeight; };
    ::System::Single GetRenderBoundsHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETRENDERBOUNDSHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETRENDERBOUNDSHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsVisibleIgnoreReasons = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsVisibleIgnoreReasons { static constexpr ::std::uintptr_t rva = 0xFA961B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsVisibleIgnoreReasons"; using Fn = Fn_IsVisibleIgnoreReasons; };
    ::System::Boolean IsVisibleIgnoreReasons(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ISVISIBLEIGNOREREASONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ISVISIBLEIGNOREREASONS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInvisibleByReasons = ::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::CharacterVisibleReason>*, const ::MethodInfo*);
    struct Hook_IsInvisibleByReasons { static constexpr ::std::uintptr_t rva = 0xFA966E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInvisibleByReasons"; using Fn = Fn_IsInvisibleByReasons; };
    ::System::Boolean IsInvisibleByReasons(::Il2CppArray<::RPG::GameCore::CharacterVisibleReason>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ISINVISIBLEBYREASONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::CharacterVisibleReason>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ISINVISIBLEBYREASONS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsVisibleByReason = ::System::Boolean (*)(void*, ::RPG::GameCore::CharacterVisibleReason, const ::MethodInfo*);
    struct Hook_IsVisibleByReason { static constexpr ::std::uintptr_t rva = 0xFA96780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsVisibleByReason"; using Fn = Fn_IsVisibleByReason; };
    ::System::Boolean IsVisibleByReason(::RPG::GameCore::CharacterVisibleReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ISVISIBLEBYREASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::CharacterVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ISVISIBLEBYREASON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceSetStencilIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ForceSetStencilIndex { static constexpr ::std::uintptr_t rva = 0xFA967E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceSetStencilIndex"; using Fn = Fn_ForceSetStencilIndex; };
    ::System::Void ForceSetStencilIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_FORCESETSTENCILINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_FORCESETSTENCILINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetStencilIndex = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetStencilIndex { static constexpr ::std::uintptr_t rva = 0xFA96840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStencilIndex"; using Fn = Fn_SetStencilIndex; };
    ::System::Void SetStencilIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETSTENCILINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETSTENCILINDEX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseStencil = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReleaseStencil { static constexpr ::std::uintptr_t rva = 0xFA968A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseStencil"; using Fn = Fn_ReleaseStencil; };
    ::System::Void ReleaseStencil(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_RELEASESTENCIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_RELEASESTENCIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStencilEye = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStencilEye { static constexpr ::std::uintptr_t rva = 0xFA96900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStencilEye"; using Fn = Fn_GetStencilEye; };
    ::System::Int32 GetStencilEye(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETSTENCILEYE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETSTENCILEYE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableSetStencilRefAndFace = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableSetStencilRefAndFace { static constexpr ::std::uintptr_t rva = 0xFA96960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableSetStencilRefAndFace"; using Fn = Fn_EnableSetStencilRefAndFace; };
    ::System::Void EnableSetStencilRefAndFace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ENABLESETSTENCILREFANDFACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_ENABLESETSTENCILREFANDFACE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisableSetStencilRefAndFace = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableSetStencilRefAndFace { static constexpr ::std::uintptr_t rva = 0xFA969E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableSetStencilRefAndFace"; using Fn = Fn_DisableSetStencilRefAndFace; };
    ::System::Void DisableSetStencilRefAndFace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_DISABLESETSTENCILREFANDFACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_DISABLESETSTENCILREFANDFACE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LockStencilIndex = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LockStencilIndex { static constexpr ::std::uintptr_t rva = 0xFA96A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LockStencilIndex"; using Fn = Fn_LockStencilIndex; };
    ::System::Void LockStencilIndex(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_LOCKSTENCILINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_LOCKSTENCILINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TempSetModelVisble = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TempSetModelVisble { static constexpr ::std::uintptr_t rva = 0xFA96A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TempSetModelVisble"; using Fn = Fn_TempSetModelVisble; };
    ::System::Void TempSetModelVisble(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_TEMPSETMODELVISBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_TEMPSETMODELVISBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetCharacterModelVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetCharacterModelVisible { static constexpr ::std::uintptr_t rva = 0xFA96AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCharacterModelVisible"; using Fn = Fn_m_SetCharacterModelVisible; };
    ::System::Void m_SetCharacterModelVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETCHARACTERMODELVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETCHARACTERMODELVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetAllRenderVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetAllRenderVisible { static constexpr ::std::uintptr_t rva = 0xFA94210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetAllRenderVisible"; using Fn = Fn_m_SetAllRenderVisible; };
    ::System::Void m_SetAllRenderVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETALLRENDERVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETALLRENDERVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetAllNoneRenderComponentsVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetAllNoneRenderComponentsVisible { static constexpr ::std::uintptr_t rva = 0xFA96D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetAllNoneRenderComponentsVisible"; using Fn = Fn_m_SetAllNoneRenderComponentsVisible; };
    ::System::Void m_SetAllNoneRenderComponentsVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETALLNONERENDERCOMPONENTSVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETALLNONERENDERCOMPONENTSVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetColliderWithVisibleWhenAdventure = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetColliderWithVisibleWhenAdventure { static constexpr ::std::uintptr_t rva = 0xFA96FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetColliderWithVisibleWhenAdventure"; using Fn = Fn_m_SetColliderWithVisibleWhenAdventure; };
    ::System::Void m_SetColliderWithVisibleWhenAdventure(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETCOLLIDERWITHVISIBLEWHENADVENTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETCOLLIDERWITHVISIBLEWHENADVENTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetCharacterHubWithVisibleWhenBattle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetCharacterHubWithVisibleWhenBattle { static constexpr ::std::uintptr_t rva = 0xFA97320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCharacterHubWithVisibleWhenBattle"; using Fn = Fn_m_SetCharacterHubWithVisibleWhenBattle; };
    ::System::Void m_SetCharacterHubWithVisibleWhenBattle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETCHARACTERHUBWITHVISIBLEWHENBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETCHARACTERHUBWITHVISIBLEWHENBATTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetRenderVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetRenderVisible { static constexpr ::std::uintptr_t rva = 0xFA97440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetRenderVisible"; using Fn = Fn_m_SetRenderVisible; };
    ::System::Void m_SetRenderVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETRENDERVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETRENDERVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshVisibleProcess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshVisibleProcess { static constexpr ::std::uintptr_t rva = 0xFA8A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshVisibleProcess"; using Fn = Fn_m_RefreshVisibleProcess; };
    ::System::Void m_RefreshVisibleProcess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHVISIBLEPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHVISIBLEPROCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateBounds = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateBounds { static constexpr ::std::uintptr_t rva = 0xFA92BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBounds"; using Fn = Fn_UpdateBounds; };
    ::System::Void UpdateBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_UPDATEBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_UPDATEBOUNDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshAttachPointVisibleRendererIndex = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshAttachPointVisibleRendererIndex { static constexpr ::std::uintptr_t rva = 0xFA91AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshAttachPointVisibleRendererIndex"; using Fn = Fn_m_RefreshAttachPointVisibleRendererIndex; };
    ::System::Void m_RefreshAttachPointVisibleRendererIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHATTACHPOINTVISIBLERENDERERINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHATTACHPOINTVISIBLERENDERERINDEX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRendererIndex = ::System::Int32 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_GetRendererIndex { static constexpr ::std::uintptr_t rva = 0xFA940B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRendererIndex"; using Fn = Fn_m_GetRendererIndex; };
    ::System::Int32 m_GetRendererIndex(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETRENDERERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETRENDERERINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SwapVisibleIndex = ::System::Void (*)(void*, ::RPG::GameCore::CharacterVisibleComponent*, const ::MethodInfo*);
    struct Hook_m_SwapVisibleIndex { static constexpr ::std::uintptr_t rva = 0xFA97600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwapVisibleIndex"; using Fn = Fn_m_SwapVisibleIndex; };
    ::System::Void m_SwapVisibleIndex(::RPG::GameCore::CharacterVisibleComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SWAPVISIBLEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterVisibleComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SWAPVISIBLEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TeamLeaderChangeSwapVisibleAndPhysicsAttribute = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_TeamLeaderChangeSwapVisibleAndPhysicsAttribute { static constexpr ::std::uintptr_t rva = 0xFA97700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TeamLeaderChangeSwapVisibleAndPhysicsAttribute"; using Fn = Fn_TeamLeaderChangeSwapVisibleAndPhysicsAttribute; };
    ::System::Void TeamLeaderChangeSwapVisibleAndPhysicsAttribute(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_TEAMLEADERCHANGESWAPVISIBLEANDPHYSICSATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_TEAMLEADERCHANGESWAPVISIBLEANDPHYSICSATTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshModelPropertyOnArtLoad = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshModelPropertyOnArtLoad { static constexpr ::std::uintptr_t rva = 0xFA91EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshModelPropertyOnArtLoad"; using Fn = Fn_m_RefreshModelPropertyOnArtLoad; };
    ::System::Void m_RefreshModelPropertyOnArtLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHMODELPROPERTYONARTLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_REFRESHMODELPROPERTYONARTLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RecoverModelPropertyOnArtUnload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RecoverModelPropertyOnArtUnload { static constexpr ::std::uintptr_t rva = 0xFA924B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecoverModelPropertyOnArtUnload"; using Fn = Fn_m_RecoverModelPropertyOnArtUnload; };
    ::System::Void m_RecoverModelPropertyOnArtUnload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_RECOVERMODELPROPERTYONARTUNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_RECOVERMODELPROPERTYONARTUNLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupEntityVisibleParam = ::System::Void (*)(void*, ::ANACIPLIMDE*, const ::MethodInfo*);
    struct Hook_m_SetupEntityVisibleParam { static constexpr ::std::uintptr_t rva = 0xFA94950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupEntityVisibleParam"; using Fn = Fn_m_SetupEntityVisibleParam; };
    ::System::Void m_SetupEntityVisibleParam(::ANACIPLIMDE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETUPENTITYVISIBLEPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ANACIPLIMDE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETUPENTITYVISIBLEPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RenderVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenderVisible { static constexpr ::std::uintptr_t rva = 0xFA60C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RenderVisible"; using Fn = Fn_get_RenderVisible; };
    ::System::Boolean get_RenderVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_RENDERVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_RENDERVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOnlyInvisibleByCameraDither = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnlyInvisibleByCameraDither { static constexpr ::std::uintptr_t rva = 0xFA97BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOnlyInvisibleByCameraDither"; using Fn = Fn_get_IsOnlyInvisibleByCameraDither; };
    ::System::Boolean get_IsOnlyInvisibleByCameraDither(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_ISONLYINVISIBLEBYCAMERADITHER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_ISONLYINVISIBLEBYCAMERADITHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RenderVisibleIgnoreDither = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenderVisibleIgnoreDither { static constexpr ::std::uintptr_t rva = 0xFA97C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RenderVisibleIgnoreDither"; using Fn = Fn_get_RenderVisibleIgnoreDither; };
    ::System::Boolean get_RenderVisibleIgnoreDither(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_RENDERVISIBLEIGNOREDITHER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_RENDERVISIBLEIGNOREDITHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRawRenderVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRawRenderVisible { static constexpr ::std::uintptr_t rva = 0xFA97D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRawRenderVisible"; using Fn = Fn_get_IsRawRenderVisible; };
    ::System::Boolean get_IsRawRenderVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_ISRAWRENDERVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_ISRAWRENDERVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsForbidCameraDither = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsForbidCameraDither { static constexpr ::std::uintptr_t rva = 0xFA97D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsForbidCameraDither"; using Fn = Fn_get_IsForbidCameraDither; };
    ::System::Boolean get_IsForbidCameraDither(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_ISFORBIDCAMERADITHER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_ISFORBIDCAMERADITHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsForbidCameraDither = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsForbidCameraDither { static constexpr ::std::uintptr_t rva = 0xFA97D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsForbidCameraDither"; using Fn = Fn_set_IsForbidCameraDither; };
    ::System::Void set_IsForbidCameraDither(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SET_ISFORBIDCAMERADITHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SET_ISFORBIDCAMERADITHER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RendererCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RendererCount { static constexpr ::std::uintptr_t rva = 0xFA97D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RendererCount"; using Fn = Fn_get_RendererCount; };
    ::System::Int32 get_RendererCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_RENDERERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_RENDERERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DitherAlphaVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DitherAlphaVisible { static constexpr ::std::uintptr_t rva = 0xFA97DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DitherAlphaVisible"; using Fn = Fn_get_DitherAlphaVisible; };
    ::System::Boolean get_DitherAlphaVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_DITHERALPHAVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_DITHERALPHAVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DitherAlphaVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DitherAlphaVisible { static constexpr ::std::uintptr_t rva = 0xFA97E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DitherAlphaVisible"; using Fn = Fn_set_DitherAlphaVisible; };
    ::System::Void set_DitherAlphaVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SET_DITHERALPHAVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SET_DITHERALPHAVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DitherHideReason = ::RPG::Client::DitherSourcePriority (*)(void*, const ::MethodInfo*);
    struct Hook_get_DitherHideReason { static constexpr ::std::uintptr_t rva = 0xFA97E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DitherHideReason"; using Fn = Fn_get_DitherHideReason; };
    ::RPG::Client::DitherSourcePriority get_DitherHideReason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_DITHERHIDEREASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DitherSourcePriority (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_DITHERHIDEREASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DitherHideReason = ::System::Void (*)(void*, ::RPG::Client::DitherSourcePriority, const ::MethodInfo*);
    struct Hook_set_DitherHideReason { static constexpr ::std::uintptr_t rva = 0xFA97E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DitherHideReason"; using Fn = Fn_set_DitherHideReason; };
    ::System::Void set_DitherHideReason(::RPG::Client::DitherSourcePriority a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SET_DITHERHIDEREASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DitherSourcePriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SET_DITHERHIDEREASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CharacterMaterialEffectVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterMaterialEffectVisible { static constexpr ::std::uintptr_t rva = 0xFA97E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterMaterialEffectVisible"; using Fn = Fn_get_CharacterMaterialEffectVisible; };
    ::System::Boolean get_CharacterMaterialEffectVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_CHARACTERMATERIALEFFECTVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_CHARACTERMATERIALEFFECTVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CharacterMaterialEffectVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CharacterMaterialEffectVisible { static constexpr ::std::uintptr_t rva = 0xFA97E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CharacterMaterialEffectVisible"; using Fn = Fn_set_CharacterMaterialEffectVisible; };
    ::System::Void set_CharacterMaterialEffectVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SET_CHARACTERMATERIALEFFECTVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SET_CHARACTERMATERIALEFFECTVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CharacterStealthState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterStealthState { static constexpr ::std::uintptr_t rva = 0xFA97E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterStealthState"; using Fn = Fn_get_CharacterStealthState; };
    ::System::Boolean get_CharacterStealthState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_CHARACTERSTEALTHSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_CHARACTERSTEALTHSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CharacterStealthState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CharacterStealthState { static constexpr ::std::uintptr_t rva = 0xFA97E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CharacterStealthState"; using Fn = Fn_set_CharacterStealthState; };
    ::System::Void set_CharacterStealthState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SET_CHARACTERSTEALTHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SET_CHARACTERSTEALTHSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShadowVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShadowVisible { static constexpr ::std::uintptr_t rva = 0xFA97E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShadowVisible"; using Fn = Fn_get_ShadowVisible; };
    ::System::Boolean get_ShadowVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_SHADOWVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_SHADOWVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AttachmentVisibilityList = ::Il2CppList<::RPG::GameCore::CharacterVisibleComponent__AttachmentVisibilityInfo>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttachmentVisibilityList { static constexpr ::std::uintptr_t rva = 0xFA97E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttachmentVisibilityList"; using Fn = Fn_get_AttachmentVisibilityList; };
    ::Il2CppList<::RPG::GameCore::CharacterVisibleComponent__AttachmentVisibilityInfo>* get_AttachmentVisibilityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_ATTACHMENTVISIBILITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::CharacterVisibleComponent__AttachmentVisibilityInfo>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_ATTACHMENTVISIBILITYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CollisionBodyPartsCompt = ::RPG::Client::EntityCollisionBodyParts* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CollisionBodyPartsCompt { static constexpr ::std::uintptr_t rva = 0xFA97EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CollisionBodyPartsCompt"; using Fn = Fn_get_CollisionBodyPartsCompt; };
    ::RPG::Client::EntityCollisionBodyParts* get_CollisionBodyPartsCompt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_COLLISIONBODYPARTSCOMPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EntityCollisionBodyParts* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_COLLISIONBODYPARTSCOMPT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CollisionBodyPartsCompt = ::System::Void (*)(void*, ::RPG::Client::EntityCollisionBodyParts*, const ::MethodInfo*);
    struct Hook_set_CollisionBodyPartsCompt { static constexpr ::std::uintptr_t rva = 0xFA97EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CollisionBodyPartsCompt"; using Fn = Fn_set_CollisionBodyPartsCompt; };
    ::System::Void set_CollisionBodyPartsCompt(::RPG::Client::EntityCollisionBodyParts* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SET_COLLISIONBODYPARTSCOMPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EntityCollisionBodyParts*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SET_COLLISIONBODYPARTSCOMPT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectLoadingHideCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectLoadingHideCount { static constexpr ::std::uintptr_t rva = 0xFA97EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectLoadingHideCount"; using Fn = Fn_get_EffectLoadingHideCount; };
    ::System::Int32 get_EffectLoadingHideCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_EFFECTLOADINGHIDECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_EFFECTLOADINGHIDECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectLoadingHideCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_EffectLoadingHideCount { static constexpr ::std::uintptr_t rva = 0xFA97ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectLoadingHideCount"; using Fn = Fn_set_EffectLoadingHideCount; };
    ::System::Void set_EffectLoadingHideCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SET_EFFECTLOADINGHIDECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SET_EFFECTLOADINGHIDECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_ForceRenderVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ForceRenderVisible { static constexpr ::std::uintptr_t rva = 0xFA966D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ForceRenderVisible"; using Fn = Fn_get_u_ForceRenderVisible; };
    ::System::Boolean get_u_ForceRenderVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_FORCERENDERVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_FORCERENDERVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_RawRenderVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_RawRenderVisible { static constexpr ::std::uintptr_t rva = 0xFA8A4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__RawRenderVisible"; using Fn = Fn_get_u_RawRenderVisible; };
    ::System::Boolean get_u_RawRenderVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_RAWRENDERVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GET_RAWRENDERVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMainCollider = ::UnityEngine::Collider* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMainCollider { static constexpr ::std::uintptr_t rva = 0xFA6AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainCollider"; using Fn = Fn_GetMainCollider; };
    ::UnityEngine::Collider* GetMainCollider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETMAINCOLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Collider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETMAINCOLLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMainColliderEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetMainColliderEnable { static constexpr ::std::uintptr_t rva = 0xFA978A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainColliderEnable"; using Fn = Fn_GetMainColliderEnable; };
    ::System::Boolean GetMainColliderEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETMAINCOLLIDERENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETMAINCOLLIDERENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMainColliderEnableExceptReason = ::System::Boolean (*)(void*, ::RPG::GameCore::ColliderEnableReason, const ::MethodInfo*);
    struct Hook_GetMainColliderEnableExceptReason { static constexpr ::std::uintptr_t rva = 0xFA6B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainColliderEnableExceptReason"; using Fn = Fn_GetMainColliderEnableExceptReason; };
    ::System::Boolean GetMainColliderEnableExceptReason(::RPG::GameCore::ColliderEnableReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETMAINCOLLIDERENABLEEXCEPTREASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ColliderEnableReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETMAINCOLLIDERENABLEEXCEPTREASON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMainColliderEnable = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::ColliderEnableReason, const ::MethodInfo*);
    struct Hook_SetMainColliderEnable { static constexpr ::std::uintptr_t rva = 0xFA6AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMainColliderEnable"; using Fn = Fn_SetMainColliderEnable; };
    ::System::Void SetMainColliderEnable(::System::Boolean a1, ::RPG::GameCore::ColliderEnableReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETMAINCOLLIDERENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::ColliderEnableReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETMAINCOLLIDERENABLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetMainColliderEnable = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetMainColliderEnable { static constexpr ::std::uintptr_t rva = 0xFA97110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMainColliderEnable"; using Fn = Fn_m_SetMainColliderEnable; };
    ::System::Void m_SetMainColliderEnable(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETMAINCOLLIDERENABLE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETMAINCOLLIDERENABLE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetAllColliderEnable = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::ColliderEnableReason, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAllColliderEnable { static constexpr ::std::uintptr_t rva = 0xFA97EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAllColliderEnable"; using Fn = Fn_SetAllColliderEnable; };
    ::System::Void SetAllColliderEnable(::System::Boolean a1, ::RPG::GameCore::ColliderEnableReason a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETALLCOLLIDERENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::ColliderEnableReason, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_SETALLCOLLIDERENABLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MuteAudio = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MuteAudio { static constexpr ::std::uintptr_t rva = 0xFA97B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MuteAudio"; using Fn = Fn_MuteAudio; };
    ::System::Void MuteAudio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_MUTEAUDIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_MUTEAUDIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnmuteAudio = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnmuteAudio { static constexpr ::std::uintptr_t rva = 0xFA904B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnmuteAudio"; using Fn = Fn_UnmuteAudio; };
    ::System::Void UnmuteAudio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_UNMUTEAUDIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_UNMUTEAUDIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIsMute = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsMute { static constexpr ::std::uintptr_t rva = 0xFA97F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsMute"; using Fn = Fn_GetIsMute; };
    ::System::Boolean GetIsMute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETISMUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_GETISMUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetToDefault = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetToDefault { static constexpr ::std::uintptr_t rva = 0xFA97FC0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ResetToDefault"; using Fn = Fn_ResetToDefault; };
    ::System::Void ResetToDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_RESETTODEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_RESETTODEFAULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetToDefault() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterVisibleComponent) == 0x210, "CharacterVisibleComponent size mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_ModelRef) == 0x18, "CharacterVisibleComponent.m_ModelRef offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_HitboxCenterOffset) == 0x20, "CharacterVisibleComponent.m_HitboxCenterOffset offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_ArtCollidersDefaultState_Grouped) == 0x28, "CharacterVisibleComponent.m_ArtCollidersDefaultState_Grouped offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_NoneRenderVisibleComponents) == 0x30, "CharacterVisibleComponent.m_NoneRenderVisibleComponents offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_CacheParticleSystemCmpts) == 0x38, "CharacterVisibleComponent.m_CacheParticleSystemCmpts offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_GroupedColliderConfig) == 0x40, "CharacterVisibleComponent.m_GroupedColliderConfig offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_AttachmentVisibilityList) == 0x48, "CharacterVisibleComponent.m_AttachmentVisibilityList offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_HitboxCollider) == 0x50, "CharacterVisibleComponent.m_HitboxCollider offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_ExtraBodyPartAnchor) == 0x58, "CharacterVisibleComponent.m_ExtraBodyPartAnchor offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_VisibilityFollowers) == 0x60, "CharacterVisibleComponent.m_VisibilityFollowers offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_AttachPointHideReason) == 0x68, "CharacterVisibleComponent.m_AttachPointHideReason offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_DefaultProtoTypeRendererEnableFlagList) == 0x70, "CharacterVisibleComponent.m_DefaultProtoTypeRendererEnableFlagList offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_RenderOriginalLayerMask) == 0x78, "CharacterVisibleComponent.m_RenderOriginalLayerMask offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_EntityAutoVisibleParam) == 0x80, "CharacterVisibleComponent.m_EntityAutoVisibleParam offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_LayerState_Grouped) == 0x88, "CharacterVisibleComponent.m_LayerState_Grouped offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_CollisionBodyPartsCompt_k_u_BackingField) == 0x90, "CharacterVisibleComponent.m_CollisionBodyPartsCompt_k_u_BackingField offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_VisibleParams) == 0x98, "CharacterVisibleComponent.m_VisibleParams offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_AllOtherCollidersUnderRoot_Grouped) == 0xA0, "CharacterVisibleComponent.m_AllOtherCollidersUnderRoot_Grouped offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, _materialGroupContainer) == 0xA8, "CharacterVisibleComponent._materialGroupContainer offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_ColliderList_Legacy) == 0xB0, "CharacterVisibleComponent.m_ColliderList_Legacy offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_DefaultColliderEnableFlagList_Legacy) == 0xB8, "CharacterVisibleComponent.m_DefaultColliderEnableFlagList_Legacy offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_ActiveGroup) == 0xC0, "CharacterVisibleComponent.m_ActiveGroup offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_ArtColliderList_Legacy) == 0xC8, "CharacterVisibleComponent.m_ArtColliderList_Legacy offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_ShadowOnlyRenderer) == 0xD0, "CharacterVisibleComponent.m_ShadowOnlyRenderer offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_UpdateWhenOffScreenSkinnedMesh) == 0xD8, "CharacterVisibleComponent.m_UpdateWhenOffScreenSkinnedMesh offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_ShadowOnRenderer) == 0xE0, "CharacterVisibleComponent.m_ShadowOnRenderer offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_ProtoTypeRendererEnableFlagList) == 0xE8, "CharacterVisibleComponent.m_ProtoTypeRendererEnableFlagList offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_MainCollider) == 0xF0, "CharacterVisibleComponent.m_MainCollider offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_RendererList) == 0xF8, "CharacterVisibleComponent.m_RendererList offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_RootModel) == 0x100, "CharacterVisibleComponent.m_RootModel offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_ArtColliders_Grouped) == 0x108, "CharacterVisibleComponent.m_ArtColliders_Grouped offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_ExtraBodyPartHitBoxs) == 0x110, "CharacterVisibleComponent.m_ExtraBodyPartHitBoxs offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_FollowVisibilityTargetCmpt) == 0x118, "CharacterVisibleComponent.m_FollowVisibilityTargetCmpt offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_DefaultHitboxPositions) == 0x120, "CharacterVisibleComponent.m_DefaultHitboxPositions offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, _skinnedMeshRenderers) == 0x128, "CharacterVisibleComponent._skinnedMeshRenderers offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_RendererEnableStateByPath) == 0x130, "CharacterVisibleComponent.m_RendererEnableStateByPath offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_RelatePathColliderEnableAfterModified_Legacy) == 0x138, "CharacterVisibleComponent.m_RelatePathColliderEnableAfterModified_Legacy offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_AllOtherCollidersManagedByGroupConfig_Grouped) == 0x140, "CharacterVisibleComponent.m_AllOtherCollidersManagedByGroupConfig_Grouped offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_ShadowVisibleSet) == 0x148, "CharacterVisibleComponent.m_ShadowVisibleSet offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, _aoCompt) == 0x150, "CharacterVisibleComponent._aoCompt offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_DefaultArtColliderEnableFlagList_Legacy) == 0x158, "CharacterVisibleComponent.m_DefaultArtColliderEnableFlagList_Legacy offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_EffectLoadingHideCount_k_u_BackingField) == 0x160, "CharacterVisibleComponent.m_EffectLoadingHideCount_k_u_BackingField offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_DefaultHitboxPosition) == 0x164, "CharacterVisibleComponent.m_DefaultHitboxPosition offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_EnableUpdateOffScreen) == 0x170, "CharacterVisibleComponent.m_EnableUpdateOffScreen offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_DitherAlphaVisible_k_u_BackingField) == 0x172, "CharacterVisibleComponent.m_DitherAlphaVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_CharacterMaterialEffectVisible_k_u_BackingField) == 0x173, "CharacterVisibleComponent.m_CharacterMaterialEffectVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_MainColliderDefaultEnable) == 0x174, "CharacterVisibleComponent.m_MainColliderDefaultEnable offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_IsForbidCameraDither_k_u_BackingField) == 0x175, "CharacterVisibleComponent.m_IsForbidCameraDither_k_u_BackingField offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_IsMute) == 0x176, "CharacterVisibleComponent.m_IsMute offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_EnableSkinning) == 0x177, "CharacterVisibleComponent.m_EnableSkinning offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_DefaultHitboxEnable) == 0x179, "CharacterVisibleComponent.m_DefaultHitboxEnable offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_ReasonMainColliderDisableIndex) == 0x180, "CharacterVisibleComponent.m_ReasonMainColliderDisableIndex offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, _needUpdateBounds) == 0x188, "CharacterVisibleComponent._needUpdateBounds offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_CharacterStealthState_k_u_BackingField) == 0x189, "CharacterVisibleComponent.m_CharacterStealthState_k_u_BackingField offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_LockStencilIndex) == 0x18A, "CharacterVisibleComponent.m_LockStencilIndex offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_ShadowCastingModeVisible) == 0x18B, "CharacterVisibleComponent.m_ShadowCastingModeVisible offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_FollowVisibilityState) == 0x190, "CharacterVisibleComponent.m_FollowVisibilityState offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_ReasonRenderVisibleIndex) == 0x198, "CharacterVisibleComponent.m_ReasonRenderVisibleIndex offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_ReasonRenderForceVisibleIndex) == 0x1A0, "CharacterVisibleComponent.m_ReasonRenderForceVisibleIndex offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_VisibleFollowOptVersion_k_u_BackingField) == 0x1A8, "CharacterVisibleComponent.m_VisibleFollowOptVersion_k_u_BackingField offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_TransmitVisibilityState) == 0x1AC, "CharacterVisibleComponent.m_TransmitVisibilityState offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_RendererLayerMask) == 0x1B0, "CharacterVisibleComponent.m_RendererLayerMask offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_NoShadowCaster) == 0x1B8, "CharacterVisibleComponent.m_NoShadowCaster offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_GroupedColliderHierachyFlag) == 0x1B9, "CharacterVisibleComponent.m_GroupedColliderHierachyFlag offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_Skinable) == 0x1BA, "CharacterVisibleComponent.m_Skinable offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_MainColliderEnableAfterModified_Legacy) == 0x1C0, "CharacterVisibleComponent.m_MainColliderEnableAfterModified_Legacy offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_ArtCollidersEnable_Grouped) == 0x1D0, "CharacterVisibleComponent.m_ArtCollidersEnable_Grouped offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_MainColliderEnableAfterModified_GroupedCollider) == 0x1D8, "CharacterVisibleComponent.m_MainColliderEnableAfterModified_GroupedCollider offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_DitherHideReason_k_u_BackingField) == 0x1E0, "CharacterVisibleComponent.m_DitherHideReason_k_u_BackingField offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, _boundUpdateGapFrame) == 0x1E4, "CharacterVisibleComponent._boundUpdateGapFrame offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_InvalidMainCollider) == 0x1E8, "CharacterVisibleComponent.m_InvalidMainCollider offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_IsAutoVisibleListenerRegistered) == 0x1E9, "CharacterVisibleComponent.m_IsAutoVisibleListenerRegistered offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_VisibilityFollowFlag) == 0x1EA, "CharacterVisibleComponent.m_VisibilityFollowFlag offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_CustomInvisibleCounter) == 0x1EC, "CharacterVisibleComponent.m_CustomInvisibleCounter offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_HitboxEnableBitset) == 0x1F0, "CharacterVisibleComponent.m_HitboxEnableBitset offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_AllColliderEnableAfterModified_Legacy) == 0x1F8, "CharacterVisibleComponent.m_AllColliderEnableAfterModified_Legacy offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, _boundUpdateFrameIndex) == 0x208, "CharacterVisibleComponent._boundUpdateFrameIndex offset mismatch");
static_assert(offsetof(CharacterVisibleComponent, m_RendererVisibilityFlipRemainedDelay) == 0x20C, "CharacterVisibleComponent.m_RendererVisibilityFlipRemainedDelay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
