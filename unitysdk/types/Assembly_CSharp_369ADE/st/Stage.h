#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GEEOPFIMJEM.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nn/NNBOAOJBOFC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_STAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF52BF60)
#define RPG_CLIENT_STAGE_LOADBLOCKSASSETSALL_OFFSET UNITYSDK_OFFSET(0xF524C40)
#define RPG_CLIENT_STAGE_LOADBLOCKS_OFFSET UNITYSDK_OFFSET(0xF524D40)
#define RPG_CLIENT_STAGE_GETBLOCKSWITHOUTTAG_OFFSET UNITYSDK_OFFSET(0xF5251C0)
#define RPG_CLIENT_STAGE_GETBLOCKLIST_OFFSET UNITYSDK_OFFSET(0xF5253E0)
#define RPG_CLIENT_STAGE_INITBLOCKNODEPREFABINS_ALL_OFFSET UNITYSDK_OFFSET(0xF525420)
#define RPG_CLIENT_STAGE_GETALIASINSTANCEANDMARKDISABLESTREAMING_OFFSET UNITYSDK_OFFSET(0xF5254D0)
#define RPG_CLIENT_STAGE_REMOVEBLOCK_OFFSET UNITYSDK_OFFSET(0xF525650)
#define RPG_CLIENT_STAGE_GETJSONPATH_OFFSET UNITYSDK_OFFSET(0xF525B30)
#define RPG_CLIENT_STAGE_GETREGIONPATH_OFFSET UNITYSDK_OFFSET(0xF525B70)
#define RPG_CLIENT_STAGE_SETBLOCKVISIBILITYREASONACTIVEBYTAG_OFFSET UNITYSDK_OFFSET(0xF525BD0)
#define RPG_CLIENT_STAGE_SETBLOCKVISIBILITYREASONACTIVEBYHOYOTAG_OFFSET UNITYSDK_OFFSET(0xF525C50)
#define RPG_CLIENT_STAGE_SETBLOCKVISIBILITYREASONACTIVEBYALLHOYOTAGS_OFFSET UNITYSDK_OFFSET(0xF525CD0)
#define RPG_CLIENT_STAGE_SETBLOCKVISIBILITYREASONACTIVEBYALIAS_OFFSET UNITYSDK_OFFSET(0xF525D50)
#define RPG_CLIENT_STAGE_SETALLBLOCKVISIBILITYREASONACTIVE_OFFSET UNITYSDK_OFFSET(0xF525DD0)
#define RPG_CLIENT_STAGE_RUNTIMELOADOPTIONALBLOCKSCONFIG_OFFSET UNITYSDK_OFFSET(0xF525E40)
#define RPG_CLIENT_STAGE_SHOWAREAONLY_OFFSET UNITYSDK_OFFSET(0xF525EA0)
#define RPG_CLIENT_STAGE_LOADAREA_OFFSET UNITYSDK_OFFSET(0xF525F10)
#define RPG_CLIENT_STAGE_DEBUGSETAREADELTAPOSITION_OFFSET UNITYSDK_OFFSET(0xF525F80)
#define RPG_CLIENT_STAGE_GETRANGEENTITY_OFFSET UNITYSDK_OFFSET(0xF526000)
#define RPG_CLIENT_STAGE_SETBLOCKFOCUSWITHNAMES_OFFSET UNITYSDK_OFFSET(0xF526080)
#define RPG_CLIENT_STAGE_ADDSTREAMINGJOBALLFINISHCALLBACKONCE_OFFSET UNITYSDK_OFFSET(0xF5260F0)
#define RPG_CLIENT_STAGE_CANCELSTREAMINGJOBALLFINISHCALLBACKONCE_OFFSET UNITYSDK_OFFSET(0xF526180)
#define RPG_CLIENT_STAGE_RUNTIMEADDRENDERSTUB_OFFSET UNITYSDK_OFFSET(0xF5261F0)
#define RPG_CLIENT_STAGE_RUNTIMEREMOVERENDERSTUB_OFFSET UNITYSDK_OFFSET(0xF5262A0)
#define RPG_CLIENT_STAGE_RUNTIMEADDRENDERSTUB_OFFSET_2 UNITYSDK_OFFSET(0xF526310)
#define RPG_CLIENT_STAGE_ISSTAGEUSELIGHTV2_OFFSET UNITYSDK_OFFSET(0xF5266A0)
#define RPG_CLIENT_STAGE_SETADDITIONCENTER_OFFSET UNITYSDK_OFFSET(0xF526830)
#define RPG_CLIENT_STAGE_ADDSTREAMINGSOURCE_OFFSET UNITYSDK_OFFSET(0xF5268A0)
#define RPG_CLIENT_STAGE_ADDSTREAMINGSOURCE_OFFSET_2 UNITYSDK_OFFSET(0xF526920)
#define RPG_CLIENT_STAGE_REMOVEADDITIONCENTER_OFFSET UNITYSDK_OFFSET(0xF5269B0)
#define RPG_CLIENT_STAGE_CLEARADDITIONCENTERS_OFFSET UNITYSDK_OFFSET(0xF526A20)
#define RPG_CLIENT_STAGE_LOCKMAINSTREAMINGSOURCE_OFFSET UNITYSDK_OFFSET(0xF526A80)
#define RPG_CLIENT_STAGE_UNLOCKMAINSTREAMINGSOURCE_OFFSET UNITYSDK_OFFSET(0xF526B50)
#define RPG_CLIENT_STAGE_BEGINPERFORMANCEISLANDFREEZE_OFFSET UNITYSDK_OFFSET(0xF526C00)
#define RPG_CLIENT_STAGE_ENDPERFORMANCEISLANDFREEZE_OFFSET UNITYSDK_OFFSET(0xF526C50)
#define RPG_CLIENT_STAGE_INITSTAGEROOTOBJ_OFFSET UNITYSDK_OFFSET(0xF524FB0)
#define RPG_CLIENT_STAGE_INITSTAGENAVMESH_OFFSET UNITYSDK_OFFSET(0xF5250A0)
#define RPG_CLIENT_STAGE_LOAD_OFFSET UNITYSDK_OFFSET(0xF526CC0)
#define RPG_CLIENT_STAGE_SETPARENTSTAGE_OFFSET UNITYSDK_OFFSET(0xF527500)
#define RPG_CLIENT_STAGE_SETMAPDEF_OFFSET UNITYSDK_OFFSET(0xF527550)
#define RPG_CLIENT_STAGE_PREINITOPENWORLD_OFFSET UNITYSDK_OFFSET(0xF5275A0)
#define RPG_CLIENT_STAGE_INITREGIONMANAGER_OFFSET UNITYSDK_OFFSET(0xF5276B0)
#define RPG_CLIENT_STAGE_PREPAREOPENWORLD_OFFSET UNITYSDK_OFFSET(0xF527870)
#define RPG_CLIENT_STAGE_INITOPENWORLD_OFFSET UNITYSDK_OFFSET(0xF527A70)
#define RPG_CLIENT_STAGE_INITOPENWORLDINTERNAL_OFFSET UNITYSDK_OFFSET(0xF527940)
#define RPG_CLIENT_STAGE_INITBATTLEAREA_OFFSET UNITYSDK_OFFSET(0xF527B40)
#define RPG_CLIENT_STAGE_SETLOADFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xF527C40)
#define RPG_CLIENT_STAGE_ISSTREAMINGLOADFINISH_OFFSET UNITYSDK_OFFSET(0xF527CD0)
#define RPG_CLIENT_STAGE_ISLIGHTENVLOADFINISH_OFFSET UNITYSDK_OFFSET(0xF527E10)
#define RPG_CLIENT_STAGE_ISBATTLEAREALOADFINISH_OFFSET UNITYSDK_OFFSET(0xF527ED0)
#define RPG_CLIENT_STAGE_DEBUGREPORTWHYNOTBATTLEAREALOADFINISH_OFFSET UNITYSDK_OFFSET(0xF527F60)
#define RPG_CLIENT_STAGE_ONSTREAMINGLOADFINISH_OFFSET UNITYSDK_OFFSET(0xF527FB0)
#define RPG_CLIENT_STAGE_ONENTERMAP_OFFSET UNITYSDK_OFFSET(0xF528020)
#define RPG_CLIENT_STAGE_UPDATE_OFFSET UNITYSDK_OFFSET(0xF528070)
#define RPG_CLIENT_STAGE_UPDATELOADFINISHCALLBACKS_OFFSET UNITYSDK_OFFSET(0xF5281C0)
#define RPG_CLIENT_STAGE_PREPAREVOLUMEAFTERSTAGEACTIVATED_OFFSET UNITYSDK_OFFSET(0xF528410)
#define RPG_CLIENT_STAGE_UPDATEAFTERREGIONSELECTION_OFFSET UNITYSDK_OFFSET(0xF528460)
#define RPG_CLIENT_STAGE_UPDATESTREAMINGLOADFINISH_OFFSET UNITYSDK_OFFSET(0xF528510)
#define RPG_CLIENT_STAGE_UPDATEAFTEROPENWORLDUPDATE_OFFSET UNITYSDK_OFFSET(0xF528740)
#define RPG_CLIENT_STAGE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF5287A0)
#define RPG_CLIENT_STAGE_ENDOFTICK_OFFSET UNITYSDK_OFFSET(0xF528820)
#define RPG_CLIENT_STAGE_UNLOADBATTLEAREABLOCK_OFFSET UNITYSDK_OFFSET(0xF5288A0)
#define RPG_CLIENT_STAGE_SETBLOCKFORCEHLODWITHTAGS_OFFSET UNITYSDK_OFFSET(0xF5288F0)
#define RPG_CLIENT_STAGE_SETBLOCKFORCEHIDEEXCEPTTAGNAME_OFFSET UNITYSDK_OFFSET(0xF528960)
#define RPG_CLIENT_STAGE_SETBLOCKFORCEHIDEEXCEPTNAMES_OFFSET UNITYSDK_OFFSET(0xF5289D0)
#define RPG_CLIENT_STAGE_FORCEACTIVEBLOCKSENTITY_OFFSET UNITYSDK_OFFSET(0xF528A40)
#define RPG_CLIENT_STAGE_UNLOADSTREAMINGRESOURCE_OFFSET UNITYSDK_OFFSET(0xF528B50)
#define RPG_CLIENT_STAGE_UNLOADALLRESOURCE_OFFSET UNITYSDK_OFFSET(0xF528BA0)
#define RPG_CLIENT_STAGE_UNLOADPERSISTENTRESOURCE_OFFSET UNITYSDK_OFFSET(0xF528C00)
#define RPG_CLIENT_STAGE_RESTORESTREAMINGRESOURCEAFTERUNLOAD_OFFSET UNITYSDK_OFFSET(0xF528C50)
#define RPG_CLIENT_STAGE_RESTORESTREAMINGRESOURCEFORBLOCK_OFFSET UNITYSDK_OFFSET(0xF528D40)
#define RPG_CLIENT_STAGE_UNLOADRESOURCEBYPOLICY_OFFSET UNITYSDK_OFFSET(0xF528D90)
#define RPG_CLIENT_STAGE_SHOWALLBLOCKS_OFFSET UNITYSDK_OFFSET(0xF528EF0)
#define RPG_CLIENT_STAGE_GETPERSISTENTTAGROOT_OFFSET UNITYSDK_OFFSET(0xF528F40)
#define RPG_CLIENT_STAGE_COLLECTBLOCKSBYTAG_OFFSET UNITYSDK_OFFSET(0xF528FA0)
#define RPG_CLIENT_STAGE_COLLECTSTREAMINGBLOCKBYNAMESET_OFFSET UNITYSDK_OFFSET(0xF529010)
#define RPG_CLIENT_STAGE_COLLECTSTREAMINGBLOCKBYNAMESET_OFFSET_2 UNITYSDK_OFFSET(0xF5290A0)
#define RPG_CLIENT_STAGE_FOREACHSTREAMINGBLOCKS_OFFSET UNITYSDK_OFFSET(0xF529130)
#define RPG_CLIENT_STAGE_COLLECTBLOCKSBYTAG_OFFSET_2 UNITYSDK_OFFSET(0xF529190)
#define RPG_CLIENT_STAGE_LOADBATTLEAREABLOCK_OFFSET UNITYSDK_OFFSET(0xF529200)
#define RPG_CLIENT_STAGE_GETBLOCKCONFIGS_OFFSET UNITYSDK_OFFSET(0xF5292D0)
#define RPG_CLIENT_STAGE_GETBLOCKNODECONFIGS_OFFSET UNITYSDK_OFFSET(0xF529310)
#define RPG_CLIENT_STAGE_CLEARSIDEEFFECT_OFFSET UNITYSDK_OFFSET(0xF529350)
#define RPG_CLIENT_STAGE_INVOKEUNITYGOLOGICRESETWITHTAMONO_OFFSET UNITYSDK_OFFSET(0xF5293E0)
#define RPG_CLIENT_STAGE_DESTROY_OFFSET UNITYSDK_OFFSET(0xF529430)
#define RPG_CLIENT_STAGE_DESTROY_OFFSET_2 UNITYSDK_OFFSET(0xF5294F0)
#define RPG_CLIENT_STAGE_ACTIVEENVIRONMENT_OFFSET UNITYSDK_OFFSET(0xF529DA0)
#define RPG_CLIENT_STAGE_INACTIVEENVIROMENT_OFFSET UNITYSDK_OFFSET(0xF529E30)
#define RPG_CLIENT_STAGE_GETALIASINSTANCEANDMARK_OFFSET UNITYSDK_OFFSET(0xF529EC0)
#define RPG_CLIENT_STAGE_UNMARKALIASINSTANCE_OFFSET UNITYSDK_OFFSET(0xF529F80)
#define RPG_CLIENT_STAGE_GETALIASSTREAMINGINSTANCEANDMARK_OFFSET UNITYSDK_OFFSET(0xF52A000)
#define RPG_CLIENT_STAGE_UNMARKALIASSTREAMINGINSTANCE_OFFSET UNITYSDK_OFFSET(0xF52A0A0)
#define RPG_CLIENT_STAGE_GETALIASITEMDATA_OFFSET UNITYSDK_OFFSET(0xF52A120)
#define RPG_CLIENT_STAGE_GETSHAREDALIASITEMDATALIST_OFFSET UNITYSDK_OFFSET(0xF52A190)
#define RPG_CLIENT_STAGE_SETSHAREDALIASTASKVISIBLESTATE_OFFSET UNITYSDK_OFFSET(0xF52A220)
#define RPG_CLIENT_STAGE_CLEARSHAREDALIASTASKVISIBLESTATE_OFFSET UNITYSDK_OFFSET(0xF52A2A0)
#define RPG_CLIENT_STAGE_GETPERSISTENTINSTOBJ_OFFSET UNITYSDK_OFFSET(0xF52A310)
#define RPG_CLIENT_STAGE_GETALIASITEMGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xF52A380)
#define RPG_CLIENT_STAGE_TRYREGISTERRENDERSTUBREBUILDCALLBACK_OFFSET UNITYSDK_OFFSET(0xF52A3F0)
#define RPG_CLIENT_STAGE_SETUNLOADENABLE_OFFSET UNITYSDK_OFFSET(0xF52A470)
#define RPG_CLIENT_STAGE_ISSTREAMINGJOBFINISHED_OFFSET UNITYSDK_OFFSET(0xF527D50)
#define RPG_CLIENT_STAGE_ADDMONOEFFECTSTREAMING_OFFSET UNITYSDK_OFFSET(0xF52A4D0)
#define RPG_CLIENT_STAGE_REMOVEMONOEFFECTSTREAMING_OFFSET UNITYSDK_OFFSET(0xF52A530)
#define RPG_CLIENT_STAGE_FORCEMONOEFFECTSTREAMINGUPDATE_OFFSET UNITYSDK_OFFSET(0xF52A5E0)
#define RPG_CLIENT_STAGE_ADDENTITYSTREAMING_OFFSET UNITYSDK_OFFSET(0xF52A680)
#define RPG_CLIENT_STAGE_REMOVEENTITYSTREAMING_OFFSET UNITYSDK_OFFSET(0xF52A6F0)
#define RPG_CLIENT_STAGE_RUNTIMEADDSTREAMINGITEM_OFFSET UNITYSDK_OFFSET(0xF52A750)
#define RPG_CLIENT_STAGE_RUNTIMEADDSTREAMINGITEM_OFFSET_2 UNITYSDK_OFFSET(0xF52A820)
#define RPG_CLIENT_STAGE_RUNTIMEADDSTREAMINGITEM_OFFSET_3 UNITYSDK_OFFSET(0xF52AEB0)
#define RPG_CLIENT_STAGE_RUNTIMEREMOVESTREAMINGITEM_OFFSET UNITYSDK_OFFSET(0xF52B1C0)
#define RPG_CLIENT_STAGE_RUNTIMESETSTREAMINGITEMVISIBLE_OFFSET UNITYSDK_OFFSET(0xF52B250)
#define RPG_CLIENT_STAGE_UPDATEITEMLODTEMPLATE_OFFSET UNITYSDK_OFFSET(0xF52B2E0)
#define RPG_CLIENT_STAGE_ONMONOEFFECTPOSITIONCHANGED_OFFSET UNITYSDK_OFFSET(0xF52B380)
#define RPG_CLIENT_STAGE_SETFORCESTREAMING_OFFSET UNITYSDK_OFFSET(0xF52B420)
#define RPG_CLIENT_STAGE_GETTRANSFORMTOOL_OFFSET UNITYSDK_OFFSET(0xF52B470)
#define RPG_CLIENT_STAGE_VISIBLEPCONLYBLOCK_OFFSET UNITYSDK_OFFSET(0xF52B4C0)
#define RPG_CLIENT_STAGE_RUNTIMESETSTREAMINGENABLE_OFFSET UNITYSDK_OFFSET(0xF52B520)
#define RPG_CLIENT_STAGE_SETPVSPAUSED_OFFSET UNITYSDK_OFFSET(0xF52B590)
#define RPG_CLIENT_STAGE_ENABLESTREAMINGDEBUGSCRIPT_OFFSET UNITYSDK_OFFSET(0xF52B610)
#define RPG_CLIENT_STAGE_RUNTIMEDYNAMICLOADOPTIONALBLOCK_OFFSET UNITYSDK_OFFSET(0xF52B650)
#define RPG_CLIENT_STAGE_RUNTIMEDYNAMICREMOVEBLOCK_OFFSET UNITYSDK_OFFSET(0xF52B6C0)
#define RPG_CLIENT_STAGE_ENABLEDYNAMICBLOCKENVPROFILEDATA_OFFSET UNITYSDK_OFFSET(0xF52B720)
#define RPG_CLIENT_STAGE_GET_OPENWORLD_OFFSET UNITYSDK_OFFSET(0xF52B780)
#define RPG_CLIENT_STAGE_TRYGETSTAGEEXCEPTIONDETAIL_OFFSET UNITYSDK_OFFSET(0xF52B790)
#define RPG_CLIENT_STAGE_SYNCPLAYERPOSITION_OFFSET UNITYSDK_OFFSET(0xF52B8A0)
#define RPG_CLIENT_STAGE_SETNAVMESHACTIVE_OFFSET UNITYSDK_OFFSET(0xF52B970)
#define RPG_CLIENT_STAGE_SETACTIVE_OFFSET UNITYSDK_OFFSET(0xF52BA30)
#define RPG_CLIENT_STAGE_SETSUBSTAGEACTIVESTATE_OFFSET UNITYSDK_OFFSET(0xF52BAA0)
#define RPG_CLIENT_STAGE_GET_HOYOTAGRUNTIMECONTAINER_OFFSET UNITYSDK_OFFSET(0xF5267D0)
#define RPG_CLIENT_STAGE_GET_MAPDEF_OFFSET UNITYSDK_OFFSET(0xF52BE00)
#define RPG_CLIENT_STAGE_SET_MAPDEF_OFFSET UNITYSDK_OFFSET(0xF52BE10)
#define RPG_CLIENT_STAGE_GET_STAGEROOTOBJ_OFFSET UNITYSDK_OFFSET(0xF52BE20)
#define RPG_CLIENT_STAGE_SET_STAGEROOTOBJ_OFFSET UNITYSDK_OFFSET(0xF52BE30)
#define RPG_CLIENT_STAGE_GET_STAGEAUTOGENCONFIG_OFFSET UNITYSDK_OFFSET(0xF52BE40)
#define RPG_CLIENT_STAGE_SET_STAGEAUTOGENCONFIG_OFFSET UNITYSDK_OFFSET(0xF52BE50)
#define RPG_CLIENT_STAGE_GET_ENABLENORMDISTANCELODTEMPLATE_OFFSET UNITYSDK_OFFSET(0xF52BE60)
#define RPG_CLIENT_STAGE_GET_ACTIVESTAGE_OFFSET UNITYSDK_OFFSET(0xF52BF10)
#define RPG_CLIENT_STAGE_SET_ACTIVESTAGE_OFFSET UNITYSDK_OFFSET(0xF52BF20)
#define RPG_CLIENT_STAGE_GET_ISSUBSTAGE_OFFSET UNITYSDK_OFFSET(0xF52BF30)
#define RPG_CLIENT_STAGE_GET_PARENTSTAGE_OFFSET UNITYSDK_OFFSET(0xF52BF40)
#define RPG_CLIENT_STAGE_SET_PARENTSTAGE_OFFSET UNITYSDK_OFFSET(0xF52BF50)
#define RPG_CLIENT_STAGE_GET_REGIONMANAGER_OFFSET UNITYSDK_OFFSET(0xF527800)

