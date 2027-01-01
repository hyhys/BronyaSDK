#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MAP_CTOR_OFFSET UNITYSDK_OFFSET(0xE935750)
#define RPG_CLIENT_MAP_CCTOR_OFFSET UNITYSDK_OFFSET(0xE937070)
#define RPG_CLIENT_MAP_INITLEGACYCONFLICTSYSTEM_OFFSET UNITYSDK_OFFSET(0xE927C30)
#define RPG_CLIENT_MAP_UNINITLEGACYCONFLICTSYSTEM_OFFSET UNITYSDK_OFFSET(0xE927D40)
#define RPG_CLIENT_MAP_LEGACYCONFLICTREFRESHMODEL_OFFSET UNITYSDK_OFFSET(0xE927DA0)
#define RPG_CLIENT_MAP_IFMAINMISSIONISOCCUPIED_OFFSET UNITYSDK_OFFSET(0xE927E00)
#define RPG_CLIENT_MAP_LEGACYCONFLICTREFRESHVIEW_OFFSET UNITYSDK_OFFSET(0xE927FB0)
#define RPG_CLIENT_MAP_REFRESHEXCLUSIVENPCWITHTRANSFER_OFFSET UNITYSDK_OFFSET(0xE928010)
#define RPG_CLIENT_MAP_ADDNPCSERIESIDENTITY_OFFSET UNITYSDK_OFFSET(0xE928070)
#define RPG_CLIENT_MAP_REMOVENPCSERIESIDENTITY_OFFSET UNITYSDK_OFFSET(0xE9280F0)
#define RPG_CLIENT_MAP_ADDPROPFORCONFLICT_OFFSET UNITYSDK_OFFSET(0xE928170)
#define RPG_CLIENT_MAP_REMOVEPROPFORCONFLICT_OFFSET UNITYSDK_OFFSET(0xE9281F0)
#define RPG_CLIENT_MAP_ADDDISTRICTFORCONFLICT_OFFSET UNITYSDK_OFFSET(0xE928270)
#define RPG_CLIENT_MAP_REMOVEDISTRICTFORCONFLICT_OFFSET UNITYSDK_OFFSET(0xE9282F0)
#define RPG_CLIENT_MAP_ISGROUPOCCUPIED_OFFSET UNITYSDK_OFFSET(0xE928370)
#define RPG_CLIENT_MAP_ISENTITYOCCUPIED_OFFSET UNITYSDK_OFFSET(0xE918AC0)
#define RPG_CLIENT_MAP_ONEXCLUSIVEINFONEEDTOUPDATE_OFFSET UNITYSDK_OFFSET(0xE9285B0)
#define RPG_CLIENT_MAP_LEGACYCONFLICTFIRSTREFRESH_OFFSET UNITYSDK_OFFSET(0xE9289B0)
#define RPG_CLIENT_MAP_DISABLECONFLICTREFRESH_OFFSET UNITYSDK_OFFSET(0xE928A70)
#define RPG_CLIENT_MAP_LOADSTAGEONSTEP2_OFFSET UNITYSDK_OFFSET(0xE928AC0)
#define RPG_CLIENT_MAP_LOADONSTEP2_OFFSET UNITYSDK_OFFSET(0xE929FE0)
#define RPG_CLIENT_MAP_ONLOADINGALLMAPOBJECTSFINISH_OFFSET UNITYSDK_OFFSET(0xE92AFF0)
#define RPG_CLIENT_MAP_LOADALLENTITIESONSTEP2_OFFSET UNITYSDK_OFFSET(0xE92A210)
#define RPG_CLIENT_MAP_INITIALIZEMAPOBJECTSBYMAPDEF_OFFSET UNITYSDK_OFFSET(0xE92BBE0)
#define RPG_CLIENT_MAP_RECORDINITLOADEDGROUPS_OFFSET UNITYSDK_OFFSET(0xE92C0A0)
#define RPG_CLIENT_MAP_INITLOADEDHOYOGROUPNOTIFY_OFFSET UNITYSDK_OFFSET(0xE92C7E0)
#define RPG_CLIENT_MAP_STARTLEVELGRAPHONLOADINGFINALSTEP_OFFSET UNITYSDK_OFFSET(0xE92C900)
#define RPG_CLIENT_MAP_STARTENTITYLEVELGRAPHONFINALSTEP_OFFSET UNITYSDK_OFFSET(0xE92C9C0)
#define RPG_CLIENT_MAP_ONADVENTUREPHASEINITIALIZESUBSYSTEMS_OFFSET UNITYSDK_OFFSET(0xE92CC00)
#define RPG_CLIENT_MAP_GETMAPPATHWAYDATA_OFFSET UNITYSDK_OFFSET(0xE92CC60)
#define RPG_CLIENT_MAP_SHOWUNLOADSTREAMINGWHENENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xE92CDF0)
#define RPG_CLIENT_MAP_GETBATTLEAREADEF_OFFSET UNITYSDK_OFFSET(0xE92D050)
#define RPG_CLIENT_MAP_GETDEFAULTBATTLEAREADEF_OFFSET UNITYSDK_OFFSET(0xE92D4D0)
#define RPG_CLIENT_MAP_TRYGETANCHOR_OFFSET UNITYSDK_OFFSET(0xE92D6C0)
#define RPG_CLIENT_MAP_LOADALLLEVELAREACONFIG_OFFSET UNITYSDK_OFFSET(0xE92A6D0)
#define RPG_CLIENT_MAP_ONADVSERVERTRIGGERTARGETUPDATE_OFFSET UNITYSDK_OFFSET(0xE92DBD0)
#define RPG_CLIENT_MAP_ONADVSERVERTRIGGERTARGETUPDATERESULT_OFFSET UNITYSDK_OFFSET(0xE92DC90)
#define RPG_CLIENT_MAP_GET_CACHEDREQUEST_OFFSET UNITYSDK_OFFSET(0xE92DD80)
#define RPG_CLIENT_MAP_GET_HASASYNCLOADINGMAPOBJECTS_OFFSET UNITYSDK_OFFSET(0xE92DD90)
#define RPG_CLIENT_MAP_ENABLEUPDATEMAPOBJECTS_OFFSET UNITYSDK_OFFSET(0xE92DFD0)
#define RPG_CLIENT_MAP_DISABLEUPDATEMAPOBJECTS_OFFSET UNITYSDK_OFFSET(0xE92E020)
#define RPG_CLIENT_MAP_ONMAPDEFADD_OFFSET UNITYSDK_OFFSET(0xE92E070)
#define RPG_CLIENT_MAP_ONMAPDEFREMOVE_OFFSET UNITYSDK_OFFSET(0xE92E200)
#define RPG_CLIENT_MAP_ONMAPGROUPDEFLOAD_OFFSET UNITYSDK_OFFSET(0xE92E3D0)
#define RPG_CLIENT_MAP_ONMAPGROUPDEFUNLOAD_OFFSET UNITYSDK_OFFSET(0xE92E4E0)
#define RPG_CLIENT_MAP_UPDATEMAPOBJECTSSYNC_OFFSET UNITYSDK_OFFSET(0xE92E5F0)
#define RPG_CLIENT_MAP_UPDATEMAPOBJECTASYNC_OFFSET UNITYSDK_OFFSET(0xE92E770)
#define RPG_CLIENT_MAP_STARTREQUEST_OFFSET UNITYSDK_OFFSET(0xE92E820)
#define RPG_CLIENT_MAP_UPDATEMAPOBJECTS_OFFSET UNITYSDK_OFFSET(0xE92E880)
#define RPG_CLIENT_MAP_ONREQUESTFINISH_OFFSET UNITYSDK_OFFSET(0xE92EC90)
#define RPG_CLIENT_MAP_ONREQUESTFINISHPOSTPROCESS_OFFSET UNITYSDK_OFFSET(0xE92EE20)
#define RPG_CLIENT_MAP_LEAVEGAMEWORLD_OFFSET UNITYSDK_OFFSET(0xE92EF00)
#define RPG_CLIENT_MAP_ISLEGACYOBJECT_OFFSET UNITYSDK_OFFSET(0xE92F640)
#define RPG_CLIENT_MAP_ISHOYOGROUPOBJECT_OFFSET UNITYSDK_OFFSET(0xE92F7E0)
#define RPG_CLIENT_MAP_SHOULDMAPNPCDESTROYTRIGGERSCREENTRANSFER_OFFSET UNITYSDK_OFFSET(0xE92F980)
#define RPG_CLIENT_MAP_REMOVEMAPOBJECTEFFECT_NPC_OFFSET UNITYSDK_OFFSET(0xE92FCB0)
#define RPG_CLIENT_MAP_REMOVEMAPOBJECTEFFECT_PROP_OFFSET UNITYSDK_OFFSET(0xE92FED0)
#define RPG_CLIENT_MAP_REMOVEMAPOBJECTEFFECT_DEFAULT_OFFSET UNITYSDK_OFFSET(0xE930010)
#define RPG_CLIENT_MAP_ONMAPOBJECTFADINGOUTFINISH_OFFSET UNITYSDK_OFFSET(0xE930140)
#define RPG_CLIENT_MAP_DISPOSESAMEFADINGMAPOBJECT_OFFSET UNITYSDK_OFFSET(0xE9301B0)
#define RPG_CLIENT_MAP_DODESTROYMAPOBJECT_OFFSET UNITYSDK_OFFSET(0xE930310)
#define RPG_CLIENT_MAP_DESTROYMAPOBJECT_OFFSET UNITYSDK_OFFSET(0xE9304E0)
#define RPG_CLIENT_MAP_TICKFRAMEBATCHENTITYREFRESHFINISHNOTIFY_OFFSET UNITYSDK_OFFSET(0xE9305A0)
#define RPG_CLIENT_MAP_GET_ALLMAPOBJECTSCOUNT_OFFSET UNITYSDK_OFFSET(0xE930610)
#define RPG_CLIENT_MAP_REMOVENPC_OFFSET UNITYSDK_OFFSET(0xE930660)
#define RPG_CLIENT_MAP_REMOVEPROP_OFFSET UNITYSDK_OFFSET(0xE9306F0)
#define RPG_CLIENT_MAP_INTERNAL_ADDMAPOBJECT_OFFSET UNITYSDK_OFFSET(0xE92C710)
#define RPG_CLIENT_MAP_IFIXUSEUNIQUEADDFUNC_OFFSET UNITYSDK_OFFSET(0xE9307C0)
#define RPG_CLIENT_MAP_INTERNAL_ADDMAPOBJECT_REPEAT_OFFSET UNITYSDK_OFFSET(0xE931020)
#define RPG_CLIENT_MAP_INTERNAL_ADDMAPOBJECT_UNIQUE_OFFSET UNITYSDK_OFFSET(0xE930810)
#define RPG_CLIENT_MAP_INTERNAL_REMOVEMAPOBJECT_OFFSET UNITYSDK_OFFSET(0xE92B5B0)
#define RPG_CLIENT_MAP_CLEAROBJECTS_OFFSET UNITYSDK_OFFSET(0xE931710)
#define RPG_CLIENT_MAP_CLEAROBJECTSFORENTERBATTLEMEMORYPERFORMANCEOPTIMIZE_OFFSET UNITYSDK_OFFSET(0xE931F80)
#define RPG_CLIENT_MAP_REMOVEALLNPCS_OFFSET UNITYSDK_OFFSET(0xE932280)
#define RPG_CLIENT_MAP_REMOVEALLPROPS_OFFSET UNITYSDK_OFFSET(0xE931FD0)
#define RPG_CLIENT_MAP_STARTLOADEDENTITIESLEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xE92CA40)
#define RPG_CLIENT_MAP_GETMAPOBJECTBYMAPENTITYDEF_OFFSET UNITYSDK_OFFSET(0xE932640)
#define RPG_CLIENT_MAP_TRYGETMAPPROP_OFFSET UNITYSDK_OFFSET(0xE918D50)
#define RPG_CLIENT_MAP_TRYGETMAPPROPBYFCVKEY_OFFSET UNITYSDK_OFFSET(0xE9328D0)
#define RPG_CLIENT_MAP_GETNEARESTCHECKPOINT_OFFSET UNITYSDK_OFFSET(0xE932A20)
#define RPG_CLIENT_MAP_GETCHECKPOINTPOSITION_OFFSET UNITYSDK_OFFSET(0xE932C30)
#define RPG_CLIENT_MAP_TRYGETMAPDISTRICT_OFFSET UNITYSDK_OFFSET(0xE918EE0)
#define RPG_CLIENT_MAP_GETPROPALLBYGROUP_OFFSET UNITYSDK_OFFSET(0xE932E00)
#define RPG_CLIENT_MAP_GETDISTRICTALL_OFFSET UNITYSDK_OFFSET(0xE933060)
#define RPG_CLIENT_MAP_GETMAPOBJECTBYSERVERENTITYID_OFFSET UNITYSDK_OFFSET(0xE933270)
#define RPG_CLIENT_MAP_TRYGETNPCBYGROUP_OFFSET UNITYSDK_OFFSET(0xE9189F0)
#define RPG_CLIENT_MAP_GETMONSTERNPCEVENTID_OFFSET UNITYSDK_OFFSET(0xE933470)
#define RPG_CLIENT_MAP_GETMAPOBJECT_OFFSET UNITYSDK_OFFSET(0xE933750)
#define RPG_CLIENT_MAP_GETNPCALLBYGROUP_OFFSET UNITYSDK_OFFSET(0xE9337E0)
#define RPG_CLIENT_MAP_FILLNPCLISTBYGROUP_OFFSET UNITYSDK_OFFSET(0xE933A40)
#define RPG_CLIENT_MAP_FILENPCLISTBYGROUP_OFFSET UNITYSDK_OFFSET(0xE933C40)
#define RPG_CLIENT_MAP_ANALYSEMAPOBJECTSTYPES_OFFSET UNITYSDK_OFFSET(0xE933E70)
#define RPG_CLIENT_MAP_GET_STAGE_OFFSET UNITYSDK_OFFSET(0xE934020)
#define RPG_CLIENT_MAP_GET_CURACTIVESTAGE_OFFSET UNITYSDK_OFFSET(0xE934030)
#define RPG_CLIENT_MAP_GET_MAPOBJECTOWNER_OFFSET UNITYSDK_OFFSET(0xE9340B0)
#define RPG_CLIENT_MAP_SET_MAPOBJECTOWNER_OFFSET UNITYSDK_OFFSET(0xE9340C0)
#define RPG_CLIENT_MAP_GET_MARKDONTDESTROYSTAGE_OFFSET UNITYSDK_OFFSET(0xE9340D0)
#define RPG_CLIENT_MAP_SET_MARKDONTDESTROYSTAGE_OFFSET UNITYSDK_OFFSET(0xE9340E0)
#define RPG_CLIENT_MAP_PREINITSTAGE_OFFSET UNITYSDK_OFFSET(0xE9340F0)
#define RPG_CLIENT_MAP_LOADSTAGE_OFFSET UNITYSDK_OFFSET(0xE928E20)
#define RPG_CLIENT_MAP_LOADINITIALDYNAMICBLOCKENVPROFILEDATA_OFFSET UNITYSDK_OFFSET(0xE9342B0)
#define RPG_CLIENT_MAP_SWAPSTAGECACHE_OFFSET UNITYSDK_OFFSET(0xE9344E0)
#define RPG_CLIENT_MAP_DISPOSESTAGE_OFFSET UNITYSDK_OFFSET(0xE934720)
#define RPG_CLIENT_MAP_UNLOADBATTLEAREABLOCK_OFFSET UNITYSDK_OFFSET(0xE934930)
#define RPG_CLIENT_MAP_REMOVEBLOCK_OFFSET UNITYSDK_OFFSET(0xE934990)
#define RPG_CLIENT_MAP_SETBLOCKVISIBILITYREASONACTIVEBYTAG_OFFSET UNITYSDK_OFFSET(0xE9349F0)
#define RPG_CLIENT_MAP_SETBLOCKVISIBILITYREASONACTIVEBYHOYOTAG_OFFSET UNITYSDK_OFFSET(0xE934A70)
#define RPG_CLIENT_MAP_SETBLOCKVISIBILITYREASONACTIVEBYALLHOYOTAGS_OFFSET UNITYSDK_OFFSET(0xE934AF0)
#define RPG_CLIENT_MAP_SETBLOCKVISIBILITYREASONACTIVEBYALIAS_OFFSET UNITYSDK_OFFSET(0xE934B70)
#define RPG_CLIENT_MAP_SETALLBLOCKVISIBILITYREASONACTIVE_OFFSET UNITYSDK_OFFSET(0xE934BF0)
#define RPG_CLIENT_MAP_SETBLOCKFORCEHLODWITHTAGS_OFFSET UNITYSDK_OFFSET(0xE934C60)
#define RPG_CLIENT_MAP_SHOWAREAONLY_OFFSET UNITYSDK_OFFSET(0xE934CD0)
#define RPG_CLIENT_MAP_UNLOADSTREAMINGRESOURCE_OFFSET UNITYSDK_OFFSET(0xE934D30)
#define RPG_CLIENT_MAP_SHOWSTAGE_OFFSET UNITYSDK_OFFSET(0xE934D90)
#define RPG_CLIENT_MAP_HIDESTAGE_OFFSET UNITYSDK_OFFSET(0xE934DF0)
#define RPG_CLIENT_MAP_GETBATTLEBLOCK_OFFSET UNITYSDK_OFFSET(0xE934E70)
#define RPG_CLIENT_MAP_COLLECTBLOCKSBYTAG_OFFSET UNITYSDK_OFFSET(0xE934ED0)
#define RPG_CLIENT_MAP_COLLECTBLOCKSBYTAG_OFFSET_2 UNITYSDK_OFFSET(0xE934F40)
#define RPG_CLIENT_MAP_LOADBATTLEAREABLOCK_OFFSET UNITYSDK_OFFSET(0xE934FB0)
#define RPG_CLIENT_MAP_SETLOADFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xE935020)
#define RPG_CLIENT_MAP_SYNCPLAYERPOSITION_OFFSET UNITYSDK_OFFSET(0xE929E30)
#define RPG_CLIENT_MAP_TRYQUEUESTREAMINGLOADFINISH_OFFSET UNITYSDK_OFFSET(0xE9350D0)
#define RPG_CLIENT_MAP_LOADFORBATTLE_OFFSET UNITYSDK_OFFSET(0xE935290)
#define RPG_CLIENT_MAP_LOADFORBATTLEWITHPROMISE_OFFSET UNITYSDK_OFFSET(0xE935310)
#define RPG_CLIENT_MAP_LOADFORBATTLEWITHOUTPHASE_OFFSET UNITYSDK_OFFSET(0xE935350)
#define RPG_CLIENT_MAP_GET_MINIMAP_OFFSET UNITYSDK_OFFSET(0xE9354A0)
#define RPG_CLIENT_MAP_SET_MINIMAP_OFFSET UNITYSDK_OFFSET(0xE9354B0)
#define RPG_CLIENT_MAP_INITSURFACEMAMAGER_OFFSET UNITYSDK_OFFSET(0xE928D10)
#define RPG_CLIENT_MAP_STARTMUNICIPAL_OFFSET UNITYSDK_OFFSET(0xE9354C0)
#define RPG_CLIENT_MAP_STARTAIRSHIPSTREAMING_OFFSET UNITYSDK_OFFSET(0xE935680)
#define RPG_CLIENT_MAP_SETRUNTIMEMANAGERREF_OFFSET UNITYSDK_OFFSET(0xE935D30)
#define RPG_CLIENT_MAP_BINDMAPOBJECTDYNAMICUPDATECALLBACKS_OFFSET UNITYSDK_OFFSET(0xE92C280)
#define RPG_CLIENT_MAP_UNBINDMAPOBJECTDYNAMICUPDATECALLBACKS_OFFSET UNITYSDK_OFFSET(0xE935DA0)
#define RPG_CLIENT_MAP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE935FB0)
#define RPG_CLIENT_MAP_ENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xE936350)
#define RPG_CLIENT_MAP_UPDATE_OFFSET UNITYSDK_OFFSET(0xE936430)
#define RPG_CLIENT_MAP_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE936610)
#define RPG_CLIENT_MAP_ENDOFTICK_OFFSET UNITYSDK_OFFSET(0xE9366C0)
#define RPG_CLIENT_MAP_PREINIT_OFFSET UNITYSDK_OFFSET(0xE936730)
#define RPG_CLIENT_MAP_LOADFORPROFILE_OFFSET UNITYSDK_OFFSET(0xE936780)
#define RPG_CLIENT_MAP_ONENTERMAP_OFFSET UNITYSDK_OFFSET(0xE936B30)
#define RPG_CLIENT_MAP_DISPOSESURFACEMANAGER_OFFSET UNITYSDK_OFFSET(0xE936B90)
#define RPG_CLIENT_MAP_ONADVENTUREPHASEEND_OFFSET UNITYSDK_OFFSET(0xE936C30)
#define RPG_CLIENT_MAP_GET_MAPDEF_OFFSET UNITYSDK_OFFSET(0xE928550)
#define RPG_CLIENT_MAP_SET_MAPDEF_OFFSET UNITYSDK_OFFSET(0xE935C70)
#define RPG_CLIENT_MAP_GET_MAPDEF_OFFSET_2 UNITYSDK_OFFSET(0xE914350)
#define RPG_CLIENT_MAP_GET_HASDISPOSED_OFFSET UNITYSDK_OFFSET(0xE936F10)
#define RPG_CLIENT_MAP_GET_SCENENAME_OFFSET UNITYSDK_OFFSET(0xE936F20)
#define RPG_CLIENT_MAP_SET_SCENENAME_OFFSET UNITYSDK_OFFSET(0xE936F30)
#define RPG_CLIENT_MAP_GET_STARTROOMID_OFFSET UNITYSDK_OFFSET(0xE936F40)
#define RPG_CLIENT_MAP_SET_STARTROOMID_OFFSET UNITYSDK_OFFSET(0xE936F50)
#define RPG_CLIENT_MAP_GET_HAVESTARTROOM_OFFSET UNITYSDK_OFFSET(0xE936F60)
#define RPG_CLIENT_MAP_GETMAPHINTMANAGER_OFFSET UNITYSDK_OFFSET(0xE936F70)
#define RPG_CLIENT_MAP_GET_ISLOADINGFINISH_OFFSET UNITYSDK_OFFSET(0xE936FF0)
#define RPG_CLIENT_MAP_LOADFORBATTLEWITHOUTPHASE_B_153_0_OFFSET UNITYSDK_OFFSET(0xE9370B0)

