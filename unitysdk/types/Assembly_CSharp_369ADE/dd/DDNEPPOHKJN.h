#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GEEOPFIMJEM.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nn/NNBOAOJBOFC.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/Stage.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageResourceUnloadPolicy.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DDNEPPOHKJN_CTOR_OFFSET UNITYSDK_OFFSET(0xFB7E720)
#define DDNEPPOHKJN_LOAD_OFFSET UNITYSDK_OFFSET(0xFB73D80)
#define DDNEPPOHKJN_SETMAPDEF_OFFSET UNITYSDK_OFFSET(0xFB740F0)
#define DDNEPPOHKJN_IKOFJBHGDKJ_OFFSET UNITYSDK_OFFSET(0xFB74300)
#define DDNEPPOHKJN_PREINITOPENWORLD_OFFSET UNITYSDK_OFFSET(0xFB74350)
#define DDNEPPOHKJN_INITOPENWORLD_OFFSET UNITYSDK_OFFSET(0xFB74530)
#define DDNEPPOHKJN_MBJDOFPEJJP_OFFSET UNITYSDK_OFFSET(0xFB749F0)
#define DDNEPPOHKJN_INITREGIONMANAGER_OFFSET UNITYSDK_OFFSET(0xFB74C40)
#define DDNEPPOHKJN_INITBATTLEAREA_OFFSET UNITYSDK_OFFSET(0xFB74E20)
#define DDNEPPOHKJN_ONENTERMAP_OFFSET UNITYSDK_OFFSET(0xFB74EB0)
#define DDNEPPOHKJN_UPDATE_OFFSET UNITYSDK_OFFSET(0xFB750B0)
#define DDNEPPOHKJN_UPDATESTREAMINGLOADFINISH_OFFSET UNITYSDK_OFFSET(0xFB75360)
#define DDNEPPOHKJN_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFB755B0)
#define DDNEPPOHKJN_ENDOFTICK_OFFSET UNITYSDK_OFFSET(0xFB75650)
#define DDNEPPOHKJN_ISSTREAMINGLOADFINISH_OFFSET UNITYSDK_OFFSET(0xFB75970)
#define DDNEPPOHKJN_ISBATTLEAREALOADFINISH_OFFSET UNITYSDK_OFFSET(0xFB75A60)
#define DDNEPPOHKJN_DEBUGREPORTWHYNOTBATTLEAREALOADFINISH_OFFSET UNITYSDK_OFFSET(0xFB75B10)
#define DDNEPPOHKJN_UNLOADBATTLEAREABLOCK_OFFSET UNITYSDK_OFFSET(0xFB75BE0)
#define DDNEPPOHKJN_SETBLOCKFORCEHLODWITHTAGS_OFFSET UNITYSDK_OFFSET(0xFB75C90)
#define DDNEPPOHKJN_SETBLOCKFORCEHIDEEXCEPTTAGNAME_OFFSET UNITYSDK_OFFSET(0xFB75D60)
#define DDNEPPOHKJN_SETBLOCKFORCEHIDEEXCEPTNAMES_OFFSET UNITYSDK_OFFSET(0xFB75E60)
#define DDNEPPOHKJN_FORCEACTIVEBLOCKSENTITY_OFFSET UNITYSDK_OFFSET(0xFB75F30)
#define DDNEPPOHKJN_UNLOADSTREAMINGRESOURCE_OFFSET UNITYSDK_OFFSET(0xFB76000)
#define DDNEPPOHKJN_HPMMENFFBJG_OFFSET UNITYSDK_OFFSET(0xFB760B0)
#define DDNEPPOHKJN_UNLOADALLRESOURCE_OFFSET UNITYSDK_OFFSET(0xFB76270)
#define DDNEPPOHKJN_JDOEJFOIEEO_OFFSET UNITYSDK_OFFSET(0xFB76350)
#define DDNEPPOHKJN_UNLOADPERSISTENTRESOURCE_OFFSET UNITYSDK_OFFSET(0xFB76510)
#define DDNEPPOHKJN_DFLALJCEPMH_OFFSET UNITYSDK_OFFSET(0xFB765E0)
#define DDNEPPOHKJN_SHOWALLBLOCKS_OFFSET UNITYSDK_OFFSET(0xFB767A0)
#define DDNEPPOHKJN_GETPERSISTENTTAGROOT_OFFSET UNITYSDK_OFFSET(0xFB76880)
#define DDNEPPOHKJN_COLLECTBLOCKSBYTAG_OFFSET UNITYSDK_OFFSET(0xFB76970)
#define DDNEPPOHKJN_COLLECTSTREAMINGBLOCKBYNAMESET_OFFSET UNITYSDK_OFFSET(0xFB76A40)
#define DDNEPPOHKJN_FOREACHSTREAMINGBLOCKS_OFFSET UNITYSDK_OFFSET(0xFB76B60)
#define DDNEPPOHKJN_COLLECTBLOCKSBYTAG_OFFSET_2 UNITYSDK_OFFSET(0xFB76C40)
#define DDNEPPOHKJN_LOADBATTLEAREABLOCK_OFFSET UNITYSDK_OFFSET(0xFB76D10)
#define DDNEPPOHKJN_CLEARSIDEEFFECT_OFFSET UNITYSDK_OFFSET(0xFB76DC0)
#define DDNEPPOHKJN_INVOKEUNITYGOLOGICRESETWITHTAMONO_OFFSET UNITYSDK_OFFSET(0xFB76E50)
#define DDNEPPOHKJN_DESTROY_OFFSET UNITYSDK_OFFSET(0xFB77050)
#define DDNEPPOHKJN_ACTIVEENVIRONMENT_OFFSET UNITYSDK_OFFSET(0xFB774C0)
#define DDNEPPOHKJN_INACTIVEENVIROMENT_OFFSET UNITYSDK_OFFSET(0xFB775B0)
#define DDNEPPOHKJN_GETALIASINSTANCEANDMARK_OFFSET UNITYSDK_OFFSET(0xFB776C0)
#define DDNEPPOHKJN_UNMARKALIASINSTANCE_OFFSET UNITYSDK_OFFSET(0xFB77800)
#define DDNEPPOHKJN_GETALIASSTREAMINGINSTANCEANDMARK_OFFSET UNITYSDK_OFFSET(0xFB77900)
#define DDNEPPOHKJN_UNMARKALIASSTREAMINGINSTANCE_OFFSET UNITYSDK_OFFSET(0xFB77A00)
#define DDNEPPOHKJN_GETALIASITEMDATA_OFFSET UNITYSDK_OFFSET(0xFB77AD0)
#define DDNEPPOHKJN_GETSHAREDALIASITEMDATALIST_OFFSET UNITYSDK_OFFSET(0xFB77BA0)
#define DDNEPPOHKJN_SETSHAREDALIASTASKVISIBLESTATE_OFFSET UNITYSDK_OFFSET(0xFB77CB0)
#define DDNEPPOHKJN_CLEARSHAREDALIASTASKVISIBLESTATE_OFFSET UNITYSDK_OFFSET(0xFB77DB0)
#define DDNEPPOHKJN_GETPERSISTENTINSTOBJ_OFFSET UNITYSDK_OFFSET(0xFB77EA0)
#define DDNEPPOHKJN_GETALIASITEMGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xFB77F90)
#define DDNEPPOHKJN_TRYREGISTERRENDERSTUBREBUILDCALLBACK_OFFSET UNITYSDK_OFFSET(0xFB78080)
#define DDNEPPOHKJN_SETUNLOADENABLE_OFFSET UNITYSDK_OFFSET(0xFB78180)
#define DDNEPPOHKJN_HHKIMALLFKG_OFFSET UNITYSDK_OFFSET(0xFB78230)
#define DDNEPPOHKJN_ADDMONOEFFECTSTREAMING_OFFSET UNITYSDK_OFFSET(0xFB78420)
#define DDNEPPOHKJN_REMOVEMONOEFFECTSTREAMING_OFFSET UNITYSDK_OFFSET(0xFB78500)
#define DDNEPPOHKJN_FORCEMONOEFFECTSTREAMINGUPDATE_OFFSET UNITYSDK_OFFSET(0xFB78590)
#define DDNEPPOHKJN_ADDENTITYSTREAMING_OFFSET UNITYSDK_OFFSET(0xFB78650)
#define DDNEPPOHKJN_REMOVEENTITYSTREAMING_OFFSET UNITYSDK_OFFSET(0xFB78740)
#define DDNEPPOHKJN_RUNTIMEADDSTREAMINGITEM_OFFSET UNITYSDK_OFFSET(0xFB78820)
#define DDNEPPOHKJN_RUNTIMEADDSTREAMINGITEM_OFFSET_2 UNITYSDK_OFFSET(0xFB789E0)
#define DDNEPPOHKJN_RUNTIMEADDSTREAMINGITEM_OFFSET_3 UNITYSDK_OFFSET(0xFB78B90)
#define DDNEPPOHKJN_RUNTIMEREMOVESTREAMINGITEM_OFFSET UNITYSDK_OFFSET(0xFB78D60)
#define DDNEPPOHKJN_RUNTIMESETSTREAMINGITEMVISIBLE_OFFSET UNITYSDK_OFFSET(0xFB78DF0)
#define DDNEPPOHKJN_UPDATEITEMLODTEMPLATE_OFFSET UNITYSDK_OFFSET(0xFB78EE0)
#define DDNEPPOHKJN_ONMONOEFFECTPOSITIONCHANGED_OFFSET UNITYSDK_OFFSET(0xFB78FB0)
#define DDNEPPOHKJN_SETFORCESTREAMING_OFFSET UNITYSDK_OFFSET(0xFB79070)
#define DDNEPPOHKJN_GETTRANSFORMTOOL_OFFSET UNITYSDK_OFFSET(0xFB79270)
#define DDNEPPOHKJN_VISIBLEPCONLYBLOCK_OFFSET UNITYSDK_OFFSET(0xFB79340)
#define DDNEPPOHKJN_LILLCHPEHAB_OFFSET UNITYSDK_OFFSET(0xFB79420)
#define DDNEPPOHKJN_RUNTIMESETSTREAMINGENABLE_OFFSET UNITYSDK_OFFSET(0xFB79610)
#define DDNEPPOHKJN_ENABLESTREAMINGDEBUGSCRIPT_OFFSET UNITYSDK_OFFSET(0xFB79700)
#define DDNEPPOHKJN_EMMPFHJLDGK_OFFSET UNITYSDK_OFFSET(0xFB79740)
#define DDNEPPOHKJN_RUNTIMEDYNAMICLOADOPTIONALBLOCK_OFFSET UNITYSDK_OFFSET(0xFB79780)
#define DDNEPPOHKJN_RUNTIMEDYNAMICREMOVEBLOCK_OFFSET UNITYSDK_OFFSET(0xFB79850)
#define DDNEPPOHKJN_PIMJGMEBAIB_OFFSET UNITYSDK_OFFSET(0xFB79930)
#define DDNEPPOHKJN_ENABLEDYNAMICBLOCKENVPROFILEDATA_OFFSET UNITYSDK_OFFSET(0xFB79BF0)
#define DDNEPPOHKJN_GET_OPENWORLD_OFFSET UNITYSDK_OFFSET(0xFB79B70)
#define DDNEPPOHKJN_SYNCPLAYERPOSITION_OFFSET UNITYSDK_OFFSET(0xFB79CB0)
#define DDNEPPOHKJN_SETACTIVE_OFFSET UNITYSDK_OFFSET(0xFB79E70)
#define DDNEPPOHKJN_SETBLOCKVISIBILITYREASONACTIVEBYTAG_OFFSET UNITYSDK_OFFSET(0xFB79F30)
#define DDNEPPOHKJN_SETBLOCKVISIBILITYREASONACTIVEBYHOYOTAG_OFFSET UNITYSDK_OFFSET(0xFB7A010)
#define DDNEPPOHKJN_SETBLOCKVISIBILITYREASONACTIVEBYALLHOYOTAGS_OFFSET UNITYSDK_OFFSET(0xFB7A0F0)
#define DDNEPPOHKJN_SETBLOCKVISIBILITYREASONACTIVEBYALIAS_OFFSET UNITYSDK_OFFSET(0xFB7A1D0)
#define DDNEPPOHKJN_SETALLBLOCKVISIBILITYREASONACTIVE_OFFSET UNITYSDK_OFFSET(0xFB7A2B0)
#define DDNEPPOHKJN_RUNTIMELOADOPTIONALBLOCKSCONFIG_OFFSET UNITYSDK_OFFSET(0xFB7A380)
#define DDNEPPOHKJN_SHOWAREAONLY_OFFSET UNITYSDK_OFFSET(0xFB7A460)
#define DDNEPPOHKJN_LOADAREA_OFFSET UNITYSDK_OFFSET(0xFB7A520)
#define DDNEPPOHKJN_DEBUGSETAREADELTAPOSITION_OFFSET UNITYSDK_OFFSET(0xFB7A620)
#define DDNEPPOHKJN_GETRANGEENTITY_OFFSET UNITYSDK_OFFSET(0xFB7A760)
#define DDNEPPOHKJN_SETBLOCKFOCUSWITHNAMES_OFFSET UNITYSDK_OFFSET(0xFB7A890)
#define DDNEPPOHKJN_RUNTIMEADDRENDERSTUB_OFFSET UNITYSDK_OFFSET(0xFB7A960)
#define DDNEPPOHKJN_RUNTIMEREMOVERENDERSTUB_OFFSET UNITYSDK_OFFSET(0xFB7AAC0)
#define DDNEPPOHKJN_RUNTIMEADDRENDERSTUB_OFFSET_2 UNITYSDK_OFFSET(0xFB7AB90)
#define DDNEPPOHKJN_SETADDITIONCENTER_OFFSET UNITYSDK_OFFSET(0xFB7AD50)
#define DDNEPPOHKJN_ADDSTREAMINGSOURCE_OFFSET UNITYSDK_OFFSET(0xFB7AE40)
#define DDNEPPOHKJN_ADDSTREAMINGSOURCE_OFFSET_2 UNITYSDK_OFFSET(0xFB7B060)
#define DDNEPPOHKJN_REMOVEADDITIONCENTER_OFFSET UNITYSDK_OFFSET(0xFB7B2B0)
#define DDNEPPOHKJN_CLEARADDITIONCENTERS_OFFSET UNITYSDK_OFFSET(0xFB7B380)
#define DDNEPPOHKJN_LOCKMAINSTREAMINGSOURCE_OFFSET UNITYSDK_OFFSET(0xFB7B440)
#define DDNEPPOHKJN_UNLOCKMAINSTREAMINGSOURCE_OFFSET UNITYSDK_OFFSET(0xFB7B4F0)
#define DDNEPPOHKJN_REMOVEBLOCK_OFFSET UNITYSDK_OFFSET(0xFB7B580)
#define DDNEPPOHKJN_JOMIEIJOKMD_OFFSET UNITYSDK_OFFSET(0xFB7B610)
#define DDNEPPOHKJN_IPIFOGBNLFM_OFFSET UNITYSDK_OFFSET(0xFB75350)
#define DDNEPPOHKJN_MPIEMLMFNAP_OFFSET UNITYSDK_OFFSET(0xFB7B9F0)
#define DDNEPPOHKJN_DMPCFOMKOEA_OFFSET UNITYSDK_OFFSET(0xFB7BD80)
#define DDNEPPOHKJN_ABELGPDPFLC_OFFSET UNITYSDK_OFFSET(0xFB7C830)
#define DDNEPPOHKJN_IEMIIKIPLAJ_OFFSET UNITYSDK_OFFSET(0xFB7C940)
#define DDNEPPOHKJN_OPLJOAKAHOG_OFFSET UNITYSDK_OFFSET(0xFB7D660)
#define DDNEPPOHKJN_GEBBBBDAKFA_OFFSET UNITYSDK_OFFSET(0xFB7D8B0)
#define DDNEPPOHKJN_HLNGPBMCKMJ_OFFSET UNITYSDK_OFFSET(0xFB7CE70)
#define DDNEPPOHKJN_DCHOBKCEBCF_OFFSET UNITYSDK_OFFSET(0xFB7CFF0)
#define DDNEPPOHKJN_CPNLBGAFAJN_OFFSET UNITYSDK_OFFSET(0xFB7C260)
#define DDNEPPOHKJN_OMLJAOHHOBG_OFFSET UNITYSDK_OFFSET(0xFB7DA50)
#define DDNEPPOHKJN_FOEHCIILKND_OFFSET UNITYSDK_OFFSET(0xFB77230)
#define DDNEPPOHKJN_DOIJFFPLAEP_OFFSET UNITYSDK_OFFSET(0xFB7E6C0)
#define DDNEPPOHKJN_JGMBMGAKAAA_OFFSET UNITYSDK_OFFSET(0xFB7DF60)
#define DDNEPPOHKJN_NJAOEMKNGGG_OFFSET UNITYSDK_OFFSET(0xFB7C7B0)
#define DDNEPPOHKJN_KCAHOLBBODH_OFFSET UNITYSDK_OFFSET(0xFB7C150)
#define DDNEPPOHKJN_IHJOKIBBBNP_OFFSET UNITYSDK_OFFSET(0xFB7E590)
#define DDNEPPOHKJN_KHDIFBJMDHH_OFFSET UNITYSDK_OFFSET(0xFB7CB00)
#define DDNEPPOHKJN_DFBKNGDBDFC_OFFSET UNITYSDK_OFFSET(0xFB7E4C0)
#define DDNEPPOHKJN_HGCNKNJDIFK_OFFSET UNITYSDK_OFFSET(0xFB7DC70)
#define DDNEPPOHKJN_CCLILCKLKDI_OFFSET UNITYSDK_OFFSET(0xFB7D6C0)
#define DDNEPPOHKJN_LKAJOFNECJI_OFFSET UNITYSDK_OFFSET(0xFB7D790)
#define DDNEPPOHKJN_FNEMOIMAHGC_OFFSET UNITYSDK_OFFSET(0xFB7BD30)
#define DDNEPPOHKJN_AEDOLELMFMF_OFFSET UNITYSDK_OFFSET(0xFB7E710)
#define DDNEPPOHKJN_UPDATEAFTEROPENWORLDUPDATE_OFFSET UNITYSDK_OFFSET(0xFB74990)