namespace RPG::Client {
namespace offsets {
struct Stage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72668u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField__strStageDir = 0x18u;
    static constexpr ::std::size_t kField_m_OpenWorld = 0x20u;
    static constexpr ::std::size_t kField_m_StageAssetLoader = 0x28u;
    static constexpr ::std::size_t kField_FloorID = 0x30u;
    static constexpr ::std::size_t kField_m_RegionManager = 0x38u;
    static constexpr ::std::size_t kField_m_MonsterNavmeshDataPath = 0x40u;
    static constexpr ::std::size_t kField__strJsonPath = 0x48u;
    static constexpr ::std::size_t kField_m_NavmeshData = 0x50u;
    static constexpr ::std::size_t kField__blockList = 0x58u;
    static constexpr ::std::size_t kField_m_FullBlockConfigList = 0x60u;
    static constexpr ::std::size_t kField_m_StreamingJobAllFinishCallback = 0x68u;
    static constexpr ::std::size_t kField__blockConfigList = 0x70u;
    static constexpr ::std::size_t kField_m_StageAutoGenConfig_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_MapDef_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_MonsterNavmeshData = 0x88u;
    static constexpr ::std::size_t kField_m_StageRootObj = 0x90u;
    static constexpr ::std::size_t kField_m_NavmeshDataPath = 0x98u;
    static constexpr ::std::size_t kField_m_LoadFinishCallback = 0xA0u;
    static constexpr ::std::size_t kField_m_ParentStage_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_StageConfig = 0xB0u;
    static constexpr ::std::size_t kField_m_IsSubStageActive = 0xB8u;
    static constexpr ::std::size_t kField_m_ActiveStage_k_u_BackingField = 0xB9u;
    static constexpr ::std::size_t kField_IsPreload = 0xBAu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF52BF60u;
    static constexpr ::std::uintptr_t kRva_LoadBlocksAssetsAll = 0xF524C40u;
    static constexpr ::std::uintptr_t kRva_LoadBlocks = 0xF524D40u;
    static constexpr ::std::uintptr_t kRva_GetBlocksWithoutTag = 0xF5251C0u;
    static constexpr ::std::uintptr_t kRva_GetBlockList = 0xF5253E0u;
    static constexpr int kSlot_GetBlockList = 4;
    static constexpr ::std::uintptr_t kRva_InitBlockNodePrefabIns_All = 0xF525420u;
    static constexpr ::std::uintptr_t kRva_GetAliasInstanceAndMarkDisableStreaming = 0xF5254D0u;
    static constexpr ::std::uintptr_t kRva_RemoveBlock = 0xF525650u;
    static constexpr int kSlot_RemoveBlock = 5;
    static constexpr ::std::uintptr_t kRva_GetJsonPath = 0xF525B30u;
    static constexpr ::std::uintptr_t kRva_GetRegionPath = 0xF525B70u;
    static constexpr ::std::uintptr_t kRva_SetBlockVisibilityReasonActiveByTag = 0xF525BD0u;
    static constexpr int kSlot_SetBlockVisibilityReasonActiveByTag = 6;
    static constexpr ::std::uintptr_t kRva_SetBlockVisibilityReasonActiveByHoyoTag = 0xF525C50u;
    static constexpr int kSlot_SetBlockVisibilityReasonActiveByHoyoTag = 7;
    static constexpr ::std::uintptr_t kRva_SetBlockVisibilityReasonActiveByAllHoyoTags = 0xF525CD0u;
    static constexpr int kSlot_SetBlockVisibilityReasonActiveByAllHoyoTags = 8;
    static constexpr ::std::uintptr_t kRva_SetBlockVisibilityReasonActiveByAlias = 0xF525D50u;
    static constexpr int kSlot_SetBlockVisibilityReasonActiveByAlias = 9;
    static constexpr ::std::uintptr_t kRva_SetAllBlockVisibilityReasonActive = 0xF525DD0u;
    static constexpr int kSlot_SetAllBlockVisibilityReasonActive = 10;
    static constexpr ::std::uintptr_t kRva_RuntimeLoadOptionalBlocksConfig = 0xF525E40u;
    static constexpr int kSlot_RuntimeLoadOptionalBlocksConfig = 11;
    static constexpr ::std::uintptr_t kRva_ShowAreaOnly = 0xF525EA0u;
    static constexpr int kSlot_ShowAreaOnly = 12;
    static constexpr ::std::uintptr_t kRva_LoadArea = 0xF525F10u;
    static constexpr int kSlot_LoadArea = 13;
    static constexpr ::std::uintptr_t kRva_DebugSetAreaDeltaPosition = 0xF525F80u;
    static constexpr int kSlot_DebugSetAreaDeltaPosition = 14;
    static constexpr ::std::uintptr_t kRva_GetRangeEntity = 0xF526000u;
    static constexpr int kSlot_GetRangeEntity = 15;
    static constexpr ::std::uintptr_t kRva_SetBlockFocusWithNames = 0xF526080u;
    static constexpr int kSlot_SetBlockFocusWithNames = 16;
    static constexpr ::std::uintptr_t kRva_AddStreamingJobAllFinishCallbackOnce = 0xF5260F0u;
    static constexpr ::std::uintptr_t kRva_CancelStreamingJobAllFinishCallbackOnce = 0xF526180u;
    static constexpr ::std::uintptr_t kRva_RuntimeAddRenderStub = 0xF5261F0u;
    static constexpr int kSlot_RuntimeAddRenderStub = 17;
    static constexpr ::std::uintptr_t kRva_RuntimeRemoveRenderStub = 0xF5262A0u;
    static constexpr int kSlot_RuntimeRemoveRenderStub = 18;
    static constexpr ::std::uintptr_t kRva_RuntimeAddRenderStub_2 = 0xF526310u;
    static constexpr int kSlot_RuntimeAddRenderStub_2 = 19;
    static constexpr ::std::uintptr_t kRva_IsStageUseLightV2 = 0xF5266A0u;
    static constexpr ::std::uintptr_t kRva_SetAdditionCenter = 0xF526830u;
    static constexpr int kSlot_SetAdditionCenter = 20;
    static constexpr ::std::uintptr_t kRva_AddStreamingSource = 0xF5268A0u;
    static constexpr int kSlot_AddStreamingSource = 21;
    static constexpr ::std::uintptr_t kRva_AddStreamingSource_2 = 0xF526920u;
    static constexpr int kSlot_AddStreamingSource_2 = 22;
    static constexpr ::std::uintptr_t kRva_RemoveAdditionCenter = 0xF5269B0u;
    static constexpr int kSlot_RemoveAdditionCenter = 23;
    static constexpr ::std::uintptr_t kRva_ClearAdditionCenters = 0xF526A20u;
    static constexpr int kSlot_ClearAdditionCenters = 24;
    static constexpr ::std::uintptr_t kRva_LockMainStreamingSource = 0xF526A80u;
    static constexpr int kSlot_LockMainStreamingSource = 25;
    static constexpr ::std::uintptr_t kRva_UnlockMainStreamingSource = 0xF526B50u;
    static constexpr int kSlot_UnlockMainStreamingSource = 26;
    static constexpr ::std::uintptr_t kRva_BeginPerformanceIslandFreeze = 0xF526C00u;
    static constexpr int kSlot_BeginPerformanceIslandFreeze = 27;
    static constexpr ::std::uintptr_t kRva_EndPerformanceIslandFreeze = 0xF526C50u;
    static constexpr int kSlot_EndPerformanceIslandFreeze = 28;
    static constexpr ::std::uintptr_t kRva_InitStageRootObj = 0xF524FB0u;
    static constexpr ::std::uintptr_t kRva_InitStageNavMesh = 0xF5250A0u;
    static constexpr ::std::uintptr_t kRva_Load = 0xF526CC0u;
    static constexpr int kSlot_Load = 29;
    static constexpr ::std::uintptr_t kRva_SetParentStage = 0xF527500u;
    static constexpr ::std::uintptr_t kRva_SetMapDef = 0xF527550u;
    static constexpr int kSlot_SetMapDef = 30;
    static constexpr ::std::uintptr_t kRva_PreInitOpenWorld = 0xF5275A0u;
    static constexpr int kSlot_PreInitOpenWorld = 31;
    static constexpr ::std::uintptr_t kRva_InitRegionManager = 0xF5276B0u;
    static constexpr int kSlot_InitRegionManager = 32;
    static constexpr ::std::uintptr_t kRva_PrepareOpenWorld = 0xF527870u;
    static constexpr ::std::uintptr_t kRva_InitOpenWorld = 0xF527A70u;
    static constexpr int kSlot_InitOpenWorld = 33;
    static constexpr ::std::uintptr_t kRva_m_InitOpenWorldInternal = 0xF527940u;
    static constexpr ::std::uintptr_t kRva_InitBattleArea = 0xF527B40u;
    static constexpr int kSlot_InitBattleArea = 34;
    static constexpr ::std::uintptr_t kRva_SetLoadFinishCallback = 0xF527C40u;
    static constexpr ::std::uintptr_t kRva_IsStreamingLoadFinish = 0xF527CD0u;
    static constexpr int kSlot_IsStreamingLoadFinish = 35;
    static constexpr ::std::uintptr_t kRva_IsLightEnvLoadFinish = 0xF527E10u;
    static constexpr ::std::uintptr_t kRva_IsBattleAreaLoadFinish = 0xF527ED0u;
    static constexpr int kSlot_IsBattleAreaLoadFinish = 36;
    static constexpr ::std::uintptr_t kRva_DebugReportWhyNotBattleAreaLoadFinish = 0xF527F60u;
    static constexpr int kSlot_DebugReportWhyNotBattleAreaLoadFinish = 37;
    static constexpr ::std::uintptr_t kRva_OnStreamingLoadFinish = 0xF527FB0u;
    static constexpr int kSlot_OnStreamingLoadFinish = 38;
    static constexpr ::std::uintptr_t kRva_OnEnterMap = 0xF528020u;
    static constexpr int kSlot_OnEnterMap = 39;
    static constexpr ::std::uintptr_t kRva_Update = 0xF528070u;
    static constexpr int kSlot_Update = 40;
    static constexpr ::std::uintptr_t kRva_m_UpdateLoadFinishCallbacks = 0xF5281C0u;
    static constexpr ::std::uintptr_t kRva_PrepareVolumeAfterStageActivated = 0xF528410u;
    static constexpr ::std::uintptr_t kRva_UpdateAfterRegionSelection = 0xF528460u;
    static constexpr ::std::uintptr_t kRva_UpdateStreamingLoadFinish = 0xF528510u;
    static constexpr int kSlot_UpdateStreamingLoadFinish = 41;
    static constexpr ::std::uintptr_t kRva_m_UpdateAfterOpenWorldUpdate = 0xF528740u;
    static constexpr int kSlot_m_UpdateAfterOpenWorldUpdate = 42;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF5287A0u;
    static constexpr int kSlot_LateUpdate = 43;
    static constexpr ::std::uintptr_t kRva_EndOfTick = 0xF528820u;
    static constexpr int kSlot_EndOfTick = 44;
    static constexpr ::std::uintptr_t kRva_UnloadBattleAreaBlock = 0xF5288A0u;
    static constexpr int kSlot_UnloadBattleAreaBlock = 45;
    static constexpr ::std::uintptr_t kRva_SetBlockForceHLODWithTags = 0xF5288F0u;
    static constexpr int kSlot_SetBlockForceHLODWithTags = 46;
    static constexpr ::std::uintptr_t kRva_SetBlockForceHideExceptTagName = 0xF528960u;
    static constexpr int kSlot_SetBlockForceHideExceptTagName = 47;
    static constexpr ::std::uintptr_t kRva_SetBlockForceHideExceptNames = 0xF5289D0u;
    static constexpr int kSlot_SetBlockForceHideExceptNames = 48;
    static constexpr ::std::uintptr_t kRva_ForceActiveBlocksEntity = 0xF528A40u;
    static constexpr int kSlot_ForceActiveBlocksEntity = 49;
    static constexpr ::std::uintptr_t kRva_UnloadStreamingResource = 0xF528B50u;
    static constexpr int kSlot_UnloadStreamingResource = 50;
    static constexpr ::std::uintptr_t kRva_UnloadAllResource = 0xF528BA0u;
    static constexpr int kSlot_UnloadAllResource = 51;
    static constexpr ::std::uintptr_t kRva_UnloadPersistentResource = 0xF528C00u;
    static constexpr int kSlot_UnloadPersistentResource = 52;
    static constexpr ::std::uintptr_t kRva_RestoreStreamingResourceAfterUnload = 0xF528C50u;
    static constexpr int kSlot_RestoreStreamingResourceAfterUnload = 53;
    static constexpr ::std::uintptr_t kRva_RestoreStreamingResourceForBlock = 0xF528D40u;
    static constexpr ::std::uintptr_t kRva_UnloadResourceByPolicy = 0xF528D90u;
    static constexpr int kSlot_UnloadResourceByPolicy = 54;
    static constexpr ::std::uintptr_t kRva_ShowAllBlocks = 0xF528EF0u;
    static constexpr int kSlot_ShowAllBlocks = 55;
    static constexpr ::std::uintptr_t kRva_GetPersistentTagRoot = 0xF528F40u;
    static constexpr int kSlot_GetPersistentTagRoot = 56;
    static constexpr ::std::uintptr_t kRva_CollectBlocksByTag = 0xF528FA0u;
    static constexpr int kSlot_CollectBlocksByTag = 57;
    static constexpr ::std::uintptr_t kRva_CollectStreamingBlockByNameSet = 0xF529010u;
    static constexpr int kSlot_CollectStreamingBlockByNameSet = 58;
    static constexpr ::std::uintptr_t kRva_CollectStreamingBlockByNameSet_2 = 0xF5290A0u;
    static constexpr ::std::uintptr_t kRva_ForeachStreamingBlocks = 0xF529130u;
    static constexpr int kSlot_ForeachStreamingBlocks = 59;
    static constexpr ::std::uintptr_t kRva_CollectBlocksByTag_2 = 0xF529190u;
    static constexpr int kSlot_CollectBlocksByTag_2 = 60;
    static constexpr ::std::uintptr_t kRva_LoadBattleAreaBlock = 0xF529200u;
    static constexpr int kSlot_LoadBattleAreaBlock = 61;
    static constexpr ::std::uintptr_t kRva_GetBlockConfigs = 0xF5292D0u;
    static constexpr ::std::uintptr_t kRva_GetBlockNodeConfigs = 0xF529310u;
    static constexpr ::std::uintptr_t kRva_ClearSideEffect = 0xF529350u;
    static constexpr int kSlot_ClearSideEffect = 62;
    static constexpr ::std::uintptr_t kRva_InvokeUnityGoLogicResetWithTAMono = 0xF5293E0u;
    static constexpr int kSlot_InvokeUnityGoLogicResetWithTAMono = 63;
    static constexpr ::std::uintptr_t kRva_Destroy = 0xF529430u;
    static constexpr int kSlot_Destroy = 64;
    static constexpr ::std::uintptr_t kRva_Destroy_2 = 0xF5294F0u;
    static constexpr int kSlot_Destroy_2 = 65;
    static constexpr ::std::uintptr_t kRva_ActiveEnvironment = 0xF529DA0u;
    static constexpr int kSlot_ActiveEnvironment = 66;
    static constexpr ::std::uintptr_t kRva_InActiveEnviroment = 0xF529E30u;
    static constexpr int kSlot_InActiveEnviroment = 67;
    static constexpr ::std::uintptr_t kRva_GetAliasInstanceAndMark = 0xF529EC0u;
    static constexpr int kSlot_GetAliasInstanceAndMark = 68;
    static constexpr ::std::uintptr_t kRva_UnMarkAliasInstance = 0xF529F80u;
    static constexpr int kSlot_UnMarkAliasInstance = 69;
    static constexpr ::std::uintptr_t kRva_GetAliasStreamingInstanceAndMark = 0xF52A000u;
    static constexpr int kSlot_GetAliasStreamingInstanceAndMark = 70;
    static constexpr ::std::uintptr_t kRva_UnMarkAliasStreamingInstance = 0xF52A0A0u;
    static constexpr int kSlot_UnMarkAliasStreamingInstance = 71;
    static constexpr ::std::uintptr_t kRva_GetAliasItemData = 0xF52A120u;
    static constexpr int kSlot_GetAliasItemData = 72;
    static constexpr ::std::uintptr_t kRva_GetSharedAliasItemDataList = 0xF52A190u;
    static constexpr int kSlot_GetSharedAliasItemDataList = 73;
    static constexpr ::std::uintptr_t kRva_SetSharedAliasTaskVisibleState = 0xF52A220u;
    static constexpr int kSlot_SetSharedAliasTaskVisibleState = 74;
    static constexpr ::std::uintptr_t kRva_ClearSharedAliasTaskVisibleState = 0xF52A2A0u;
    static constexpr int kSlot_ClearSharedAliasTaskVisibleState = 75;
    static constexpr ::std::uintptr_t kRva_GetPersistentInstObj = 0xF52A310u;
    static constexpr int kSlot_GetPersistentInstObj = 76;
    static constexpr ::std::uintptr_t kRva_GetAliasItemGameObject = 0xF52A380u;
    static constexpr int kSlot_GetAliasItemGameObject = 77;
    static constexpr ::std::uintptr_t kRva_TryRegisterRenderStubRebuildCallback = 0xF52A3F0u;
    static constexpr int kSlot_TryRegisterRenderStubRebuildCallback = 78;
    static constexpr ::std::uintptr_t kRva_SetUnloadEnable = 0xF52A470u;
    static constexpr int kSlot_SetUnloadEnable = 79;
    static constexpr ::std::uintptr_t kRva_IsStreamingJobFinished = 0xF527D50u;
    static constexpr ::std::uintptr_t kRva_AddMonoEffectStreaming = 0xF52A4D0u;
    static constexpr int kSlot_AddMonoEffectStreaming = 80;
    static constexpr ::std::uintptr_t kRva_RemoveMonoEffectStreaming = 0xF52A530u;
    static constexpr int kSlot_RemoveMonoEffectStreaming = 81;
    static constexpr ::std::uintptr_t kRva_ForceMonoEffectStreamingUpdate = 0xF52A5E0u;
    static constexpr int kSlot_ForceMonoEffectStreamingUpdate = 82;
    static constexpr ::std::uintptr_t kRva_AddEntityStreaming = 0xF52A680u;
    static constexpr int kSlot_AddEntityStreaming = 83;
    static constexpr ::std::uintptr_t kRva_RemoveEntityStreaming = 0xF52A6F0u;
    static constexpr int kSlot_RemoveEntityStreaming = 84;
    static constexpr ::std::uintptr_t kRva_RuntimeAddStreamingItem = 0xF52A750u;
    static constexpr int kSlot_RuntimeAddStreamingItem = 85;
    static constexpr ::std::uintptr_t kRva_RuntimeAddStreamingItem_2 = 0xF52A820u;
    static constexpr int kSlot_RuntimeAddStreamingItem_2 = 86;
    static constexpr ::std::uintptr_t kRva_RuntimeAddStreamingItem_3 = 0xF52AEB0u;
    static constexpr int kSlot_RuntimeAddStreamingItem_3 = 87;
    static constexpr ::std::uintptr_t kRva_RuntimeRemoveStreamingItem = 0xF52B1C0u;
    static constexpr int kSlot_RuntimeRemoveStreamingItem = 88;
    static constexpr ::std::uintptr_t kRva_RuntimeSetStreamingItemVisible = 0xF52B250u;
    static constexpr int kSlot_RuntimeSetStreamingItemVisible = 89;
    static constexpr ::std::uintptr_t kRva_UpdateItemLodTemplate = 0xF52B2E0u;
    static constexpr int kSlot_UpdateItemLodTemplate = 90;
    static constexpr ::std::uintptr_t kRva_OnMonoEffectPositionChanged = 0xF52B380u;
    static constexpr int kSlot_OnMonoEffectPositionChanged = 91;
    static constexpr ::std::uintptr_t kRva_SetForceStreaming = 0xF52B420u;
    static constexpr int kSlot_SetForceStreaming = 92;
    static constexpr ::std::uintptr_t kRva_GetTransformTool = 0xF52B470u;
    static constexpr int kSlot_GetTransformTool = 93;
    static constexpr ::std::uintptr_t kRva_VisiblePcOnlyBlock = 0xF52B4C0u;
    static constexpr int kSlot_VisiblePcOnlyBlock = 94;
    static constexpr ::std::uintptr_t kRva_RuntimeSetStreamingEnable = 0xF52B520u;
    static constexpr int kSlot_RuntimeSetStreamingEnable = 95;
    static constexpr ::std::uintptr_t kRva_SetPVSPaused = 0xF52B590u;
    static constexpr ::std::uintptr_t kRva_EnableStreamingDebugScript = 0xF52B610u;
    static constexpr int kSlot_EnableStreamingDebugScript = 96;
    static constexpr ::std::uintptr_t kRva_RuntimeDynamicLoadOptionalBlock = 0xF52B650u;
    static constexpr int kSlot_RuntimeDynamicLoadOptionalBlock = 97;
    static constexpr ::std::uintptr_t kRva_RuntimeDynamicRemoveBlock = 0xF52B6C0u;
    static constexpr int kSlot_RuntimeDynamicRemoveBlock = 98;
    static constexpr ::std::uintptr_t kRva_EnableDynamicBlockEnvProfileData = 0xF52B720u;
    static constexpr int kSlot_EnableDynamicBlockEnvProfileData = 99;
    static constexpr ::std::uintptr_t kRva_get_OpenWorld = 0xF52B780u;
    static constexpr int kSlot_get_OpenWorld = 100;
    static constexpr ::std::uintptr_t kRva_TryGetStageExceptionDetail = 0xF52B790u;
    static constexpr ::std::uintptr_t kRva_SyncPlayerPosition = 0xF52B8A0u;
    static constexpr int kSlot_SyncPlayerPosition = 101;
    static constexpr ::std::uintptr_t kRva_SetNavmeshActive = 0xF52B970u;
    static constexpr ::std::uintptr_t kRva_SetActive = 0xF52BA30u;
    static constexpr int kSlot_SetActive = 102;
    static constexpr ::std::uintptr_t kRva_SetSubStageActiveState = 0xF52BAA0u;
    static constexpr int kSlot_SetSubStageActiveState = 103;
    static constexpr ::std::uintptr_t kRva_get_HoyoTagRuntimeContainer = 0xF5267D0u;
    static constexpr ::std::uintptr_t kRva_get_MapDef = 0xF52BE00u;
    static constexpr ::std::uintptr_t kRva_set_MapDef = 0xF52BE10u;
    static constexpr ::std::uintptr_t kRva_get_StageRootObj = 0xF52BE20u;
    static constexpr ::std::uintptr_t kRva_set_StageRootObj = 0xF52BE30u;
    static constexpr ::std::uintptr_t kRva_get_StageAutoGenConfig = 0xF52BE40u;
    static constexpr ::std::uintptr_t kRva_set_StageAutoGenConfig = 0xF52BE50u;
    static constexpr ::std::uintptr_t kRva_get_EnableNormDistanceLodTemplate = 0xF52BE60u;
    static constexpr ::std::uintptr_t kRva_get_ActiveStage = 0xF52BF10u;
    static constexpr ::std::uintptr_t kRva_set_ActiveStage = 0xF52BF20u;
    static constexpr ::std::uintptr_t kRva_get_IsSubStage = 0xF52BF30u;
    static constexpr ::std::uintptr_t kRva_get_ParentStage = 0xF52BF40u;
    static constexpr ::std::uintptr_t kRva_set_ParentStage = 0xF52BF50u;
    static constexpr ::std::uintptr_t kRva_get_RegionManager = 0xF527800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Stage_TypeDefinitionIndex = 72668u;
#pragma pack(push, 1)
class Stage : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::Stage__u_u_O;
    using u_u_c_u_DisplayClass109_0 = ::RPG::Client::Stage__u_u_c_u_DisplayClass109_0;
    using m_OnStreamingLoadFinish_d_u_53 = ::RPG::Client::Stage__m_OnStreamingLoadFinish_d_u_53;
    ::System::String* Name; // 0x10
    ::System::String* _strStageDir; // 0x18
    ::LJFHKAJPFNE* m_OpenWorld; // 0x20
    ::NFJIADFIJKO* m_StageAssetLoader; // 0x28
    ::System::String* FloorID; // 0x30
    ::PKKNEBGOION* m_RegionManager; // 0x38
    ::System::String* m_MonsterNavmeshDataPath; // 0x40
    ::System::String* _strJsonPath; // 0x48
    ::UnityEngine::AI::NavMeshData* m_NavmeshData; // 0x50
    ::Il2CppList<::NHAHLGJIHLP*>* _blockList; // 0x58
    ::Il2CppList<::LPBNBKGHOGA*>* m_FullBlockConfigList; // 0x60
    ::Il2CppObject* m_StreamingJobAllFinishCallback; // 0x68
    ::Il2CppList<::LPBNBKGHOGA*>* _blockConfigList; // 0x70
    ::RPG::GameCore::StageAutoGenConfig* m_StageAutoGenConfig_k_u_BackingField; // 0x78
    ::RPG::Client::MapDef* m_MapDef_k_u_BackingField; // 0x80
    ::UnityEngine::AI::NavMeshData* m_MonsterNavmeshData; // 0x88
    ::UnityEngine::GameObject* m_StageRootObj; // 0x90
    ::System::String* m_NavmeshDataPath; // 0x98
    ::System::Action* m_LoadFinishCallback; // 0xA0
    ::DDNEPPOHKJN* m_ParentStage_k_u_BackingField; // 0xA8
    ::RPG::GameCore::StageBaseConfig* StageConfig; // 0xB0
    ::System::Boolean m_IsSubStageActive; // 0xB8
    ::System::Boolean m_ActiveStage_k_u_BackingField; // 0xB9
    ::System::Boolean IsPreload; // 0xBA
    ::std::uint8_t _tail_pad_0xBB[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF52BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadBlocksAssetsAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadBlocksAssetsAll { static constexpr ::std::uintptr_t rva = 0xF524C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBlocksAssetsAll"; using Fn = Fn_LoadBlocksAssetsAll; };
    ::System::Void LoadBlocksAssetsAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_LOADBLOCKSASSETSALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_LOADBLOCKSASSETSALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadBlocks = ::Il2CppList<::LPBNBKGHOGA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_LoadBlocks { static constexpr ::std::uintptr_t rva = 0xF524D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBlocks"; using Fn = Fn_LoadBlocks; };
    ::Il2CppList<::LPBNBKGHOGA*>* LoadBlocks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_LOADBLOCKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::LPBNBKGHOGA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_LOADBLOCKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBlocksWithoutTag = ::Il2CppList<::NHAHLGJIHLP*>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetBlocksWithoutTag { static constexpr ::std::uintptr_t rva = 0xF5251C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBlocksWithoutTag"; using Fn = Fn_GetBlocksWithoutTag; };
    ::Il2CppList<::NHAHLGJIHLP*>* GetBlocksWithoutTag(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_GETBLOCKSWITHOUTTAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NHAHLGJIHLP*>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_GETBLOCKSWITHOUTTAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBlockList = ::Il2CppList<::NHAHLGJIHLP*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBlockList { static constexpr ::std::uintptr_t rva = 0xF5253E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetBlockList"; using Fn = Fn_GetBlockList; };
    ::Il2CppList<::NHAHLGJIHLP*>* GetBlockList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_GETBLOCKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NHAHLGJIHLP*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_GETBLOCKLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::NHAHLGJIHLP*>* CallVirtual_GetBlockList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::NHAHLGJIHLP*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_InitBlockNodePrefabIns_All = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitBlockNodePrefabIns_All { static constexpr ::std::uintptr_t rva = 0xF525420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitBlockNodePrefabIns_All"; using Fn = Fn_InitBlockNodePrefabIns_All; };
    ::System::Void InitBlockNodePrefabIns_All(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_INITBLOCKNODEPREFABINS_ALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_INITBLOCKNODEPREFABINS_ALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAliasInstanceAndMarkDisableStreaming = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAliasInstanceAndMarkDisableStreaming { static constexpr ::std::uintptr_t rva = 0xF5254D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAliasInstanceAndMarkDisableStreaming"; using Fn = Fn_GetAliasInstanceAndMarkDisableStreaming; };
    ::UnityEngine::GameObject* GetAliasInstanceAndMarkDisableStreaming(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_GETALIASINSTANCEANDMARKDISABLESTREAMING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_GETALIASINSTANCEANDMARKDISABLESTREAMING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveBlock = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_RemoveBlock { static constexpr ::std::uintptr_t rva = 0xF525650u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RemoveBlock"; using Fn = Fn_RemoveBlock; };
    ::System::Void RemoveBlock(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_REMOVEBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_REMOVEBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveBlock(::Il2CppList<::System::String*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetJsonPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetJsonPath { static constexpr ::std::uintptr_t rva = 0xF525B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetJsonPath"; using Fn = Fn_GetJsonPath; };
    ::System::String* GetJsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_GETJSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_GETJSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRegionPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRegionPath { static constexpr ::std::uintptr_t rva = 0xF525B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRegionPath"; using Fn = Fn_GetRegionPath; };
    ::System::String* GetRegionPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_GETREGIONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_GETREGIONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBlockVisibilityReasonActiveByTag = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*);
    struct Hook_SetBlockVisibilityReasonActiveByTag { static constexpr ::std::uintptr_t rva = 0xF525BD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SetBlockVisibilityReasonActiveByTag"; using Fn = Fn_SetBlockVisibilityReasonActiveByTag; };
    ::System::Void SetBlockVisibilityReasonActiveByTag(::System::String* a1, ::System::Boolean a2, ::RPG::Client::OpenWorld::BlockVisibleReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SETBLOCKVISIBILITYREASONACTIVEBYTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SETBLOCKVISIBILITYREASONACTIVEBYTAG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetBlockVisibilityReasonActiveByTag(::System::String* a1, ::System::Boolean a2, ::RPG::Client::OpenWorld::BlockVisibleReason a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_SetBlockVisibilityReasonActiveByHoyoTag = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*);
    struct Hook_SetBlockVisibilityReasonActiveByHoyoTag { static constexpr ::std::uintptr_t rva = 0xF525C50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "SetBlockVisibilityReasonActiveByHoyoTag"; using Fn = Fn_SetBlockVisibilityReasonActiveByHoyoTag; };
    ::System::Void SetBlockVisibilityReasonActiveByHoyoTag(::System::String* a1, ::System::Boolean a2, ::RPG::Client::OpenWorld::BlockVisibleReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SETBLOCKVISIBILITYREASONACTIVEBYHOYOTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SETBLOCKVISIBILITYREASONACTIVEBYHOYOTAG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetBlockVisibilityReasonActiveByHoyoTag(::System::String* a1, ::System::Boolean a2, ::RPG::Client::OpenWorld::BlockVisibleReason a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_SetBlockVisibilityReasonActiveByAllHoyoTags = ::System::Void (*)(void*, ::RPG::GameCore::HoyoTagContainer*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*);
    struct Hook_SetBlockVisibilityReasonActiveByAllHoyoTags { static constexpr ::std::uintptr_t rva = 0xF525CD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SetBlockVisibilityReasonActiveByAllHoyoTags"; using Fn = Fn_SetBlockVisibilityReasonActiveByAllHoyoTags; };
    ::System::Void SetBlockVisibilityReasonActiveByAllHoyoTags(::RPG::GameCore::HoyoTagContainer* a1, ::System::Boolean a2, ::RPG::Client::OpenWorld::BlockVisibleReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SETBLOCKVISIBILITYREASONACTIVEBYALLHOYOTAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HoyoTagContainer*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SETBLOCKVISIBILITYREASONACTIVEBYALLHOYOTAGS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetBlockVisibilityReasonActiveByAllHoyoTags(::RPG::GameCore::HoyoTagContainer* a1, ::System::Boolean a2, ::RPG::Client::OpenWorld::BlockVisibleReason a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_SetBlockVisibilityReasonActiveByAlias = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*);
    struct Hook_SetBlockVisibilityReasonActiveByAlias { static constexpr ::std::uintptr_t rva = 0xF525D50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "SetBlockVisibilityReasonActiveByAlias"; using Fn = Fn_SetBlockVisibilityReasonActiveByAlias; };
    ::System::Void SetBlockVisibilityReasonActiveByAlias(::System::String* a1, ::System::Boolean a2, ::RPG::Client::OpenWorld::BlockVisibleReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SETBLOCKVISIBILITYREASONACTIVEBYALIAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SETBLOCKVISIBILITYREASONACTIVEBYALIAS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetBlockVisibilityReasonActiveByAlias(::System::String* a1, ::System::Boolean a2, ::RPG::Client::OpenWorld::BlockVisibleReason a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_SetAllBlockVisibilityReasonActive = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*);
    struct Hook_SetAllBlockVisibilityReasonActive { static constexpr ::std::uintptr_t rva = 0xF525DD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "SetAllBlockVisibilityReasonActive"; using Fn = Fn_SetAllBlockVisibilityReasonActive; };
    ::System::Void SetAllBlockVisibilityReasonActive(::System::Boolean a1, ::RPG::Client::OpenWorld::BlockVisibleReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SETALLBLOCKVISIBILITYREASONACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SETALLBLOCKVISIBILITYREASONACTIVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAllBlockVisibilityReasonActive(::System::Boolean a1, ::RPG::Client::OpenWorld::BlockVisibleReason a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_RuntimeLoadOptionalBlocksConfig = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RuntimeLoadOptionalBlocksConfig { static constexpr ::std::uintptr_t rva = 0xF525E40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RuntimeLoadOptionalBlocksConfig"; using Fn = Fn_RuntimeLoadOptionalBlocksConfig; };
    ::System::Void RuntimeLoadOptionalBlocksConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_RUNTIMELOADOPTIONALBLOCKSCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_RUNTIMELOADOPTIONALBLOCKSCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RuntimeLoadOptionalBlocksConfig(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_ShowAreaOnly = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowAreaOnly { static constexpr ::std::uintptr_t rva = 0xF525EA0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ShowAreaOnly"; using Fn = Fn_ShowAreaOnly; };
    ::System::Void ShowAreaOnly(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SHOWAREAONLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SHOWAREAONLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ShowAreaOnly(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_LoadArea = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadArea { static constexpr ::std::uintptr_t rva = 0xF525F10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "LoadArea"; using Fn = Fn_LoadArea; };
    ::System::Void LoadArea(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_LOADAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_LOADAREA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_LoadArea(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3);
    }
    using Fn_DebugSetAreaDeltaPosition = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DebugSetAreaDeltaPosition { static constexpr ::std::uintptr_t rva = 0xF525F80u; static constexpr int slot = 14; static constexpr ::std::string_view name = "DebugSetAreaDeltaPosition"; using Fn = Fn_DebugSetAreaDeltaPosition; };
    ::System::Void DebugSetAreaDeltaPosition(::System::String* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_DEBUGSETAREADELTAPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_DEBUGSETAREADELTAPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DebugSetAreaDeltaPosition(::System::String* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_GetRangeEntity = ::System::Void (*)(void*, ::UnityEngine::Rect, ::RPG::GameCore::EntityType, ::Il2CppList<::RPG::GameCore::GameEntity*>**, const ::MethodInfo*);
    struct Hook_GetRangeEntity { static constexpr ::std::uintptr_t rva = 0xF526000u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetRangeEntity"; using Fn = Fn_GetRangeEntity; };
    ::System::Void GetRangeEntity(::UnityEngine::Rect a1, ::RPG::GameCore::EntityType a2, ::Il2CppList<::RPG::GameCore::GameEntity*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_GETRANGEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::RPG::GameCore::EntityType, ::Il2CppList<::RPG::GameCore::GameEntity*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_GETRANGEENTITY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_GetRangeEntity(::UnityEngine::Rect a1, ::RPG::GameCore::EntityType a2, ::Il2CppList<::RPG::GameCore::GameEntity*>** a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3);
    }
    using Fn_SetBlockFocusWithNames = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBlockFocusWithNames { static constexpr ::std::uintptr_t rva = 0xF526080u; static constexpr int slot = 16; static constexpr ::std::string_view name = "SetBlockFocusWithNames"; using Fn = Fn_SetBlockFocusWithNames; };
    ::System::Void SetBlockFocusWithNames(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SETBLOCKFOCUSWITHNAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SETBLOCKFOCUSWITHNAMES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetBlockFocusWithNames(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_AddStreamingJobAllFinishCallbackOnce = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_AddStreamingJobAllFinishCallbackOnce { static constexpr ::std::uintptr_t rva = 0xF5260F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddStreamingJobAllFinishCallbackOnce"; using Fn = Fn_AddStreamingJobAllFinishCallbackOnce; };
    ::System::Void AddStreamingJobAllFinishCallbackOnce(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_ADDSTREAMINGJOBALLFINISHCALLBACKONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_ADDSTREAMINGJOBALLFINISHCALLBACKONCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CancelStreamingJobAllFinishCallbackOnce = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_CancelStreamingJobAllFinishCallbackOnce { static constexpr ::std::uintptr_t rva = 0xF526180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelStreamingJobAllFinishCallbackOnce"; using Fn = Fn_CancelStreamingJobAllFinishCallbackOnce; };
    ::System::Void CancelStreamingJobAllFinishCallbackOnce(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_CANCELSTREAMINGJOBALLFINISHCALLBACKONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_CANCELSTREAMINGJOBALLFINISHCALLBACKONCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RuntimeAddRenderStub = ::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, ::System::String*, ::GEEOPFIMJEM, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RuntimeAddRenderStub { static constexpr ::std::uintptr_t rva = 0xF5261F0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "RuntimeAddRenderStub"; using Fn = Fn_RuntimeAddRenderStub; };
    ::RPG::Client::OpenWorld::StreamingItemData* RuntimeAddRenderStub(::System::String* a1, ::GEEOPFIMJEM a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_RUNTIMEADDRENDERSTUB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, ::System::String*, ::GEEOPFIMJEM, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_RUNTIMEADDRENDERSTUB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::RPG::Client::OpenWorld::StreamingItemData* CallVirtual_RuntimeAddRenderStub(::System::String* a1, ::GEEOPFIMJEM a2, ::System::String* a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::RPG::Client::OpenWorld::StreamingItemData*>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3, a4);
    }
    using Fn_RuntimeRemoveRenderStub = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_RuntimeRemoveRenderStub { static constexpr ::std::uintptr_t rva = 0xF5262A0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "RuntimeRemoveRenderStub"; using Fn = Fn_RuntimeRemoveRenderStub; };
    ::System::Void RuntimeRemoveRenderStub(::System::String* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_RUNTIMEREMOVERENDERSTUB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_RUNTIMEREMOVERENDERSTUB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RuntimeRemoveRenderStub(::System::String* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_RuntimeAddRenderStub_2 = ::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RuntimeAddRenderStub_2 { static constexpr ::std::uintptr_t rva = 0xF526310u; static constexpr int slot = 19; static constexpr ::std::string_view name = "RuntimeAddRenderStub"; using Fn = Fn_RuntimeAddRenderStub_2; };
    ::RPG::Client::OpenWorld::StreamingItemData* RuntimeAddRenderStub_2(::System::String* a1, ::System::String* a2, ::System::String* a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Vector3 a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_RUNTIMEADDRENDERSTUB_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_RUNTIMEADDRENDERSTUB_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::RPG::Client::OpenWorld::StreamingItemData* CallVirtual_RuntimeAddRenderStub_2(::System::String* a1, ::System::String* a2, ::System::String* a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Vector3 a6, ::System::Boolean a7) {
        return ::unitysdk::invoke_virtual<::RPG::Client::OpenWorld::StreamingItemData*>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_IsStageUseLightV2 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsStageUseLightV2 { static constexpr ::std::uintptr_t rva = 0xF5266A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStageUseLightV2"; using Fn = Fn_IsStageUseLightV2; };
    ::System::Boolean IsStageUseLightV2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_ISSTAGEUSELIGHTV2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_ISSTAGEUSELIGHTV2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAdditionCenter = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::AnchorInfo*, const ::MethodInfo*);
    struct Hook_SetAdditionCenter { static constexpr ::std::uintptr_t rva = 0xF526830u; static constexpr int slot = 20; static constexpr ::std::string_view name = "SetAdditionCenter"; using Fn = Fn_SetAdditionCenter; };
    ::System::Void SetAdditionCenter(::System::String* a1, ::RPG::GameCore::AnchorInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SETADDITIONCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::AnchorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SETADDITIONCENTER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAdditionCenter(::System::String* a1, ::RPG::GameCore::AnchorInfo* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
    using Fn_AddStreamingSource = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::AnchorInfo*, ::NEOBJJIOBFP*, const ::MethodInfo*);
    struct Hook_AddStreamingSource { static constexpr ::std::uintptr_t rva = 0xF5268A0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AddStreamingSource"; using Fn = Fn_AddStreamingSource; };
    ::System::Void AddStreamingSource(::System::String* a1, ::RPG::GameCore::AnchorInfo* a2, ::NEOBJJIOBFP* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_ADDSTREAMINGSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::AnchorInfo*, ::NEOBJJIOBFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_ADDSTREAMINGSOURCE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_AddStreamingSource(::System::String* a1, ::RPG::GameCore::AnchorInfo* a2, ::NEOBJJIOBFP* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2, a3);
    }
    using Fn_AddStreamingSource_2 = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, ::NEOBJJIOBFP*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddStreamingSource_2 { static constexpr ::std::uintptr_t rva = 0xF526920u; static constexpr int slot = 22; static constexpr ::std::string_view name = "AddStreamingSource"; using Fn = Fn_AddStreamingSource_2; };
    ::System::Void AddStreamingSource_2(::System::String* a1, ::RPG::GameCore::GameEntity* a2, ::NEOBJJIOBFP* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_ADDSTREAMINGSOURCE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, ::NEOBJJIOBFP*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_ADDSTREAMINGSOURCE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_AddStreamingSource_2(::System::String* a1, ::RPG::GameCore::GameEntity* a2, ::NEOBJJIOBFP* a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2, a3, a4);
    }
    using Fn_RemoveAdditionCenter = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RemoveAdditionCenter { static constexpr ::std::uintptr_t rva = 0xF5269B0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "RemoveAdditionCenter"; using Fn = Fn_RemoveAdditionCenter; };
    ::System::Void RemoveAdditionCenter(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_REMOVEADDITIONCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_REMOVEADDITIONCENTER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveAdditionCenter(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
    using Fn_ClearAdditionCenters = ::System::Void (*)(void*, ::NEOBJJIOBFP*, const ::MethodInfo*);
    struct Hook_ClearAdditionCenters { static constexpr ::std::uintptr_t rva = 0xF526A20u; static constexpr int slot = 24; static constexpr ::std::string_view name = "ClearAdditionCenters"; using Fn = Fn_ClearAdditionCenters; };
    ::System::Void ClearAdditionCenters(::NEOBJJIOBFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_CLEARADDITIONCENTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NEOBJJIOBFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_CLEARADDITIONCENTERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearAdditionCenters(::NEOBJJIOBFP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_LockMainStreamingSource = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LockMainStreamingSource { static constexpr ::std::uintptr_t rva = 0xF526A80u; static constexpr int slot = 25; static constexpr ::std::string_view name = "LockMainStreamingSource"; using Fn = Fn_LockMainStreamingSource; };
    ::System::Void LockMainStreamingSource(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_LOCKMAINSTREAMINGSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_LOCKMAINSTREAMINGSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LockMainStreamingSource(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_UnlockMainStreamingSource = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnlockMainStreamingSource { static constexpr ::std::uintptr_t rva = 0xF526B50u; static constexpr int slot = 26; static constexpr ::std::string_view name = "UnlockMainStreamingSource"; using Fn = Fn_UnlockMainStreamingSource; };
    ::System::Void UnlockMainStreamingSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_UNLOCKMAINSTREAMINGSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_UNLOCKMAINSTREAMINGSOURCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnlockMainStreamingSource() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_BeginPerformanceIslandFreeze = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeginPerformanceIslandFreeze { static constexpr ::std::uintptr_t rva = 0xF526C00u; static constexpr int slot = 27; static constexpr ::std::string_view name = "BeginPerformanceIslandFreeze"; using Fn = Fn_BeginPerformanceIslandFreeze; };
    ::System::Void BeginPerformanceIslandFreeze(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_BEGINPERFORMANCEISLANDFREEZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_BEGINPERFORMANCEISLANDFREEZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BeginPerformanceIslandFreeze() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_EndPerformanceIslandFreeze = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndPerformanceIslandFreeze { static constexpr ::std::uintptr_t rva = 0xF526C50u; static constexpr int slot = 28; static constexpr ::std::string_view name = "EndPerformanceIslandFreeze"; using Fn = Fn_EndPerformanceIslandFreeze; };
    ::System::Void EndPerformanceIslandFreeze(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_ENDPERFORMANCEISLANDFREEZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_ENDPERFORMANCEISLANDFREEZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EndPerformanceIslandFreeze() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_InitStageRootObj = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitStageRootObj { static constexpr ::std::uintptr_t rva = 0xF524FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitStageRootObj"; using Fn = Fn_InitStageRootObj; };
    ::System::Void InitStageRootObj(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_INITSTAGEROOTOBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_INITSTAGEROOTOBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitStageNavMesh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitStageNavMesh { static constexpr ::std::uintptr_t rva = 0xF5250A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitStageNavMesh"; using Fn = Fn_InitStageNavMesh; };
    ::System::Void InitStageNavMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_INITSTAGENAVMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_INITSTAGENAVMESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0xF526CC0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_LOAD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_Load(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2, a3, a4, a5);
    }
    using Fn_SetParentStage = ::System::Void (*)(void*, ::DDNEPPOHKJN*, const ::MethodInfo*);
    struct Hook_SetParentStage { static constexpr ::std::uintptr_t rva = 0xF527500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParentStage"; using Fn = Fn_SetParentStage; };
    ::System::Void SetParentStage(::DDNEPPOHKJN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SETPARENTSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDNEPPOHKJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SETPARENTSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMapDef = ::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_SetMapDef { static constexpr ::std::uintptr_t rva = 0xF527550u; static constexpr int slot = 30; static constexpr ::std::string_view name = "SetMapDef"; using Fn = Fn_SetMapDef; };
    ::System::Void SetMapDef(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SETMAPDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SETMAPDEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetMapDef(::RPG::Client::MapDef* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_PreInitOpenWorld = ::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_PreInitOpenWorld { static constexpr ::std::uintptr_t rva = 0xF5275A0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "PreInitOpenWorld"; using Fn = Fn_PreInitOpenWorld; };
    ::System::Void PreInitOpenWorld(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_PREINITOPENWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_PREINITOPENWORLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PreInitOpenWorld(::RPG::Client::MapDef* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_InitRegionManager = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitRegionManager { static constexpr ::std::uintptr_t rva = 0xF5276B0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "InitRegionManager"; using Fn = Fn_InitRegionManager; };
    ::System::Void InitRegionManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_INITREGIONMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_INITREGIONMANAGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitRegionManager() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_PrepareOpenWorld = ::System::Void (*)(void*, ::NNBOAOJBOFC, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PrepareOpenWorld { static constexpr ::std::uintptr_t rva = 0xF527870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareOpenWorld"; using Fn = Fn_PrepareOpenWorld; };
    ::System::Void PrepareOpenWorld(::NNBOAOJBOFC a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_PREPAREOPENWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNBOAOJBOFC, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_PREPAREOPENWORLD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitOpenWorld = ::System::Void (*)(void*, ::NNBOAOJBOFC, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InitOpenWorld { static constexpr ::std::uintptr_t rva = 0xF527A70u; static constexpr int slot = 33; static constexpr ::std::string_view name = "InitOpenWorld"; using Fn = Fn_InitOpenWorld; };
    ::System::Void InitOpenWorld(::NNBOAOJBOFC a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_INITOPENWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNBOAOJBOFC, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_INITOPENWORLD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_InitOpenWorld(::NNBOAOJBOFC a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1, a2);
    }
    using Fn_m_InitOpenWorldInternal = ::System::Void (*)(void*, ::NNBOAOJBOFC, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_InitOpenWorldInternal { static constexpr ::std::uintptr_t rva = 0xF527940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitOpenWorldInternal"; using Fn = Fn_m_InitOpenWorldInternal; };
    ::System::Void m_InitOpenWorldInternal(::NNBOAOJBOFC a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_INITOPENWORLDINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNBOAOJBOFC, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_INITOPENWORLDINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InitBattleArea = ::System::Void (*)(void*, ::PKLOMDCOKOC*, const ::MethodInfo*);
    struct Hook_InitBattleArea { static constexpr ::std::uintptr_t rva = 0xF527B40u; static constexpr int slot = 34; static constexpr ::std::string_view name = "InitBattleArea"; using Fn = Fn_InitBattleArea; };
    ::System::Void InitBattleArea(::PKLOMDCOKOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_INITBATTLEAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PKLOMDCOKOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_INITBATTLEAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InitBattleArea(::PKLOMDCOKOC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_SetLoadFinishCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetLoadFinishCallback { static constexpr ::std::uintptr_t rva = 0xF527C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLoadFinishCallback"; using Fn = Fn_SetLoadFinishCallback; };
    ::System::Void SetLoadFinishCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SETLOADFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SETLOADFINISHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsStreamingLoadFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsStreamingLoadFinish { static constexpr ::std::uintptr_t rva = 0xF527CD0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "IsStreamingLoadFinish"; using Fn = Fn_IsStreamingLoadFinish; };
    ::System::Boolean IsStreamingLoadFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_ISSTREAMINGLOADFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_ISSTREAMINGLOADFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsStreamingLoadFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_IsLightEnvLoadFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLightEnvLoadFinish { static constexpr ::std::uintptr_t rva = 0xF527E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLightEnvLoadFinish"; using Fn = Fn_IsLightEnvLoadFinish; };
    ::System::Boolean IsLightEnvLoadFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_ISLIGHTENVLOADFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_ISLIGHTENVLOADFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsBattleAreaLoadFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBattleAreaLoadFinish { static constexpr ::std::uintptr_t rva = 0xF527ED0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "IsBattleAreaLoadFinish"; using Fn = Fn_IsBattleAreaLoadFinish; };
    ::System::Boolean IsBattleAreaLoadFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_ISBATTLEAREALOADFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_ISBATTLEAREALOADFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsBattleAreaLoadFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_DebugReportWhyNotBattleAreaLoadFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DebugReportWhyNotBattleAreaLoadFinish { static constexpr ::std::uintptr_t rva = 0xF527F60u; static constexpr int slot = 37; static constexpr ::std::string_view name = "DebugReportWhyNotBattleAreaLoadFinish"; using Fn = Fn_DebugReportWhyNotBattleAreaLoadFinish; };
    ::System::Void DebugReportWhyNotBattleAreaLoadFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_DEBUGREPORTWHYNOTBATTLEAREALOADFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_DEBUGREPORTWHYNOTBATTLEAREALOADFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DebugReportWhyNotBattleAreaLoadFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_OnStreamingLoadFinish = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnStreamingLoadFinish { static constexpr ::std::uintptr_t rva = 0xF527FB0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "OnStreamingLoadFinish"; using Fn = Fn_OnStreamingLoadFinish; };
    ::Il2CppObject* OnStreamingLoadFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_ONSTREAMINGLOADFINISH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_ONSTREAMINGLOADFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_OnStreamingLoadFinish() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_OnEnterMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterMap { static constexpr ::std::uintptr_t rva = 0xF528020u; static constexpr int slot = 39; static constexpr ::std::string_view name = "OnEnterMap"; using Fn = Fn_OnEnterMap; };
    ::System::Void OnEnterMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_ONENTERMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_ONENTERMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnterMap() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF528070u; static constexpr int slot = 40; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_m_UpdateLoadFinishCallbacks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateLoadFinishCallbacks { static constexpr ::std::uintptr_t rva = 0xF5281C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateLoadFinishCallbacks"; using Fn = Fn_m_UpdateLoadFinishCallbacks; };
    ::System::Void m_UpdateLoadFinishCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_UPDATELOADFINISHCALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_UPDATELOADFINISHCALLBACKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareVolumeAfterStageActivated = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareVolumeAfterStageActivated { static constexpr ::std::uintptr_t rva = 0xF528410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareVolumeAfterStageActivated"; using Fn = Fn_PrepareVolumeAfterStageActivated; };
    ::System::Void PrepareVolumeAfterStageActivated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_PREPAREVOLUMEAFTERSTAGEACTIVATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_PREPAREVOLUMEAFTERSTAGEACTIVATED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAfterRegionSelection = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateAfterRegionSelection { static constexpr ::std::uintptr_t rva = 0xF528460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAfterRegionSelection"; using Fn = Fn_UpdateAfterRegionSelection; };
    ::System::Void UpdateAfterRegionSelection(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_UPDATEAFTERREGIONSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_UPDATEAFTERREGIONSELECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateStreamingLoadFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateStreamingLoadFinish { static constexpr ::std::uintptr_t rva = 0xF528510u; static constexpr int slot = 41; static constexpr ::std::string_view name = "UpdateStreamingLoadFinish"; using Fn = Fn_UpdateStreamingLoadFinish; };
    ::System::Void UpdateStreamingLoadFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_UPDATESTREAMINGLOADFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_UPDATESTREAMINGLOADFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateStreamingLoadFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_m_UpdateAfterOpenWorldUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_UpdateAfterOpenWorldUpdate { static constexpr ::std::uintptr_t rva = 0xF528740u; static constexpr int slot = 42; static constexpr ::std::string_view name = "_UpdateAfterOpenWorldUpdate"; using Fn = Fn_m_UpdateAfterOpenWorldUpdate; };
    ::System::Void m_UpdateAfterOpenWorldUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_UPDATEAFTEROPENWORLDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_UPDATEAFTEROPENWORLDUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UpdateAfterOpenWorldUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF5287A0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
    using Fn_EndOfTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfTick { static constexpr ::std::uintptr_t rva = 0xF528820u; static constexpr int slot = 44; static constexpr ::std::string_view name = "EndOfTick"; using Fn = Fn_EndOfTick; };
    ::System::Void EndOfTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_ENDOFTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_ENDOFTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_UnloadBattleAreaBlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadBattleAreaBlock { static constexpr ::std::uintptr_t rva = 0xF5288A0u; static constexpr int slot = 45; static constexpr ::std::string_view name = "UnloadBattleAreaBlock"; using Fn = Fn_UnloadBattleAreaBlock; };
    ::System::Void UnloadBattleAreaBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_UNLOADBATTLEAREABLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_UNLOADBATTLEAREABLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnloadBattleAreaBlock() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45);
    }
    using Fn_SetBlockForceHLODWithTags = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBlockForceHLODWithTags { static constexpr ::std::uintptr_t rva = 0xF5288F0u; static constexpr int slot = 46; static constexpr ::std::string_view name = "SetBlockForceHLODWithTags"; using Fn = Fn_SetBlockForceHLODWithTags; };
    ::System::Void SetBlockForceHLODWithTags(::Il2CppList<::System::String*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SETBLOCKFORCEHLODWITHTAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SETBLOCKFORCEHLODWITHTAGS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetBlockForceHLODWithTags(::Il2CppList<::System::String*>* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46, a1, a2);
    }
    using Fn_SetBlockForceHideExceptTagName = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBlockForceHideExceptTagName { static constexpr ::std::uintptr_t rva = 0xF528960u; static constexpr int slot = 47; static constexpr ::std::string_view name = "SetBlockForceHideExceptTagName"; using Fn = Fn_SetBlockForceHideExceptTagName; };
    ::System::Void SetBlockForceHideExceptTagName(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SETBLOCKFORCEHIDEEXCEPTTAGNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SETBLOCKFORCEHIDEEXCEPTTAGNAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetBlockForceHideExceptTagName(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1, a2);
    }
    using Fn_SetBlockForceHideExceptNames = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBlockForceHideExceptNames { static constexpr ::std::uintptr_t rva = 0xF5289D0u; static constexpr int slot = 48; static constexpr ::std::string_view name = "SetBlockForceHideExceptNames"; using Fn = Fn_SetBlockForceHideExceptNames; };
    ::System::Void SetBlockForceHideExceptNames(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SETBLOCKFORCEHIDEEXCEPTNAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SETBLOCKFORCEHIDEEXCEPTNAMES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetBlockForceHideExceptNames(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48, a1, a2);
    }
    using Fn_ForceActiveBlocksEntity = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ForceActiveBlocksEntity { static constexpr ::std::uintptr_t rva = 0xF528A40u; static constexpr int slot = 49; static constexpr ::std::string_view name = "ForceActiveBlocksEntity"; using Fn = Fn_ForceActiveBlocksEntity; };
    ::System::Void ForceActiveBlocksEntity(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_FORCEACTIVEBLOCKSENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_FORCEACTIVEBLOCKSENTITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceActiveBlocksEntity(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 49, a1, a2);
    }
    using Fn_UnloadStreamingResource = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadStreamingResource { static constexpr ::std::uintptr_t rva = 0xF528B50u; static constexpr int slot = 50; static constexpr ::std::string_view name = "UnloadStreamingResource"; using Fn = Fn_UnloadStreamingResource; };
    ::System::Void UnloadStreamingResource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_UNLOADSTREAMINGRESOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_UNLOADSTREAMINGRESOURCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnloadStreamingResource() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 50);
    }
    using Fn_UnloadAllResource = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadAllResource { static constexpr ::std::uintptr_t rva = 0xF528BA0u; static constexpr int slot = 51; static constexpr ::std::string_view name = "UnloadAllResource"; using Fn = Fn_UnloadAllResource; };
    ::System::Void UnloadAllResource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_UNLOADALLRESOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_UNLOADALLRESOURCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnloadAllResource() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51);
    }
    using Fn_UnloadPersistentResource = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadPersistentResource { static constexpr ::std::uintptr_t rva = 0xF528C00u; static constexpr int slot = 52; static constexpr ::std::string_view name = "UnloadPersistentResource"; using Fn = Fn_UnloadPersistentResource; };
    ::System::Void UnloadPersistentResource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_UNLOADPERSISTENTRESOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_UNLOADPERSISTENTRESOURCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnloadPersistentResource() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 52);
    }
    using Fn_RestoreStreamingResourceAfterUnload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestoreStreamingResourceAfterUnload { static constexpr ::std::uintptr_t rva = 0xF528C50u; static constexpr int slot = 53; static constexpr ::std::string_view name = "RestoreStreamingResourceAfterUnload"; using Fn = Fn_RestoreStreamingResourceAfterUnload; };
    ::System::Void RestoreStreamingResourceAfterUnload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_RESTORESTREAMINGRESOURCEAFTERUNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_RESTORESTREAMINGRESOURCEAFTERUNLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RestoreStreamingResourceAfterUnload() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 53);
    }
    using Fn_RestoreStreamingResourceForBlock = ::System::Void (*)(::KLEFGGIHGMI*, const ::MethodInfo*);
    struct Hook_RestoreStreamingResourceForBlock { static constexpr ::std::uintptr_t rva = 0xF528D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestoreStreamingResourceForBlock"; using Fn = Fn_RestoreStreamingResourceForBlock; };
    static ::System::Void RestoreStreamingResourceForBlock(::KLEFGGIHGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_RESTORESTREAMINGRESOURCEFORBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KLEFGGIHGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_RESTORESTREAMINGRESOURCEFORBLOCK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnloadResourceByPolicy = ::System::Void (*)(void*, ::RPG::Client::StageResourceUnloadPolicy, const ::MethodInfo*);
    struct Hook_UnloadResourceByPolicy { static constexpr ::std::uintptr_t rva = 0xF528D90u; static constexpr int slot = 54; static constexpr ::std::string_view name = "UnloadResourceByPolicy"; using Fn = Fn_UnloadResourceByPolicy; };
    ::System::Void UnloadResourceByPolicy(::RPG::Client::StageResourceUnloadPolicy a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_UNLOADRESOURCEBYPOLICY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::StageResourceUnloadPolicy, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_UNLOADRESOURCEBYPOLICY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnloadResourceByPolicy(::RPG::Client::StageResourceUnloadPolicy a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 54, a1);
    }
    using Fn_ShowAllBlocks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowAllBlocks { static constexpr ::std::uintptr_t rva = 0xF528EF0u; static constexpr int slot = 55; static constexpr ::std::string_view name = "ShowAllBlocks"; using Fn = Fn_ShowAllBlocks; };
    ::System::Void ShowAllBlocks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SHOWALLBLOCKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SHOWALLBLOCKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ShowAllBlocks() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 55);
    }
    using Fn_GetPersistentTagRoot = ::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetPersistentTagRoot { static constexpr ::std::uintptr_t rva = 0xF528F40u; static constexpr int slot = 56; static constexpr ::std::string_view name = "GetPersistentTagRoot"; using Fn = Fn_GetPersistentTagRoot; };
    ::UnityEngine::GameObject* GetPersistentTagRoot(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_GETPERSISTENTTAGROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_GETPERSISTENTTAGROOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_GetPersistentTagRoot(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 56, a1);
    }
    using Fn_CollectBlocksByTag = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_CollectBlocksByTag { static constexpr ::std::uintptr_t rva = 0xF528FA0u; static constexpr int slot = 57; static constexpr ::std::string_view name = "CollectBlocksByTag"; using Fn = Fn_CollectBlocksByTag; };
    ::System::Void CollectBlocksByTag(::Il2CppList<::UnityEngine::GameObject*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_COLLECTBLOCKSBYTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_COLLECTBLOCKSBYTAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CollectBlocksByTag(::Il2CppList<::UnityEngine::GameObject*>* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 57, a1, a2);
    }
    using Fn_CollectStreamingBlockByNameSet = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CollectStreamingBlockByNameSet { static constexpr ::std::uintptr_t rva = 0xF529010u; static constexpr int slot = 58; static constexpr ::std::string_view name = "CollectStreamingBlockByNameSet"; using Fn = Fn_CollectStreamingBlockByNameSet; };
    ::System::Void CollectStreamingBlockByNameSet(::Il2CppList<::UnityEngine::GameObject*>* a1, ::Il2CppObject* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_COLLECTSTREAMINGBLOCKBYNAMESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_COLLECTSTREAMINGBLOCKBYNAMESET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_CollectStreamingBlockByNameSet(::Il2CppList<::UnityEngine::GameObject*>* a1, ::Il2CppObject* a2, ::System::Boolean a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 58, a1, a2, a3, a4);
    }
    using Fn_CollectStreamingBlockByNameSet_2 = ::System::Void (*)(void*, ::Il2CppList<::KLEFGGIHGMI*>*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CollectStreamingBlockByNameSet_2 { static constexpr ::std::uintptr_t rva = 0xF5290A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectStreamingBlockByNameSet"; using Fn = Fn_CollectStreamingBlockByNameSet_2; };
    ::System::Void CollectStreamingBlockByNameSet_2(::Il2CppList<::KLEFGGIHGMI*>* a1, ::Il2CppObject* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_COLLECTSTREAMINGBLOCKBYNAMESET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::KLEFGGIHGMI*>*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_COLLECTSTREAMINGBLOCKBYNAMESET_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ForeachStreamingBlocks = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ForeachStreamingBlocks { static constexpr ::std::uintptr_t rva = 0xF529130u; static constexpr int slot = 59; static constexpr ::std::string_view name = "ForeachStreamingBlocks"; using Fn = Fn_ForeachStreamingBlocks; };
    ::System::Void ForeachStreamingBlocks(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_FOREACHSTREAMINGBLOCKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_FOREACHSTREAMINGBLOCKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ForeachStreamingBlocks(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 59, a1);
    }
    using Fn_CollectBlocksByTag_2 = ::System::Void (*)(void*, ::Il2CppList<::KLEFGGIHGMI*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_CollectBlocksByTag_2 { static constexpr ::std::uintptr_t rva = 0xF529190u; static constexpr int slot = 60; static constexpr ::std::string_view name = "CollectBlocksByTag"; using Fn = Fn_CollectBlocksByTag_2; };
    ::System::Void CollectBlocksByTag_2(::Il2CppList<::KLEFGGIHGMI*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_COLLECTBLOCKSBYTAG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::KLEFGGIHGMI*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_COLLECTBLOCKSBYTAG_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CollectBlocksByTag_2(::Il2CppList<::KLEFGGIHGMI*>* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 60, a1, a2);
    }
    using Fn_LoadBattleAreaBlock = ::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_LoadBattleAreaBlock { static constexpr ::std::uintptr_t rva = 0xF529200u; static constexpr int slot = 61; static constexpr ::std::string_view name = "LoadBattleAreaBlock"; using Fn = Fn_LoadBattleAreaBlock; };
    ::System::Void LoadBattleAreaBlock(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_LOADBATTLEAREABLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_LOADBATTLEAREABLOCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LoadBattleAreaBlock(::System::String* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 61, a1, a2);
    }
    using Fn_GetBlockConfigs = ::Il2CppList<::LPBNBKGHOGA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBlockConfigs { static constexpr ::std::uintptr_t rva = 0xF5292D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBlockConfigs"; using Fn = Fn_GetBlockConfigs; };
    ::Il2CppList<::LPBNBKGHOGA*>* GetBlockConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_GETBLOCKCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::LPBNBKGHOGA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_GETBLOCKCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBlockNodeConfigs = ::Il2CppList<::LPBNBKGHOGA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBlockNodeConfigs { static constexpr ::std::uintptr_t rva = 0xF529310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBlockNodeConfigs"; using Fn = Fn_GetBlockNodeConfigs; };
    ::Il2CppList<::LPBNBKGHOGA*>* GetBlockNodeConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_GETBLOCKNODECONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::LPBNBKGHOGA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_GETBLOCKNODECONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearSideEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSideEffect { static constexpr ::std::uintptr_t rva = 0xF529350u; static constexpr int slot = 62; static constexpr ::std::string_view name = "ClearSideEffect"; using Fn = Fn_ClearSideEffect; };
    ::System::Void ClearSideEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_CLEARSIDEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_CLEARSIDEEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearSideEffect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 62);
    }
    using Fn_InvokeUnityGoLogicResetWithTAMono = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvokeUnityGoLogicResetWithTAMono { static constexpr ::std::uintptr_t rva = 0xF5293E0u; static constexpr int slot = 63; static constexpr ::std::string_view name = "InvokeUnityGoLogicResetWithTAMono"; using Fn = Fn_InvokeUnityGoLogicResetWithTAMono; };
    ::System::Void InvokeUnityGoLogicResetWithTAMono(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_INVOKEUNITYGOLOGICRESETWITHTAMONO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_INVOKEUNITYGOLOGICRESETWITHTAMONO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InvokeUnityGoLogicResetWithTAMono() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 63);
    }
    using Fn_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0xF529430u; static constexpr int slot = 64; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Destroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 64);
    }
    using Fn_Destroy_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Destroy_2 { static constexpr ::std::uintptr_t rva = 0xF5294F0u; static constexpr int slot = 65; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy_2; };
    ::System::Void Destroy_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_DESTROY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_DESTROY_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Destroy_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 65, a1);
    }
    using Fn_ActiveEnvironment = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, ::System::Int32, ::RPG::Client::OpenWorld::StreamingBlockType, const ::MethodInfo*);
    struct Hook_ActiveEnvironment { static constexpr ::std::uintptr_t rva = 0xF529DA0u; static constexpr int slot = 66; static constexpr ::std::string_view name = "ActiveEnvironment"; using Fn = Fn_ActiveEnvironment; };
    ::System::Void ActiveEnvironment(::UnityEngine::GameObject* a1, ::System::Int32 a2, ::System::Int32 a3, ::RPG::Client::OpenWorld::StreamingBlockType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_ACTIVEENVIRONMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, ::System::Int32, ::RPG::Client::OpenWorld::StreamingBlockType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_ACTIVEENVIRONMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_ActiveEnvironment(::UnityEngine::GameObject* a1, ::System::Int32 a2, ::System::Int32 a3, ::RPG::Client::OpenWorld::StreamingBlockType a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 66, a1, a2, a3, a4);
    }
    using Fn_InActiveEnviroment = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, ::System::Int32, ::RPG::Client::OpenWorld::StreamingBlockType, const ::MethodInfo*);
    struct Hook_InActiveEnviroment { static constexpr ::std::uintptr_t rva = 0xF529E30u; static constexpr int slot = 67; static constexpr ::std::string_view name = "InActiveEnviroment"; using Fn = Fn_InActiveEnviroment; };
    ::System::Void InActiveEnviroment(::UnityEngine::GameObject* a1, ::System::Int32 a2, ::System::Int32 a3, ::RPG::Client::OpenWorld::StreamingBlockType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_INACTIVEENVIROMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, ::System::Int32, ::RPG::Client::OpenWorld::StreamingBlockType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_INACTIVEENVIROMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_InActiveEnviroment(::UnityEngine::GameObject* a1, ::System::Int32 a2, ::System::Int32 a3, ::RPG::Client::OpenWorld::StreamingBlockType a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 67, a1, a2, a3, a4);
    }
    using Fn_GetAliasInstanceAndMark = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAliasInstanceAndMark { static constexpr ::std::uintptr_t rva = 0xF529EC0u; static constexpr int slot = 68; static constexpr ::std::string_view name = "GetAliasInstanceAndMark"; using Fn = Fn_GetAliasInstanceAndMark; };
    ::UnityEngine::GameObject* GetAliasInstanceAndMark(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::Il2CppObject* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_GETALIASINSTANCEANDMARK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_GETALIASINSTANCEANDMARK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_GetAliasInstanceAndMark(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::Il2CppObject* a4, ::System::Boolean a5) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 68, a1, a2, a3, a4, a5);
    }
    using Fn_UnMarkAliasInstance = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UnMarkAliasInstance { static constexpr ::std::uintptr_t rva = 0xF529F80u; static constexpr int slot = 69; static constexpr ::std::string_view name = "UnMarkAliasInstance"; using Fn = Fn_UnMarkAliasInstance; };
    ::System::Void UnMarkAliasInstance(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_UNMARKALIASINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_UNMARKALIASINSTANCE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_UnMarkAliasInstance(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 69, a1, a2, a3);
    }
    using Fn_GetAliasStreamingInstanceAndMark = ::HPKACEPPPCA* (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAliasStreamingInstanceAndMark { static constexpr ::std::uintptr_t rva = 0xF52A000u; static constexpr int slot = 70; static constexpr ::std::string_view name = "GetAliasStreamingInstanceAndMark"; using Fn = Fn_GetAliasStreamingInstanceAndMark; };
    ::HPKACEPPPCA* GetAliasStreamingInstanceAndMark(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::Il2CppObject* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_GETALIASSTREAMINGINSTANCEANDMARK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPKACEPPPCA* (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_GETALIASSTREAMINGINSTANCEANDMARK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::HPKACEPPPCA* CallVirtual_GetAliasStreamingInstanceAndMark(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::Il2CppObject* a4, ::System::Boolean a5) {
        return ::unitysdk::invoke_virtual<::HPKACEPPPCA*>(reinterpret_cast<::Il2CppObject*>(this), 70, a1, a2, a3, a4, a5);
    }
    using Fn_UnMarkAliasStreamingInstance = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UnMarkAliasStreamingInstance { static constexpr ::std::uintptr_t rva = 0xF52A0A0u; static constexpr int slot = 71; static constexpr ::std::string_view name = "UnMarkAliasStreamingInstance"; using Fn = Fn_UnMarkAliasStreamingInstance; };
    ::System::Void UnMarkAliasStreamingInstance(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_UNMARKALIASSTREAMINGINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_UNMARKALIASSTREAMINGINSTANCE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_UnMarkAliasStreamingInstance(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 71, a1, a2, a3);
    }
    using Fn_GetAliasItemData = ::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAliasItemData { static constexpr ::std::uintptr_t rva = 0xF52A120u; static constexpr int slot = 72; static constexpr ::std::string_view name = "GetAliasItemData"; using Fn = Fn_GetAliasItemData; };
    ::RPG::Client::OpenWorld::StreamingItemData* GetAliasItemData(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_GETALIASITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_GETALIASITEMDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::OpenWorld::StreamingItemData* CallVirtual_GetAliasItemData(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::OpenWorld::StreamingItemData*>(reinterpret_cast<::Il2CppObject*>(this), 72, a1, a2);
    }
    using Fn_GetSharedAliasItemDataList = ::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetSharedAliasItemDataList { static constexpr ::std::uintptr_t rva = 0xF52A190u; static constexpr int slot = 73; static constexpr ::std::string_view name = "GetSharedAliasItemDataList"; using Fn = Fn_GetSharedAliasItemDataList; };
    ::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* GetSharedAliasItemDataList(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_GETSHAREDALIASITEMDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_GETSHAREDALIASITEMDATALIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* CallVirtual_GetSharedAliasItemDataList(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>*>(reinterpret_cast<::Il2CppObject*>(this), 73, a1, a2);
    }
    using Fn_SetSharedAliasTaskVisibleState = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSharedAliasTaskVisibleState { static constexpr ::std::uintptr_t rva = 0xF52A220u; static constexpr int slot = 74; static constexpr ::std::string_view name = "SetSharedAliasTaskVisibleState"; using Fn = Fn_SetSharedAliasTaskVisibleState; };
    ::System::Void SetSharedAliasTaskVisibleState(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SETSHAREDALIASTASKVISIBLESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SETSHAREDALIASTASKVISIBLESTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetSharedAliasTaskVisibleState(::System::String* a1, ::System::String* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 74, a1, a2, a3);
    }
    using Fn_ClearSharedAliasTaskVisibleState = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ClearSharedAliasTaskVisibleState { static constexpr ::std::uintptr_t rva = 0xF52A2A0u; static constexpr int slot = 75; static constexpr ::std::string_view name = "ClearSharedAliasTaskVisibleState"; using Fn = Fn_ClearSharedAliasTaskVisibleState; };
    ::System::Void ClearSharedAliasTaskVisibleState(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_CLEARSHAREDALIASTASKVISIBLESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_CLEARSHAREDALIASTASKVISIBLESTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearSharedAliasTaskVisibleState(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 75, a1, a2);
    }
    using Fn_GetPersistentInstObj = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetPersistentInstObj { static constexpr ::std::uintptr_t rva = 0xF52A310u; static constexpr int slot = 76; static constexpr ::std::string_view name = "GetPersistentInstObj"; using Fn = Fn_GetPersistentInstObj; };
    ::UnityEngine::GameObject* GetPersistentInstObj(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_GETPERSISTENTINSTOBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_GETPERSISTENTINSTOBJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_GetPersistentInstObj(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 76, a1, a2);
    }
    using Fn_GetAliasItemGameObject = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAliasItemGameObject { static constexpr ::std::uintptr_t rva = 0xF52A380u; static constexpr int slot = 77; static constexpr ::std::string_view name = "GetAliasItemGameObject"; using Fn = Fn_GetAliasItemGameObject; };
    ::UnityEngine::GameObject* GetAliasItemGameObject(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_GETALIASITEMGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_GETALIASITEMGAMEOBJECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_GetAliasItemGameObject(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 77, a1, a2);
    }
    using Fn_TryRegisterRenderStubRebuildCallback = ::System::Boolean (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryRegisterRenderStubRebuildCallback { static constexpr ::std::uintptr_t rva = 0xF52A3F0u; static constexpr int slot = 78; static constexpr ::std::string_view name = "TryRegisterRenderStubRebuildCallback"; using Fn = Fn_TryRegisterRenderStubRebuildCallback; };
    ::System::Boolean TryRegisterRenderStubRebuildCallback(::RPG::Client::OpenWorld::StreamingItemData* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_TRYREGISTERRENDERSTUBREBUILDCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_TRYREGISTERRENDERSTUBREBUILDCALLBACK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryRegisterRenderStubRebuildCallback(::RPG::Client::OpenWorld::StreamingItemData* a1, ::Il2CppObject* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 78, a1, a2, a3);
    }
    using Fn_SetUnloadEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUnloadEnable { static constexpr ::std::uintptr_t rva = 0xF52A470u; static constexpr int slot = 79; static constexpr ::std::string_view name = "SetUnloadEnable"; using Fn = Fn_SetUnloadEnable; };
    ::System::Void SetUnloadEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SETUNLOADENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SETUNLOADENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetUnloadEnable(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 79, a1);
    }
    using Fn_IsStreamingJobFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsStreamingJobFinished { static constexpr ::std::uintptr_t rva = 0xF527D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStreamingJobFinished"; using Fn = Fn_IsStreamingJobFinished; };
    ::System::Boolean IsStreamingJobFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_ISSTREAMINGJOBFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_ISSTREAMINGJOBFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddMonoEffectStreaming = ::System::Boolean (*)(void*, ::CELDMKCEPAO*, const ::MethodInfo*);
    struct Hook_AddMonoEffectStreaming { static constexpr ::std::uintptr_t rva = 0xF52A4D0u; static constexpr int slot = 80; static constexpr ::std::string_view name = "AddMonoEffectStreaming"; using Fn = Fn_AddMonoEffectStreaming; };
    ::System::Boolean AddMonoEffectStreaming(::CELDMKCEPAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_ADDMONOEFFECTSTREAMING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CELDMKCEPAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_ADDMONOEFFECTSTREAMING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AddMonoEffectStreaming(::CELDMKCEPAO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 80, a1);
    }
    using Fn_RemoveMonoEffectStreaming = ::System::Void (*)(void*, ::CELDMKCEPAO*, const ::MethodInfo*);
    struct Hook_RemoveMonoEffectStreaming { static constexpr ::std::uintptr_t rva = 0xF52A530u; static constexpr int slot = 81; static constexpr ::std::string_view name = "RemoveMonoEffectStreaming"; using Fn = Fn_RemoveMonoEffectStreaming; };
    ::System::Void RemoveMonoEffectStreaming(::CELDMKCEPAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_REMOVEMONOEFFECTSTREAMING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CELDMKCEPAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_REMOVEMONOEFFECTSTREAMING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveMonoEffectStreaming(::CELDMKCEPAO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 81, a1);
    }
    using Fn_ForceMonoEffectStreamingUpdate = ::System::Void (*)(void*, ::CELDMKCEPAO*, const ::MethodInfo*);
    struct Hook_ForceMonoEffectStreamingUpdate { static constexpr ::std::uintptr_t rva = 0xF52A5E0u; static constexpr int slot = 82; static constexpr ::std::string_view name = "ForceMonoEffectStreamingUpdate"; using Fn = Fn_ForceMonoEffectStreamingUpdate; };
    ::System::Void ForceMonoEffectStreamingUpdate(::CELDMKCEPAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_FORCEMONOEFFECTSTREAMINGUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CELDMKCEPAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_FORCEMONOEFFECTSTREAMINGUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceMonoEffectStreamingUpdate(::CELDMKCEPAO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 82, a1);
    }
    using Fn_AddEntityStreaming = ::System::Boolean (*)(void*, ::IDCOKMGFCGJ*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddEntityStreaming { static constexpr ::std::uintptr_t rva = 0xF52A680u; static constexpr int slot = 83; static constexpr ::std::string_view name = "AddEntityStreaming"; using Fn = Fn_AddEntityStreaming; };
    ::System::Boolean AddEntityStreaming(::IDCOKMGFCGJ* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_ADDENTITYSTREAMING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IDCOKMGFCGJ*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_ADDENTITYSTREAMING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AddEntityStreaming(::IDCOKMGFCGJ* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 83, a1, a2);
    }
    using Fn_RemoveEntityStreaming = ::System::Void (*)(void*, ::IDCOKMGFCGJ*, const ::MethodInfo*);
    struct Hook_RemoveEntityStreaming { static constexpr ::std::uintptr_t rva = 0xF52A6F0u; static constexpr int slot = 84; static constexpr ::std::string_view name = "RemoveEntityStreaming"; using Fn = Fn_RemoveEntityStreaming; };
    ::System::Void RemoveEntityStreaming(::IDCOKMGFCGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_REMOVEENTITYSTREAMING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDCOKMGFCGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_REMOVEENTITYSTREAMING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveEntityStreaming(::IDCOKMGFCGJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 84, a1);
    }
    using Fn_RuntimeAddStreamingItem = ::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, ::UnityEngine::GameObject*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_RuntimeAddStreamingItem { static constexpr ::std::uintptr_t rva = 0xF52A750u; static constexpr int slot = 85; static constexpr ::std::string_view name = "RuntimeAddStreamingItem"; using Fn = Fn_RuntimeAddStreamingItem; };
    ::RPG::Client::OpenWorld::StreamingItemData* RuntimeAddStreamingItem(::UnityEngine::GameObject* a1, ::RPG::GameCore::GameEntity* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::GameObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_RUNTIMEADDSTREAMINGITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, ::UnityEngine::GameObject*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_RUNTIMEADDSTREAMINGITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::RPG::Client::OpenWorld::StreamingItemData* CallVirtual_RuntimeAddStreamingItem(::UnityEngine::GameObject* a1, ::RPG::GameCore::GameEntity* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::GameObject* a5) {
        return ::unitysdk::invoke_virtual<::RPG::Client::OpenWorld::StreamingItemData*>(reinterpret_cast<::Il2CppObject*>(this), 85, a1, a2, a3, a4, a5);
    }
    using Fn_RuntimeAddStreamingItem_2 = ::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, ::GEEOPFIMJEM, ::RPG::GameCore::GameEntity*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::String*, ::System::Boolean, ::RPG::Client::OpenWorld::StreamingItemVisibleReason, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RuntimeAddStreamingItem_2 { static constexpr ::std::uintptr_t rva = 0xF52A820u; static constexpr int slot = 86; static constexpr ::std::string_view name = "RuntimeAddStreamingItem"; using Fn = Fn_RuntimeAddStreamingItem_2; };
    ::RPG::Client::OpenWorld::StreamingItemData* RuntimeAddStreamingItem_2(::GEEOPFIMJEM a1, ::RPG::GameCore::GameEntity* a2, ::UnityEngine::GameObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, ::System::String* a7, ::System::Boolean a8, ::RPG::Client::OpenWorld::StreamingItemVisibleReason a9, ::System::Boolean a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_RUNTIMEADDSTREAMINGITEM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, ::GEEOPFIMJEM, ::RPG::GameCore::GameEntity*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::String*, ::System::Boolean, ::RPG::Client::OpenWorld::StreamingItemVisibleReason, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_RUNTIMEADDSTREAMINGITEM_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    ::RPG::Client::OpenWorld::StreamingItemData* CallVirtual_RuntimeAddStreamingItem_2(::GEEOPFIMJEM a1, ::RPG::GameCore::GameEntity* a2, ::UnityEngine::GameObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, ::System::String* a7, ::System::Boolean a8, ::RPG::Client::OpenWorld::StreamingItemVisibleReason a9, ::System::Boolean a10) {
        return ::unitysdk::invoke_virtual<::RPG::Client::OpenWorld::StreamingItemData*>(reinterpret_cast<::Il2CppObject*>(this), 86, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
    }
    using Fn_RuntimeAddStreamingItem_3 = ::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::Il2CppObject*, ::RPG::GameCore::GameEntity*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RuntimeAddStreamingItem_3 { static constexpr ::std::uintptr_t rva = 0xF52AEB0u; static constexpr int slot = 87; static constexpr ::std::string_view name = "RuntimeAddStreamingItem"; using Fn = Fn_RuntimeAddStreamingItem_3; };
    ::RPG::Client::OpenWorld::StreamingItemData* RuntimeAddStreamingItem_3(::System::String* a1, ::UnityEngine::Vector3 a2, ::Il2CppObject* a3, ::RPG::GameCore::GameEntity* a4, ::UnityEngine::GameObject* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, ::Il2CppObject* a8, ::System::String* a9, ::System::Boolean a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_RUNTIMEADDSTREAMINGITEM_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::Il2CppObject*, ::RPG::GameCore::GameEntity*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_RUNTIMEADDSTREAMINGITEM_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    ::RPG::Client::OpenWorld::StreamingItemData* CallVirtual_RuntimeAddStreamingItem_3(::System::String* a1, ::UnityEngine::Vector3 a2, ::Il2CppObject* a3, ::RPG::GameCore::GameEntity* a4, ::UnityEngine::GameObject* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, ::Il2CppObject* a8, ::System::String* a9, ::System::Boolean a10) {
        return ::unitysdk::invoke_virtual<::RPG::Client::OpenWorld::StreamingItemData*>(reinterpret_cast<::Il2CppObject*>(this), 87, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
    }
    using Fn_RuntimeRemoveStreamingItem = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_RuntimeRemoveStreamingItem { static constexpr ::std::uintptr_t rva = 0xF52B1C0u; static constexpr int slot = 88; static constexpr ::std::string_view name = "RuntimeRemoveStreamingItem"; using Fn = Fn_RuntimeRemoveStreamingItem; };
    ::System::Void RuntimeRemoveStreamingItem(::RPG::Client::OpenWorld::StreamingItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_RUNTIMEREMOVESTREAMINGITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_RUNTIMEREMOVESTREAMINGITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RuntimeRemoveStreamingItem(::RPG::Client::OpenWorld::StreamingItemData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 88, a1);
    }
    using Fn_RuntimeSetStreamingItemVisible = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::System::Boolean, ::RPG::Client::OpenWorld::StreamingItemVisibleReason, const ::MethodInfo*);
    struct Hook_RuntimeSetStreamingItemVisible { static constexpr ::std::uintptr_t rva = 0xF52B250u; static constexpr int slot = 89; static constexpr ::std::string_view name = "RuntimeSetStreamingItemVisible"; using Fn = Fn_RuntimeSetStreamingItemVisible; };
    ::System::Void RuntimeSetStreamingItemVisible(::RPG::Client::OpenWorld::StreamingItemData* a1, ::System::Boolean a2, ::RPG::Client::OpenWorld::StreamingItemVisibleReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_RUNTIMESETSTREAMINGITEMVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::System::Boolean, ::RPG::Client::OpenWorld::StreamingItemVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_RUNTIMESETSTREAMINGITEMVISIBLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_RuntimeSetStreamingItemVisible(::RPG::Client::OpenWorld::StreamingItemData* a1, ::System::Boolean a2, ::RPG::Client::OpenWorld::StreamingItemVisibleReason a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 89, a1, a2, a3);
    }
    using Fn_UpdateItemLodTemplate = ::System::Void (*)(void*, ::DIFMKJMFKOK*, ::RPG::GameCore::EntityLodTemplateName, const ::MethodInfo*);
    struct Hook_UpdateItemLodTemplate { static constexpr ::std::uintptr_t rva = 0xF52B2E0u; static constexpr int slot = 90; static constexpr ::std::string_view name = "UpdateItemLodTemplate"; using Fn = Fn_UpdateItemLodTemplate; };
    ::System::Void UpdateItemLodTemplate(::DIFMKJMFKOK* a1, ::RPG::GameCore::EntityLodTemplateName a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_UPDATEITEMLODTEMPLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIFMKJMFKOK*, ::RPG::GameCore::EntityLodTemplateName, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_UPDATEITEMLODTEMPLATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateItemLodTemplate(::DIFMKJMFKOK* a1, ::RPG::GameCore::EntityLodTemplateName a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 90, a1, a2);
    }
    using Fn_OnMonoEffectPositionChanged = ::System::Void (*)(void*, ::CELDMKCEPAO*, const ::MethodInfo*);
    struct Hook_OnMonoEffectPositionChanged { static constexpr ::std::uintptr_t rva = 0xF52B380u; static constexpr int slot = 91; static constexpr ::std::string_view name = "OnMonoEffectPositionChanged"; using Fn = Fn_OnMonoEffectPositionChanged; };
    ::System::Void OnMonoEffectPositionChanged(::CELDMKCEPAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_ONMONOEFFECTPOSITIONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CELDMKCEPAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_ONMONOEFFECTPOSITIONCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnMonoEffectPositionChanged(::CELDMKCEPAO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 91, a1);
    }
    using Fn_SetForceStreaming = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetForceStreaming { static constexpr ::std::uintptr_t rva = 0xF52B420u; static constexpr int slot = 92; static constexpr ::std::string_view name = "SetForceStreaming"; using Fn = Fn_SetForceStreaming; };
    ::System::Void SetForceStreaming(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SETFORCESTREAMING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SETFORCESTREAMING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetForceStreaming() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 92);
    }
    using Fn_GetTransformTool = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTransformTool { static constexpr ::std::uintptr_t rva = 0xF52B470u; static constexpr int slot = 93; static constexpr ::std::string_view name = "GetTransformTool"; using Fn = Fn_GetTransformTool; };
    ::UnityEngine::GameObject* GetTransformTool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_GETTRANSFORMTOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_GETTRANSFORMTOOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_GetTransformTool() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 93);
    }
    using Fn_VisiblePcOnlyBlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_VisiblePcOnlyBlock { static constexpr ::std::uintptr_t rva = 0xF52B4C0u; static constexpr int slot = 94; static constexpr ::std::string_view name = "VisiblePcOnlyBlock"; using Fn = Fn_VisiblePcOnlyBlock; };
    ::System::Void VisiblePcOnlyBlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_VISIBLEPCONLYBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_VISIBLEPCONLYBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_VisiblePcOnlyBlock(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 94, a1);
    }
    using Fn_RuntimeSetStreamingEnable = ::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RuntimeSetStreamingEnable { static constexpr ::std::uintptr_t rva = 0xF52B520u; static constexpr int slot = 95; static constexpr ::std::string_view name = "RuntimeSetStreamingEnable"; using Fn = Fn_RuntimeSetStreamingEnable; };
    ::System::Void RuntimeSetStreamingEnable(::System::Boolean a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_RUNTIMESETSTREAMINGENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_RUNTIMESETSTREAMINGENABLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RuntimeSetStreamingEnable(::System::Boolean a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 95, a1, a2);
    }
    using Fn_SetPVSPaused = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::OpenWorld::OpenWorldCullingPauseReason, const ::MethodInfo*);
    struct Hook_SetPVSPaused { static constexpr ::std::uintptr_t rva = 0xF52B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPVSPaused"; using Fn = Fn_SetPVSPaused; };
    ::System::Void SetPVSPaused(::System::Boolean a1, ::RPG::Client::OpenWorld::OpenWorldCullingPauseReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SETPVSPAUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::OpenWorld::OpenWorldCullingPauseReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SETPVSPAUSED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EnableStreamingDebugScript = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableStreamingDebugScript { static constexpr ::std::uintptr_t rva = 0xF52B610u; static constexpr int slot = 96; static constexpr ::std::string_view name = "EnableStreamingDebugScript"; using Fn = Fn_EnableStreamingDebugScript; };
    ::System::Void EnableStreamingDebugScript(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_ENABLESTREAMINGDEBUGSCRIPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_ENABLESTREAMINGDEBUGSCRIPT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EnableStreamingDebugScript() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 96);
    }
    using Fn_RuntimeDynamicLoadOptionalBlock = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RuntimeDynamicLoadOptionalBlock { static constexpr ::std::uintptr_t rva = 0xF52B650u; static constexpr int slot = 97; static constexpr ::std::string_view name = "RuntimeDynamicLoadOptionalBlock"; using Fn = Fn_RuntimeDynamicLoadOptionalBlock; };
    ::System::Void RuntimeDynamicLoadOptionalBlock(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_RUNTIMEDYNAMICLOADOPTIONALBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_RUNTIMEDYNAMICLOADOPTIONALBLOCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RuntimeDynamicLoadOptionalBlock(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 97, a1, a2);
    }
    using Fn_RuntimeDynamicRemoveBlock = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RuntimeDynamicRemoveBlock { static constexpr ::std::uintptr_t rva = 0xF52B6C0u; static constexpr int slot = 98; static constexpr ::std::string_view name = "RuntimeDynamicRemoveBlock"; using Fn = Fn_RuntimeDynamicRemoveBlock; };
    ::System::Void RuntimeDynamicRemoveBlock(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_RUNTIMEDYNAMICREMOVEBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_RUNTIMEDYNAMICREMOVEBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RuntimeDynamicRemoveBlock(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 98, a1);
    }
    using Fn_EnableDynamicBlockEnvProfileData = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EnableDynamicBlockEnvProfileData { static constexpr ::std::uintptr_t rva = 0xF52B720u; static constexpr int slot = 99; static constexpr ::std::string_view name = "EnableDynamicBlockEnvProfileData"; using Fn = Fn_EnableDynamicBlockEnvProfileData; };
    ::System::Void EnableDynamicBlockEnvProfileData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_ENABLEDYNAMICBLOCKENVPROFILEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_ENABLEDYNAMICBLOCKENVPROFILEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EnableDynamicBlockEnvProfileData(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 99, a1);
    }
    using Fn_get_OpenWorld = ::LJFHKAJPFNE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpenWorld { static constexpr ::std::uintptr_t rva = 0xF52B780u; static constexpr int slot = 100; static constexpr ::std::string_view name = "get_OpenWorld"; using Fn = Fn_get_OpenWorld; };
    ::LJFHKAJPFNE* get_OpenWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_GET_OPENWORLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJFHKAJPFNE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_GET_OPENWORLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LJFHKAJPFNE* CallVirtual_get_OpenWorld() {
        return ::unitysdk::invoke_virtual<::LJFHKAJPFNE*>(reinterpret_cast<::Il2CppObject*>(this), 100);
    }
    using Fn_TryGetStageExceptionDetail = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetStageExceptionDetail { static constexpr ::std::uintptr_t rva = 0xF52B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetStageExceptionDetail"; using Fn = Fn_TryGetStageExceptionDetail; };
    ::System::String* TryGetStageExceptionDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_TRYGETSTAGEEXCEPTIONDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_TRYGETSTAGEEXCEPTIONDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncPlayerPosition = ::System::Void (*)(void*, ::NNBOAOJBOFC, const ::MethodInfo*);
    struct Hook_SyncPlayerPosition { static constexpr ::std::uintptr_t rva = 0xF52B8A0u; static constexpr int slot = 101; static constexpr ::std::string_view name = "SyncPlayerPosition"; using Fn = Fn_SyncPlayerPosition; };
    ::System::Void SyncPlayerPosition(::NNBOAOJBOFC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SYNCPLAYERPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNBOAOJBOFC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SYNCPLAYERPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncPlayerPosition(::NNBOAOJBOFC a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 101, a1);
    }
    using Fn_SetNavmeshActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetNavmeshActive { static constexpr ::std::uintptr_t rva = 0xF52B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNavmeshActive"; using Fn = Fn_SetNavmeshActive; };
    ::System::Void SetNavmeshActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SETNAVMESHACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SETNAVMESHACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetActive { static constexpr ::std::uintptr_t rva = 0xF52BA30u; static constexpr int slot = 102; static constexpr ::std::string_view name = "SetActive"; using Fn = Fn_SetActive; };
    ::System::Void SetActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SETACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SETACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetActive(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 102, a1);
    }
    using Fn_SetSubStageActiveState = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::StageResourceUnloadPolicy, const ::MethodInfo*);
    struct Hook_SetSubStageActiveState { static constexpr ::std::uintptr_t rva = 0xF52BAA0u; static constexpr int slot = 103; static constexpr ::std::string_view name = "SetSubStageActiveState"; using Fn = Fn_SetSubStageActiveState; };
    ::System::Void SetSubStageActiveState(::System::Boolean a1, ::RPG::Client::StageResourceUnloadPolicy a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SETSUBSTAGEACTIVESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::StageResourceUnloadPolicy, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SETSUBSTAGEACTIVESTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetSubStageActiveState(::System::Boolean a1, ::RPG::Client::StageResourceUnloadPolicy a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 103, a1, a2);
    }
    using Fn_get_HoyoTagRuntimeContainer = ::RPG::GameCore::HoyoTagContainer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HoyoTagRuntimeContainer { static constexpr ::std::uintptr_t rva = 0xF5267D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HoyoTagRuntimeContainer"; using Fn = Fn_get_HoyoTagRuntimeContainer; };
    ::RPG::GameCore::HoyoTagContainer* get_HoyoTagRuntimeContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_GET_HOYOTAGRUNTIMECONTAINER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HoyoTagContainer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_GET_HOYOTAGRUNTIMECONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapDef = ::RPG::Client::MapDef* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapDef { static constexpr ::std::uintptr_t rva = 0xF52BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapDef"; using Fn = Fn_get_MapDef; };
    ::RPG::Client::MapDef* get_MapDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_GET_MAPDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDef* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_GET_MAPDEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapDef = ::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_set_MapDef { static constexpr ::std::uintptr_t rva = 0xF52BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapDef"; using Fn = Fn_set_MapDef; };
    ::System::Void set_MapDef(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SET_MAPDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SET_MAPDEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageRootObj = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageRootObj { static constexpr ::std::uintptr_t rva = 0xF52BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageRootObj"; using Fn = Fn_get_StageRootObj; };
    ::UnityEngine::GameObject* get_StageRootObj(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_GET_STAGEROOTOBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_GET_STAGEROOTOBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageRootObj = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_StageRootObj { static constexpr ::std::uintptr_t rva = 0xF52BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageRootObj"; using Fn = Fn_set_StageRootObj; };
    ::System::Void set_StageRootObj(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SET_STAGEROOTOBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SET_STAGEROOTOBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageAutoGenConfig = ::RPG::GameCore::StageAutoGenConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageAutoGenConfig { static constexpr ::std::uintptr_t rva = 0xF52BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageAutoGenConfig"; using Fn = Fn_get_StageAutoGenConfig; };
    ::RPG::GameCore::StageAutoGenConfig* get_StageAutoGenConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_GET_STAGEAUTOGENCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StageAutoGenConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_GET_STAGEAUTOGENCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageAutoGenConfig = ::System::Void (*)(void*, ::RPG::GameCore::StageAutoGenConfig*, const ::MethodInfo*);
    struct Hook_set_StageAutoGenConfig { static constexpr ::std::uintptr_t rva = 0xF52BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageAutoGenConfig"; using Fn = Fn_set_StageAutoGenConfig; };
    ::System::Void set_StageAutoGenConfig(::RPG::GameCore::StageAutoGenConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SET_STAGEAUTOGENCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageAutoGenConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SET_STAGEAUTOGENCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableNormDistanceLodTemplate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableNormDistanceLodTemplate { static constexpr ::std::uintptr_t rva = 0xF52BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableNormDistanceLodTemplate"; using Fn = Fn_get_EnableNormDistanceLodTemplate; };
    ::System::Boolean get_EnableNormDistanceLodTemplate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_GET_ENABLENORMDISTANCELODTEMPLATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_GET_ENABLENORMDISTANCELODTEMPLATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActiveStage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveStage { static constexpr ::std::uintptr_t rva = 0xF52BF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveStage"; using Fn = Fn_get_ActiveStage; };
    ::System::Boolean get_ActiveStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_GET_ACTIVESTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_GET_ACTIVESTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActiveStage = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ActiveStage { static constexpr ::std::uintptr_t rva = 0xF52BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActiveStage"; using Fn = Fn_set_ActiveStage; };
    ::System::Void set_ActiveStage(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SET_ACTIVESTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SET_ACTIVESTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSubStage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSubStage { static constexpr ::std::uintptr_t rva = 0xF52BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSubStage"; using Fn = Fn_get_IsSubStage; };
    ::System::Boolean get_IsSubStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_GET_ISSUBSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_GET_ISSUBSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParentStage = ::DDNEPPOHKJN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentStage { static constexpr ::std::uintptr_t rva = 0xF52BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParentStage"; using Fn = Fn_get_ParentStage; };
    ::DDNEPPOHKJN* get_ParentStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_GET_PARENTSTAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DDNEPPOHKJN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_GET_PARENTSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParentStage = ::System::Void (*)(void*, ::DDNEPPOHKJN*, const ::MethodInfo*);
    struct Hook_set_ParentStage { static constexpr ::std::uintptr_t rva = 0xF52BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParentStage"; using Fn = Fn_set_ParentStage; };
    ::System::Void set_ParentStage(::DDNEPPOHKJN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_SET_PARENTSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDNEPPOHKJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_SET_PARENTSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RegionManager = ::PKKNEBGOION* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RegionManager { static constexpr ::std::uintptr_t rva = 0xF527800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RegionManager"; using Fn = Fn_get_RegionManager; };
    ::PKKNEBGOION* get_RegionManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_GET_REGIONMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PKKNEBGOION* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_GET_REGIONMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Stage) == 0xC0, "Stage size mismatch");
static_assert(offsetof(Stage, Name) == 0x10, "Stage.Name offset mismatch");
static_assert(offsetof(Stage, _strStageDir) == 0x18, "Stage._strStageDir offset mismatch");
static_assert(offsetof(Stage, m_OpenWorld) == 0x20, "Stage.m_OpenWorld offset mismatch");
static_assert(offsetof(Stage, m_StageAssetLoader) == 0x28, "Stage.m_StageAssetLoader offset mismatch");
static_assert(offsetof(Stage, FloorID) == 0x30, "Stage.FloorID offset mismatch");
static_assert(offsetof(Stage, m_RegionManager) == 0x38, "Stage.m_RegionManager offset mismatch");
static_assert(offsetof(Stage, m_MonsterNavmeshDataPath) == 0x40, "Stage.m_MonsterNavmeshDataPath offset mismatch");
static_assert(offsetof(Stage, _strJsonPath) == 0x48, "Stage._strJsonPath offset mismatch");
static_assert(offsetof(Stage, m_NavmeshData) == 0x50, "Stage.m_NavmeshData offset mismatch");
static_assert(offsetof(Stage, _blockList) == 0x58, "Stage._blockList offset mismatch");
static_assert(offsetof(Stage, m_FullBlockConfigList) == 0x60, "Stage.m_FullBlockConfigList offset mismatch");
static_assert(offsetof(Stage, m_StreamingJobAllFinishCallback) == 0x68, "Stage.m_StreamingJobAllFinishCallback offset mismatch");
static_assert(offsetof(Stage, _blockConfigList) == 0x70, "Stage._blockConfigList offset mismatch");
static_assert(offsetof(Stage, m_StageAutoGenConfig_k_u_BackingField) == 0x78, "Stage.m_StageAutoGenConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(Stage, m_MapDef_k_u_BackingField) == 0x80, "Stage.m_MapDef_k_u_BackingField offset mismatch");
static_assert(offsetof(Stage, m_MonsterNavmeshData) == 0x88, "Stage.m_MonsterNavmeshData offset mismatch");
static_assert(offsetof(Stage, m_StageRootObj) == 0x90, "Stage.m_StageRootObj offset mismatch");
static_assert(offsetof(Stage, m_NavmeshDataPath) == 0x98, "Stage.m_NavmeshDataPath offset mismatch");
static_assert(offsetof(Stage, m_LoadFinishCallback) == 0xA0, "Stage.m_LoadFinishCallback offset mismatch");
static_assert(offsetof(Stage, m_ParentStage_k_u_BackingField) == 0xA8, "Stage.m_ParentStage_k_u_BackingField offset mismatch");
static_assert(offsetof(Stage, StageConfig) == 0xB0, "Stage.StageConfig offset mismatch");
static_assert(offsetof(Stage, m_IsSubStageActive) == 0xB8, "Stage.m_IsSubStageActive offset mismatch");
static_assert(offsetof(Stage, m_ActiveStage_k_u_BackingField) == 0xB9, "Stage.m_ActiveStage_k_u_BackingField offset mismatch");
static_assert(offsetof(Stage, IsPreload) == 0xBA, "Stage.IsPreload offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