namespace RPG::Client {
namespace offsets {
struct Map_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63401u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MapObjectOwner_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_CurrentCacheRequest = 0x18u;
    static constexpr ::std::size_t kField_m_LoadBattleFinish = 0x20u;
    static constexpr ::std::size_t kField__surfaceManager = 0x28u;
    static constexpr ::std::size_t kField_m_PreStage = 0x30u;
    static constexpr ::std::size_t kField_m_FinishLoadingNewMapObjects = 0x38u;
    static constexpr ::std::size_t kField_m_AllMapObjects = 0x40u;
    static constexpr ::std::size_t kField_m_SceneName_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_RuntimeGroupManager = 0x50u;
    static constexpr ::std::size_t kField__conflict = 0x58u;
    static constexpr ::std::size_t kField_RequestQueue = 0x60u;
    static constexpr ::std::size_t kField__municipalManager = 0x68u;
    static constexpr ::std::size_t kField_m_FadingOutMapObjects = 0x70u;
    static constexpr ::std::size_t kField_m_MapObjectsByGroupInstanceID = 0x78u;
    static constexpr ::std::size_t kField__cityAtmosphereStreaming = 0x80u;
    static constexpr ::std::size_t kField_m_Minimap_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_PreShowRemoveObjectSet = 0x90u;
    static constexpr ::std::size_t kField_m_InitLoadedGroups = 0x98u;
    static constexpr ::std::size_t kField_m_NpcRecycleBin = 0xA0u;
    static constexpr ::std::size_t kField_m_Stage = 0xA8u;
    static constexpr ::std::size_t kField_m_MapDefInternal = 0xB0u;
    static constexpr ::std::size_t kField_m_EnableConflictRefresh = 0xB8u;
    static constexpr ::std::size_t kField_m_CanProcessUpdateReq = 0xB9u;
    static constexpr ::std::size_t kField_m_HasDisposed = 0xBAu;
    static constexpr ::std::size_t kField_m_MarkDontDestroyStage_k_u_BackingField = 0xBBu;
    static constexpr ::std::size_t kField_m_StartRoomID_k_u_BackingField = 0xBCu;
    static constexpr ::std::size_t kField_m_FrameBatchEntityRefreshFinishFlag = 0xC0u;
    static constexpr ::std::uint32_t kStatic_ApplyRegionGroupChangeMarker = 0x41E00u;
    static constexpr ::std::uint32_t kStatic_LateUpdateSurfaceManagerMarker = 0x41E08u;
    static constexpr ::std::uint32_t kStatic_m_UnloadBattleAreaBlockMarker = 0x41E10u;
    static constexpr ::std::uint32_t kStatic_ApplyVisionRangeGroupChangeMarker = 0x41E18u;
    static constexpr ::std::uint32_t kStatic_UpdateLoadingEntityBatchMarker = 0x41E20u;
    static constexpr ::std::uint32_t kStatic_LateUpdateMunicipalManagerMarker = 0x41E28u;
    static constexpr ::std::uint32_t kStatic_m_LoadBattleAreaBlockMarker = 0x41E30u;
    static constexpr ::std::uint32_t kStatic_UpdateStageMarker = 0x41E38u;
    static constexpr ::std::uint32_t kStatic_LateUpdateStageMarker = 0x41E40u;
    static constexpr ::std::uint32_t kStatic_LateUpdateAirshipStreamingMarker = 0x41E48u;
    static constexpr ::std::uint32_t kStatic_IsLoadForBattle = 0xF3E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE935750u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE937070u;
    static constexpr ::std::uintptr_t kRva_m_InitLegacyConflictSystem = 0xE927C30u;
    static constexpr ::std::uintptr_t kRva_m_UnInitLegacyConflictSystem = 0xE927D40u;
    static constexpr ::std::uintptr_t kRva_LegacyConflictRefreshModel = 0xE927DA0u;
    static constexpr ::std::uintptr_t kRva_IfMainMissionIsOccupied = 0xE927E00u;
    static constexpr ::std::uintptr_t kRva_LegacyConflictRefreshView = 0xE927FB0u;
    static constexpr ::std::uintptr_t kRva_RefreshExclusiveNPCWithTransfer = 0xE928010u;
    static constexpr ::std::uintptr_t kRva_AddNpcSeriesIdEntity = 0xE928070u;
    static constexpr ::std::uintptr_t kRva_RemoveNpcSeriesIdEntity = 0xE9280F0u;
    static constexpr ::std::uintptr_t kRva_AddPropForConflict = 0xE928170u;
    static constexpr ::std::uintptr_t kRva_RemovePropForConflict = 0xE9281F0u;
    static constexpr ::std::uintptr_t kRva_AddDistrictForConflict = 0xE928270u;
    static constexpr ::std::uintptr_t kRva_RemoveDistrictForConflict = 0xE9282F0u;
    static constexpr ::std::uintptr_t kRva_IsGroupOccupied = 0xE928370u;
    static constexpr ::std::uintptr_t kRva_IsEntityOccupied = 0xE918AC0u;
    static constexpr ::std::uintptr_t kRva_m_OnExclusiveInfoNeedToUpdate = 0xE9285B0u;
    static constexpr ::std::uintptr_t kRva_LegacyConflictFirstRefresh = 0xE9289B0u;
    static constexpr ::std::uintptr_t kRva_DisableConflictRefresh = 0xE928A70u;
    static constexpr ::std::uintptr_t kRva_LoadStageOnStep2 = 0xE928AC0u;
    static constexpr ::std::uintptr_t kRva_LoadOnStep2 = 0xE929FE0u;
    static constexpr ::std::uintptr_t kRva_m_OnLoadingAllMapObjectsFinish = 0xE92AFF0u;
    static constexpr ::std::uintptr_t kRva_m_LoadAllEntitiesOnStep2 = 0xE92A210u;
    static constexpr ::std::uintptr_t kRva_m_InitializeMapObjectsByMapDef = 0xE92BBE0u;
    static constexpr ::std::uintptr_t kRva_m_RecordInitLoadedGroups = 0xE92C0A0u;
    static constexpr ::std::uintptr_t kRva_InitLoadedHoyoGroupNotify = 0xE92C7E0u;
    static constexpr ::std::uintptr_t kRva_StartLevelGraphOnLoadingFinalStep = 0xE92C900u;
    static constexpr ::std::uintptr_t kRva_m_StartEntityLevelGraphOnFinalStep = 0xE92C9C0u;
    static constexpr ::std::uintptr_t kRva_OnAdventurePhaseInitializeSubSystems = 0xE92CC00u;
    static constexpr ::std::uintptr_t kRva_GetMapPathwayData = 0xE92CC60u;
    static constexpr ::std::uintptr_t kRva_ShowUnloadStreamingWhenEnterBattle = 0xE92CDF0u;
    static constexpr ::std::uintptr_t kRva_GetBattleAreaDef = 0xE92D050u;
    static constexpr ::std::uintptr_t kRva_GetDefaultBattleAreaDef = 0xE92D4D0u;
    static constexpr ::std::uintptr_t kRva_TryGetAnchor = 0xE92D6C0u;
    static constexpr ::std::uintptr_t kRva_m_LoadAllLevelAreaConfig = 0xE92A6D0u;
    static constexpr ::std::uintptr_t kRva_m_OnAdvServerTriggerTargetUpdate = 0xE92DBD0u;
    static constexpr ::std::uintptr_t kRva_m_OnAdvServerTriggerTargetUpdateResult = 0xE92DC90u;
    static constexpr ::std::uintptr_t kRva_get_CachedRequest = 0xE92DD80u;
    static constexpr ::std::uintptr_t kRva_get_HasAsyncLoadingMapObjects = 0xE92DD90u;
    static constexpr ::std::uintptr_t kRva_EnableUpdateMapObjects = 0xE92DFD0u;
    static constexpr ::std::uintptr_t kRva_DisableUpdateMapObjects = 0xE92E020u;
    static constexpr ::std::uintptr_t kRva_m_OnMapDefAdd = 0xE92E070u;
    static constexpr ::std::uintptr_t kRva_m_OnMapDefRemove = 0xE92E200u;
    static constexpr ::std::uintptr_t kRva_m_OnMapGroupDefLoad = 0xE92E3D0u;
    static constexpr ::std::uintptr_t kRva_m_OnMapGroupDefUnload = 0xE92E4E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateMapObjectsSync = 0xE92E5F0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateMapObjectAsync = 0xE92E770u;
    static constexpr ::std::uintptr_t kRva_m_StartRequest = 0xE92E820u;
    static constexpr ::std::uintptr_t kRva_UpdateMapObjects = 0xE92E880u;
    static constexpr ::std::uintptr_t kRva_OnRequestFinish = 0xE92EC90u;
    static constexpr ::std::uintptr_t kRva_m_OnRequestFinishPostProcess = 0xE92EE20u;
    static constexpr ::std::uintptr_t kRva_m_LeaveGameWorld = 0xE92EF00u;
    static constexpr ::std::uintptr_t kRva_m_IsLegacyObject = 0xE92F640u;
    static constexpr ::std::uintptr_t kRva_m_IsHoyoGroupObject = 0xE92F7E0u;
    static constexpr ::std::uintptr_t kRva_m_ShouldMapNpcDestroyTriggerScreenTransfer = 0xE92F980u;
    static constexpr ::std::uintptr_t kRva_m_RemoveMapObjectEffect_NPC = 0xE92FCB0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveMapObjectEffect_Prop = 0xE92FED0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveMapObjectEffect_Default = 0xE930010u;
    static constexpr ::std::uintptr_t kRva_m_OnMapObjectFadingOutFinish = 0xE930140u;
    static constexpr ::std::uintptr_t kRva_m_DisposeSameFadingMapObject = 0xE9301B0u;
    static constexpr ::std::uintptr_t kRva_m_DoDestroyMapObject = 0xE930310u;
    static constexpr ::std::uintptr_t kRva_m_DestroyMapObject = 0xE9304E0u;
    static constexpr ::std::uintptr_t kRva_m_TickFrameBatchEntityRefreshFinishNotify = 0xE9305A0u;
    static constexpr ::std::uintptr_t kRva_get_AllMapObjectsCount = 0xE930610u;
    static constexpr ::std::uintptr_t kRva_RemoveNpc = 0xE930660u;
    static constexpr ::std::uintptr_t kRva_RemoveProp = 0xE9306F0u;
    static constexpr ::std::uintptr_t kRva_m_Internal_AddMapObject = 0xE92C710u;
    static constexpr ::std::uintptr_t kRva_m_IFixUseUniqueAddFunc = 0xE9307C0u;
    static constexpr ::std::uintptr_t kRva_m_Internal_AddMapObject_Repeat = 0xE931020u;
    static constexpr ::std::uintptr_t kRva_m_Internal_AddMapObject_Unique = 0xE930810u;
    static constexpr ::std::uintptr_t kRva_m_Internal_RemoveMapObject = 0xE92B5B0u;
    static constexpr ::std::uintptr_t kRva_m_ClearObjects = 0xE931710u;
    static constexpr ::std::uintptr_t kRva_ClearObjectsForEnterBattleMemoryPerformanceOptimize = 0xE931F80u;
    static constexpr ::std::uintptr_t kRva_m_RemoveAllNpcs = 0xE932280u;
    static constexpr ::std::uintptr_t kRva_m_RemoveAllProps = 0xE931FD0u;
    static constexpr ::std::uintptr_t kRva_m_StartLoadedEntitiesLevelGraph = 0xE92CA40u;
    static constexpr ::std::uintptr_t kRva_GetMapObjectByMapEntityDef = 0xE932640u;
    static constexpr ::std::uintptr_t kRva_TryGetMapProp = 0xE918D50u;
    static constexpr ::std::uintptr_t kRva_TryGetMapPropByFCVKey = 0xE9328D0u;
    static constexpr ::std::uintptr_t kRva_GetNearestCheckPoint = 0xE932A20u;
    static constexpr ::std::uintptr_t kRva_GetCheckpointPosition = 0xE932C30u;
    static constexpr ::std::uintptr_t kRva_TryGetMapDistrict = 0xE918EE0u;
    static constexpr ::std::uintptr_t kRva_GetPropAllByGroup = 0xE932E00u;
    static constexpr ::std::uintptr_t kRva_GetDistrictAll = 0xE933060u;
    static constexpr ::std::uintptr_t kRva_GetMapObjectByServerEntityID = 0xE933270u;
    static constexpr ::std::uintptr_t kRva_TryGetNpcByGroup = 0xE9189F0u;
    static constexpr ::std::uintptr_t kRva_GetMonsterNpcEventID = 0xE933470u;
    static constexpr ::std::uintptr_t kRva_GetMapObject = 0xE933750u;
    static constexpr ::std::uintptr_t kRva_GetNpcAllByGroup = 0xE9337E0u;
    static constexpr ::std::uintptr_t kRva_FillNpcListByGroup = 0xE933A40u;
    static constexpr ::std::uintptr_t kRva_FileNpcListByGroup = 0xE933C40u;
    static constexpr ::std::uintptr_t kRva_m_AnalyseMapObjectsTypes = 0xE933E70u;
    static constexpr ::std::uintptr_t kRva_get_Stage = 0xE934020u;
    static constexpr ::std::uintptr_t kRva_get_CurActiveStage = 0xE934030u;
    static constexpr ::std::uintptr_t kRva_get_MapObjectOwner = 0xE9340B0u;
    static constexpr ::std::uintptr_t kRva_set_MapObjectOwner = 0xE9340C0u;
    static constexpr ::std::uintptr_t kRva_get_MarkDontDestroyStage = 0xE9340D0u;
    static constexpr ::std::uintptr_t kRva_set_MarkDontDestroyStage = 0xE9340E0u;
    static constexpr ::std::uintptr_t kRva_m_PreInitStage = 0xE9340F0u;
    static constexpr ::std::uintptr_t kRva_m_LoadStage = 0xE928E20u;
    static constexpr ::std::uintptr_t kRva_LoadInitialDynamicBlockEnvProfileData = 0xE9342B0u;
    static constexpr ::std::uintptr_t kRva_SwapStageCache = 0xE9344E0u;
    static constexpr ::std::uintptr_t kRva_m_DisposeStage = 0xE934720u;
    static constexpr ::std::uintptr_t kRva_UnloadBattleAreaBlock = 0xE934930u;
    static constexpr ::std::uintptr_t kRva_RemoveBlock = 0xE934990u;
    static constexpr ::std::uintptr_t kRva_SetBlockVisibilityReasonActiveByTag = 0xE9349F0u;
    static constexpr ::std::uintptr_t kRva_SetBlockVisibilityReasonActiveByHoyoTag = 0xE934A70u;
    static constexpr ::std::uintptr_t kRva_SetBlockVisibilityReasonActiveByAllHoyoTags = 0xE934AF0u;
    static constexpr ::std::uintptr_t kRva_SetBlockVisibilityReasonActiveByAlias = 0xE934B70u;
    static constexpr ::std::uintptr_t kRva_SetAllBlockVisibilityReasonActive = 0xE934BF0u;
    static constexpr ::std::uintptr_t kRva_SetBlockForceHLODWithTags = 0xE934C60u;
    static constexpr ::std::uintptr_t kRva_ShowAreaOnly = 0xE934CD0u;
    static constexpr ::std::uintptr_t kRva_UnloadStreamingResource = 0xE934D30u;
    static constexpr ::std::uintptr_t kRva_ShowStage = 0xE934D90u;
    static constexpr ::std::uintptr_t kRva_HideStage = 0xE934DF0u;
    static constexpr ::std::uintptr_t kRva_GetBattleBlock = 0xE934E70u;
    static constexpr ::std::uintptr_t kRva_CollectBlocksByTag = 0xE934ED0u;
    static constexpr ::std::uintptr_t kRva_CollectBlocksByTag_2 = 0xE934F40u;
    static constexpr ::std::uintptr_t kRva_LoadBattleAreaBlock = 0xE934FB0u;
    static constexpr ::std::uintptr_t kRva_SetLoadFinishCallback = 0xE935020u;
    static constexpr ::std::uintptr_t kRva_SyncPlayerPosition = 0xE929E30u;
    static constexpr ::std::uintptr_t kRva_TryQueueStreamingLoadFinish = 0xE9350D0u;
    static constexpr ::std::uintptr_t kRva_LoadForBattle = 0xE935290u;
    static constexpr ::std::uintptr_t kRva_LoadForBattleWithPromise = 0xE935310u;
    static constexpr ::std::uintptr_t kRva_LoadForBattleWithoutPhase = 0xE935350u;
    static constexpr ::std::uintptr_t kRva_get_Minimap = 0xE9354A0u;
    static constexpr ::std::uintptr_t kRva_set_Minimap = 0xE9354B0u;
    static constexpr ::std::uintptr_t kRva_m_InitSurfaceMamager = 0xE928D10u;
    static constexpr ::std::uintptr_t kRva_StartMunicipal = 0xE9354C0u;
    static constexpr ::std::uintptr_t kRva_StartAirshipStreaming = 0xE935680u;
    static constexpr ::std::uintptr_t kRva_SetRuntimeManagerRef = 0xE935D30u;
    static constexpr ::std::uintptr_t kRva_BindMapObjectDynamicUpdateCallbacks = 0xE92C280u;
    static constexpr ::std::uintptr_t kRva_UnbindMapObjectDynamicUpdateCallbacks = 0xE935DA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE935FB0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_EnterBattle = 0xE936350u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE936430u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE936610u;
    static constexpr ::std::uintptr_t kRva_EndOfTick = 0xE9366C0u;
    static constexpr ::std::uintptr_t kRva_PreInit = 0xE936730u;
    static constexpr ::std::uintptr_t kRva_LoadForProfile = 0xE936780u;
    static constexpr ::std::uintptr_t kRva_OnEnterMap = 0xE936B30u;
    static constexpr ::std::uintptr_t kRva_DisposeSurfaceManager = 0xE936B90u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEnd = 0xE936C30u;
    static constexpr ::std::uintptr_t kRva_get_u_MapDef = 0xE928550u;
    static constexpr ::std::uintptr_t kRva_set_u_MapDef = 0xE935C70u;
    static constexpr ::std::uintptr_t kRva_get_MapDef = 0xE914350u;
    static constexpr ::std::uintptr_t kRva_get_HasDisposed = 0xE936F10u;
    static constexpr ::std::uintptr_t kRva_get_SceneName = 0xE936F20u;
    static constexpr ::std::uintptr_t kRva_set_SceneName = 0xE936F30u;
    static constexpr ::std::uintptr_t kRva_get_StartRoomID = 0xE936F40u;
    static constexpr ::std::uintptr_t kRva_set_StartRoomID = 0xE936F50u;
    static constexpr ::std::uintptr_t kRva_get_HaveStartRoom = 0xE936F60u;
    static constexpr ::std::uintptr_t kRva_GetMapHintManager = 0xE936F70u;
    static constexpr ::std::uintptr_t kRva_get_IsLoadingFinish = 0xE936FF0u;
    static constexpr ::std::uintptr_t kRva_m_LoadForBattleWithoutPhase_b_u_153_0 = 0xE9370B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Map_TypeDefinitionIndex = 63401u;
#pragma pack(push, 1)
class Map : public ::Il2CppObject {
public:
    using MapObjectsUpdateRequestState = ::RPG::Client::Map__MapObjectsUpdateRequestState;
    using OnMapObjectsUpdateRequestFinish = ::RPG::Client::Map__OnMapObjectsUpdateRequestFinish;
    using OnGroupEntitiesCreatedDelegate = ::RPG::Client::Map__OnGroupEntitiesCreatedDelegate;
    using MapObjectsUpdateRequest = ::RPG::Client::Map__MapObjectsUpdateRequest;
    using RefreshEntitiesExtraInfo = ::RPG::Client::Map__RefreshEntitiesExtraInfo;
    using u_u_c = ::RPG::Client::Map__u_u_c;
    ::LJLDEDPLHIL* m_MapObjectOwner_k_u_BackingField; // 0x10
    ::RPG::Client::Map__MapObjectsUpdateRequest* CurrentCacheRequest; // 0x18
    ::RPG::Client::Promises::Promise* m_LoadBattleFinish; // 0x20
    ::DENDPLEJIPM* _surfaceManager; // 0x28
    ::DDNEPPOHKJN* m_PreStage; // 0x30
    ::Il2CppObject* m_FinishLoadingNewMapObjects; // 0x38
    ::Il2CppList<::EOABGMGNKGA*>* m_AllMapObjects; // 0x40
    ::System::String* m_SceneName_k_u_BackingField; // 0x48
    ::RPG::Client::RuntimeGroupManager* m_RuntimeGroupManager; // 0x50
    ::Conflict* _conflict; // 0x58
    ::Il2CppObject* RequestQueue; // 0x60
    ::FAAIANKBNBE* _municipalManager; // 0x68
    ::Il2CppList<::EOABGMGNKGA*>* m_FadingOutMapObjects; // 0x70
    ::Il2CppObject* m_MapObjectsByGroupInstanceID; // 0x78
    ::OJACCBLPEPG* _cityAtmosphereStreaming; // 0x80
    ::MADBGHENHAF* m_Minimap_k_u_BackingField; // 0x88
    ::Il2CppObject* m_PreShowRemoveObjectSet; // 0x90
    ::Il2CppList<::System::UInt32>* m_InitLoadedGroups; // 0x98
    ::IMFPKEKLNIK* m_NpcRecycleBin; // 0xA0
    ::DDNEPPOHKJN* m_Stage; // 0xA8
    ::RPG::Client::MapDef* m_MapDefInternal; // 0xB0
    ::System::Boolean m_EnableConflictRefresh; // 0xB8
    ::System::Boolean m_CanProcessUpdateReq; // 0xB9
    ::System::Boolean m_HasDisposed; // 0xBA
    ::System::Boolean m_MarkDontDestroyStage_k_u_BackingField; // 0xBB
    ::System::UInt32 m_StartRoomID_k_u_BackingField; // 0xBC
    ::System::Boolean m_FrameBatchEntityRefreshFinishFlag; // 0xC0
    ::std::uint8_t _tail_pad_0xC1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_ApplyRegionGroupChangeMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(Map_TypeDefinitionIndex, 0x41E00u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateSurfaceManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(Map_TypeDefinitionIndex, 0x41E08u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_UnloadBattleAreaBlockMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(Map_TypeDefinitionIndex, 0x41E10u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_ApplyVisionRangeGroupChangeMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(Map_TypeDefinitionIndex, 0x41E18u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateLoadingEntityBatchMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(Map_TypeDefinitionIndex, 0x41E20u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateMunicipalManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(Map_TypeDefinitionIndex, 0x41E28u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_LoadBattleAreaBlockMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(Map_TypeDefinitionIndex, 0x41E30u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateStageMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(Map_TypeDefinitionIndex, 0x41E38u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateStageMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(Map_TypeDefinitionIndex, 0x41E40u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateAirshipStreamingMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(Map_TypeDefinitionIndex, 0x41E48u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_IsLoadForBattle() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Map_TypeDefinitionIndex, 0xF3E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE935750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE937070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_InitLegacyConflictSystem = ::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_m_InitLegacyConflictSystem { static constexpr ::std::uintptr_t rva = 0xE927C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitLegacyConflictSystem"; using Fn = Fn_m_InitLegacyConflictSystem; };
    ::System::Void m_InitLegacyConflictSystem(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_INITLEGACYCONFLICTSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_INITLEGACYCONFLICTSYSTEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UnInitLegacyConflictSystem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnInitLegacyConflictSystem { static constexpr ::std::uintptr_t rva = 0xE927D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnInitLegacyConflictSystem"; using Fn = Fn_m_UnInitLegacyConflictSystem; };
    ::System::Void m_UnInitLegacyConflictSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_UNINITLEGACYCONFLICTSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_UNINITLEGACYCONFLICTSYSTEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LegacyConflictRefreshModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LegacyConflictRefreshModel { static constexpr ::std::uintptr_t rva = 0xE927DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LegacyConflictRefreshModel"; using Fn = Fn_LegacyConflictRefreshModel; };
    ::System::Void LegacyConflictRefreshModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_LEGACYCONFLICTREFRESHMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_LEGACYCONFLICTREFRESHMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IfMainMissionIsOccupied = ::RPG::Client::ConflictType (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IfMainMissionIsOccupied { static constexpr ::std::uintptr_t rva = 0xE927E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IfMainMissionIsOccupied"; using Fn = Fn_IfMainMissionIsOccupied; };
    ::RPG::Client::ConflictType IfMainMissionIsOccupied(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_IFMAINMISSIONISOCCUPIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConflictType (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_IFMAINMISSIONISOCCUPIED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LegacyConflictRefreshView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LegacyConflictRefreshView { static constexpr ::std::uintptr_t rva = 0xE927FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LegacyConflictRefreshView"; using Fn = Fn_LegacyConflictRefreshView; };
    ::System::Void LegacyConflictRefreshView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_LEGACYCONFLICTREFRESHVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_LEGACYCONFLICTREFRESHVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshExclusiveNPCWithTransfer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshExclusiveNPCWithTransfer { static constexpr ::std::uintptr_t rva = 0xE928010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshExclusiveNPCWithTransfer"; using Fn = Fn_RefreshExclusiveNPCWithTransfer; };
    ::System::Void RefreshExclusiveNPCWithTransfer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_REFRESHEXCLUSIVENPCWITHTRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_REFRESHEXCLUSIVENPCWITHTRANSFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddNpcSeriesIdEntity = ::System::Void (*)(void*, ::RPG::Client::MapNpc*, const ::MethodInfo*);
    struct Hook_AddNpcSeriesIdEntity { static constexpr ::std::uintptr_t rva = 0xE928070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNpcSeriesIdEntity"; using Fn = Fn_AddNpcSeriesIdEntity; };
    ::System::Void AddNpcSeriesIdEntity(::RPG::Client::MapNpc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_ADDNPCSERIESIDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapNpc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_ADDNPCSERIESIDENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveNpcSeriesIdEntity = ::System::Void (*)(void*, ::RPG::Client::MapNpc*, const ::MethodInfo*);
    struct Hook_RemoveNpcSeriesIdEntity { static constexpr ::std::uintptr_t rva = 0xE9280F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveNpcSeriesIdEntity"; using Fn = Fn_RemoveNpcSeriesIdEntity; };
    ::System::Void RemoveNpcSeriesIdEntity(::RPG::Client::MapNpc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_REMOVENPCSERIESIDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapNpc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_REMOVENPCSERIESIDENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddPropForConflict = ::System::Void (*)(void*, ::RPG::Client::MapProp*, const ::MethodInfo*);
    struct Hook_AddPropForConflict { static constexpr ::std::uintptr_t rva = 0xE928170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPropForConflict"; using Fn = Fn_AddPropForConflict; };
    ::System::Void AddPropForConflict(::RPG::Client::MapProp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_ADDPROPFORCONFLICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_ADDPROPFORCONFLICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemovePropForConflict = ::System::Void (*)(void*, ::RPG::Client::MapProp*, const ::MethodInfo*);
    struct Hook_RemovePropForConflict { static constexpr ::std::uintptr_t rva = 0xE9281F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemovePropForConflict"; using Fn = Fn_RemovePropForConflict; };
    ::System::Void RemovePropForConflict(::RPG::Client::MapProp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_REMOVEPROPFORCONFLICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_REMOVEPROPFORCONFLICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddDistrictForConflict = ::System::Void (*)(void*, ::RPG::Client::MapDistrict*, const ::MethodInfo*);
    struct Hook_AddDistrictForConflict { static constexpr ::std::uintptr_t rva = 0xE928270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDistrictForConflict"; using Fn = Fn_AddDistrictForConflict; };
    ::System::Void AddDistrictForConflict(::RPG::Client::MapDistrict* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_ADDDISTRICTFORCONFLICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDistrict*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_ADDDISTRICTFORCONFLICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveDistrictForConflict = ::System::Void (*)(void*, ::RPG::Client::MapDistrict*, const ::MethodInfo*);
    struct Hook_RemoveDistrictForConflict { static constexpr ::std::uintptr_t rva = 0xE9282F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveDistrictForConflict"; using Fn = Fn_RemoveDistrictForConflict; };
    ::System::Void RemoveDistrictForConflict(::RPG::Client::MapDistrict* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_REMOVEDISTRICTFORCONFLICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDistrict*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_REMOVEDISTRICTFORCONFLICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsGroupOccupied = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsGroupOccupied { static constexpr ::std::uintptr_t rva = 0xE928370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGroupOccupied"; using Fn = Fn_IsGroupOccupied; };
    ::System::Boolean IsGroupOccupied(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_ISGROUPOCCUPIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_ISGROUPOCCUPIED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEntityOccupied = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsEntityOccupied { static constexpr ::std::uintptr_t rva = 0xE918AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEntityOccupied"; using Fn = Fn_IsEntityOccupied; };
    ::System::Boolean IsEntityOccupied(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_ISENTITYOCCUPIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_ISENTITYOCCUPIED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnExclusiveInfoNeedToUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnExclusiveInfoNeedToUpdate { static constexpr ::std::uintptr_t rva = 0xE9285B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnExclusiveInfoNeedToUpdate"; using Fn = Fn_m_OnExclusiveInfoNeedToUpdate; };
    ::System::Void m_OnExclusiveInfoNeedToUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_ONEXCLUSIVEINFONEEDTOUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_ONEXCLUSIVEINFONEEDTOUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LegacyConflictFirstRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LegacyConflictFirstRefresh { static constexpr ::std::uintptr_t rva = 0xE9289B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LegacyConflictFirstRefresh"; using Fn = Fn_LegacyConflictFirstRefresh; };
    ::System::Void LegacyConflictFirstRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_LEGACYCONFLICTFIRSTREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_LEGACYCONFLICTFIRSTREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisableConflictRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableConflictRefresh { static constexpr ::std::uintptr_t rva = 0xE928A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableConflictRefresh"; using Fn = Fn_DisableConflictRefresh; };
    ::System::Void DisableConflictRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_DISABLECONFLICTREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_DISABLECONFLICTREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadStageOnStep2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadStageOnStep2 { static constexpr ::std::uintptr_t rva = 0xE928AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadStageOnStep2"; using Fn = Fn_LoadStageOnStep2; };
    ::System::Void LoadStageOnStep2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_LOADSTAGEONSTEP2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_LOADSTAGEONSTEP2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadOnStep2 = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_LoadOnStep2 { static constexpr ::std::uintptr_t rva = 0xE929FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadOnStep2"; using Fn = Fn_LoadOnStep2; };
    ::System::Void LoadOnStep2(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_LOADONSTEP2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_LOADONSTEP2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLoadingAllMapObjectsFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnLoadingAllMapObjectsFinish { static constexpr ::std::uintptr_t rva = 0xE92AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLoadingAllMapObjectsFinish"; using Fn = Fn_m_OnLoadingAllMapObjectsFinish; };
    ::System::Void m_OnLoadingAllMapObjectsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_ONLOADINGALLMAPOBJECTSFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_ONLOADINGALLMAPOBJECTSFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadAllEntitiesOnStep2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadAllEntitiesOnStep2 { static constexpr ::std::uintptr_t rva = 0xE92A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadAllEntitiesOnStep2"; using Fn = Fn_m_LoadAllEntitiesOnStep2; };
    ::System::Void m_LoadAllEntitiesOnStep2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_LOADALLENTITIESONSTEP2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_LOADALLENTITIESONSTEP2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitializeMapObjectsByMapDef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitializeMapObjectsByMapDef { static constexpr ::std::uintptr_t rva = 0xE92BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitializeMapObjectsByMapDef"; using Fn = Fn_m_InitializeMapObjectsByMapDef; };
    ::System::Void m_InitializeMapObjectsByMapDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_INITIALIZEMAPOBJECTSBYMAPDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_INITIALIZEMAPOBJECTSBYMAPDEF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RecordInitLoadedGroups = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RecordInitLoadedGroups { static constexpr ::std::uintptr_t rva = 0xE92C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordInitLoadedGroups"; using Fn = Fn_m_RecordInitLoadedGroups; };
    ::System::Void m_RecordInitLoadedGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_RECORDINITLOADEDGROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_RECORDINITLOADEDGROUPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitLoadedHoyoGroupNotify = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitLoadedHoyoGroupNotify { static constexpr ::std::uintptr_t rva = 0xE92C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitLoadedHoyoGroupNotify"; using Fn = Fn_InitLoadedHoyoGroupNotify; };
    ::System::Void InitLoadedHoyoGroupNotify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_INITLOADEDHOYOGROUPNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_INITLOADEDHOYOGROUPNOTIFY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartLevelGraphOnLoadingFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartLevelGraphOnLoadingFinalStep { static constexpr ::std::uintptr_t rva = 0xE92C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartLevelGraphOnLoadingFinalStep"; using Fn = Fn_StartLevelGraphOnLoadingFinalStep; };
    ::System::Void StartLevelGraphOnLoadingFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_STARTLEVELGRAPHONLOADINGFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_STARTLEVELGRAPHONLOADINGFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartEntityLevelGraphOnFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartEntityLevelGraphOnFinalStep { static constexpr ::std::uintptr_t rva = 0xE92C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartEntityLevelGraphOnFinalStep"; using Fn = Fn_m_StartEntityLevelGraphOnFinalStep; };
    ::System::Void m_StartEntityLevelGraphOnFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_STARTENTITYLEVELGRAPHONFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_STARTENTITYLEVELGRAPHONFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAdventurePhaseInitializeSubSystems = ::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*);
    struct Hook_OnAdventurePhaseInitializeSubSystems { static constexpr ::std::uintptr_t rva = 0xE92CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAdventurePhaseInitializeSubSystems"; using Fn = Fn_OnAdventurePhaseInitializeSubSystems; };
    ::System::Void OnAdventurePhaseInitializeSubSystems(::RPG::Client::AdventurePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_ONADVENTUREPHASEINITIALIZESUBSYSTEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_ONADVENTUREPHASEINITIALIZESUBSYSTEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMapPathwayData = ::MEPPNFLLMEN* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMapPathwayData { static constexpr ::std::uintptr_t rva = 0xE92CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapPathwayData"; using Fn = Fn_GetMapPathwayData; };
    ::MEPPNFLLMEN* GetMapPathwayData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GETMAPPATHWAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MEPPNFLLMEN* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GETMAPPATHWAYDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowUnloadStreamingWhenEnterBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShowUnloadStreamingWhenEnterBattle { static constexpr ::std::uintptr_t rva = 0xE92CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowUnloadStreamingWhenEnterBattle"; using Fn = Fn_ShowUnloadStreamingWhenEnterBattle; };
    ::System::Boolean ShowUnloadStreamingWhenEnterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_SHOWUNLOADSTREAMINGWHENENTERBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_SHOWUNLOADSTREAMINGWHENENTERBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBattleAreaDef = ::PKLOMDCOKOC* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBattleAreaDef { static constexpr ::std::uintptr_t rva = 0xE92D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleAreaDef"; using Fn = Fn_GetBattleAreaDef; };
    ::PKLOMDCOKOC* GetBattleAreaDef(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GETBATTLEAREADEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PKLOMDCOKOC* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GETBATTLEAREADEF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDefaultBattleAreaDef = ::PKLOMDCOKOC* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefaultBattleAreaDef { static constexpr ::std::uintptr_t rva = 0xE92D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultBattleAreaDef"; using Fn = Fn_GetDefaultBattleAreaDef; };
    ::PKLOMDCOKOC* GetDefaultBattleAreaDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GETDEFAULTBATTLEAREADEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PKLOMDCOKOC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GETDEFAULTBATTLEAREADEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetAnchor = ::RPG::Client::MapAnchorDef* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetAnchor { static constexpr ::std::uintptr_t rva = 0xE92D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetAnchor"; using Fn = Fn_TryGetAnchor; };
    ::RPG::Client::MapAnchorDef* TryGetAnchor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_TRYGETANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapAnchorDef* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_TRYGETANCHOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_LoadAllLevelAreaConfig = ::System::Void (*)(void*, ::RPG::GameCore::LevelAreaManager*, const ::MethodInfo*);
    struct Hook_m_LoadAllLevelAreaConfig { static constexpr ::std::uintptr_t rva = 0xE92A6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadAllLevelAreaConfig"; using Fn = Fn_m_LoadAllLevelAreaConfig; };
    ::System::Void m_LoadAllLevelAreaConfig(::RPG::GameCore::LevelAreaManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_LOADALLLEVELAREACONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelAreaManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_LOADALLLEVELAREACONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAdvServerTriggerTargetUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdvServerTriggerTargetUpdate { static constexpr ::std::uintptr_t rva = 0xE92DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdvServerTriggerTargetUpdate"; using Fn = Fn_m_OnAdvServerTriggerTargetUpdate; };
    ::System::Void m_OnAdvServerTriggerTargetUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_ONADVSERVERTRIGGERTARGETUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_ONADVSERVERTRIGGERTARGETUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAdvServerTriggerTargetUpdateResult = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdvServerTriggerTargetUpdateResult { static constexpr ::std::uintptr_t rva = 0xE92DC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdvServerTriggerTargetUpdateResult"; using Fn = Fn_m_OnAdvServerTriggerTargetUpdateResult; };
    ::System::Void m_OnAdvServerTriggerTargetUpdateResult(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_ONADVSERVERTRIGGERTARGETUPDATERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_ONADVSERVERTRIGGERTARGETUPDATERESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CachedRequest = ::RPG::Client::Map__MapObjectsUpdateRequest* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CachedRequest { static constexpr ::std::uintptr_t rva = 0xE92DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CachedRequest"; using Fn = Fn_get_CachedRequest; };
    ::RPG::Client::Map__MapObjectsUpdateRequest* get_CachedRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GET_CACHEDREQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Map__MapObjectsUpdateRequest* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GET_CACHEDREQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasAsyncLoadingMapObjects = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasAsyncLoadingMapObjects { static constexpr ::std::uintptr_t rva = 0xE92DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasAsyncLoadingMapObjects"; using Fn = Fn_get_HasAsyncLoadingMapObjects; };
    ::System::Boolean get_HasAsyncLoadingMapObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GET_HASASYNCLOADINGMAPOBJECTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GET_HASASYNCLOADINGMAPOBJECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableUpdateMapObjects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableUpdateMapObjects { static constexpr ::std::uintptr_t rva = 0xE92DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableUpdateMapObjects"; using Fn = Fn_EnableUpdateMapObjects; };
    ::System::Void EnableUpdateMapObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_ENABLEUPDATEMAPOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_ENABLEUPDATEMAPOBJECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisableUpdateMapObjects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableUpdateMapObjects { static constexpr ::std::uintptr_t rva = 0xE92E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableUpdateMapObjects"; using Fn = Fn_DisableUpdateMapObjects; };
    ::System::Void DisableUpdateMapObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_DISABLEUPDATEMAPOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_DISABLEUPDATEMAPOBJECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMapDefAdd = ::System::Void (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*);
    struct Hook_m_OnMapDefAdd { static constexpr ::std::uintptr_t rva = 0xE92E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMapDefAdd"; using Fn = Fn_m_OnMapDefAdd; };
    ::System::Void m_OnMapDefAdd(::RPG::Client::MapEntityDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_ONMAPDEFADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_ONMAPDEFADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMapDefRemove = ::System::Void (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*);
    struct Hook_m_OnMapDefRemove { static constexpr ::std::uintptr_t rva = 0xE92E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMapDefRemove"; using Fn = Fn_m_OnMapDefRemove; };
    ::System::Void m_OnMapDefRemove(::RPG::Client::MapEntityDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_ONMAPDEFREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_ONMAPDEFREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMapGroupDefLoad = ::System::Void (*)(void*, ::BIDDFDEAEGB*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnMapGroupDefLoad { static constexpr ::std::uintptr_t rva = 0xE92E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMapGroupDefLoad"; using Fn = Fn_m_OnMapGroupDefLoad; };
    ::System::Void m_OnMapGroupDefLoad(::BIDDFDEAEGB* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_ONMAPGROUPDEFLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BIDDFDEAEGB*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_ONMAPGROUPDEFLOAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnMapGroupDefUnload = ::System::Void (*)(void*, ::BIDDFDEAEGB*, const ::MethodInfo*);
    struct Hook_m_OnMapGroupDefUnload { static constexpr ::std::uintptr_t rva = 0xE92E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMapGroupDefUnload"; using Fn = Fn_m_OnMapGroupDefUnload; };
    ::System::Void m_OnMapGroupDefUnload(::BIDDFDEAEGB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_ONMAPGROUPDEFUNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BIDDFDEAEGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_ONMAPGROUPDEFUNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateMapObjectsSync = ::System::Void (*)(void*, ::RPG::Client::Map__MapObjectsUpdateRequest*, const ::MethodInfo*);
    struct Hook_m_UpdateMapObjectsSync { static constexpr ::std::uintptr_t rva = 0xE92E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMapObjectsSync"; using Fn = Fn_m_UpdateMapObjectsSync; };
    ::System::Void m_UpdateMapObjectsSync(::RPG::Client::Map__MapObjectsUpdateRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_UPDATEMAPOBJECTSSYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Map__MapObjectsUpdateRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_UPDATEMAPOBJECTSSYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateMapObjectAsync = ::System::Void (*)(void*, ::RPG::Client::Map__MapObjectsUpdateRequest*, const ::MethodInfo*);
    struct Hook_m_UpdateMapObjectAsync { static constexpr ::std::uintptr_t rva = 0xE92E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMapObjectAsync"; using Fn = Fn_m_UpdateMapObjectAsync; };
    ::System::Void m_UpdateMapObjectAsync(::RPG::Client::Map__MapObjectsUpdateRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_UPDATEMAPOBJECTASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Map__MapObjectsUpdateRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_UPDATEMAPOBJECTASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartRequest = ::System::Void (*)(void*, ::RPG::Client::Map__MapObjectsUpdateRequest*, const ::MethodInfo*);
    struct Hook_m_StartRequest { static constexpr ::std::uintptr_t rva = 0xE92E820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartRequest"; using Fn = Fn_m_StartRequest; };
    ::System::Void m_StartRequest(::RPG::Client::Map__MapObjectsUpdateRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_STARTREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Map__MapObjectsUpdateRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_STARTREQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateMapObjects = ::System::Void (*)(void*, ::RPG::Client::Map__RefreshEntitiesExtraInfo*, const ::MethodInfo*);
    struct Hook_UpdateMapObjects { static constexpr ::std::uintptr_t rva = 0xE92E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMapObjects"; using Fn = Fn_UpdateMapObjects; };
    ::System::Void UpdateMapObjects(::RPG::Client::Map__RefreshEntitiesExtraInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_UPDATEMAPOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Map__RefreshEntitiesExtraInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_UPDATEMAPOBJECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnRequestFinish = ::System::Void (*)(void*, ::RPG::Client::Map__MapObjectsUpdateRequest*, const ::MethodInfo*);
    struct Hook_OnRequestFinish { static constexpr ::std::uintptr_t rva = 0xE92EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRequestFinish"; using Fn = Fn_OnRequestFinish; };
    ::System::Void OnRequestFinish(::RPG::Client::Map__MapObjectsUpdateRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_ONREQUESTFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Map__MapObjectsUpdateRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_ONREQUESTFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRequestFinishPostProcess = ::System::Void (*)(void*, ::RPG::Client::Map__MapObjectsUpdateRequest*, const ::MethodInfo*);
    struct Hook_m_OnRequestFinishPostProcess { static constexpr ::std::uintptr_t rva = 0xE92EE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRequestFinishPostProcess"; using Fn = Fn_m_OnRequestFinishPostProcess; };
    ::System::Void m_OnRequestFinishPostProcess(::RPG::Client::Map__MapObjectsUpdateRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_ONREQUESTFINISHPOSTPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Map__MapObjectsUpdateRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_ONREQUESTFINISHPOSTPROCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LeaveGameWorld = ::System::Void (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*);
    struct Hook_m_LeaveGameWorld { static constexpr ::std::uintptr_t rva = 0xE92EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LeaveGameWorld"; using Fn = Fn_m_LeaveGameWorld; };
    ::System::Void m_LeaveGameWorld(::EOABGMGNKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_LEAVEGAMEWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_LEAVEGAMEWORLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsLegacyObject = ::System::Boolean (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*);
    struct Hook_m_IsLegacyObject { static constexpr ::std::uintptr_t rva = 0xE92F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsLegacyObject"; using Fn = Fn_m_IsLegacyObject; };
    ::System::Boolean m_IsLegacyObject(::RPG::Client::MapEntityDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_ISLEGACYOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_ISLEGACYOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsHoyoGroupObject = ::System::Boolean (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*);
    struct Hook_m_IsHoyoGroupObject { static constexpr ::std::uintptr_t rva = 0xE92F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsHoyoGroupObject"; using Fn = Fn_m_IsHoyoGroupObject; };
    ::System::Boolean m_IsHoyoGroupObject(::RPG::Client::MapEntityDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_ISHOYOGROUPOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_ISHOYOGROUPOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShouldMapNpcDestroyTriggerScreenTransfer = ::System::Boolean (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*);
    struct Hook_m_ShouldMapNpcDestroyTriggerScreenTransfer { static constexpr ::std::uintptr_t rva = 0xE92F980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldMapNpcDestroyTriggerScreenTransfer"; using Fn = Fn_m_ShouldMapNpcDestroyTriggerScreenTransfer; };
    ::System::Boolean m_ShouldMapNpcDestroyTriggerScreenTransfer(::EOABGMGNKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_SHOULDMAPNPCDESTROYTRIGGERSCREENTRANSFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_SHOULDMAPNPCDESTROYTRIGGERSCREENTRANSFER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveMapObjectEffect_NPC = ::System::Void (*)(void*, ::RPG::Client::MapNpc*, const ::MethodInfo*);
    struct Hook_m_RemoveMapObjectEffect_NPC { static constexpr ::std::uintptr_t rva = 0xE92FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveMapObjectEffect_NPC"; using Fn = Fn_m_RemoveMapObjectEffect_NPC; };
    ::System::Void m_RemoveMapObjectEffect_NPC(::RPG::Client::MapNpc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_REMOVEMAPOBJECTEFFECT_NPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapNpc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_REMOVEMAPOBJECTEFFECT_NPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveMapObjectEffect_Prop = ::System::Void (*)(void*, ::RPG::Client::MapProp*, const ::MethodInfo*);
    struct Hook_m_RemoveMapObjectEffect_Prop { static constexpr ::std::uintptr_t rva = 0xE92FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveMapObjectEffect_Prop"; using Fn = Fn_m_RemoveMapObjectEffect_Prop; };
    ::System::Void m_RemoveMapObjectEffect_Prop(::RPG::Client::MapProp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_REMOVEMAPOBJECTEFFECT_PROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_REMOVEMAPOBJECTEFFECT_PROP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveMapObjectEffect_Default = ::System::Void (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*);
    struct Hook_m_RemoveMapObjectEffect_Default { static constexpr ::std::uintptr_t rva = 0xE930010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveMapObjectEffect_Default"; using Fn = Fn_m_RemoveMapObjectEffect_Default; };
    ::System::Void m_RemoveMapObjectEffect_Default(::EOABGMGNKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_REMOVEMAPOBJECTEFFECT_DEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_REMOVEMAPOBJECTEFFECT_DEFAULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMapObjectFadingOutFinish = ::System::Void (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*);
    struct Hook_m_OnMapObjectFadingOutFinish { static constexpr ::std::uintptr_t rva = 0xE930140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMapObjectFadingOutFinish"; using Fn = Fn_m_OnMapObjectFadingOutFinish; };
    ::System::Void m_OnMapObjectFadingOutFinish(::EOABGMGNKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_ONMAPOBJECTFADINGOUTFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_ONMAPOBJECTFADINGOUTFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DisposeSameFadingMapObject = ::System::Void (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*);
    struct Hook_m_DisposeSameFadingMapObject { static constexpr ::std::uintptr_t rva = 0xE9301B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeSameFadingMapObject"; using Fn = Fn_m_DisposeSameFadingMapObject; };
    ::System::Void m_DisposeSameFadingMapObject(::EOABGMGNKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_DISPOSESAMEFADINGMAPOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_DISPOSESAMEFADINGMAPOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DoDestroyMapObject = ::System::Void (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*);
    struct Hook_m_DoDestroyMapObject { static constexpr ::std::uintptr_t rva = 0xE930310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoDestroyMapObject"; using Fn = Fn_m_DoDestroyMapObject; };
    ::System::Void m_DoDestroyMapObject(::EOABGMGNKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_DODESTROYMAPOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_DODESTROYMAPOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DestroyMapObject = ::System::Void (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*);
    struct Hook_m_DestroyMapObject { static constexpr ::std::uintptr_t rva = 0xE9304E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestroyMapObject"; using Fn = Fn_m_DestroyMapObject; };
    ::System::Void m_DestroyMapObject(::EOABGMGNKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_DESTROYMAPOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_DESTROYMAPOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickFrameBatchEntityRefreshFinishNotify = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickFrameBatchEntityRefreshFinishNotify { static constexpr ::std::uintptr_t rva = 0xE9305A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickFrameBatchEntityRefreshFinishNotify"; using Fn = Fn_m_TickFrameBatchEntityRefreshFinishNotify; };
    ::System::Void m_TickFrameBatchEntityRefreshFinishNotify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_TICKFRAMEBATCHENTITYREFRESHFINISHNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_TICKFRAMEBATCHENTITYREFRESHFINISHNOTIFY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllMapObjectsCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllMapObjectsCount { static constexpr ::std::uintptr_t rva = 0xE930610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllMapObjectsCount"; using Fn = Fn_get_AllMapObjectsCount; };
    ::System::Int32 get_AllMapObjectsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GET_ALLMAPOBJECTSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GET_ALLMAPOBJECTSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveNpc = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveNpc { static constexpr ::std::uintptr_t rva = 0xE930660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveNpc"; using Fn = Fn_RemoveNpc; };
    ::System::Void RemoveNpc(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_REMOVENPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_REMOVENPC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveProp = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RemoveProp { static constexpr ::std::uintptr_t rva = 0xE9306F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveProp"; using Fn = Fn_RemoveProp; };
    ::System::Void RemoveProp(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_REMOVEPROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_REMOVEPROP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_Internal_AddMapObject = ::System::Void (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*);
    struct Hook_m_Internal_AddMapObject { static constexpr ::std::uintptr_t rva = 0xE92C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Internal_AddMapObject"; using Fn = Fn_m_Internal_AddMapObject; };
    ::System::Void m_Internal_AddMapObject(::EOABGMGNKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_INTERNAL_ADDMAPOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_INTERNAL_ADDMAPOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IFixUseUniqueAddFunc = ::System::Boolean (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*);
    struct Hook_m_IFixUseUniqueAddFunc { static constexpr ::std::uintptr_t rva = 0xE9307C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IFixUseUniqueAddFunc"; using Fn = Fn_m_IFixUseUniqueAddFunc; };
    ::System::Boolean m_IFixUseUniqueAddFunc(::EOABGMGNKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_IFIXUSEUNIQUEADDFUNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_IFIXUSEUNIQUEADDFUNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Internal_AddMapObject_Repeat = ::System::Void (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*);
    struct Hook_m_Internal_AddMapObject_Repeat { static constexpr ::std::uintptr_t rva = 0xE931020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Internal_AddMapObject_Repeat"; using Fn = Fn_m_Internal_AddMapObject_Repeat; };
    ::System::Void m_Internal_AddMapObject_Repeat(::EOABGMGNKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_INTERNAL_ADDMAPOBJECT_REPEAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_INTERNAL_ADDMAPOBJECT_REPEAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Internal_AddMapObject_Unique = ::System::Void (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*);
    struct Hook_m_Internal_AddMapObject_Unique { static constexpr ::std::uintptr_t rva = 0xE930810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Internal_AddMapObject_Unique"; using Fn = Fn_m_Internal_AddMapObject_Unique; };
    ::System::Void m_Internal_AddMapObject_Unique(::EOABGMGNKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_INTERNAL_ADDMAPOBJECT_UNIQUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_INTERNAL_ADDMAPOBJECT_UNIQUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Internal_RemoveMapObject = ::System::Void (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*);
    struct Hook_m_Internal_RemoveMapObject { static constexpr ::std::uintptr_t rva = 0xE92B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Internal_RemoveMapObject"; using Fn = Fn_m_Internal_RemoveMapObject; };
    ::System::Void m_Internal_RemoveMapObject(::EOABGMGNKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_INTERNAL_REMOVEMAPOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_INTERNAL_REMOVEMAPOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearObjects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearObjects { static constexpr ::std::uintptr_t rva = 0xE931710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearObjects"; using Fn = Fn_m_ClearObjects; };
    ::System::Void m_ClearObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_CLEAROBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_CLEAROBJECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearObjectsForEnterBattleMemoryPerformanceOptimize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearObjectsForEnterBattleMemoryPerformanceOptimize { static constexpr ::std::uintptr_t rva = 0xE931F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearObjectsForEnterBattleMemoryPerformanceOptimize"; using Fn = Fn_ClearObjectsForEnterBattleMemoryPerformanceOptimize; };
    ::System::Void ClearObjectsForEnterBattleMemoryPerformanceOptimize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_CLEAROBJECTSFORENTERBATTLEMEMORYPERFORMANCEOPTIMIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_CLEAROBJECTSFORENTERBATTLEMEMORYPERFORMANCEOPTIMIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveAllNpcs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveAllNpcs { static constexpr ::std::uintptr_t rva = 0xE932280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveAllNpcs"; using Fn = Fn_m_RemoveAllNpcs; };
    ::System::Void m_RemoveAllNpcs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_REMOVEALLNPCS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_REMOVEALLNPCS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveAllProps = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveAllProps { static constexpr ::std::uintptr_t rva = 0xE931FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveAllProps"; using Fn = Fn_m_RemoveAllProps; };
    ::System::Void m_RemoveAllProps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_REMOVEALLPROPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_REMOVEALLPROPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartLoadedEntitiesLevelGraph = ::System::Void (*)(void*, ::Il2CppList<::EOABGMGNKGA*>*, const ::MethodInfo*);
    struct Hook_m_StartLoadedEntitiesLevelGraph { static constexpr ::std::uintptr_t rva = 0xE92CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartLoadedEntitiesLevelGraph"; using Fn = Fn_m_StartLoadedEntitiesLevelGraph; };
    ::System::Void m_StartLoadedEntitiesLevelGraph(::Il2CppList<::EOABGMGNKGA*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_STARTLOADEDENTITIESLEVELGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::EOABGMGNKGA*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_STARTLOADEDENTITIESLEVELGRAPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMapObjectByMapEntityDef = ::EOABGMGNKGA* (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*);
    struct Hook_GetMapObjectByMapEntityDef { static constexpr ::std::uintptr_t rva = 0xE932640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapObjectByMapEntityDef"; using Fn = Fn_GetMapObjectByMapEntityDef; };
    ::EOABGMGNKGA* GetMapObjectByMapEntityDef(::RPG::Client::MapEntityDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GETMAPOBJECTBYMAPENTITYDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOABGMGNKGA* (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GETMAPOBJECTBYMAPENTITYDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetMapProp = ::RPG::Client::MapProp* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetMapProp { static constexpr ::std::uintptr_t rva = 0xE918D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMapProp"; using Fn = Fn_TryGetMapProp; };
    ::RPG::Client::MapProp* TryGetMapProp(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_TRYGETMAPPROP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapProp* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_TRYGETMAPPROP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetMapPropByFCVKey = ::RPG::Client::MapProp* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryGetMapPropByFCVKey { static constexpr ::std::uintptr_t rva = 0xE9328D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMapPropByFCVKey"; using Fn = Fn_TryGetMapPropByFCVKey; };
    ::RPG::Client::MapProp* TryGetMapPropByFCVKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_TRYGETMAPPROPBYFCVKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapProp* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_TRYGETMAPPROPBYFCVKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNearestCheckPoint = ::RPG::Client::MapProp* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetNearestCheckPoint { static constexpr ::std::uintptr_t rva = 0xE932A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNearestCheckPoint"; using Fn = Fn_GetNearestCheckPoint; };
    ::RPG::Client::MapProp* GetNearestCheckPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GETNEARESTCHECKPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapProp* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GETNEARESTCHECKPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCheckpointPosition = ::System::Boolean (*)(void*, ::RPG::Client::MapProp*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_GetCheckpointPosition { static constexpr ::std::uintptr_t rva = 0xE932C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCheckpointPosition"; using Fn = Fn_GetCheckpointPosition; };
    ::System::Boolean GetCheckpointPosition(::RPG::Client::MapProp* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GETCHECKPOINTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapProp*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GETCHECKPOINTPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TryGetMapDistrict = ::RPG::Client::MapDistrict* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetMapDistrict { static constexpr ::std::uintptr_t rva = 0xE918EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMapDistrict"; using Fn = Fn_TryGetMapDistrict; };
    ::RPG::Client::MapDistrict* TryGetMapDistrict(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_TRYGETMAPDISTRICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDistrict* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_TRYGETMAPDISTRICT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPropAllByGroup = ::Il2CppList<::RPG::Client::MapProp*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPropAllByGroup { static constexpr ::std::uintptr_t rva = 0xE932E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropAllByGroup"; using Fn = Fn_GetPropAllByGroup; };
    ::Il2CppList<::RPG::Client::MapProp*>* GetPropAllByGroup(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GETPROPALLBYGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MapProp*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GETPROPALLBYGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDistrictAll = ::Il2CppList<::RPG::Client::MapDistrict*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDistrictAll { static constexpr ::std::uintptr_t rva = 0xE933060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDistrictAll"; using Fn = Fn_GetDistrictAll; };
    ::Il2CppList<::RPG::Client::MapDistrict*>* GetDistrictAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GETDISTRICTALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MapDistrict*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GETDISTRICTALL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMapObjectByServerEntityID = ::EOABGMGNKGA* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMapObjectByServerEntityID { static constexpr ::std::uintptr_t rva = 0xE933270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapObjectByServerEntityID"; using Fn = Fn_GetMapObjectByServerEntityID; };
    ::EOABGMGNKGA* GetMapObjectByServerEntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GETMAPOBJECTBYSERVERENTITYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOABGMGNKGA* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GETMAPOBJECTBYSERVERENTITYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetNpcByGroup = ::RPG::Client::MapNpc* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetNpcByGroup { static constexpr ::std::uintptr_t rva = 0xE9189F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetNpcByGroup"; using Fn = Fn_TryGetNpcByGroup; };
    ::RPG::Client::MapNpc* TryGetNpcByGroup(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_TRYGETNPCBYGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapNpc* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_TRYGETNPCBYGROUP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMonsterNpcEventID = ::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMonsterNpcEventID { static constexpr ::std::uintptr_t rva = 0xE933470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterNpcEventID"; using Fn = Fn_GetMonsterNpcEventID; };
    ::Il2CppList<::Il2CppObject*>* GetMonsterNpcEventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GETMONSTERNPCEVENTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GETMONSTERNPCEVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMapObject = ::EOABGMGNKGA* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMapObject { static constexpr ::std::uintptr_t rva = 0xE933750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapObject"; using Fn = Fn_GetMapObject; };
    ::EOABGMGNKGA* GetMapObject(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GETMAPOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOABGMGNKGA* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GETMAPOBJECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetNpcAllByGroup = ::Il2CppList<::RPG::Client::MapNpc*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNpcAllByGroup { static constexpr ::std::uintptr_t rva = 0xE9337E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNpcAllByGroup"; using Fn = Fn_GetNpcAllByGroup; };
    ::Il2CppList<::RPG::Client::MapNpc*>* GetNpcAllByGroup(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GETNPCALLBYGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MapNpc*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GETNPCALLBYGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FillNpcListByGroup = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_FillNpcListByGroup { static constexpr ::std::uintptr_t rva = 0xE933A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillNpcListByGroup"; using Fn = Fn_FillNpcListByGroup; };
    ::System::Void FillNpcListByGroup(::System::UInt32 a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_FILLNPCLISTBYGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_FILLNPCLISTBYGROUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FileNpcListByGroup = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::EntityType, const ::MethodInfo*);
    struct Hook_FileNpcListByGroup { static constexpr ::std::uintptr_t rva = 0xE933C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FileNpcListByGroup"; using Fn = Fn_FileNpcListByGroup; };
    ::System::Void FileNpcListByGroup(::System::UInt32 a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, ::RPG::GameCore::EntityType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_FILENPCLISTBYGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::EntityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_FILENPCLISTBYGROUP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AnalyseMapObjectsTypes = ::System::Void (*)(void*, ::Il2CppList<::EOABGMGNKGA*>*, const ::MethodInfo*);
    struct Hook_m_AnalyseMapObjectsTypes { static constexpr ::std::uintptr_t rva = 0xE933E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AnalyseMapObjectsTypes"; using Fn = Fn_m_AnalyseMapObjectsTypes; };
    ::System::Void m_AnalyseMapObjectsTypes(::Il2CppList<::EOABGMGNKGA*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_ANALYSEMAPOBJECTSTYPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::EOABGMGNKGA*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_ANALYSEMAPOBJECTSTYPES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Stage = ::DDNEPPOHKJN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stage { static constexpr ::std::uintptr_t rva = 0xE934020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stage"; using Fn = Fn_get_Stage; };
    ::DDNEPPOHKJN* get_Stage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GET_STAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DDNEPPOHKJN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GET_STAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurActiveStage = ::RPG::Client::Stage* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurActiveStage { static constexpr ::std::uintptr_t rva = 0xE934030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurActiveStage"; using Fn = Fn_get_CurActiveStage; };
    ::RPG::Client::Stage* get_CurActiveStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GET_CURACTIVESTAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Stage* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GET_CURACTIVESTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapObjectOwner = ::LJLDEDPLHIL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapObjectOwner { static constexpr ::std::uintptr_t rva = 0xE9340B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapObjectOwner"; using Fn = Fn_get_MapObjectOwner; };
    ::LJLDEDPLHIL* get_MapObjectOwner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GET_MAPOBJECTOWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJLDEDPLHIL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GET_MAPOBJECTOWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapObjectOwner = ::System::Void (*)(void*, ::LJLDEDPLHIL*, const ::MethodInfo*);
    struct Hook_set_MapObjectOwner { static constexpr ::std::uintptr_t rva = 0xE9340C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapObjectOwner"; using Fn = Fn_set_MapObjectOwner; };
    ::System::Void set_MapObjectOwner(::LJLDEDPLHIL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_SET_MAPOBJECTOWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJLDEDPLHIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_SET_MAPOBJECTOWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MarkDontDestroyStage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MarkDontDestroyStage { static constexpr ::std::uintptr_t rva = 0xE9340D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MarkDontDestroyStage"; using Fn = Fn_get_MarkDontDestroyStage; };
    ::System::Boolean get_MarkDontDestroyStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GET_MARKDONTDESTROYSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GET_MARKDONTDESTROYSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MarkDontDestroyStage = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MarkDontDestroyStage { static constexpr ::std::uintptr_t rva = 0xE9340E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MarkDontDestroyStage"; using Fn = Fn_set_MarkDontDestroyStage; };
    ::System::Void set_MarkDontDestroyStage(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_SET_MARKDONTDESTROYSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_SET_MARKDONTDESTROYSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PreInitStage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PreInitStage { static constexpr ::std::uintptr_t rva = 0xE9340F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PreInitStage"; using Fn = Fn_m_PreInitStage; };
    ::System::Void m_PreInitStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_PREINITSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_PREINITSTAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadStage = ::System::Void (*)(void*, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_LoadStage { static constexpr ::std::uintptr_t rva = 0xE928E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadStage"; using Fn = Fn_m_LoadStage; };
    ::System::Void m_LoadStage(::System::Action* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_LOADSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_LOADSTAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadInitialDynamicBlockEnvProfileData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadInitialDynamicBlockEnvProfileData { static constexpr ::std::uintptr_t rva = 0xE9342B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadInitialDynamicBlockEnvProfileData"; using Fn = Fn_LoadInitialDynamicBlockEnvProfileData; };
    ::System::Void LoadInitialDynamicBlockEnvProfileData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_LOADINITIALDYNAMICBLOCKENVPROFILEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_LOADINITIALDYNAMICBLOCKENVPROFILEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwapStageCache = ::DDNEPPOHKJN* (*)(void*, ::DDNEPPOHKJN*, const ::MethodInfo*);
    struct Hook_SwapStageCache { static constexpr ::std::uintptr_t rva = 0xE9344E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwapStageCache"; using Fn = Fn_SwapStageCache; };
    ::DDNEPPOHKJN* SwapStageCache(::DDNEPPOHKJN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_SWAPSTAGECACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DDNEPPOHKJN* (*)(void*, ::DDNEPPOHKJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_SWAPSTAGECACHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DisposeStage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeStage { static constexpr ::std::uintptr_t rva = 0xE934720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeStage"; using Fn = Fn_m_DisposeStage; };
    ::System::Void m_DisposeStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_DISPOSESTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_DISPOSESTAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnloadBattleAreaBlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadBattleAreaBlock { static constexpr ::std::uintptr_t rva = 0xE934930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadBattleAreaBlock"; using Fn = Fn_UnloadBattleAreaBlock; };
    ::System::Void UnloadBattleAreaBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_UNLOADBATTLEAREABLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_UNLOADBATTLEAREABLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveBlock = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_RemoveBlock { static constexpr ::std::uintptr_t rva = 0xE934990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveBlock"; using Fn = Fn_RemoveBlock; };
    ::System::Void RemoveBlock(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_REMOVEBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_REMOVEBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBlockVisibilityReasonActiveByTag = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*);
    struct Hook_SetBlockVisibilityReasonActiveByTag { static constexpr ::std::uintptr_t rva = 0xE9349F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBlockVisibilityReasonActiveByTag"; using Fn = Fn_SetBlockVisibilityReasonActiveByTag; };
    ::System::Void SetBlockVisibilityReasonActiveByTag(::System::String* a1, ::System::Boolean a2, ::RPG::Client::OpenWorld::BlockVisibleReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_SETBLOCKVISIBILITYREASONACTIVEBYTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_SETBLOCKVISIBILITYREASONACTIVEBYTAG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetBlockVisibilityReasonActiveByHoyoTag = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*);
    struct Hook_SetBlockVisibilityReasonActiveByHoyoTag { static constexpr ::std::uintptr_t rva = 0xE934A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBlockVisibilityReasonActiveByHoyoTag"; using Fn = Fn_SetBlockVisibilityReasonActiveByHoyoTag; };
    ::System::Void SetBlockVisibilityReasonActiveByHoyoTag(::System::String* a1, ::System::Boolean a2, ::RPG::Client::OpenWorld::BlockVisibleReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_SETBLOCKVISIBILITYREASONACTIVEBYHOYOTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_SETBLOCKVISIBILITYREASONACTIVEBYHOYOTAG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetBlockVisibilityReasonActiveByAllHoyoTags = ::System::Void (*)(void*, ::RPG::GameCore::HoyoTagContainer*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*);
    struct Hook_SetBlockVisibilityReasonActiveByAllHoyoTags { static constexpr ::std::uintptr_t rva = 0xE934AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBlockVisibilityReasonActiveByAllHoyoTags"; using Fn = Fn_SetBlockVisibilityReasonActiveByAllHoyoTags; };
    ::System::Void SetBlockVisibilityReasonActiveByAllHoyoTags(::RPG::GameCore::HoyoTagContainer* a1, ::System::Boolean a2, ::RPG::Client::OpenWorld::BlockVisibleReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_SETBLOCKVISIBILITYREASONACTIVEBYALLHOYOTAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HoyoTagContainer*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_SETBLOCKVISIBILITYREASONACTIVEBYALLHOYOTAGS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetBlockVisibilityReasonActiveByAlias = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*);
    struct Hook_SetBlockVisibilityReasonActiveByAlias { static constexpr ::std::uintptr_t rva = 0xE934B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBlockVisibilityReasonActiveByAlias"; using Fn = Fn_SetBlockVisibilityReasonActiveByAlias; };
    ::System::Void SetBlockVisibilityReasonActiveByAlias(::System::String* a1, ::System::Boolean a2, ::RPG::Client::OpenWorld::BlockVisibleReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_SETBLOCKVISIBILITYREASONACTIVEBYALIAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_SETBLOCKVISIBILITYREASONACTIVEBYALIAS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetAllBlockVisibilityReasonActive = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*);
    struct Hook_SetAllBlockVisibilityReasonActive { static constexpr ::std::uintptr_t rva = 0xE934BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAllBlockVisibilityReasonActive"; using Fn = Fn_SetAllBlockVisibilityReasonActive; };
    ::System::Void SetAllBlockVisibilityReasonActive(::System::Boolean a1, ::RPG::Client::OpenWorld::BlockVisibleReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_SETALLBLOCKVISIBILITYREASONACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_SETALLBLOCKVISIBILITYREASONACTIVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBlockForceHLODWithTags = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBlockForceHLODWithTags { static constexpr ::std::uintptr_t rva = 0xE934C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBlockForceHLODWithTags"; using Fn = Fn_SetBlockForceHLODWithTags; };
    ::System::Void SetBlockForceHLODWithTags(::Il2CppList<::System::String*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_SETBLOCKFORCEHLODWITHTAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_SETBLOCKFORCEHLODWITHTAGS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowAreaOnly = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowAreaOnly { static constexpr ::std::uintptr_t rva = 0xE934CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAreaOnly"; using Fn = Fn_ShowAreaOnly; };
    ::System::Void ShowAreaOnly(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_SHOWAREAONLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_SHOWAREAONLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnloadStreamingResource = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadStreamingResource { static constexpr ::std::uintptr_t rva = 0xE934D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadStreamingResource"; using Fn = Fn_UnloadStreamingResource; };
    ::System::Void UnloadStreamingResource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_UNLOADSTREAMINGRESOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_UNLOADSTREAMINGRESOURCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowStage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowStage { static constexpr ::std::uintptr_t rva = 0xE934D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowStage"; using Fn = Fn_ShowStage; };
    ::System::Void ShowStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_SHOWSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_SHOWSTAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideStage = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HideStage { static constexpr ::std::uintptr_t rva = 0xE934DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideStage"; using Fn = Fn_HideStage; };
    ::System::Void HideStage(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_HIDESTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_HIDESTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBattleBlock = ::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetBattleBlock { static constexpr ::std::uintptr_t rva = 0xE934E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleBlock"; using Fn = Fn_GetBattleBlock; };
    ::UnityEngine::GameObject* GetBattleBlock(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GETBATTLEBLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GETBATTLEBLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CollectBlocksByTag = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_CollectBlocksByTag { static constexpr ::std::uintptr_t rva = 0xE934ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectBlocksByTag"; using Fn = Fn_CollectBlocksByTag; };
    ::System::Void CollectBlocksByTag(::Il2CppList<::UnityEngine::GameObject*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_COLLECTBLOCKSBYTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_COLLECTBLOCKSBYTAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CollectBlocksByTag_2 = ::System::Void (*)(void*, ::Il2CppList<::KLEFGGIHGMI*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_CollectBlocksByTag_2 { static constexpr ::std::uintptr_t rva = 0xE934F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectBlocksByTag"; using Fn = Fn_CollectBlocksByTag_2; };
    ::System::Void CollectBlocksByTag_2(::Il2CppList<::KLEFGGIHGMI*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_COLLECTBLOCKSBYTAG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::KLEFGGIHGMI*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_COLLECTBLOCKSBYTAG_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadBattleAreaBlock = ::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_LoadBattleAreaBlock { static constexpr ::std::uintptr_t rva = 0xE934FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBattleAreaBlock"; using Fn = Fn_LoadBattleAreaBlock; };
    ::System::Void LoadBattleAreaBlock(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_LOADBATTLEAREABLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_LOADBATTLEAREABLOCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLoadFinishCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetLoadFinishCallback { static constexpr ::std::uintptr_t rva = 0xE935020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLoadFinishCallback"; using Fn = Fn_SetLoadFinishCallback; };
    ::System::Void SetLoadFinishCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_SETLOADFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_SETLOADFINISHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncPlayerPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncPlayerPosition { static constexpr ::std::uintptr_t rva = 0xE929E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPlayerPosition"; using Fn = Fn_SyncPlayerPosition; };
    ::System::Void SyncPlayerPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_SYNCPLAYERPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_SYNCPLAYERPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryQueueStreamingLoadFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryQueueStreamingLoadFinish { static constexpr ::std::uintptr_t rva = 0xE9350D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryQueueStreamingLoadFinish"; using Fn = Fn_TryQueueStreamingLoadFinish; };
    ::System::Void TryQueueStreamingLoadFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_TRYQUEUESTREAMINGLOADFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_TRYQUEUESTREAMINGLOADFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadForBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadForBattle { static constexpr ::std::uintptr_t rva = 0xE935290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadForBattle"; using Fn = Fn_LoadForBattle; };
    ::System::Void LoadForBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_LOADFORBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_LOADFORBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadForBattleWithPromise = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_LoadForBattleWithPromise { static constexpr ::std::uintptr_t rva = 0xE935310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadForBattleWithPromise"; using Fn = Fn_LoadForBattleWithPromise; };
    ::RPG::Client::Promises::Promise* LoadForBattleWithPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_LOADFORBATTLEWITHPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_LOADFORBATTLEWITHPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadForBattleWithoutPhase = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_LoadForBattleWithoutPhase { static constexpr ::std::uintptr_t rva = 0xE935350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadForBattleWithoutPhase"; using Fn = Fn_LoadForBattleWithoutPhase; };
    ::RPG::Client::Promises::Promise* LoadForBattleWithoutPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_LOADFORBATTLEWITHOUTPHASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_LOADFORBATTLEWITHOUTPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Minimap = ::MADBGHENHAF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Minimap { static constexpr ::std::uintptr_t rva = 0xE9354A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Minimap"; using Fn = Fn_get_Minimap; };
    ::MADBGHENHAF* get_Minimap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GET_MINIMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MADBGHENHAF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GET_MINIMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Minimap = ::System::Void (*)(void*, ::MADBGHENHAF*, const ::MethodInfo*);
    struct Hook_set_Minimap { static constexpr ::std::uintptr_t rva = 0xE9354B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Minimap"; using Fn = Fn_set_Minimap; };
    ::System::Void set_Minimap(::MADBGHENHAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_SET_MINIMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MADBGHENHAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_SET_MINIMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitSurfaceMamager = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSurfaceMamager { static constexpr ::std::uintptr_t rva = 0xE928D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSurfaceMamager"; using Fn = Fn_m_InitSurfaceMamager; };
    ::System::Void m_InitSurfaceMamager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_INITSURFACEMAMAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_INITSURFACEMAMAGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartMunicipal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartMunicipal { static constexpr ::std::uintptr_t rva = 0xE9354C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartMunicipal"; using Fn = Fn_StartMunicipal; };
    ::System::Void StartMunicipal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_STARTMUNICIPAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_STARTMUNICIPAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartAirshipStreaming = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartAirshipStreaming { static constexpr ::std::uintptr_t rva = 0xE935680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartAirshipStreaming"; using Fn = Fn_StartAirshipStreaming; };
    ::System::Void StartAirshipStreaming(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_STARTAIRSHIPSTREAMING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_STARTAIRSHIPSTREAMING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRuntimeManagerRef = ::System::Void (*)(void*, ::RPG::Client::RuntimeGroupManager*, const ::MethodInfo*);
    struct Hook_SetRuntimeManagerRef { static constexpr ::std::uintptr_t rva = 0xE935D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRuntimeManagerRef"; using Fn = Fn_SetRuntimeManagerRef; };
    ::System::Void SetRuntimeManagerRef(::RPG::Client::RuntimeGroupManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_SETRUNTIMEMANAGERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RuntimeGroupManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_SETRUNTIMEMANAGERREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindMapObjectDynamicUpdateCallbacks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BindMapObjectDynamicUpdateCallbacks { static constexpr ::std::uintptr_t rva = 0xE92C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindMapObjectDynamicUpdateCallbacks"; using Fn = Fn_BindMapObjectDynamicUpdateCallbacks; };
    ::System::Void BindMapObjectDynamicUpdateCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_BINDMAPOBJECTDYNAMICUPDATECALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_BINDMAPOBJECTDYNAMICUPDATECALLBACKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnbindMapObjectDynamicUpdateCallbacks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnbindMapObjectDynamicUpdateCallbacks { static constexpr ::std::uintptr_t rva = 0xE935DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnbindMapObjectDynamicUpdateCallbacks"; using Fn = Fn_UnbindMapObjectDynamicUpdateCallbacks; };
    ::System::Void UnbindMapObjectDynamicUpdateCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_UNBINDMAPOBJECTDYNAMICUPDATECALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_UNBINDMAPOBJECTDYNAMICUPDATECALLBACKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE935FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EnterBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterBattle { static constexpr ::std::uintptr_t rva = 0xE936350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterBattle"; using Fn = Fn_EnterBattle; };
    ::System::Void EnterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_ENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_ENTERBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE936430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE936610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndOfTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfTick { static constexpr ::std::uintptr_t rva = 0xE9366C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndOfTick"; using Fn = Fn_EndOfTick; };
    ::System::Void EndOfTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_ENDOFTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_ENDOFTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PreInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PreInit { static constexpr ::std::uintptr_t rva = 0xE936730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreInit"; using Fn = Fn_PreInit; };
    ::System::Void PreInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_PREINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_PREINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadForProfile = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_LoadForProfile { static constexpr ::std::uintptr_t rva = 0xE936780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadForProfile"; using Fn = Fn_LoadForProfile; };
    ::System::Void LoadForProfile(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_LOADFORPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_LOADFORPROFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnterMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterMap { static constexpr ::std::uintptr_t rva = 0xE936B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnterMap"; using Fn = Fn_OnEnterMap; };
    ::System::Void OnEnterMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_ONENTERMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_ONENTERMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisposeSurfaceManager = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DisposeSurfaceManager { static constexpr ::std::uintptr_t rva = 0xE936B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisposeSurfaceManager"; using Fn = Fn_DisposeSurfaceManager; };
    ::System::Void DisposeSurfaceManager(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_DISPOSESURFACEMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_DISPOSESURFACEMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEnd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEnd { static constexpr ::std::uintptr_t rva = 0xE936C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEnd"; using Fn = Fn_m_OnAdventurePhaseEnd; };
    ::System::Void m_OnAdventurePhaseEnd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_ONADVENTUREPHASEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_ONADVENTUREPHASEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_MapDef = ::RPG::Client::MapDef* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MapDef { static constexpr ::std::uintptr_t rva = 0xE928550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MapDef"; using Fn = Fn_get_u_MapDef; };
    ::RPG::Client::MapDef* get_u_MapDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GET_MAPDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDef* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GET_MAPDEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_MapDef = ::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_set_u_MapDef { static constexpr ::std::uintptr_t rva = 0xE935C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__MapDef"; using Fn = Fn_set_u_MapDef; };
    ::System::Void set_u_MapDef(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_SET_MAPDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_SET_MAPDEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapDef = ::RPG::Client::MapDef* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapDef { static constexpr ::std::uintptr_t rva = 0xE914350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapDef"; using Fn = Fn_get_MapDef; };
    ::RPG::Client::MapDef* get_MapDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GET_MAPDEF_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDef* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GET_MAPDEF_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasDisposed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasDisposed { static constexpr ::std::uintptr_t rva = 0xE936F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasDisposed"; using Fn = Fn_get_HasDisposed; };
    ::System::Boolean get_HasDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GET_HASDISPOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GET_HASDISPOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SceneName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SceneName { static constexpr ::std::uintptr_t rva = 0xE936F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SceneName"; using Fn = Fn_get_SceneName; };
    ::System::String* get_SceneName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GET_SCENENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GET_SCENENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SceneName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SceneName { static constexpr ::std::uintptr_t rva = 0xE936F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SceneName"; using Fn = Fn_set_SceneName; };
    ::System::Void set_SceneName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_SET_SCENENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_SET_SCENENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartRoomID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartRoomID { static constexpr ::std::uintptr_t rva = 0xE936F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartRoomID"; using Fn = Fn_get_StartRoomID; };
    ::System::UInt32 get_StartRoomID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GET_STARTROOMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GET_STARTROOMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartRoomID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StartRoomID { static constexpr ::std::uintptr_t rva = 0xE936F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartRoomID"; using Fn = Fn_set_StartRoomID; };
    ::System::Void set_StartRoomID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_SET_STARTROOMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_SET_STARTROOMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HaveStartRoom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HaveStartRoom { static constexpr ::std::uintptr_t rva = 0xE936F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HaveStartRoom"; using Fn = Fn_get_HaveStartRoom; };
    ::System::Boolean get_HaveStartRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GET_HAVESTARTROOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GET_HAVESTARTROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMapHintManager = ::OFENEHICIDC* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMapHintManager { static constexpr ::std::uintptr_t rva = 0xE936F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapHintManager"; using Fn = Fn_GetMapHintManager; };
    ::OFENEHICIDC* GetMapHintManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GETMAPHINTMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFENEHICIDC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GETMAPHINTMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLoadingFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLoadingFinish { static constexpr ::std::uintptr_t rva = 0xE936FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLoadingFinish"; using Fn = Fn_get_IsLoadingFinish; };
    ::System::Boolean get_IsLoadingFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_GET_ISLOADINGFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_GET_ISLOADINGFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadForBattleWithoutPhase_b_u_153_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadForBattleWithoutPhase_b_u_153_0 { static constexpr ::std::uintptr_t rva = 0xE9370B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadForBattleWithoutPhase>b__153_0"; using Fn = Fn_m_LoadForBattleWithoutPhase_b_u_153_0; };
    ::System::Void m_LoadForBattleWithoutPhase_b_u_153_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_LOADFORBATTLEWITHOUTPHASE_B_153_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_LOADFORBATTLEWITHOUTPHASE_B_153_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Map) == 0xC8, "Map size mismatch");
static_assert(offsetof(Map, m_MapObjectOwner_k_u_BackingField) == 0x10, "Map.m_MapObjectOwner_k_u_BackingField offset mismatch");
static_assert(offsetof(Map, CurrentCacheRequest) == 0x18, "Map.CurrentCacheRequest offset mismatch");
static_assert(offsetof(Map, m_LoadBattleFinish) == 0x20, "Map.m_LoadBattleFinish offset mismatch");
static_assert(offsetof(Map, _surfaceManager) == 0x28, "Map._surfaceManager offset mismatch");
static_assert(offsetof(Map, m_PreStage) == 0x30, "Map.m_PreStage offset mismatch");
static_assert(offsetof(Map, m_FinishLoadingNewMapObjects) == 0x38, "Map.m_FinishLoadingNewMapObjects offset mismatch");
static_assert(offsetof(Map, m_AllMapObjects) == 0x40, "Map.m_AllMapObjects offset mismatch");
static_assert(offsetof(Map, m_SceneName_k_u_BackingField) == 0x48, "Map.m_SceneName_k_u_BackingField offset mismatch");
static_assert(offsetof(Map, m_RuntimeGroupManager) == 0x50, "Map.m_RuntimeGroupManager offset mismatch");
static_assert(offsetof(Map, _conflict) == 0x58, "Map._conflict offset mismatch");
static_assert(offsetof(Map, RequestQueue) == 0x60, "Map.RequestQueue offset mismatch");
static_assert(offsetof(Map, _municipalManager) == 0x68, "Map._municipalManager offset mismatch");
static_assert(offsetof(Map, m_FadingOutMapObjects) == 0x70, "Map.m_FadingOutMapObjects offset mismatch");
static_assert(offsetof(Map, m_MapObjectsByGroupInstanceID) == 0x78, "Map.m_MapObjectsByGroupInstanceID offset mismatch");
static_assert(offsetof(Map, _cityAtmosphereStreaming) == 0x80, "Map._cityAtmosphereStreaming offset mismatch");
static_assert(offsetof(Map, m_Minimap_k_u_BackingField) == 0x88, "Map.m_Minimap_k_u_BackingField offset mismatch");
static_assert(offsetof(Map, m_PreShowRemoveObjectSet) == 0x90, "Map.m_PreShowRemoveObjectSet offset mismatch");
static_assert(offsetof(Map, m_InitLoadedGroups) == 0x98, "Map.m_InitLoadedGroups offset mismatch");
static_assert(offsetof(Map, m_NpcRecycleBin) == 0xA0, "Map.m_NpcRecycleBin offset mismatch");
static_assert(offsetof(Map, m_Stage) == 0xA8, "Map.m_Stage offset mismatch");
static_assert(offsetof(Map, m_MapDefInternal) == 0xB0, "Map.m_MapDefInternal offset mismatch");
static_assert(offsetof(Map, m_EnableConflictRefresh) == 0xB8, "Map.m_EnableConflictRefresh offset mismatch");
static_assert(offsetof(Map, m_CanProcessUpdateReq) == 0xB9, "Map.m_CanProcessUpdateReq offset mismatch");
static_assert(offsetof(Map, m_HasDisposed) == 0xBA, "Map.m_HasDisposed offset mismatch");
static_assert(offsetof(Map, m_MarkDontDestroyStage_k_u_BackingField) == 0xBB, "Map.m_MarkDontDestroyStage_k_u_BackingField offset mismatch");
static_assert(offsetof(Map, m_StartRoomID_k_u_BackingField) == 0xBC, "Map.m_StartRoomID_k_u_BackingField offset mismatch");
static_assert(offsetof(Map, m_FrameBatchEntityRefreshFinishFlag) == 0xC0, "Map.m_FrameBatchEntityRefreshFinishFlag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