namespace offsets {
struct DDNEPPOHKJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72658u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHKGOLBMKIF = 0xC0u;
    static constexpr ::std::size_t kField_HPODNCAICPG = 0xC8u;
    static constexpr ::std::size_t kField_PPAODDKLMMC = 0xD0u;
    static constexpr ::std::size_t kField_MFGDACNLBMA = 0xD8u;
    static constexpr ::std::size_t kField_CFOLJKEEKGL = 0xE0u;
    static constexpr ::std::size_t kField_EKDBGAEGDDK = 0xE8u;
    static constexpr ::std::size_t kField_DCLODBIJAJE = 0xF0u;
    static constexpr ::std::size_t kField_ABEFLHEBPFE = 0xF4u;
    static constexpr ::std::size_t kField_GODFBKFLELA = 0xF5u;
    static constexpr ::std::size_t kField_HALMKMOBELL = 0xF6u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB7E720u;
    static constexpr ::std::uintptr_t kRva_Load = 0xFB73D80u;
    static constexpr int kSlot_Load = 29;
    static constexpr ::std::uintptr_t kRva_SetMapDef = 0xFB740F0u;
    static constexpr int kSlot_SetMapDef = 30;
    static constexpr ::std::uintptr_t kRva_IKOFJBHGDKJ = 0xFB74300u;
    static constexpr ::std::uintptr_t kRva_PreInitOpenWorld = 0xFB74350u;
    static constexpr int kSlot_PreInitOpenWorld = 31;
    static constexpr ::std::uintptr_t kRva_InitOpenWorld = 0xFB74530u;
    static constexpr int kSlot_InitOpenWorld = 33;
    static constexpr ::std::uintptr_t kRva_MBJDOFPEJJP = 0xFB749F0u;
    static constexpr ::std::uintptr_t kRva_InitRegionManager = 0xFB74C40u;
    static constexpr int kSlot_InitRegionManager = 32;
    static constexpr ::std::uintptr_t kRva_InitBattleArea = 0xFB74E20u;
    static constexpr int kSlot_InitBattleArea = 34;
    static constexpr ::std::uintptr_t kRva_OnEnterMap = 0xFB74EB0u;
    static constexpr int kSlot_OnEnterMap = 39;
    static constexpr ::std::uintptr_t kRva_Update = 0xFB750B0u;
    static constexpr int kSlot_Update = 40;
    static constexpr ::std::uintptr_t kRva_UpdateStreamingLoadFinish = 0xFB75360u;
    static constexpr int kSlot_UpdateStreamingLoadFinish = 41;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xFB755B0u;
    static constexpr int kSlot_LateUpdate = 43;
    static constexpr ::std::uintptr_t kRva_EndOfTick = 0xFB75650u;
    static constexpr int kSlot_EndOfTick = 44;
    static constexpr ::std::uintptr_t kRva_IsStreamingLoadFinish = 0xFB75970u;
    static constexpr int kSlot_IsStreamingLoadFinish = 35;
    static constexpr ::std::uintptr_t kRva_IsBattleAreaLoadFinish = 0xFB75A60u;
    static constexpr int kSlot_IsBattleAreaLoadFinish = 36;
    static constexpr ::std::uintptr_t kRva_DebugReportWhyNotBattleAreaLoadFinish = 0xFB75B10u;
    static constexpr int kSlot_DebugReportWhyNotBattleAreaLoadFinish = 37;
    static constexpr ::std::uintptr_t kRva_UnloadBattleAreaBlock = 0xFB75BE0u;
    static constexpr int kSlot_UnloadBattleAreaBlock = 45;
    static constexpr ::std::uintptr_t kRva_SetBlockForceHLODWithTags = 0xFB75C90u;
    static constexpr int kSlot_SetBlockForceHLODWithTags = 46;
    static constexpr ::std::uintptr_t kRva_SetBlockForceHideExceptTagName = 0xFB75D60u;
    static constexpr int kSlot_SetBlockForceHideExceptTagName = 47;
    static constexpr ::std::uintptr_t kRva_SetBlockForceHideExceptNames = 0xFB75E60u;
    static constexpr int kSlot_SetBlockForceHideExceptNames = 48;
    static constexpr ::std::uintptr_t kRva_ForceActiveBlocksEntity = 0xFB75F30u;
    static constexpr int kSlot_ForceActiveBlocksEntity = 49;
    static constexpr ::std::uintptr_t kRva_UnloadStreamingResource = 0xFB76000u;
    static constexpr int kSlot_UnloadStreamingResource = 50;
    static constexpr ::std::uintptr_t kRva_HPMMENFFBJG = 0xFB760B0u;
    static constexpr ::std::uintptr_t kRva_UnloadAllResource = 0xFB76270u;
    static constexpr int kSlot_UnloadAllResource = 51;
    static constexpr ::std::uintptr_t kRva_JDOEJFOIEEO = 0xFB76350u;
    static constexpr ::std::uintptr_t kRva_UnloadPersistentResource = 0xFB76510u;
    static constexpr int kSlot_UnloadPersistentResource = 52;
    static constexpr ::std::uintptr_t kRva_DFLALJCEPMH = 0xFB765E0u;
    static constexpr ::std::uintptr_t kRva_ShowAllBlocks = 0xFB767A0u;
    static constexpr int kSlot_ShowAllBlocks = 55;
    static constexpr ::std::uintptr_t kRva_GetPersistentTagRoot = 0xFB76880u;
    static constexpr int kSlot_GetPersistentTagRoot = 56;
    static constexpr ::std::uintptr_t kRva_CollectBlocksByTag = 0xFB76970u;
    static constexpr int kSlot_CollectBlocksByTag = 57;
    static constexpr ::std::uintptr_t kRva_CollectStreamingBlockByNameSet = 0xFB76A40u;
    static constexpr int kSlot_CollectStreamingBlockByNameSet = 58;
    static constexpr ::std::uintptr_t kRva_ForeachStreamingBlocks = 0xFB76B60u;
    static constexpr int kSlot_ForeachStreamingBlocks = 59;
    static constexpr ::std::uintptr_t kRva_CollectBlocksByTag_2 = 0xFB76C40u;
    static constexpr int kSlot_CollectBlocksByTag_2 = 60;
    static constexpr ::std::uintptr_t kRva_LoadBattleAreaBlock = 0xFB76D10u;
    static constexpr int kSlot_LoadBattleAreaBlock = 61;
    static constexpr ::std::uintptr_t kRva_ClearSideEffect = 0xFB76DC0u;
    static constexpr int kSlot_ClearSideEffect = 62;
    static constexpr ::std::uintptr_t kRva_InvokeUnityGoLogicResetWithTAMono = 0xFB76E50u;
    static constexpr int kSlot_InvokeUnityGoLogicResetWithTAMono = 63;
    static constexpr ::std::uintptr_t kRva_Destroy = 0xFB77050u;
    static constexpr int kSlot_Destroy = 64;
    static constexpr ::std::uintptr_t kRva_ActiveEnvironment = 0xFB774C0u;
    static constexpr int kSlot_ActiveEnvironment = 66;
    static constexpr ::std::uintptr_t kRva_InActiveEnviroment = 0xFB775B0u;
    static constexpr int kSlot_InActiveEnviroment = 67;
    static constexpr ::std::uintptr_t kRva_GetAliasInstanceAndMark = 0xFB776C0u;
    static constexpr int kSlot_GetAliasInstanceAndMark = 68;
    static constexpr ::std::uintptr_t kRva_UnMarkAliasInstance = 0xFB77800u;
    static constexpr int kSlot_UnMarkAliasInstance = 69;
    static constexpr ::std::uintptr_t kRva_GetAliasStreamingInstanceAndMark = 0xFB77900u;
    static constexpr int kSlot_GetAliasStreamingInstanceAndMark = 70;
    static constexpr ::std::uintptr_t kRva_UnMarkAliasStreamingInstance = 0xFB77A00u;
    static constexpr int kSlot_UnMarkAliasStreamingInstance = 71;
    static constexpr ::std::uintptr_t kRva_GetAliasItemData = 0xFB77AD0u;
    static constexpr int kSlot_GetAliasItemData = 72;
    static constexpr ::std::uintptr_t kRva_GetSharedAliasItemDataList = 0xFB77BA0u;
    static constexpr int kSlot_GetSharedAliasItemDataList = 73;
    static constexpr ::std::uintptr_t kRva_SetSharedAliasTaskVisibleState = 0xFB77CB0u;
    static constexpr int kSlot_SetSharedAliasTaskVisibleState = 74;
    static constexpr ::std::uintptr_t kRva_ClearSharedAliasTaskVisibleState = 0xFB77DB0u;
    static constexpr int kSlot_ClearSharedAliasTaskVisibleState = 75;
    static constexpr ::std::uintptr_t kRva_GetPersistentInstObj = 0xFB77EA0u;
    static constexpr int kSlot_GetPersistentInstObj = 76;
    static constexpr ::std::uintptr_t kRva_GetAliasItemGameObject = 0xFB77F90u;
    static constexpr int kSlot_GetAliasItemGameObject = 77;
    static constexpr ::std::uintptr_t kRva_TryRegisterRenderStubRebuildCallback = 0xFB78080u;
    static constexpr int kSlot_TryRegisterRenderStubRebuildCallback = 78;
    static constexpr ::std::uintptr_t kRva_SetUnloadEnable = 0xFB78180u;
    static constexpr int kSlot_SetUnloadEnable = 79;
    static constexpr ::std::uintptr_t kRva_HHKIMALLFKG = 0xFB78230u;
    static constexpr ::std::uintptr_t kRva_AddMonoEffectStreaming = 0xFB78420u;
    static constexpr int kSlot_AddMonoEffectStreaming = 80;
    static constexpr ::std::uintptr_t kRva_RemoveMonoEffectStreaming = 0xFB78500u;
    static constexpr int kSlot_RemoveMonoEffectStreaming = 81;
    static constexpr ::std::uintptr_t kRva_ForceMonoEffectStreamingUpdate = 0xFB78590u;
    static constexpr int kSlot_ForceMonoEffectStreamingUpdate = 82;
    static constexpr ::std::uintptr_t kRva_AddEntityStreaming = 0xFB78650u;
    static constexpr int kSlot_AddEntityStreaming = 83;
    static constexpr ::std::uintptr_t kRva_RemoveEntityStreaming = 0xFB78740u;
    static constexpr int kSlot_RemoveEntityStreaming = 84;
    static constexpr ::std::uintptr_t kRva_RuntimeAddStreamingItem = 0xFB78820u;
    static constexpr int kSlot_RuntimeAddStreamingItem = 85;
    static constexpr ::std::uintptr_t kRva_RuntimeAddStreamingItem_2 = 0xFB789E0u;
    static constexpr int kSlot_RuntimeAddStreamingItem_2 = 86;
    static constexpr ::std::uintptr_t kRva_RuntimeAddStreamingItem_3 = 0xFB78B90u;
    static constexpr int kSlot_RuntimeAddStreamingItem_3 = 87;
    static constexpr ::std::uintptr_t kRva_RuntimeRemoveStreamingItem = 0xFB78D60u;
    static constexpr int kSlot_RuntimeRemoveStreamingItem = 88;
    static constexpr ::std::uintptr_t kRva_RuntimeSetStreamingItemVisible = 0xFB78DF0u;
    static constexpr int kSlot_RuntimeSetStreamingItemVisible = 89;
    static constexpr ::std::uintptr_t kRva_UpdateItemLodTemplate = 0xFB78EE0u;
    static constexpr int kSlot_UpdateItemLodTemplate = 90;
    static constexpr ::std::uintptr_t kRva_OnMonoEffectPositionChanged = 0xFB78FB0u;
    static constexpr int kSlot_OnMonoEffectPositionChanged = 91;
    static constexpr ::std::uintptr_t kRva_SetForceStreaming = 0xFB79070u;
    static constexpr int kSlot_SetForceStreaming = 92;
    static constexpr ::std::uintptr_t kRva_GetTransformTool = 0xFB79270u;
    static constexpr int kSlot_GetTransformTool = 93;
    static constexpr ::std::uintptr_t kRva_VisiblePcOnlyBlock = 0xFB79340u;
    static constexpr int kSlot_VisiblePcOnlyBlock = 94;
    static constexpr ::std::uintptr_t kRva_LILLCHPEHAB = 0xFB79420u;
    static constexpr ::std::uintptr_t kRva_RuntimeSetStreamingEnable = 0xFB79610u;
    static constexpr int kSlot_RuntimeSetStreamingEnable = 95;
    static constexpr ::std::uintptr_t kRva_EnableStreamingDebugScript = 0xFB79700u;
    static constexpr int kSlot_EnableStreamingDebugScript = 96;
    static constexpr ::std::uintptr_t kRva_EMMPFHJLDGK = 0xFB79740u;
    static constexpr ::std::uintptr_t kRva_RuntimeDynamicLoadOptionalBlock = 0xFB79780u;
    static constexpr int kSlot_RuntimeDynamicLoadOptionalBlock = 97;
    static constexpr ::std::uintptr_t kRva_RuntimeDynamicRemoveBlock = 0xFB79850u;
    static constexpr int kSlot_RuntimeDynamicRemoveBlock = 98;
    static constexpr ::std::uintptr_t kRva_PIMJGMEBAIB = 0xFB79930u;
    static constexpr ::std::uintptr_t kRva_EnableDynamicBlockEnvProfileData = 0xFB79BF0u;
    static constexpr int kSlot_EnableDynamicBlockEnvProfileData = 99;
    static constexpr ::std::uintptr_t kRva_get_OpenWorld = 0xFB79B70u;
    static constexpr int kSlot_get_OpenWorld = 100;
    static constexpr ::std::uintptr_t kRva_SyncPlayerPosition = 0xFB79CB0u;
    static constexpr int kSlot_SyncPlayerPosition = 101;
    static constexpr ::std::uintptr_t kRva_SetActive = 0xFB79E70u;
    static constexpr int kSlot_SetActive = 102;
    static constexpr ::std::uintptr_t kRva_SetBlockVisibilityReasonActiveByTag = 0xFB79F30u;
    static constexpr int kSlot_SetBlockVisibilityReasonActiveByTag = 6;
    static constexpr ::std::uintptr_t kRva_SetBlockVisibilityReasonActiveByHoyoTag = 0xFB7A010u;
    static constexpr int kSlot_SetBlockVisibilityReasonActiveByHoyoTag = 7;
    static constexpr ::std::uintptr_t kRva_SetBlockVisibilityReasonActiveByAllHoyoTags = 0xFB7A0F0u;
    static constexpr int kSlot_SetBlockVisibilityReasonActiveByAllHoyoTags = 8;
    static constexpr ::std::uintptr_t kRva_SetBlockVisibilityReasonActiveByAlias = 0xFB7A1D0u;
    static constexpr int kSlot_SetBlockVisibilityReasonActiveByAlias = 9;
    static constexpr ::std::uintptr_t kRva_SetAllBlockVisibilityReasonActive = 0xFB7A2B0u;
    static constexpr int kSlot_SetAllBlockVisibilityReasonActive = 10;
    static constexpr ::std::uintptr_t kRva_RuntimeLoadOptionalBlocksConfig = 0xFB7A380u;
    static constexpr int kSlot_RuntimeLoadOptionalBlocksConfig = 11;
    static constexpr ::std::uintptr_t kRva_ShowAreaOnly = 0xFB7A460u;
    static constexpr int kSlot_ShowAreaOnly = 12;
    static constexpr ::std::uintptr_t kRva_LoadArea = 0xFB7A520u;
    static constexpr int kSlot_LoadArea = 13;
    static constexpr ::std::uintptr_t kRva_DebugSetAreaDeltaPosition = 0xFB7A620u;
    static constexpr int kSlot_DebugSetAreaDeltaPosition = 14;
    static constexpr ::std::uintptr_t kRva_GetRangeEntity = 0xFB7A760u;
    static constexpr int kSlot_GetRangeEntity = 15;
    static constexpr ::std::uintptr_t kRva_SetBlockFocusWithNames = 0xFB7A890u;
    static constexpr int kSlot_SetBlockFocusWithNames = 16;
    static constexpr ::std::uintptr_t kRva_RuntimeAddRenderStub = 0xFB7A960u;
    static constexpr int kSlot_RuntimeAddRenderStub = 17;
    static constexpr ::std::uintptr_t kRva_RuntimeRemoveRenderStub = 0xFB7AAC0u;
    static constexpr int kSlot_RuntimeRemoveRenderStub = 18;
    static constexpr ::std::uintptr_t kRva_RuntimeAddRenderStub_2 = 0xFB7AB90u;
    static constexpr int kSlot_RuntimeAddRenderStub_2 = 19;
    static constexpr ::std::uintptr_t kRva_SetAdditionCenter = 0xFB7AD50u;
    static constexpr int kSlot_SetAdditionCenter = 20;
    static constexpr ::std::uintptr_t kRva_AddStreamingSource = 0xFB7AE40u;
    static constexpr int kSlot_AddStreamingSource = 21;
    static constexpr ::std::uintptr_t kRva_AddStreamingSource_2 = 0xFB7B060u;
    static constexpr int kSlot_AddStreamingSource_2 = 22;
    static constexpr ::std::uintptr_t kRva_RemoveAdditionCenter = 0xFB7B2B0u;
    static constexpr int kSlot_RemoveAdditionCenter = 23;
    static constexpr ::std::uintptr_t kRva_ClearAdditionCenters = 0xFB7B380u;
    static constexpr int kSlot_ClearAdditionCenters = 24;
    static constexpr ::std::uintptr_t kRva_LockMainStreamingSource = 0xFB7B440u;
    static constexpr int kSlot_LockMainStreamingSource = 25;
    static constexpr ::std::uintptr_t kRva_UnlockMainStreamingSource = 0xFB7B4F0u;
    static constexpr int kSlot_UnlockMainStreamingSource = 26;
    static constexpr ::std::uintptr_t kRva_RemoveBlock = 0xFB7B580u;
    static constexpr int kSlot_RemoveBlock = 5;
    static constexpr ::std::uintptr_t kRva_JOMIEIJOKMD = 0xFB7B610u;
    static constexpr ::std::uintptr_t kRva_IPIFOGBNLFM = 0xFB75350u;
    static constexpr ::std::uintptr_t kRva_MPIEMLMFNAP = 0xFB7B9F0u;
    static constexpr ::std::uintptr_t kRva_DMPCFOMKOEA = 0xFB7BD80u;
    static constexpr ::std::uintptr_t kRva_ABELGPDPFLC = 0xFB7C830u;
    static constexpr ::std::uintptr_t kRva_IEMIIKIPLAJ = 0xFB7C940u;
    static constexpr ::std::uintptr_t kRva_OPLJOAKAHOG = 0xFB7D660u;
    static constexpr ::std::uintptr_t kRva_GEBBBBDAKFA = 0xFB7D8B0u;
    static constexpr ::std::uintptr_t kRva_HLNGPBMCKMJ = 0xFB7CE70u;
    static constexpr ::std::uintptr_t kRva_DCHOBKCEBCF = 0xFB7CFF0u;
    static constexpr ::std::uintptr_t kRva_CPNLBGAFAJN = 0xFB7C260u;
    static constexpr ::std::uintptr_t kRva_OMLJAOHHOBG = 0xFB7DA50u;
    static constexpr ::std::uintptr_t kRva_FOEHCIILKND = 0xFB77230u;
    static constexpr ::std::uintptr_t kRva_DOIJFFPLAEP = 0xFB7E6C0u;
    static constexpr ::std::uintptr_t kRva_JGMBMGAKAAA = 0xFB7DF60u;
    static constexpr ::std::uintptr_t kRva_NJAOEMKNGGG = 0xFB7C7B0u;
    static constexpr ::std::uintptr_t kRva_KCAHOLBBODH = 0xFB7C150u;
    static constexpr ::std::uintptr_t kRva_IHJOKIBBBNP = 0xFB7E590u;
    static constexpr ::std::uintptr_t kRva_KHDIFBJMDHH = 0xFB7CB00u;
    static constexpr ::std::uintptr_t kRva_DFBKNGDBDFC = 0xFB7E4C0u;
    static constexpr ::std::uintptr_t kRva_HGCNKNJDIFK = 0xFB7DC70u;
    static constexpr ::std::uintptr_t kRva_CCLILCKLKDI = 0xFB7D6C0u;
    static constexpr ::std::uintptr_t kRva_LKAJOFNECJI = 0xFB7D790u;
    static constexpr ::std::uintptr_t kRva_FNEMOIMAHGC = 0xFB7BD30u;
    static constexpr ::std::uintptr_t kRva_AEDOLELMFMF = 0xFB7E710u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAfterOpenWorldUpdate = 0xFB74990u;
    static constexpr int kSlot_m_UpdateAfterOpenWorldUpdate = 42;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDNEPPOHKJN_TypeDefinitionIndex = 72658u;
#pragma pack(push, 1)
class DDNEPPOHKJN : public ::RPG::Client::Stage {
public:
    ::COGBNIGPJPO* AHKGOLBMKIF; // 0xC0
    ::RPG::Client::Stage* HPODNCAICPG; // 0xC8
    ::RPG::GameCore::StageConfig* PPAODDKLMMC; // 0xD0
    ::RPG::Client::Stage* MFGDACNLBMA; // 0xD8
    ::Il2CppDictionary<::System::String*, ::RPG::Client::Stage*>* CFOLJKEEKGL; // 0xE0
    ::RPG::Client::Stage* EKDBGAEGDDK; // 0xE8
    ::RPG::Client::StageResourceUnloadPolicy DCLODBIJAJE; // 0xF0
    ::System::Boolean ABEFLHEBPFE; // 0xF4
    ::System::Boolean GODFBKFLELA; // 0xF5
    ::System::Boolean HALMKMOBELL; // 0xF6
    ::std::uint8_t _tail_pad_0xF7[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB7E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0xFB73D80u; static constexpr int slot = 29; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_LOAD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_Load(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2, a3, a4, a5);
    }
    using Fn_SetMapDef = ::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_SetMapDef { static constexpr ::std::uintptr_t rva = 0xFB740F0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "SetMapDef"; using Fn = Fn_SetMapDef; };
    ::System::Void SetMapDef(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_SETMAPDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_SETMAPDEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetMapDef(::RPG::Client::MapDef* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_IKOFJBHGDKJ = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IKOFJBHGDKJ { static constexpr ::std::uintptr_t rva = 0xFB74300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKOFJBHGDKJ"; using Fn = Fn_IKOFJBHGDKJ; };
    ::System::Boolean IKOFJBHGDKJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_IKOFJBHGDKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_IKOFJBHGDKJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PreInitOpenWorld = ::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_PreInitOpenWorld { static constexpr ::std::uintptr_t rva = 0xFB74350u; static constexpr int slot = 31; static constexpr ::std::string_view name = "PreInitOpenWorld"; using Fn = Fn_PreInitOpenWorld; };
    ::System::Void PreInitOpenWorld(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_PREINITOPENWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_PREINITOPENWORLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PreInitOpenWorld(::RPG::Client::MapDef* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_InitOpenWorld = ::System::Void (*)(void*, ::NNBOAOJBOFC, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InitOpenWorld { static constexpr ::std::uintptr_t rva = 0xFB74530u; static constexpr int slot = 33; static constexpr ::std::string_view name = "InitOpenWorld"; using Fn = Fn_InitOpenWorld; };
    ::System::Void InitOpenWorld(::NNBOAOJBOFC a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_INITOPENWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNBOAOJBOFC, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_INITOPENWORLD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_InitOpenWorld(::NNBOAOJBOFC a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1, a2);
    }
    using Fn_MBJDOFPEJJP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBJDOFPEJJP { static constexpr ::std::uintptr_t rva = 0xFB749F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBJDOFPEJJP"; using Fn = Fn_MBJDOFPEJJP; };
    ::System::Void MBJDOFPEJJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_MBJDOFPEJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_MBJDOFPEJJP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitRegionManager = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitRegionManager { static constexpr ::std::uintptr_t rva = 0xFB74C40u; static constexpr int slot = 32; static constexpr ::std::string_view name = "InitRegionManager"; using Fn = Fn_InitRegionManager; };
    ::System::Void InitRegionManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_INITREGIONMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_INITREGIONMANAGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitRegionManager() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_InitBattleArea = ::System::Void (*)(void*, ::PKLOMDCOKOC*, const ::MethodInfo*);
    struct Hook_InitBattleArea { static constexpr ::std::uintptr_t rva = 0xFB74E20u; static constexpr int slot = 34; static constexpr ::std::string_view name = "InitBattleArea"; using Fn = Fn_InitBattleArea; };
    ::System::Void InitBattleArea(::PKLOMDCOKOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_INITBATTLEAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PKLOMDCOKOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_INITBATTLEAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InitBattleArea(::PKLOMDCOKOC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_OnEnterMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterMap { static constexpr ::std::uintptr_t rva = 0xFB74EB0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "OnEnterMap"; using Fn = Fn_OnEnterMap; };
    ::System::Void OnEnterMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_ONENTERMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_ONENTERMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnterMap() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xFB750B0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_UpdateStreamingLoadFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateStreamingLoadFinish { static constexpr ::std::uintptr_t rva = 0xFB75360u; static constexpr int slot = 41; static constexpr ::std::string_view name = "UpdateStreamingLoadFinish"; using Fn = Fn_UpdateStreamingLoadFinish; };
    ::System::Void UpdateStreamingLoadFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_UPDATESTREAMINGLOADFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_UPDATESTREAMINGLOADFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateStreamingLoadFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xFB755B0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
    using Fn_EndOfTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfTick { static constexpr ::std::uintptr_t rva = 0xFB75650u; static constexpr int slot = 44; static constexpr ::std::string_view name = "EndOfTick"; using Fn = Fn_EndOfTick; };
    ::System::Void EndOfTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_ENDOFTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_ENDOFTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_IsStreamingLoadFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsStreamingLoadFinish { static constexpr ::std::uintptr_t rva = 0xFB75970u; static constexpr int slot = 35; static constexpr ::std::string_view name = "IsStreamingLoadFinish"; using Fn = Fn_IsStreamingLoadFinish; };
    ::System::Boolean IsStreamingLoadFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_ISSTREAMINGLOADFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_ISSTREAMINGLOADFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsStreamingLoadFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_IsBattleAreaLoadFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBattleAreaLoadFinish { static constexpr ::std::uintptr_t rva = 0xFB75A60u; static constexpr int slot = 36; static constexpr ::std::string_view name = "IsBattleAreaLoadFinish"; using Fn = Fn_IsBattleAreaLoadFinish; };
    ::System::Boolean IsBattleAreaLoadFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_ISBATTLEAREALOADFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_ISBATTLEAREALOADFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsBattleAreaLoadFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_DebugReportWhyNotBattleAreaLoadFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DebugReportWhyNotBattleAreaLoadFinish { static constexpr ::std::uintptr_t rva = 0xFB75B10u; static constexpr int slot = 37; static constexpr ::std::string_view name = "DebugReportWhyNotBattleAreaLoadFinish"; using Fn = Fn_DebugReportWhyNotBattleAreaLoadFinish; };
    ::System::Void DebugReportWhyNotBattleAreaLoadFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_DEBUGREPORTWHYNOTBATTLEAREALOADFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_DEBUGREPORTWHYNOTBATTLEAREALOADFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DebugReportWhyNotBattleAreaLoadFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_UnloadBattleAreaBlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadBattleAreaBlock { static constexpr ::std::uintptr_t rva = 0xFB75BE0u; static constexpr int slot = 45; static constexpr ::std::string_view name = "UnloadBattleAreaBlock"; using Fn = Fn_UnloadBattleAreaBlock; };
    ::System::Void UnloadBattleAreaBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_UNLOADBATTLEAREABLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_UNLOADBATTLEAREABLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnloadBattleAreaBlock() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45);
    }
    using Fn_SetBlockForceHLODWithTags = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBlockForceHLODWithTags { static constexpr ::std::uintptr_t rva = 0xFB75C90u; static constexpr int slot = 46; static constexpr ::std::string_view name = "SetBlockForceHLODWithTags"; using Fn = Fn_SetBlockForceHLODWithTags; };
    ::System::Void SetBlockForceHLODWithTags(::Il2CppList<::System::String*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_SETBLOCKFORCEHLODWITHTAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_SETBLOCKFORCEHLODWITHTAGS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetBlockForceHLODWithTags(::Il2CppList<::System::String*>* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46, a1, a2);
    }
    using Fn_SetBlockForceHideExceptTagName = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBlockForceHideExceptTagName { static constexpr ::std::uintptr_t rva = 0xFB75D60u; static constexpr int slot = 47; static constexpr ::std::string_view name = "SetBlockForceHideExceptTagName"; using Fn = Fn_SetBlockForceHideExceptTagName; };
    ::System::Void SetBlockForceHideExceptTagName(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_SETBLOCKFORCEHIDEEXCEPTTAGNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_SETBLOCKFORCEHIDEEXCEPTTAGNAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetBlockForceHideExceptTagName(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1, a2);
    }
    using Fn_SetBlockForceHideExceptNames = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBlockForceHideExceptNames { static constexpr ::std::uintptr_t rva = 0xFB75E60u; static constexpr int slot = 48; static constexpr ::std::string_view name = "SetBlockForceHideExceptNames"; using Fn = Fn_SetBlockForceHideExceptNames; };
    ::System::Void SetBlockForceHideExceptNames(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_SETBLOCKFORCEHIDEEXCEPTNAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_SETBLOCKFORCEHIDEEXCEPTNAMES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetBlockForceHideExceptNames(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48, a1, a2);
    }
    using Fn_ForceActiveBlocksEntity = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ForceActiveBlocksEntity { static constexpr ::std::uintptr_t rva = 0xFB75F30u; static constexpr int slot = 49; static constexpr ::std::string_view name = "ForceActiveBlocksEntity"; using Fn = Fn_ForceActiveBlocksEntity; };
    ::System::Void ForceActiveBlocksEntity(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_FORCEACTIVEBLOCKSENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_FORCEACTIVEBLOCKSENTITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceActiveBlocksEntity(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 49, a1, a2);
    }
    using Fn_UnloadStreamingResource = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadStreamingResource { static constexpr ::std::uintptr_t rva = 0xFB76000u; static constexpr int slot = 50; static constexpr ::std::string_view name = "UnloadStreamingResource"; using Fn = Fn_UnloadStreamingResource; };
    ::System::Void UnloadStreamingResource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_UNLOADSTREAMINGRESOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_UNLOADSTREAMINGRESOURCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnloadStreamingResource() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 50);
    }
    using Fn_HPMMENFFBJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HPMMENFFBJG { static constexpr ::std::uintptr_t rva = 0xFB760B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPMMENFFBJG"; using Fn = Fn_HPMMENFFBJG; };
    ::System::Void HPMMENFFBJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_HPMMENFFBJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_HPMMENFFBJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnloadAllResource = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadAllResource { static constexpr ::std::uintptr_t rva = 0xFB76270u; static constexpr int slot = 51; static constexpr ::std::string_view name = "UnloadAllResource"; using Fn = Fn_UnloadAllResource; };
    ::System::Void UnloadAllResource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_UNLOADALLRESOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_UNLOADALLRESOURCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnloadAllResource() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51);
    }
    using Fn_JDOEJFOIEEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDOEJFOIEEO { static constexpr ::std::uintptr_t rva = 0xFB76350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDOEJFOIEEO"; using Fn = Fn_JDOEJFOIEEO; };
    ::System::Void JDOEJFOIEEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_JDOEJFOIEEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_JDOEJFOIEEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnloadPersistentResource = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadPersistentResource { static constexpr ::std::uintptr_t rva = 0xFB76510u; static constexpr int slot = 52; static constexpr ::std::string_view name = "UnloadPersistentResource"; using Fn = Fn_UnloadPersistentResource; };
    ::System::Void UnloadPersistentResource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_UNLOADPERSISTENTRESOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_UNLOADPERSISTENTRESOURCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnloadPersistentResource() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 52);
    }
    using Fn_DFLALJCEPMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFLALJCEPMH { static constexpr ::std::uintptr_t rva = 0xFB765E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFLALJCEPMH"; using Fn = Fn_DFLALJCEPMH; };
    ::System::Void DFLALJCEPMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_DFLALJCEPMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_DFLALJCEPMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowAllBlocks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowAllBlocks { static constexpr ::std::uintptr_t rva = 0xFB767A0u; static constexpr int slot = 55; static constexpr ::std::string_view name = "ShowAllBlocks"; using Fn = Fn_ShowAllBlocks; };
    ::System::Void ShowAllBlocks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_SHOWALLBLOCKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_SHOWALLBLOCKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ShowAllBlocks() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 55);
    }
    using Fn_GetPersistentTagRoot = ::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetPersistentTagRoot { static constexpr ::std::uintptr_t rva = 0xFB76880u; static constexpr int slot = 56; static constexpr ::std::string_view name = "GetPersistentTagRoot"; using Fn = Fn_GetPersistentTagRoot; };
    ::UnityEngine::GameObject* GetPersistentTagRoot(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_GETPERSISTENTTAGROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_GETPERSISTENTTAGROOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_GetPersistentTagRoot(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 56, a1);
    }
    using Fn_CollectBlocksByTag = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_CollectBlocksByTag { static constexpr ::std::uintptr_t rva = 0xFB76970u; static constexpr int slot = 57; static constexpr ::std::string_view name = "CollectBlocksByTag"; using Fn = Fn_CollectBlocksByTag; };
    ::System::Void CollectBlocksByTag(::Il2CppList<::UnityEngine::GameObject*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_COLLECTBLOCKSBYTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_COLLECTBLOCKSBYTAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CollectBlocksByTag(::Il2CppList<::UnityEngine::GameObject*>* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 57, a1, a2);
    }
    using Fn_CollectStreamingBlockByNameSet = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CollectStreamingBlockByNameSet { static constexpr ::std::uintptr_t rva = 0xFB76A40u; static constexpr int slot = 58; static constexpr ::std::string_view name = "CollectStreamingBlockByNameSet"; using Fn = Fn_CollectStreamingBlockByNameSet; };
    ::System::Void CollectStreamingBlockByNameSet(::Il2CppList<::UnityEngine::GameObject*>* a1, ::Il2CppObject* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_COLLECTSTREAMINGBLOCKBYNAMESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_COLLECTSTREAMINGBLOCKBYNAMESET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_CollectStreamingBlockByNameSet(::Il2CppList<::UnityEngine::GameObject*>* a1, ::Il2CppObject* a2, ::System::Boolean a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 58, a1, a2, a3, a4);
    }
    using Fn_ForeachStreamingBlocks = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ForeachStreamingBlocks { static constexpr ::std::uintptr_t rva = 0xFB76B60u; static constexpr int slot = 59; static constexpr ::std::string_view name = "ForeachStreamingBlocks"; using Fn = Fn_ForeachStreamingBlocks; };
    ::System::Void ForeachStreamingBlocks(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_FOREACHSTREAMINGBLOCKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_FOREACHSTREAMINGBLOCKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ForeachStreamingBlocks(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 59, a1);
    }
    using Fn_CollectBlocksByTag_2 = ::System::Void (*)(void*, ::Il2CppList<::KLEFGGIHGMI*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_CollectBlocksByTag_2 { static constexpr ::std::uintptr_t rva = 0xFB76C40u; static constexpr int slot = 60; static constexpr ::std::string_view name = "CollectBlocksByTag"; using Fn = Fn_CollectBlocksByTag_2; };
    ::System::Void CollectBlocksByTag_2(::Il2CppList<::KLEFGGIHGMI*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_COLLECTBLOCKSBYTAG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::KLEFGGIHGMI*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_COLLECTBLOCKSBYTAG_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CollectBlocksByTag_2(::Il2CppList<::KLEFGGIHGMI*>* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 60, a1, a2);
    }
    using Fn_LoadBattleAreaBlock = ::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_LoadBattleAreaBlock { static constexpr ::std::uintptr_t rva = 0xFB76D10u; static constexpr int slot = 61; static constexpr ::std::string_view name = "LoadBattleAreaBlock"; using Fn = Fn_LoadBattleAreaBlock; };
    ::System::Void LoadBattleAreaBlock(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_LOADBATTLEAREABLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_LOADBATTLEAREABLOCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LoadBattleAreaBlock(::System::String* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 61, a1, a2);
    }
    using Fn_ClearSideEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSideEffect { static constexpr ::std::uintptr_t rva = 0xFB76DC0u; static constexpr int slot = 62; static constexpr ::std::string_view name = "ClearSideEffect"; using Fn = Fn_ClearSideEffect; };
    ::System::Void ClearSideEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_CLEARSIDEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_CLEARSIDEEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearSideEffect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 62);
    }
    using Fn_InvokeUnityGoLogicResetWithTAMono = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvokeUnityGoLogicResetWithTAMono { static constexpr ::std::uintptr_t rva = 0xFB76E50u; static constexpr int slot = 63; static constexpr ::std::string_view name = "InvokeUnityGoLogicResetWithTAMono"; using Fn = Fn_InvokeUnityGoLogicResetWithTAMono; };
    ::System::Void InvokeUnityGoLogicResetWithTAMono(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_INVOKEUNITYGOLOGICRESETWITHTAMONO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_INVOKEUNITYGOLOGICRESETWITHTAMONO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InvokeUnityGoLogicResetWithTAMono() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 63);
    }
    using Fn_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0xFB77050u; static constexpr int slot = 64; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Destroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 64);
    }
    using Fn_ActiveEnvironment = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, ::System::Int32, ::RPG::Client::OpenWorld::StreamingBlockType, const ::MethodInfo*);
    struct Hook_ActiveEnvironment { static constexpr ::std::uintptr_t rva = 0xFB774C0u; static constexpr int slot = 66; static constexpr ::std::string_view name = "ActiveEnvironment"; using Fn = Fn_ActiveEnvironment; };
    ::System::Void ActiveEnvironment(::UnityEngine::GameObject* a1, ::System::Int32 a2, ::System::Int32 a3, ::RPG::Client::OpenWorld::StreamingBlockType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_ACTIVEENVIRONMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, ::System::Int32, ::RPG::Client::OpenWorld::StreamingBlockType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_ACTIVEENVIRONMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_ActiveEnvironment(::UnityEngine::GameObject* a1, ::System::Int32 a2, ::System::Int32 a3, ::RPG::Client::OpenWorld::StreamingBlockType a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 66, a1, a2, a3, a4);
    }
    using Fn_InActiveEnviroment = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, ::System::Int32, ::RPG::Client::OpenWorld::StreamingBlockType, const ::MethodInfo*);
    struct Hook_InActiveEnviroment { static constexpr ::std::uintptr_t rva = 0xFB775B0u; static constexpr int slot = 67; static constexpr ::std::string_view name = "InActiveEnviroment"; using Fn = Fn_InActiveEnviroment; };
    ::System::Void InActiveEnviroment(::UnityEngine::GameObject* a1, ::System::Int32 a2, ::System::Int32 a3, ::RPG::Client::OpenWorld::StreamingBlockType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_INACTIVEENVIROMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, ::System::Int32, ::RPG::Client::OpenWorld::StreamingBlockType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_INACTIVEENVIROMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_InActiveEnviroment(::UnityEngine::GameObject* a1, ::System::Int32 a2, ::System::Int32 a3, ::RPG::Client::OpenWorld::StreamingBlockType a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 67, a1, a2, a3, a4);
    }
    using Fn_GetAliasInstanceAndMark = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAliasInstanceAndMark { static constexpr ::std::uintptr_t rva = 0xFB776C0u; static constexpr int slot = 68; static constexpr ::std::string_view name = "GetAliasInstanceAndMark"; using Fn = Fn_GetAliasInstanceAndMark; };
    ::UnityEngine::GameObject* GetAliasInstanceAndMark(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::Il2CppObject* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_GETALIASINSTANCEANDMARK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_GETALIASINSTANCEANDMARK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_GetAliasInstanceAndMark(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::Il2CppObject* a4, ::System::Boolean a5) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 68, a1, a2, a3, a4, a5);
    }
    using Fn_UnMarkAliasInstance = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UnMarkAliasInstance { static constexpr ::std::uintptr_t rva = 0xFB77800u; static constexpr int slot = 69; static constexpr ::std::string_view name = "UnMarkAliasInstance"; using Fn = Fn_UnMarkAliasInstance; };
    ::System::Void UnMarkAliasInstance(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_UNMARKALIASINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_UNMARKALIASINSTANCE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_UnMarkAliasInstance(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 69, a1, a2, a3);
    }
    using Fn_GetAliasStreamingInstanceAndMark = ::HPKACEPPPCA* (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAliasStreamingInstanceAndMark { static constexpr ::std::uintptr_t rva = 0xFB77900u; static constexpr int slot = 70; static constexpr ::std::string_view name = "GetAliasStreamingInstanceAndMark"; using Fn = Fn_GetAliasStreamingInstanceAndMark; };
    ::HPKACEPPPCA* GetAliasStreamingInstanceAndMark(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::Il2CppObject* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_GETALIASSTREAMINGINSTANCEANDMARK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPKACEPPPCA* (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_GETALIASSTREAMINGINSTANCEANDMARK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::HPKACEPPPCA* CallVirtual_GetAliasStreamingInstanceAndMark(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::Il2CppObject* a4, ::System::Boolean a5) {
        return ::unitysdk::invoke_virtual<::HPKACEPPPCA*>(reinterpret_cast<::Il2CppObject*>(this), 70, a1, a2, a3, a4, a5);
    }
    using Fn_UnMarkAliasStreamingInstance = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UnMarkAliasStreamingInstance { static constexpr ::std::uintptr_t rva = 0xFB77A00u; static constexpr int slot = 71; static constexpr ::std::string_view name = "UnMarkAliasStreamingInstance"; using Fn = Fn_UnMarkAliasStreamingInstance; };
    ::System::Void UnMarkAliasStreamingInstance(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_UNMARKALIASSTREAMINGINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_UNMARKALIASSTREAMINGINSTANCE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_UnMarkAliasStreamingInstance(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 71, a1, a2, a3);
    }
    using Fn_GetAliasItemData = ::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAliasItemData { static constexpr ::std::uintptr_t rva = 0xFB77AD0u; static constexpr int slot = 72; static constexpr ::std::string_view name = "GetAliasItemData"; using Fn = Fn_GetAliasItemData; };
    ::RPG::Client::OpenWorld::StreamingItemData* GetAliasItemData(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_GETALIASITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_GETALIASITEMDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::OpenWorld::StreamingItemData* CallVirtual_GetAliasItemData(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::OpenWorld::StreamingItemData*>(reinterpret_cast<::Il2CppObject*>(this), 72, a1, a2);
    }
    using Fn_GetSharedAliasItemDataList = ::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetSharedAliasItemDataList { static constexpr ::std::uintptr_t rva = 0xFB77BA0u; static constexpr int slot = 73; static constexpr ::std::string_view name = "GetSharedAliasItemDataList"; using Fn = Fn_GetSharedAliasItemDataList; };
    ::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* GetSharedAliasItemDataList(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_GETSHAREDALIASITEMDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_GETSHAREDALIASITEMDATALIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* CallVirtual_GetSharedAliasItemDataList(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>*>(reinterpret_cast<::Il2CppObject*>(this), 73, a1, a2);
    }
    using Fn_SetSharedAliasTaskVisibleState = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSharedAliasTaskVisibleState { static constexpr ::std::uintptr_t rva = 0xFB77CB0u; static constexpr int slot = 74; static constexpr ::std::string_view name = "SetSharedAliasTaskVisibleState"; using Fn = Fn_SetSharedAliasTaskVisibleState; };
    ::System::Void SetSharedAliasTaskVisibleState(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_SETSHAREDALIASTASKVISIBLESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_SETSHAREDALIASTASKVISIBLESTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetSharedAliasTaskVisibleState(::System::String* a1, ::System::String* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 74, a1, a2, a3);
    }
    using Fn_ClearSharedAliasTaskVisibleState = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ClearSharedAliasTaskVisibleState { static constexpr ::std::uintptr_t rva = 0xFB77DB0u; static constexpr int slot = 75; static constexpr ::std::string_view name = "ClearSharedAliasTaskVisibleState"; using Fn = Fn_ClearSharedAliasTaskVisibleState; };
    ::System::Void ClearSharedAliasTaskVisibleState(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_CLEARSHAREDALIASTASKVISIBLESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_CLEARSHAREDALIASTASKVISIBLESTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearSharedAliasTaskVisibleState(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 75, a1, a2);
    }
    using Fn_GetPersistentInstObj = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetPersistentInstObj { static constexpr ::std::uintptr_t rva = 0xFB77EA0u; static constexpr int slot = 76; static constexpr ::std::string_view name = "GetPersistentInstObj"; using Fn = Fn_GetPersistentInstObj; };
    ::UnityEngine::GameObject* GetPersistentInstObj(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_GETPERSISTENTINSTOBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_GETPERSISTENTINSTOBJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_GetPersistentInstObj(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 76, a1, a2);
    }
    using Fn_GetAliasItemGameObject = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAliasItemGameObject { static constexpr ::std::uintptr_t rva = 0xFB77F90u; static constexpr int slot = 77; static constexpr ::std::string_view name = "GetAliasItemGameObject"; using Fn = Fn_GetAliasItemGameObject; };
    ::UnityEngine::GameObject* GetAliasItemGameObject(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_GETALIASITEMGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_GETALIASITEMGAMEOBJECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_GetAliasItemGameObject(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 77, a1, a2);
    }
    using Fn_TryRegisterRenderStubRebuildCallback = ::System::Boolean (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryRegisterRenderStubRebuildCallback { static constexpr ::std::uintptr_t rva = 0xFB78080u; static constexpr int slot = 78; static constexpr ::std::string_view name = "TryRegisterRenderStubRebuildCallback"; using Fn = Fn_TryRegisterRenderStubRebuildCallback; };
    ::System::Boolean TryRegisterRenderStubRebuildCallback(::RPG::Client::OpenWorld::StreamingItemData* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_TRYREGISTERRENDERSTUBREBUILDCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_TRYREGISTERRENDERSTUBREBUILDCALLBACK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryRegisterRenderStubRebuildCallback(::RPG::Client::OpenWorld::StreamingItemData* a1, ::Il2CppObject* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 78, a1, a2, a3);
    }
    using Fn_SetUnloadEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUnloadEnable { static constexpr ::std::uintptr_t rva = 0xFB78180u; static constexpr int slot = 79; static constexpr ::std::string_view name = "SetUnloadEnable"; using Fn = Fn_SetUnloadEnable; };
    ::System::Void SetUnloadEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_SETUNLOADENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_SETUNLOADENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetUnloadEnable(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 79, a1);
    }
    using Fn_HHKIMALLFKG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HHKIMALLFKG { static constexpr ::std::uintptr_t rva = 0xFB78230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHKIMALLFKG"; using Fn = Fn_HHKIMALLFKG; };
    ::System::Void HHKIMALLFKG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_HHKIMALLFKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_HHKIMALLFKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddMonoEffectStreaming = ::System::Boolean (*)(void*, ::CELDMKCEPAO*, const ::MethodInfo*);
    struct Hook_AddMonoEffectStreaming { static constexpr ::std::uintptr_t rva = 0xFB78420u; static constexpr int slot = 80; static constexpr ::std::string_view name = "AddMonoEffectStreaming"; using Fn = Fn_AddMonoEffectStreaming; };
    ::System::Boolean AddMonoEffectStreaming(::CELDMKCEPAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_ADDMONOEFFECTSTREAMING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CELDMKCEPAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_ADDMONOEFFECTSTREAMING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AddMonoEffectStreaming(::CELDMKCEPAO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 80, a1);
    }
    using Fn_RemoveMonoEffectStreaming = ::System::Void (*)(void*, ::CELDMKCEPAO*, const ::MethodInfo*);
    struct Hook_RemoveMonoEffectStreaming { static constexpr ::std::uintptr_t rva = 0xFB78500u; static constexpr int slot = 81; static constexpr ::std::string_view name = "RemoveMonoEffectStreaming"; using Fn = Fn_RemoveMonoEffectStreaming; };
    ::System::Void RemoveMonoEffectStreaming(::CELDMKCEPAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_REMOVEMONOEFFECTSTREAMING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CELDMKCEPAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_REMOVEMONOEFFECTSTREAMING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveMonoEffectStreaming(::CELDMKCEPAO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 81, a1);
    }
    using Fn_ForceMonoEffectStreamingUpdate = ::System::Void (*)(void*, ::CELDMKCEPAO*, const ::MethodInfo*);
    struct Hook_ForceMonoEffectStreamingUpdate { static constexpr ::std::uintptr_t rva = 0xFB78590u; static constexpr int slot = 82; static constexpr ::std::string_view name = "ForceMonoEffectStreamingUpdate"; using Fn = Fn_ForceMonoEffectStreamingUpdate; };
    ::System::Void ForceMonoEffectStreamingUpdate(::CELDMKCEPAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_FORCEMONOEFFECTSTREAMINGUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CELDMKCEPAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_FORCEMONOEFFECTSTREAMINGUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceMonoEffectStreamingUpdate(::CELDMKCEPAO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 82, a1);
    }
    using Fn_AddEntityStreaming = ::System::Boolean (*)(void*, ::IDCOKMGFCGJ*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddEntityStreaming { static constexpr ::std::uintptr_t rva = 0xFB78650u; static constexpr int slot = 83; static constexpr ::std::string_view name = "AddEntityStreaming"; using Fn = Fn_AddEntityStreaming; };
    ::System::Boolean AddEntityStreaming(::IDCOKMGFCGJ* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_ADDENTITYSTREAMING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IDCOKMGFCGJ*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_ADDENTITYSTREAMING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AddEntityStreaming(::IDCOKMGFCGJ* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 83, a1, a2);
    }
    using Fn_RemoveEntityStreaming = ::System::Void (*)(void*, ::IDCOKMGFCGJ*, const ::MethodInfo*);
    struct Hook_RemoveEntityStreaming { static constexpr ::std::uintptr_t rva = 0xFB78740u; static constexpr int slot = 84; static constexpr ::std::string_view name = "RemoveEntityStreaming"; using Fn = Fn_RemoveEntityStreaming; };
    ::System::Void RemoveEntityStreaming(::IDCOKMGFCGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_REMOVEENTITYSTREAMING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDCOKMGFCGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_REMOVEENTITYSTREAMING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveEntityStreaming(::IDCOKMGFCGJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 84, a1);
    }
    using Fn_RuntimeAddStreamingItem = ::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, ::UnityEngine::GameObject*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_RuntimeAddStreamingItem { static constexpr ::std::uintptr_t rva = 0xFB78820u; static constexpr int slot = 85; static constexpr ::std::string_view name = "RuntimeAddStreamingItem"; using Fn = Fn_RuntimeAddStreamingItem; };
    ::RPG::Client::OpenWorld::StreamingItemData* RuntimeAddStreamingItem(::UnityEngine::GameObject* a1, ::RPG::GameCore::GameEntity* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::GameObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_RUNTIMEADDSTREAMINGITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, ::UnityEngine::GameObject*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_RUNTIMEADDSTREAMINGITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::RPG::Client::OpenWorld::StreamingItemData* CallVirtual_RuntimeAddStreamingItem(::UnityEngine::GameObject* a1, ::RPG::GameCore::GameEntity* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::GameObject* a5) {
        return ::unitysdk::invoke_virtual<::RPG::Client::OpenWorld::StreamingItemData*>(reinterpret_cast<::Il2CppObject*>(this), 85, a1, a2, a3, a4, a5);
    }
    using Fn_RuntimeAddStreamingItem_2 = ::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, ::GEEOPFIMJEM, ::RPG::GameCore::GameEntity*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::String*, ::System::Boolean, ::RPG::Client::OpenWorld::StreamingItemVisibleReason, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RuntimeAddStreamingItem_2 { static constexpr ::std::uintptr_t rva = 0xFB789E0u; static constexpr int slot = 86; static constexpr ::std::string_view name = "RuntimeAddStreamingItem"; using Fn = Fn_RuntimeAddStreamingItem_2; };
    ::RPG::Client::OpenWorld::StreamingItemData* RuntimeAddStreamingItem_2(::GEEOPFIMJEM a1, ::RPG::GameCore::GameEntity* a2, ::UnityEngine::GameObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, ::System::String* a7, ::System::Boolean a8, ::RPG::Client::OpenWorld::StreamingItemVisibleReason a9, ::System::Boolean a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_RUNTIMEADDSTREAMINGITEM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, ::GEEOPFIMJEM, ::RPG::GameCore::GameEntity*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::String*, ::System::Boolean, ::RPG::Client::OpenWorld::StreamingItemVisibleReason, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_RUNTIMEADDSTREAMINGITEM_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    ::RPG::Client::OpenWorld::StreamingItemData* CallVirtual_RuntimeAddStreamingItem_2(::GEEOPFIMJEM a1, ::RPG::GameCore::GameEntity* a2, ::UnityEngine::GameObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, ::System::String* a7, ::System::Boolean a8, ::RPG::Client::OpenWorld::StreamingItemVisibleReason a9, ::System::Boolean a10) {
        return ::unitysdk::invoke_virtual<::RPG::Client::OpenWorld::StreamingItemData*>(reinterpret_cast<::Il2CppObject*>(this), 86, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
    }
    using Fn_RuntimeAddStreamingItem_3 = ::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::Il2CppObject*, ::RPG::GameCore::GameEntity*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RuntimeAddStreamingItem_3 { static constexpr ::std::uintptr_t rva = 0xFB78B90u; static constexpr int slot = 87; static constexpr ::std::string_view name = "RuntimeAddStreamingItem"; using Fn = Fn_RuntimeAddStreamingItem_3; };
    ::RPG::Client::OpenWorld::StreamingItemData* RuntimeAddStreamingItem_3(::System::String* a1, ::UnityEngine::Vector3 a2, ::Il2CppObject* a3, ::RPG::GameCore::GameEntity* a4, ::UnityEngine::GameObject* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, ::Il2CppObject* a8, ::System::String* a9, ::System::Boolean a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_RUNTIMEADDSTREAMINGITEM_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::Il2CppObject*, ::RPG::GameCore::GameEntity*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_RUNTIMEADDSTREAMINGITEM_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    ::RPG::Client::OpenWorld::StreamingItemData* CallVirtual_RuntimeAddStreamingItem_3(::System::String* a1, ::UnityEngine::Vector3 a2, ::Il2CppObject* a3, ::RPG::GameCore::GameEntity* a4, ::UnityEngine::GameObject* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, ::Il2CppObject* a8, ::System::String* a9, ::System::Boolean a10) {
        return ::unitysdk::invoke_virtual<::RPG::Client::OpenWorld::StreamingItemData*>(reinterpret_cast<::Il2CppObject*>(this), 87, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
    }
    using Fn_RuntimeRemoveStreamingItem = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_RuntimeRemoveStreamingItem { static constexpr ::std::uintptr_t rva = 0xFB78D60u; static constexpr int slot = 88; static constexpr ::std::string_view name = "RuntimeRemoveStreamingItem"; using Fn = Fn_RuntimeRemoveStreamingItem; };
    ::System::Void RuntimeRemoveStreamingItem(::RPG::Client::OpenWorld::StreamingItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_RUNTIMEREMOVESTREAMINGITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_RUNTIMEREMOVESTREAMINGITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RuntimeRemoveStreamingItem(::RPG::Client::OpenWorld::StreamingItemData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 88, a1);
    }
    using Fn_RuntimeSetStreamingItemVisible = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::System::Boolean, ::RPG::Client::OpenWorld::StreamingItemVisibleReason, const ::MethodInfo*);
    struct Hook_RuntimeSetStreamingItemVisible { static constexpr ::std::uintptr_t rva = 0xFB78DF0u; static constexpr int slot = 89; static constexpr ::std::string_view name = "RuntimeSetStreamingItemVisible"; using Fn = Fn_RuntimeSetStreamingItemVisible; };
    ::System::Void RuntimeSetStreamingItemVisible(::RPG::Client::OpenWorld::StreamingItemData* a1, ::System::Boolean a2, ::RPG::Client::OpenWorld::StreamingItemVisibleReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_RUNTIMESETSTREAMINGITEMVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::System::Boolean, ::RPG::Client::OpenWorld::StreamingItemVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_RUNTIMESETSTREAMINGITEMVISIBLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_RuntimeSetStreamingItemVisible(::RPG::Client::OpenWorld::StreamingItemData* a1, ::System::Boolean a2, ::RPG::Client::OpenWorld::StreamingItemVisibleReason a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 89, a1, a2, a3);
    }
    using Fn_UpdateItemLodTemplate = ::System::Void (*)(void*, ::DIFMKJMFKOK*, ::RPG::GameCore::EntityLodTemplateName, const ::MethodInfo*);
    struct Hook_UpdateItemLodTemplate { static constexpr ::std::uintptr_t rva = 0xFB78EE0u; static constexpr int slot = 90; static constexpr ::std::string_view name = "UpdateItemLodTemplate"; using Fn = Fn_UpdateItemLodTemplate; };
    ::System::Void UpdateItemLodTemplate(::DIFMKJMFKOK* a1, ::RPG::GameCore::EntityLodTemplateName a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_UPDATEITEMLODTEMPLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIFMKJMFKOK*, ::RPG::GameCore::EntityLodTemplateName, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_UPDATEITEMLODTEMPLATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateItemLodTemplate(::DIFMKJMFKOK* a1, ::RPG::GameCore::EntityLodTemplateName a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 90, a1, a2);
    }
    using Fn_OnMonoEffectPositionChanged = ::System::Void (*)(void*, ::CELDMKCEPAO*, const ::MethodInfo*);
    struct Hook_OnMonoEffectPositionChanged { static constexpr ::std::uintptr_t rva = 0xFB78FB0u; static constexpr int slot = 91; static constexpr ::std::string_view name = "OnMonoEffectPositionChanged"; using Fn = Fn_OnMonoEffectPositionChanged; };
    ::System::Void OnMonoEffectPositionChanged(::CELDMKCEPAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_ONMONOEFFECTPOSITIONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CELDMKCEPAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_ONMONOEFFECTPOSITIONCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnMonoEffectPositionChanged(::CELDMKCEPAO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 91, a1);
    }
    using Fn_SetForceStreaming = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetForceStreaming { static constexpr ::std::uintptr_t rva = 0xFB79070u; static constexpr int slot = 92; static constexpr ::std::string_view name = "SetForceStreaming"; using Fn = Fn_SetForceStreaming; };
    ::System::Void SetForceStreaming(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_SETFORCESTREAMING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_SETFORCESTREAMING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetForceStreaming() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 92);
    }
    using Fn_GetTransformTool = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTransformTool { static constexpr ::std::uintptr_t rva = 0xFB79270u; static constexpr int slot = 93; static constexpr ::std::string_view name = "GetTransformTool"; using Fn = Fn_GetTransformTool; };
    ::UnityEngine::GameObject* GetTransformTool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_GETTRANSFORMTOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_GETTRANSFORMTOOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_GetTransformTool() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 93);
    }
    using Fn_VisiblePcOnlyBlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_VisiblePcOnlyBlock { static constexpr ::std::uintptr_t rva = 0xFB79340u; static constexpr int slot = 94; static constexpr ::std::string_view name = "VisiblePcOnlyBlock"; using Fn = Fn_VisiblePcOnlyBlock; };
    ::System::Void VisiblePcOnlyBlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_VISIBLEPCONLYBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_VISIBLEPCONLYBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_VisiblePcOnlyBlock(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 94, a1);
    }
    using Fn_LILLCHPEHAB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LILLCHPEHAB { static constexpr ::std::uintptr_t rva = 0xFB79420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LILLCHPEHAB"; using Fn = Fn_LILLCHPEHAB; };
    ::System::Void LILLCHPEHAB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_LILLCHPEHAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_LILLCHPEHAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RuntimeSetStreamingEnable = ::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RuntimeSetStreamingEnable { static constexpr ::std::uintptr_t rva = 0xFB79610u; static constexpr int slot = 95; static constexpr ::std::string_view name = "RuntimeSetStreamingEnable"; using Fn = Fn_RuntimeSetStreamingEnable; };
    ::System::Void RuntimeSetStreamingEnable(::System::Boolean a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_RUNTIMESETSTREAMINGENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_RUNTIMESETSTREAMINGENABLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RuntimeSetStreamingEnable(::System::Boolean a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 95, a1, a2);
    }
    using Fn_EnableStreamingDebugScript = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableStreamingDebugScript { static constexpr ::std::uintptr_t rva = 0xFB79700u; static constexpr int slot = 96; static constexpr ::std::string_view name = "EnableStreamingDebugScript"; using Fn = Fn_EnableStreamingDebugScript; };
    ::System::Void EnableStreamingDebugScript(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_ENABLESTREAMINGDEBUGSCRIPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_ENABLESTREAMINGDEBUGSCRIPT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EnableStreamingDebugScript() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 96);
    }
    using Fn_EMMPFHJLDGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EMMPFHJLDGK { static constexpr ::std::uintptr_t rva = 0xFB79740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMMPFHJLDGK"; using Fn = Fn_EMMPFHJLDGK; };
    ::System::Void EMMPFHJLDGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_EMMPFHJLDGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_EMMPFHJLDGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RuntimeDynamicLoadOptionalBlock = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RuntimeDynamicLoadOptionalBlock { static constexpr ::std::uintptr_t rva = 0xFB79780u; static constexpr int slot = 97; static constexpr ::std::string_view name = "RuntimeDynamicLoadOptionalBlock"; using Fn = Fn_RuntimeDynamicLoadOptionalBlock; };
    ::System::Void RuntimeDynamicLoadOptionalBlock(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_RUNTIMEDYNAMICLOADOPTIONALBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_RUNTIMEDYNAMICLOADOPTIONALBLOCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RuntimeDynamicLoadOptionalBlock(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 97, a1, a2);
    }
    using Fn_RuntimeDynamicRemoveBlock = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RuntimeDynamicRemoveBlock { static constexpr ::std::uintptr_t rva = 0xFB79850u; static constexpr int slot = 98; static constexpr ::std::string_view name = "RuntimeDynamicRemoveBlock"; using Fn = Fn_RuntimeDynamicRemoveBlock; };
    ::System::Void RuntimeDynamicRemoveBlock(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_RUNTIMEDYNAMICREMOVEBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_RUNTIMEDYNAMICREMOVEBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RuntimeDynamicRemoveBlock(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 98, a1);
    }
    using Fn_PIMJGMEBAIB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PIMJGMEBAIB { static constexpr ::std::uintptr_t rva = 0xFB79930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIMJGMEBAIB"; using Fn = Fn_PIMJGMEBAIB; };
    ::System::Void PIMJGMEBAIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_PIMJGMEBAIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_PIMJGMEBAIB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableDynamicBlockEnvProfileData = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EnableDynamicBlockEnvProfileData { static constexpr ::std::uintptr_t rva = 0xFB79BF0u; static constexpr int slot = 99; static constexpr ::std::string_view name = "EnableDynamicBlockEnvProfileData"; using Fn = Fn_EnableDynamicBlockEnvProfileData; };
    ::System::Void EnableDynamicBlockEnvProfileData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_ENABLEDYNAMICBLOCKENVPROFILEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_ENABLEDYNAMICBLOCKENVPROFILEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EnableDynamicBlockEnvProfileData(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 99, a1);
    }
    using Fn_get_OpenWorld = ::LJFHKAJPFNE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpenWorld { static constexpr ::std::uintptr_t rva = 0xFB79B70u; static constexpr int slot = 100; static constexpr ::std::string_view name = "get_OpenWorld"; using Fn = Fn_get_OpenWorld; };
    ::LJFHKAJPFNE* get_OpenWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_GET_OPENWORLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJFHKAJPFNE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_GET_OPENWORLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LJFHKAJPFNE* CallVirtual_get_OpenWorld() {
        return ::unitysdk::invoke_virtual<::LJFHKAJPFNE*>(reinterpret_cast<::Il2CppObject*>(this), 100);
    }
    using Fn_SyncPlayerPosition = ::System::Void (*)(void*, ::NNBOAOJBOFC, const ::MethodInfo*);
    struct Hook_SyncPlayerPosition { static constexpr ::std::uintptr_t rva = 0xFB79CB0u; static constexpr int slot = 101; static constexpr ::std::string_view name = "SyncPlayerPosition"; using Fn = Fn_SyncPlayerPosition; };
    ::System::Void SyncPlayerPosition(::NNBOAOJBOFC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_SYNCPLAYERPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNBOAOJBOFC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_SYNCPLAYERPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncPlayerPosition(::NNBOAOJBOFC a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 101, a1);
    }
    using Fn_SetActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetActive { static constexpr ::std::uintptr_t rva = 0xFB79E70u; static constexpr int slot = 102; static constexpr ::std::string_view name = "SetActive"; using Fn = Fn_SetActive; };
    ::System::Void SetActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_SETACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_SETACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetActive(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 102, a1);
    }
    using Fn_SetBlockVisibilityReasonActiveByTag = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*);
    struct Hook_SetBlockVisibilityReasonActiveByTag { static constexpr ::std::uintptr_t rva = 0xFB79F30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SetBlockVisibilityReasonActiveByTag"; using Fn = Fn_SetBlockVisibilityReasonActiveByTag; };
    ::System::Void SetBlockVisibilityReasonActiveByTag(::System::String* a1, ::System::Boolean a2, ::RPG::Client::OpenWorld::BlockVisibleReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_SETBLOCKVISIBILITYREASONACTIVEBYTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_SETBLOCKVISIBILITYREASONACTIVEBYTAG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetBlockVisibilityReasonActiveByTag(::System::String* a1, ::System::Boolean a2, ::RPG::Client::OpenWorld::BlockVisibleReason a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_SetBlockVisibilityReasonActiveByHoyoTag = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*);
    struct Hook_SetBlockVisibilityReasonActiveByHoyoTag { static constexpr ::std::uintptr_t rva = 0xFB7A010u; static constexpr int slot = 7; static constexpr ::std::string_view name = "SetBlockVisibilityReasonActiveByHoyoTag"; using Fn = Fn_SetBlockVisibilityReasonActiveByHoyoTag; };
    ::System::Void SetBlockVisibilityReasonActiveByHoyoTag(::System::String* a1, ::System::Boolean a2, ::RPG::Client::OpenWorld::BlockVisibleReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_SETBLOCKVISIBILITYREASONACTIVEBYHOYOTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_SETBLOCKVISIBILITYREASONACTIVEBYHOYOTAG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetBlockVisibilityReasonActiveByHoyoTag(::System::String* a1, ::System::Boolean a2, ::RPG::Client::OpenWorld::BlockVisibleReason a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_SetBlockVisibilityReasonActiveByAllHoyoTags = ::System::Void (*)(void*, ::RPG::GameCore::HoyoTagContainer*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*);
    struct Hook_SetBlockVisibilityReasonActiveByAllHoyoTags { static constexpr ::std::uintptr_t rva = 0xFB7A0F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SetBlockVisibilityReasonActiveByAllHoyoTags"; using Fn = Fn_SetBlockVisibilityReasonActiveByAllHoyoTags; };
    ::System::Void SetBlockVisibilityReasonActiveByAllHoyoTags(::RPG::GameCore::HoyoTagContainer* a1, ::System::Boolean a2, ::RPG::Client::OpenWorld::BlockVisibleReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_SETBLOCKVISIBILITYREASONACTIVEBYALLHOYOTAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HoyoTagContainer*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_SETBLOCKVISIBILITYREASONACTIVEBYALLHOYOTAGS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetBlockVisibilityReasonActiveByAllHoyoTags(::RPG::GameCore::HoyoTagContainer* a1, ::System::Boolean a2, ::RPG::Client::OpenWorld::BlockVisibleReason a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_SetBlockVisibilityReasonActiveByAlias = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*);
    struct Hook_SetBlockVisibilityReasonActiveByAlias { static constexpr ::std::uintptr_t rva = 0xFB7A1D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "SetBlockVisibilityReasonActiveByAlias"; using Fn = Fn_SetBlockVisibilityReasonActiveByAlias; };
    ::System::Void SetBlockVisibilityReasonActiveByAlias(::System::String* a1, ::System::Boolean a2, ::RPG::Client::OpenWorld::BlockVisibleReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_SETBLOCKVISIBILITYREASONACTIVEBYALIAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_SETBLOCKVISIBILITYREASONACTIVEBYALIAS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetBlockVisibilityReasonActiveByAlias(::System::String* a1, ::System::Boolean a2, ::RPG::Client::OpenWorld::BlockVisibleReason a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_SetAllBlockVisibilityReasonActive = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*);
    struct Hook_SetAllBlockVisibilityReasonActive { static constexpr ::std::uintptr_t rva = 0xFB7A2B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "SetAllBlockVisibilityReasonActive"; using Fn = Fn_SetAllBlockVisibilityReasonActive; };
    ::System::Void SetAllBlockVisibilityReasonActive(::System::Boolean a1, ::RPG::Client::OpenWorld::BlockVisibleReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_SETALLBLOCKVISIBILITYREASONACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_SETALLBLOCKVISIBILITYREASONACTIVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAllBlockVisibilityReasonActive(::System::Boolean a1, ::RPG::Client::OpenWorld::BlockVisibleReason a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_RuntimeLoadOptionalBlocksConfig = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RuntimeLoadOptionalBlocksConfig { static constexpr ::std::uintptr_t rva = 0xFB7A380u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RuntimeLoadOptionalBlocksConfig"; using Fn = Fn_RuntimeLoadOptionalBlocksConfig; };
    ::System::Void RuntimeLoadOptionalBlocksConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_RUNTIMELOADOPTIONALBLOCKSCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_RUNTIMELOADOPTIONALBLOCKSCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RuntimeLoadOptionalBlocksConfig(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_ShowAreaOnly = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowAreaOnly { static constexpr ::std::uintptr_t rva = 0xFB7A460u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ShowAreaOnly"; using Fn = Fn_ShowAreaOnly; };
    ::System::Void ShowAreaOnly(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_SHOWAREAONLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_SHOWAREAONLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ShowAreaOnly(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_LoadArea = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadArea { static constexpr ::std::uintptr_t rva = 0xFB7A520u; static constexpr int slot = 13; static constexpr ::std::string_view name = "LoadArea"; using Fn = Fn_LoadArea; };
    ::System::Void LoadArea(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_LOADAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_LOADAREA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_LoadArea(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3);
    }
    using Fn_DebugSetAreaDeltaPosition = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DebugSetAreaDeltaPosition { static constexpr ::std::uintptr_t rva = 0xFB7A620u; static constexpr int slot = 14; static constexpr ::std::string_view name = "DebugSetAreaDeltaPosition"; using Fn = Fn_DebugSetAreaDeltaPosition; };
    ::System::Void DebugSetAreaDeltaPosition(::System::String* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_DEBUGSETAREADELTAPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_DEBUGSETAREADELTAPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DebugSetAreaDeltaPosition(::System::String* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_GetRangeEntity = ::System::Void (*)(void*, ::UnityEngine::Rect, ::RPG::GameCore::EntityType, ::Il2CppList<::RPG::GameCore::GameEntity*>**, const ::MethodInfo*);
    struct Hook_GetRangeEntity { static constexpr ::std::uintptr_t rva = 0xFB7A760u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetRangeEntity"; using Fn = Fn_GetRangeEntity; };
    ::System::Void GetRangeEntity(::UnityEngine::Rect a1, ::RPG::GameCore::EntityType a2, ::Il2CppList<::RPG::GameCore::GameEntity*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_GETRANGEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::RPG::GameCore::EntityType, ::Il2CppList<::RPG::GameCore::GameEntity*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_GETRANGEENTITY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_GetRangeEntity(::UnityEngine::Rect a1, ::RPG::GameCore::EntityType a2, ::Il2CppList<::RPG::GameCore::GameEntity*>** a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3);
    }
    using Fn_SetBlockFocusWithNames = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBlockFocusWithNames { static constexpr ::std::uintptr_t rva = 0xFB7A890u; static constexpr int slot = 16; static constexpr ::std::string_view name = "SetBlockFocusWithNames"; using Fn = Fn_SetBlockFocusWithNames; };
    ::System::Void SetBlockFocusWithNames(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_SETBLOCKFOCUSWITHNAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_SETBLOCKFOCUSWITHNAMES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetBlockFocusWithNames(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_RuntimeAddRenderStub = ::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, ::System::String*, ::GEEOPFIMJEM, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RuntimeAddRenderStub { static constexpr ::std::uintptr_t rva = 0xFB7A960u; static constexpr int slot = 17; static constexpr ::std::string_view name = "RuntimeAddRenderStub"; using Fn = Fn_RuntimeAddRenderStub; };
    ::RPG::Client::OpenWorld::StreamingItemData* RuntimeAddRenderStub(::System::String* a1, ::GEEOPFIMJEM a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_RUNTIMEADDRENDERSTUB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, ::System::String*, ::GEEOPFIMJEM, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_RUNTIMEADDRENDERSTUB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::RPG::Client::OpenWorld::StreamingItemData* CallVirtual_RuntimeAddRenderStub(::System::String* a1, ::GEEOPFIMJEM a2, ::System::String* a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::RPG::Client::OpenWorld::StreamingItemData*>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3, a4);
    }
    using Fn_RuntimeRemoveRenderStub = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_RuntimeRemoveRenderStub { static constexpr ::std::uintptr_t rva = 0xFB7AAC0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "RuntimeRemoveRenderStub"; using Fn = Fn_RuntimeRemoveRenderStub; };
    ::System::Void RuntimeRemoveRenderStub(::System::String* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_RUNTIMEREMOVERENDERSTUB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_RUNTIMEREMOVERENDERSTUB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RuntimeRemoveRenderStub(::System::String* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_RuntimeAddRenderStub_2 = ::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RuntimeAddRenderStub_2 { static constexpr ::std::uintptr_t rva = 0xFB7AB90u; static constexpr int slot = 19; static constexpr ::std::string_view name = "RuntimeAddRenderStub"; using Fn = Fn_RuntimeAddRenderStub_2; };
    ::RPG::Client::OpenWorld::StreamingItemData* RuntimeAddRenderStub_2(::System::String* a1, ::System::String* a2, ::System::String* a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Vector3 a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_RUNTIMEADDRENDERSTUB_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_RUNTIMEADDRENDERSTUB_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::RPG::Client::OpenWorld::StreamingItemData* CallVirtual_RuntimeAddRenderStub_2(::System::String* a1, ::System::String* a2, ::System::String* a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Vector3 a6, ::System::Boolean a7) {
        return ::unitysdk::invoke_virtual<::RPG::Client::OpenWorld::StreamingItemData*>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_SetAdditionCenter = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::AnchorInfo*, const ::MethodInfo*);
    struct Hook_SetAdditionCenter { static constexpr ::std::uintptr_t rva = 0xFB7AD50u; static constexpr int slot = 20; static constexpr ::std::string_view name = "SetAdditionCenter"; using Fn = Fn_SetAdditionCenter; };
    ::System::Void SetAdditionCenter(::System::String* a1, ::RPG::GameCore::AnchorInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_SETADDITIONCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::AnchorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_SETADDITIONCENTER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAdditionCenter(::System::String* a1, ::RPG::GameCore::AnchorInfo* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
    using Fn_AddStreamingSource = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::AnchorInfo*, ::NEOBJJIOBFP*, const ::MethodInfo*);
    struct Hook_AddStreamingSource { static constexpr ::std::uintptr_t rva = 0xFB7AE40u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AddStreamingSource"; using Fn = Fn_AddStreamingSource; };
    ::System::Void AddStreamingSource(::System::String* a1, ::RPG::GameCore::AnchorInfo* a2, ::NEOBJJIOBFP* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_ADDSTREAMINGSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::AnchorInfo*, ::NEOBJJIOBFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_ADDSTREAMINGSOURCE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_AddStreamingSource(::System::String* a1, ::RPG::GameCore::AnchorInfo* a2, ::NEOBJJIOBFP* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2, a3);
    }
    using Fn_AddStreamingSource_2 = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, ::NEOBJJIOBFP*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddStreamingSource_2 { static constexpr ::std::uintptr_t rva = 0xFB7B060u; static constexpr int slot = 22; static constexpr ::std::string_view name = "AddStreamingSource"; using Fn = Fn_AddStreamingSource_2; };
    ::System::Void AddStreamingSource_2(::System::String* a1, ::RPG::GameCore::GameEntity* a2, ::NEOBJJIOBFP* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_ADDSTREAMINGSOURCE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, ::NEOBJJIOBFP*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_ADDSTREAMINGSOURCE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_AddStreamingSource_2(::System::String* a1, ::RPG::GameCore::GameEntity* a2, ::NEOBJJIOBFP* a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2, a3, a4);
    }
    using Fn_RemoveAdditionCenter = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RemoveAdditionCenter { static constexpr ::std::uintptr_t rva = 0xFB7B2B0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "RemoveAdditionCenter"; using Fn = Fn_RemoveAdditionCenter; };
    ::System::Void RemoveAdditionCenter(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_REMOVEADDITIONCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_REMOVEADDITIONCENTER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveAdditionCenter(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
    using Fn_ClearAdditionCenters = ::System::Void (*)(void*, ::NEOBJJIOBFP*, const ::MethodInfo*);
    struct Hook_ClearAdditionCenters { static constexpr ::std::uintptr_t rva = 0xFB7B380u; static constexpr int slot = 24; static constexpr ::std::string_view name = "ClearAdditionCenters"; using Fn = Fn_ClearAdditionCenters; };
    ::System::Void ClearAdditionCenters(::NEOBJJIOBFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_CLEARADDITIONCENTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NEOBJJIOBFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_CLEARADDITIONCENTERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearAdditionCenters(::NEOBJJIOBFP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_LockMainStreamingSource = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LockMainStreamingSource { static constexpr ::std::uintptr_t rva = 0xFB7B440u; static constexpr int slot = 25; static constexpr ::std::string_view name = "LockMainStreamingSource"; using Fn = Fn_LockMainStreamingSource; };
    ::System::Void LockMainStreamingSource(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_LOCKMAINSTREAMINGSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_LOCKMAINSTREAMINGSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LockMainStreamingSource(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_UnlockMainStreamingSource = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnlockMainStreamingSource { static constexpr ::std::uintptr_t rva = 0xFB7B4F0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "UnlockMainStreamingSource"; using Fn = Fn_UnlockMainStreamingSource; };
    ::System::Void UnlockMainStreamingSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_UNLOCKMAINSTREAMINGSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_UNLOCKMAINSTREAMINGSOURCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnlockMainStreamingSource() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_RemoveBlock = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_RemoveBlock { static constexpr ::std::uintptr_t rva = 0xFB7B580u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RemoveBlock"; using Fn = Fn_RemoveBlock; };
    ::System::Void RemoveBlock(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_REMOVEBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_REMOVEBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveBlock(::Il2CppList<::System::String*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_JOMIEIJOKMD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JOMIEIJOKMD { static constexpr ::std::uintptr_t rva = 0xFB7B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOMIEIJOKMD"; using Fn = Fn_JOMIEIJOKMD; };
    ::System::Void JOMIEIJOKMD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_JOMIEIJOKMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_JOMIEIJOKMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPIFOGBNLFM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IPIFOGBNLFM { static constexpr ::std::uintptr_t rva = 0xFB75350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPIFOGBNLFM"; using Fn = Fn_IPIFOGBNLFM; };
    ::System::Boolean IPIFOGBNLFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_IPIFOGBNLFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_IPIFOGBNLFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPIEMLMFNAP = ::LJLDEDPLHIL* (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_MPIEMLMFNAP { static constexpr ::std::uintptr_t rva = 0xFB7B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPIEMLMFNAP"; using Fn = Fn_MPIEMLMFNAP; };
    ::LJLDEDPLHIL* MPIEMLMFNAP(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_MPIEMLMFNAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJLDEDPLHIL* (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_MPIEMLMFNAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMPCFOMKOEA = ::System::Boolean (*)(void*, ::RPG::GameCore::TemporarySubStageConfig*, ::RPG::Client::StageResourceUnloadPolicy, const ::MethodInfo*);
    struct Hook_DMPCFOMKOEA { static constexpr ::std::uintptr_t rva = 0xFB7BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMPCFOMKOEA"; using Fn = Fn_DMPCFOMKOEA; };
    ::System::Boolean DMPCFOMKOEA(::RPG::GameCore::TemporarySubStageConfig* a1, ::RPG::Client::StageResourceUnloadPolicy a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_DMPCFOMKOEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TemporarySubStageConfig*, ::RPG::Client::StageResourceUnloadPolicy, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_DMPCFOMKOEA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ABELGPDPFLC = ::System::Void (*)(::System::Runtime::ExceptionServices::ExceptionDispatchInfo**, ::System::Exception*, const ::MethodInfo*);
    struct Hook_ABELGPDPFLC { static constexpr ::std::uintptr_t rva = 0xFB7C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABELGPDPFLC"; using Fn = Fn_ABELGPDPFLC; };
    static ::System::Void ABELGPDPFLC(::System::Runtime::ExceptionServices::ExceptionDispatchInfo** a1, ::System::Exception* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_ABELGPDPFLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Runtime::ExceptionServices::ExceptionDispatchInfo**, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_ABELGPDPFLC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IEMIIKIPLAJ = ::System::Void (*)(void*, ::RPG::Client::Stage*, const ::MethodInfo*);
    struct Hook_IEMIIKIPLAJ { static constexpr ::std::uintptr_t rva = 0xFB7C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEMIIKIPLAJ"; using Fn = Fn_IEMIIKIPLAJ; };
    ::System::Void IEMIIKIPLAJ(::RPG::Client::Stage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_IEMIIKIPLAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Stage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_IEMIIKIPLAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPLJOAKAHOG = ::System::Void (*)(void*, ::RPG::Client::Stage*, const ::MethodInfo*);
    struct Hook_OPLJOAKAHOG { static constexpr ::std::uintptr_t rva = 0xFB7D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPLJOAKAHOG"; using Fn = Fn_OPLJOAKAHOG; };
    ::System::Void OPLJOAKAHOG(::RPG::Client::Stage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_OPLJOAKAHOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Stage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_OPLJOAKAHOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEBBBBDAKFA = ::PLELPMFHKMO* (*)(const ::MethodInfo*);
    struct Hook_GEBBBBDAKFA { static constexpr ::std::uintptr_t rva = 0xFB7D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEBBBBDAKFA"; using Fn = Fn_GEBBBBDAKFA; };
    static ::PLELPMFHKMO* GEBBBBDAKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_GEBBBBDAKFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PLELPMFHKMO* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_GEBBBBDAKFA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HLNGPBMCKMJ = ::System::Void (*)(void*, ::RPG::Client::Stage*, ::System::String*, const ::MethodInfo*);
    struct Hook_HLNGPBMCKMJ { static constexpr ::std::uintptr_t rva = 0xFB7CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLNGPBMCKMJ"; using Fn = Fn_HLNGPBMCKMJ; };
    ::System::Void HLNGPBMCKMJ(::RPG::Client::Stage* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_HLNGPBMCKMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Stage*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_HLNGPBMCKMJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DCHOBKCEBCF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCHOBKCEBCF { static constexpr ::std::uintptr_t rva = 0xFB7CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCHOBKCEBCF"; using Fn = Fn_DCHOBKCEBCF; };
    ::System::Void DCHOBKCEBCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_DCHOBKCEBCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_DCHOBKCEBCF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPNLBGAFAJN = ::RPG::Client::Stage* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CPNLBGAFAJN { static constexpr ::std::uintptr_t rva = 0xFB7C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPNLBGAFAJN"; using Fn = Fn_CPNLBGAFAJN; };
    ::RPG::Client::Stage* CPNLBGAFAJN(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_CPNLBGAFAJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Stage* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_CPNLBGAFAJN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OMLJAOHHOBG = ::System::Boolean (*)(void*, ::RPG::Client::Stage*, ::System::String*, const ::MethodInfo*);
    struct Hook_OMLJAOHHOBG { static constexpr ::std::uintptr_t rva = 0xFB7DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMLJAOHHOBG"; using Fn = Fn_OMLJAOHHOBG; };
    ::System::Boolean OMLJAOHHOBG(::RPG::Client::Stage* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_OMLJAOHHOBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Stage*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_OMLJAOHHOBG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FOEHCIILKND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOEHCIILKND { static constexpr ::std::uintptr_t rva = 0xFB77230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOEHCIILKND"; using Fn = Fn_FOEHCIILKND; };
    ::System::Void FOEHCIILKND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_FOEHCIILKND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_FOEHCIILKND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOIJFFPLAEP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOIJFFPLAEP { static constexpr ::std::uintptr_t rva = 0xFB7E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOIJFFPLAEP"; using Fn = Fn_DOIJFFPLAEP; };
    ::System::Void DOIJFFPLAEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_DOIJFFPLAEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_DOIJFFPLAEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGMBMGAKAAA = ::System::Void (*)(void*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_JGMBMGAKAAA { static constexpr ::std::uintptr_t rva = 0xFB7DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGMBMGAKAAA"; using Fn = Fn_JGMBMGAKAAA; };
    ::System::Void JGMBMGAKAAA(::System::Boolean* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_JGMBMGAKAAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_JGMBMGAKAAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJAOEMKNGGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NJAOEMKNGGG { static constexpr ::std::uintptr_t rva = 0xFB7C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJAOEMKNGGG"; using Fn = Fn_NJAOEMKNGGG; };
    ::System::Void NJAOEMKNGGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_NJAOEMKNGGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_NJAOEMKNGGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCAHOLBBODH = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_KCAHOLBBODH { static constexpr ::std::uintptr_t rva = 0xFB7C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCAHOLBBODH"; using Fn = Fn_KCAHOLBBODH; };
    static ::System::String* KCAHOLBBODH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_KCAHOLBBODH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_KCAHOLBBODH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IHJOKIBBBNP = ::NNBOAOJBOFC (*)(void*, const ::MethodInfo*);
    struct Hook_IHJOKIBBBNP { static constexpr ::std::uintptr_t rva = 0xFB7E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHJOKIBBBNP"; using Fn = Fn_IHJOKIBBBNP; };
    ::NNBOAOJBOFC IHJOKIBBBNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_IHJOKIBBBNP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NNBOAOJBOFC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_IHJOKIBBBNP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHDIFBJMDHH = ::System::Void (*)(void*, ::RPG::Client::Stage*, ::RPG::Client::StageResourceUnloadPolicy, const ::MethodInfo*);
    struct Hook_KHDIFBJMDHH { static constexpr ::std::uintptr_t rva = 0xFB7CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHDIFBJMDHH"; using Fn = Fn_KHDIFBJMDHH; };
    ::System::Void KHDIFBJMDHH(::RPG::Client::Stage* a1, ::RPG::Client::StageResourceUnloadPolicy a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_KHDIFBJMDHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Stage*, ::RPG::Client::StageResourceUnloadPolicy, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_KHDIFBJMDHH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DFBKNGDBDFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFBKNGDBDFC { static constexpr ::std::uintptr_t rva = 0xFB7E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFBKNGDBDFC"; using Fn = Fn_DFBKNGDBDFC; };
    ::System::Void DFBKNGDBDFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_DFBKNGDBDFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_DFBKNGDBDFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HGCNKNJDIFK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGCNKNJDIFK { static constexpr ::std::uintptr_t rva = 0xFB7DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGCNKNJDIFK"; using Fn = Fn_HGCNKNJDIFK; };
    ::System::Void HGCNKNJDIFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_HGCNKNJDIFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_HGCNKNJDIFK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CCLILCKLKDI = ::System::Void (*)(void*, ::RPG::Client::Stage*, const ::MethodInfo*);
    struct Hook_CCLILCKLKDI { static constexpr ::std::uintptr_t rva = 0xFB7D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCLILCKLKDI"; using Fn = Fn_CCLILCKLKDI; };
    ::System::Void CCLILCKLKDI(::RPG::Client::Stage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_CCLILCKLKDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Stage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_CCLILCKLKDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKAJOFNECJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LKAJOFNECJI { static constexpr ::std::uintptr_t rva = 0xFB7D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKAJOFNECJI"; using Fn = Fn_LKAJOFNECJI; };
    ::System::Void LKAJOFNECJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_LKAJOFNECJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_LKAJOFNECJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FNEMOIMAHGC = ::RPG::Client::Stage* (*)(void*, const ::MethodInfo*);
    struct Hook_FNEMOIMAHGC { static constexpr ::std::uintptr_t rva = 0xFB7BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNEMOIMAHGC"; using Fn = Fn_FNEMOIMAHGC; };
    ::RPG::Client::Stage* FNEMOIMAHGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_FNEMOIMAHGC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Stage* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_FNEMOIMAHGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AEDOLELMFMF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AEDOLELMFMF { static constexpr ::std::uintptr_t rva = 0xFB7E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEDOLELMFMF"; using Fn = Fn_AEDOLELMFMF; };
    ::System::Boolean AEDOLELMFMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_AEDOLELMFMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_AEDOLELMFMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateAfterOpenWorldUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_UpdateAfterOpenWorldUpdate { static constexpr ::std::uintptr_t rva = 0xFB74990u; static constexpr int slot = 42; static constexpr ::std::string_view name = "_UpdateAfterOpenWorldUpdate"; using Fn = Fn_m_UpdateAfterOpenWorldUpdate; };
    ::System::Void m_UpdateAfterOpenWorldUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNEPPOHKJN_UPDATEAFTEROPENWORLDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNEPPOHKJN_UPDATEAFTEROPENWORLDUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UpdateAfterOpenWorldUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDNEPPOHKJN) == 0xF8, "DDNEPPOHKJN size mismatch");
static_assert(offsetof(DDNEPPOHKJN, AHKGOLBMKIF) == 0xC0, "DDNEPPOHKJN.AHKGOLBMKIF offset mismatch");
static_assert(offsetof(DDNEPPOHKJN, HPODNCAICPG) == 0xC8, "DDNEPPOHKJN.HPODNCAICPG offset mismatch");
static_assert(offsetof(DDNEPPOHKJN, PPAODDKLMMC) == 0xD0, "DDNEPPOHKJN.PPAODDKLMMC offset mismatch");
static_assert(offsetof(DDNEPPOHKJN, MFGDACNLBMA) == 0xD8, "DDNEPPOHKJN.MFGDACNLBMA offset mismatch");
static_assert(offsetof(DDNEPPOHKJN, CFOLJKEEKGL) == 0xE0, "DDNEPPOHKJN.CFOLJKEEKGL offset mismatch");
static_assert(offsetof(DDNEPPOHKJN, EKDBGAEGDDK) == 0xE8, "DDNEPPOHKJN.EKDBGAEGDDK offset mismatch");
static_assert(offsetof(DDNEPPOHKJN, DCLODBIJAJE) == 0xF0, "DDNEPPOHKJN.DCLODBIJAJE offset mismatch");
static_assert(offsetof(DDNEPPOHKJN, ABEFLHEBPFE) == 0xF4, "DDNEPPOHKJN.ABEFLHEBPFE offset mismatch");
static_assert(offsetof(DDNEPPOHKJN, GODFBKFLELA) == 0xF5, "DDNEPPOHKJN.GODFBKFLELA offset mismatch");
static_assert(offsetof(DDNEPPOHKJN, HALMKMOBELL) == 0xF6, "DDNEPPOHKJN.HALMKMOBELL offset mismatch");
UNITYSDK_DIAG_POP
