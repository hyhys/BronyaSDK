#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dl/DLKOJNFHEGG.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ga/GameModeType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelDimensionBakedInfo.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MAPDEF_CTOR_OFFSET UNITYSDK_OFFSET(0xE941BF0)
#define RPG_CLIENT_MAPDEF_CCTOR_OFFSET UNITYSDK_OFFSET(0xE954C20)
#define RPG_CLIENT_MAPDEF_UPDATEBUFFS_OFFSET UNITYSDK_OFFSET(0xE940550)
#define RPG_CLIENT_MAPDEF_UPDATEBUFF_OFFSET UNITYSDK_OFFSET(0xE9407F0)
#define RPG_CLIENT_MAPDEF_REMOVEBUFF_OFFSET UNITYSDK_OFFSET(0xE940E60)
#define RPG_CLIENT_MAPDEF_QUERYBUFFINFO_OFFSET UNITYSDK_OFFSET(0xE941240)
#define RPG_CLIENT_MAPDEF_COPYBUFFINFOS_OFFSET UNITYSDK_OFFSET(0xE9412D0)
#define RPG_CLIENT_MAPDEF_REMOVEBUFF_OFFSET_2 UNITYSDK_OFFSET(0xE940FD0)
#define RPG_CLIENT_MAPDEF_ADDBUFF_OFFSET UNITYSDK_OFFSET(0xE940B10)
#define RPG_CLIENT_MAPDEF_INCBUFFSTAMP_OFFSET UNITYSDK_OFFSET(0xE9417F0)
#define RPG_CLIENT_MAPDEF_GETORCREATEENTITYBUFFDEF_OFFSET UNITYSDK_OFFSET(0xE940960)
#define RPG_CLIENT_MAPDEF_GET_TEAMBUFF_OFFSET UNITYSDK_OFFSET(0xE941850)
#define RPG_CLIENT_MAPDEF_GET_LASTUPDATEDBUFFSTAMP_OFFSET UNITYSDK_OFFSET(0xE9418A0)
#define RPG_CLIENT_MAPDEF_SET_LASTUPDATEDBUFFSTAMP_OFFSET UNITYSDK_OFFSET(0xE9418B0)
#define RPG_CLIENT_MAPDEF_BINDBUILDER_OFFSET UNITYSDK_OFFSET(0xE9418C0)
#define RPG_CLIENT_MAPDEF_INITPATHWAYS_OFFSET UNITYSDK_OFFSET(0xE941910)
#define RPG_CLIENT_MAPDEF_INITBATTLEAREADEFS_OFFSET UNITYSDK_OFFSET(0xE941960)
#define RPG_CLIENT_MAPDEF_INITANCHORDEFS_OFFSET UNITYSDK_OFFSET(0xE9419B0)
#define RPG_CLIENT_MAPDEF_INITLEVELAREACONFIGPREFABPATHS_OFFSET UNITYSDK_OFFSET(0xE941A00)
#define RPG_CLIENT_MAPDEF_TRYGETPATHWAY_OFFSET UNITYSDK_OFFSET(0xE92CD60)
#define RPG_CLIENT_MAPDEF_GET_BUILDER_OFFSET UNITYSDK_OFFSET(0xE941A50)
#define RPG_CLIENT_MAPDEF_CREATE_OFFSET UNITYSDK_OFFSET(0xE941AA0)
#define RPG_CLIENT_MAPDEF_TRYGETRUNTIMEGROUPINFO_OFFSET UNITYSDK_OFFSET(0xE9143B0)
#define RPG_CLIENT_MAPDEF_TRYGETMAPANCHORDEF_OFFSET UNITYSDK_OFFSET(0xE944800)
#define RPG_CLIENT_MAPDEF_TRYGETANCHORDEFBYNAME_OFFSET UNITYSDK_OFFSET(0xE944910)
#define RPG_CLIENT_MAPDEF_GETSTARTANCHOR_OFFSET UNITYSDK_OFFSET(0xE944BD0)
#define RPG_CLIENT_MAPDEF_INITFLOORINFO_OFFSET UNITYSDK_OFFSET(0xE9426E0)
#define RPG_CLIENT_MAPDEF_INITDIMENSIONINFO_OFFSET UNITYSDK_OFFSET(0xE9427C0)
#define RPG_CLIENT_MAPDEF_INITGROUPDATA_OFFSET UNITYSDK_OFFSET(0xE942870)
#define RPG_CLIENT_MAPDEF_GETRTFLOORINFOPATH_OFFSET UNITYSDK_OFFSET(0xE944DC0)
#define RPG_CLIENT_MAPDEF_INITERAFLIPPERDATA_OFFSET UNITYSDK_OFFSET(0xE943020)
#define RPG_CLIENT_MAPDEF_INITMAPROTATIONINFO_OFFSET UNITYSDK_OFFSET(0xE942A90)
#define RPG_CLIENT_MAPDEF_INITLEVELLITTLEGAMEINFO_OFFSET UNITYSDK_OFFSET(0xE9430D0)
#define RPG_CLIENT_MAPDEF_INITMAPFIVEDIMINFO_OFFSET UNITYSDK_OFFSET(0xE943580)
#define RPG_CLIENT_MAPDEF_POSTINITMAPFIVEDIMINFO_OFFSET UNITYSDK_OFFSET(0xE9442C0)
#define RPG_CLIENT_MAPDEF_INITLEVELNAVMAPCONFIG_OFFSET UNITYSDK_OFFSET(0xE943B50)
#define RPG_CLIENT_MAPDEF_INITLEVELREGIONINFOS_OFFSET UNITYSDK_OFFSET(0xE943C20)
#define RPG_CLIENT_MAPDEF_INITLEVELFLOORBAKEDINFOCONFIG_OFFSET UNITYSDK_OFFSET(0xE943CB0)
#define RPG_CLIENT_MAPDEF_GET_RUNTIMEGROUPINFOS_OFFSET UNITYSDK_OFFSET(0xE92DB90)
#define RPG_CLIENT_MAPDEF_GET_BATTLEAREADEFS_OFFSET UNITYSDK_OFFSET(0xE92D480)
#define RPG_CLIENT_MAPDEF_GET_ANCHORDEFS_OFFSET UNITYSDK_OFFSET(0xE92DAF0)
#define RPG_CLIENT_MAPDEF_GET_LEVELAREACONFIGPREFABPATHS_OFFSET UNITYSDK_OFFSET(0xE92DB40)
#define RPG_CLIENT_MAPDEF_GET_MAPROTATIONINFO_OFFSET UNITYSDK_OFFSET(0xE945140)
#define RPG_CLIENT_MAPDEF_SET_MAPROTATIONINFO_OFFSET UNITYSDK_OFFSET(0xE945150)
#define RPG_CLIENT_MAPDEF_GET_ERAFLIPCONFIG_OFFSET UNITYSDK_OFFSET(0xE945160)
#define RPG_CLIENT_MAPDEF_SET_ERAFLIPCONFIG_OFFSET UNITYSDK_OFFSET(0xE945170)
#define RPG_CLIENT_MAPDEF_GET_MAPFIVEDIMINFO_OFFSET UNITYSDK_OFFSET(0xE945180)
#define RPG_CLIENT_MAPDEF_SET_MAPFIVEDIMINFO_OFFSET UNITYSDK_OFFSET(0xE9451A0)
#define RPG_CLIENT_MAPDEF_GET_HASLEVELLITTLEGAME_OFFSET UNITYSDK_OFFSET(0xE9451C0)
#define RPG_CLIENT_MAPDEF_SET_HASLEVELLITTLEGAME_OFFSET UNITYSDK_OFFSET(0xE9451D0)
#define RPG_CLIENT_MAPDEF_GETMAPPOSECONFIGPATH_OFFSET UNITYSDK_OFFSET(0xE944FB0)
#define RPG_CLIENT_MAPDEF_GETFLOORBAKEDCFGPATH_OFFSET UNITYSDK_OFFSET(0xE945090)
#define RPG_CLIENT_MAPDEF_PEEKSENDGROUPSAVEDATA_OFFSET UNITYSDK_OFFSET(0xE9451E0)
#define RPG_CLIENT_MAPDEF_SAVEGROUPINFO_OFFSET UNITYSDK_OFFSET(0xE945280)
#define RPG_CLIENT_MAPDEF_CLEARGROUPCUSTOMSAVEDATA_OFFSET UNITYSDK_OFFSET(0xE9453E0)
#define RPG_CLIENT_MAPDEF_ONGETGROUPSAVEDATAERRORRSP_OFFSET UNITYSDK_OFFSET(0xE945510)
#define RPG_CLIENT_MAPDEF_ONGETGROUPSAVEDATARSP_OFFSET UNITYSDK_OFFSET(0xE9455E0)
#define RPG_CLIENT_MAPDEF_CANSENDCUSTOMSAVEDATA_OFFSET UNITYSDK_OFFSET(0xE945880)
#define RPG_CLIENT_MAPDEF_ADDWAITGROUPSAVEDATAREQ_OFFSET UNITYSDK_OFFSET(0xE945900)
#define RPG_CLIENT_MAPDEF_GETGROUPSAVEINFO_OFFSET UNITYSDK_OFFSET(0xE945BA0)
#define RPG_CLIENT_MAPDEF_SETGROUPSAVEDATA_OFFSET UNITYSDK_OFFSET(0xE945C60)
#define RPG_CLIENT_MAPDEF_GENGROUPSAVEDATAFROMDATADICT_OFFSET UNITYSDK_OFFSET(0xE9460A0)
#define RPG_CLIENT_MAPDEF_PACKCURRENTMAPDEFCACHEDSAVEDATA_OFFSET UNITYSDK_OFFSET(0xE945950)
#define RPG_CLIENT_MAPDEF_APPENDPROPDATATOGROUPDATA_OFFSET UNITYSDK_OFFSET(0xE9452F0)
#define RPG_CLIENT_MAPDEF_RECYCLESETGROUPCUSTOMSAVEDATACSREQ_OFFSET UNITYSDK_OFFSET(0xE9457F0)
#define RPG_CLIENT_MAPDEF_GET_WAITSAVEDATARSPGROUP_OFFSET UNITYSDK_OFFSET(0xE946330)
#define RPG_CLIENT_MAPDEF_SET_WAITSAVEDATARSPGROUP_OFFSET UNITYSDK_OFFSET(0xE946340)
#define RPG_CLIENT_MAPDEF_INITFLOORCUSTOMVALUES_OFFSET UNITYSDK_OFFSET(0xE946350)
#define RPG_CLIENT_MAPDEF_GET_FLOORCUSTOMVALUES_OFFSET UNITYSDK_OFFSET(0xE9464F0)
#define RPG_CLIENT_MAPDEF_SET_FLOORCUSTOMVALUES_OFFSET UNITYSDK_OFFSET(0xE946500)
#define RPG_CLIENT_MAPDEF_GET_FLOORCONSTVALUES_OFFSET UNITYSDK_OFFSET(0xE946510)
#define RPG_CLIENT_MAPDEF_SET_FLOORCONSTVALUES_OFFSET UNITYSDK_OFFSET(0xE946520)
#define RPG_CLIENT_MAPDEF_GET_PLANECFG_OFFSET UNITYSDK_OFFSET(0xE92D000)
#define RPG_CLIENT_MAPDEF_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0xE9147A0)
#define RPG_CLIENT_MAPDEF_GET_PLANETYPE_OFFSET UNITYSDK_OFFSET(0xE934260)
#define RPG_CLIENT_MAPDEF_GET_SUBTYPE_OFFSET UNITYSDK_OFFSET(0xE946530)
#define RPG_CLIENT_MAPDEF_GET_PLANEID_OFFSET UNITYSDK_OFFSET(0xE946580)
#define RPG_CLIENT_MAPDEF_GET_ISTOWN_OFFSET UNITYSDK_OFFSET(0xE9465D0)
#define RPG_CLIENT_MAPDEF_GET_ISMAZE_OFFSET UNITYSDK_OFFSET(0xE946630)
#define RPG_CLIENT_MAPDEF_GET_ISCHALLENGE_OFFSET UNITYSDK_OFFSET(0xE9466A0)
#define RPG_CLIENT_MAPDEF_GET_ISTRAIN_OFFSET UNITYSDK_OFFSET(0xE946700)
#define RPG_CLIENT_MAPDEF_GET_ISRAID_OFFSET UNITYSDK_OFFSET(0xE946760)
#define RPG_CLIENT_MAPDEF_GET_FLOORTYPE_OFFSET UNITYSDK_OFFSET(0xE9467C0)
#define RPG_CLIENT_MAPDEF_GET_MUNICIPALPATH_OFFSET UNITYSDK_OFFSET(0xE935620)
#define RPG_CLIENT_MAPDEF_GET_ENABLEGROUPSTREAMING_OFFSET UNITYSDK_OFFSET(0xE946820)
#define RPG_CLIENT_MAPDEF_GET_STAGEDATA_OFFSET UNITYSDK_OFFSET(0xE946890)
#define RPG_CLIENT_MAPDEF_GET_CONSTVALUECONFIG_OFFSET UNITYSDK_OFFSET(0xE9464A0)
#define RPG_CLIENT_MAPDEF_GET_SAVEDVALUECONFIG_OFFSET UNITYSDK_OFFSET(0xE9468E0)
#define RPG_CLIENT_MAPDEF_GET_TAGCONTAINER_OFFSET UNITYSDK_OFFSET(0xE946930)
#define RPG_CLIENT_MAPDEF_GET_CUSTOMVALUECONFIG_OFFSET UNITYSDK_OFFSET(0xE946450)
#define RPG_CLIENT_MAPDEF_GET_VALIDSUBMAPLIST_OFFSET UNITYSDK_OFFSET(0xE946980)
#define RPG_CLIENT_MAPDEF_GET_CAMERAPREFABPATH_OFFSET UNITYSDK_OFFSET(0xE9469D0)
#define RPG_CLIENT_MAPDEF_GET_ENABLEGROUPREGIONSTREAMING_OFFSET UNITYSDK_OFFSET(0xE946A20)
#define RPG_CLIENT_MAPDEF_GET_STAGEDATAPATH_OFFSET UNITYSDK_OFFSET(0xE934210)
#define RPG_CLIENT_MAPDEF_GET_NAVMAPCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xE945040)
#define RPG_CLIENT_MAPDEF_GET_MAPCAMERATYPE_OFFSET UNITYSDK_OFFSET(0xE946A70)
#define RPG_CLIENT_MAPDEF_GET_LAYERTOAREAMASK_OFFSET UNITYSDK_OFFSET(0xE946AC0)
#define RPG_CLIENT_MAPDEF_GET_ENVIRONMENTPROFILEPATH_OFFSET UNITYSDK_OFFSET(0xE946B10)
#define RPG_CLIENT_MAPDEF_GET_BATTLEAREAINFOS_OFFSET UNITYSDK_OFFSET(0xE946B60)
#define RPG_CLIENT_MAPDEF_GET_DIMENSIONCATEGORY_OFFSET UNITYSDK_OFFSET(0xE946BB0)
#define RPG_CLIENT_MAPDEF_ISFEATUREFLOOR_OFFSET UNITYSDK_OFFSET(0xE944F20)
#define RPG_CLIENT_MAPDEF_GET_NAVMAPCONFIG_OFFSET UNITYSDK_OFFSET(0xE935CE0)
#define RPG_CLIENT_MAPDEF_GET_REGIONCONFIG_OFFSET UNITYSDK_OFFSET(0xE946C00)
#define RPG_CLIENT_MAPDEF_GET_FLOORBAKEDINFOCONFIG_OFFSET UNITYSDK_OFFSET(0xE927CF0)
#define RPG_CLIENT_MAPDEF_GET_DIMENSIONBAKEDINFO_OFFSET UNITYSDK_OFFSET(0xE946C40)
#define RPG_CLIENT_MAPDEF_SET_DIMENSIONBAKEDINFO_OFFSET UNITYSDK_OFFSET(0xE946C50)
#define RPG_CLIENT_MAPDEF_GETGROUPCOMMONINFO_OFFSET UNITYSDK_OFFSET(0xE944E10)
#define RPG_CLIENT_MAPDEF_INITFLOORSAVEDVALUE_OFFSET UNITYSDK_OFFSET(0xE946C60)
#define RPG_CLIENT_MAPDEF_GET_FLOORSAVEDVALUES_OFFSET UNITYSDK_OFFSET(0xE947070)
#define RPG_CLIENT_MAPDEF_SET_FLOORSAVEDVALUES_OFFSET UNITYSDK_OFFSET(0xE947080)
#define RPG_CLIENT_MAPDEF_INITSERVERGROUPS_OFFSET UNITYSDK_OFFSET(0xE947090)
#define RPG_CLIENT_MAPDEF_INITACTIVESERVERHOYOGROUP_OFFSET UNITYSDK_OFFSET(0xE947850)
#define RPG_CLIENT_MAPDEF_REFRESHSERVERHOYOGROUP_OFFSET UNITYSDK_OFFSET(0xE947C30)
#define RPG_CLIENT_MAPDEF_INITACTIVATEHOYOGROUPBYMISSION_OFFSET UNITYSDK_OFFSET(0xE9481C0)
#define RPG_CLIENT_MAPDEF_INITACTIVATEHOYOGROUPBYLEVEL_OFFSET UNITYSDK_OFFSET(0xE949910)
#define RPG_CLIENT_MAPDEF_INITACTIVATEHOYOGROUPBYNORMAL_OFFSET UNITYSDK_OFFSET(0xE949F50)
#define RPG_CLIENT_MAPDEF_INITACTIVATEHOYOGROUPBYATMOSPHERE_OFFSET UNITYSDK_OFFSET(0xE94A600)
#define RPG_CLIENT_MAPDEF_INITACTIVATEHOYOGROUPBYCUSTOMGROUP_OFFSET UNITYSDK_OFFSET(0xE94ABD0)
#define RPG_CLIENT_MAPDEF_REFRESHHOYOGROUPACTIVEDEACTIVEBYMISSION_OFFSET UNITYSDK_OFFSET(0xE94B120)
#define RPG_CLIENT_MAPDEF_REFRESHHOYOGROUPACTIVEDEACTIVEBYMISSIONCUSTOMVALUE_OFFSET UNITYSDK_OFFSET(0xE94B8B0)
#define RPG_CLIENT_MAPDEF_REFRESHHOYOGROUPACTIVEDEACTIVEBYATMOSPHERE_OFFSET UNITYSDK_OFFSET(0xE94BED0)
#define RPG_CLIENT_MAPDEF_REFRESHHOYOGROUPACTIVEDEACTIVEBYFSV_OFFSET UNITYSDK_OFFSET(0xE94C130)
#define RPG_CLIENT_MAPDEF_ACTIVECUSTOMGROUP_OFFSET UNITYSDK_OFFSET(0xE94C430)
#define RPG_CLIENT_MAPDEF_DEACTIVECUSTOMGROUP_OFFSET UNITYSDK_OFFSET(0xE94C570)
#define RPG_CLIENT_MAPDEF_REFRESHANDLOADHOYOGROUP_OFFSET UNITYSDK_OFFSET(0xE94C0C0)
#define RPG_CLIENT_MAPDEF_GETACTIVEGROUPINFOBYMISSIONCUSTOMVALUE_OFFSET UNITYSDK_OFFSET(0xE948FA0)
#define RPG_CLIENT_MAPDEF_CHECKHOYOGROUPPENDINGACTIVE_OFFSET UNITYSDK_OFFSET(0xE94C6A0)
#define RPG_CLIENT_MAPDEF_CHECKGROUPREPEATACTIVE_OFFSET UNITYSDK_OFFSET(0xE94C7B0)
#define RPG_CLIENT_MAPDEF_ACTIVEHOYOGROUP_OFFSET UNITYSDK_OFFSET(0xE9478E0)
#define RPG_CLIENT_MAPDEF_ACTIVECLIENTHOYOGROUP_OFFSET UNITYSDK_OFFSET(0xE94CA10)
#define RPG_CLIENT_MAPDEF_ACTIVESERVERHOYOGROUP_OFFSET UNITYSDK_OFFSET(0xE94CC00)
#define RPG_CLIENT_MAPDEF_DEACTIVATEHOYOGROUP_OFFSET UNITYSDK_OFFSET(0xE947EC0)
#define RPG_CLIENT_MAPDEF_GETACTIVEGROUPDEFS_OFFSET UNITYSDK_OFFSET(0xE94CF70)
#define RPG_CLIENT_MAPDEF_GETGROUPSTATE_OFFSET UNITYSDK_OFFSET(0xE94D1E0)
#define RPG_CLIENT_MAPDEF_TRYGETGROUPSTATE_OFFSET UNITYSDK_OFFSET(0xE94D2F0)
#define RPG_CLIENT_MAPDEF_GETMAPGROUPDEF_OFFSET UNITYSDK_OFFSET(0xE94CE40)
#define RPG_CLIENT_MAPDEF_TRYGETMAPGROUPDEF_OFFSET UNITYSDK_OFFSET(0xE9102C0)
#define RPG_CLIENT_MAPDEF_ISGROUPACTIVE_OFFSET UNITYSDK_OFFSET(0xE94D3B0)
#define RPG_CLIENT_MAPDEF_GETACTIVEGROUPIDS_OFFSET UNITYSDK_OFFSET(0xE94D410)
#define RPG_CLIENT_MAPDEF_GET_SERVERGROUPDEFS_OFFSET UNITYSDK_OFFSET(0xE94D640)
#define RPG_CLIENT_MAPDEF_GET_CLIENTGROUPDEFS_OFFSET UNITYSDK_OFFSET(0xE94D650)
#define RPG_CLIENT_MAPDEF_TRYGETORACTIVEMAPLEGACYGROUPDEF_OFFSET UNITYSDK_OFFSET(0xE94D660)
#define RPG_CLIENT_MAPDEF_ACTIVEMAPCLIENTLEGACYGROUP_OFFSET UNITYSDK_OFFSET(0xE94D8C0)
#define RPG_CLIENT_MAPDEF_TRYDEACTIVEMAPLEGACYGROUPAFTERREMOVE_OFFSET UNITYSDK_OFFSET(0xE94DAD0)
#define RPG_CLIENT_MAPDEF_DEACTIVEMAPLEGACYGROUP_OFFSET UNITYSDK_OFFSET(0xE94DBB0)
#define RPG_CLIENT_MAPDEF_TRYGETMAPLEGACYGROUPDEF_OFFSET UNITYSDK_OFFSET(0xE94DC70)
#define RPG_CLIENT_MAPDEF_GETMAPLEGACYGROUPDEF_OFFSET UNITYSDK_OFFSET(0xE94DD10)
#define RPG_CLIENT_MAPDEF_CLEARLEGACYGROUPDEFS_OFFSET UNITYSDK_OFFSET(0xE94DDC0)
#define RPG_CLIENT_MAPDEF_CLEARALLMAPENTITYNEWTAG_OFFSET UNITYSDK_OFFSET(0xE94E170)
#define RPG_CLIENT_MAPDEF_ISLEGACYGROUPLOADED_OFFSET UNITYSDK_OFFSET(0xE94E640)
#define RPG_CLIENT_MAPDEF_GET_LEGACYGROUPDEFS_OFFSET UNITYSDK_OFFSET(0xE94E6C0)
#define RPG_CLIENT_MAPDEF_CHECKMAZECROSSFLOORCONDITION_OFFSET UNITYSDK_OFFSET(0xE94E6D0)
#define RPG_CLIENT_MAPDEF_UPDATEMAZECROSSFLOORCONDITION_OFFSET UNITYSDK_OFFSET(0xE94E730)
#define RPG_CLIENT_MAPDEF_ADDNONGROUPSERVERNPCDEF_OFFSET UNITYSDK_OFFSET(0xE94E820)
#define RPG_CLIENT_MAPDEF_ADDNONGROUPSERVERNPCMONSTERDEF_OFFSET UNITYSDK_OFFSET(0xE94EA50)
#define RPG_CLIENT_MAPDEF_ADDNONGROUPSERVERPROPDEF_OFFSET UNITYSDK_OFFSET(0xE94EC80)
#define RPG_CLIENT_MAPDEF_ADDNONGROUPSERVERDISTRICTDEF_OFFSET UNITYSDK_OFFSET(0xE94EF40)
#define RPG_CLIENT_MAPDEF_ADDNONGROUPLOCALDISTRICTDEF_OFFSET UNITYSDK_OFFSET(0xE94EFD0)
#define RPG_CLIENT_MAPDEF_REMOVENONGROUPSERVERENTITYDEF_OFFSET UNITYSDK_OFFSET(0xE94F370)
#define RPG_CLIENT_MAPDEF_INITCLIENTHOYOGROUPBYSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xE94F790)
#define RPG_CLIENT_MAPDEF_INITSERVERHOYOGROUPBYSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xE94F950)
#define RPG_CLIENT_MAPDEF_ACTIVEHOYOGROUPBYSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xE94FB20)
#define RPG_CLIENT_MAPDEF_SETPERFORMANCESNAPSHOT_OFFSET UNITYSDK_OFFSET(0xE94FDC0)
#define RPG_CLIENT_MAPDEF_GET_PERFORMANCESNAPSHOT_OFFSET UNITYSDK_OFFSET(0xE94FE10)
#define RPG_CLIENT_MAPDEF_SET_PERFORMANCESNAPSHOT_OFFSET UNITYSDK_OFFSET(0xE94FE20)
#define RPG_CLIENT_MAPDEF_GET_HASPERFORMANCESNAPSHOT_OFFSET UNITYSDK_OFFSET(0xE94FE30)
#define RPG_CLIENT_MAPDEF_INITPERFORMANCESTANDALONEPLAY_OFFSET UNITYSDK_OFFSET(0xE94FE80)
#define RPG_CLIENT_MAPDEF_INITACTIVATEHOYOGROUPBYSTANDALONEPERFORMANCETAG_OFFSET UNITYSDK_OFFSET(0xE94FEE0)
#define RPG_CLIENT_MAPDEF_GET_PERFORMANCESTANDALONEPLAYSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xE950500)
#define RPG_CLIENT_MAPDEF_SET_PERFORMANCESTANDALONEPLAYSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xE950510)
#define RPG_CLIENT_MAPDEF_ADDSERVERSUMMONUNITDEF_OFFSET UNITYSDK_OFFSET(0xE950520)
#define RPG_CLIENT_MAPDEF_CLEARLOCALENTITY_OFFSET UNITYSDK_OFFSET(0xE950660)
#define RPG_CLIENT_MAPDEF_REMOVESERVERENTITIES_OFFSET UNITYSDK_OFFSET(0xE950A30)
#define RPG_CLIENT_MAPDEF_REMOVESERVERENTITY_OFFSET UNITYSDK_OFFSET(0xE950ED0)
#define RPG_CLIENT_MAPDEF_TRYGETMAPGROUPDEFBYSERVERENTITYID_OFFSET UNITYSDK_OFFSET(0xE951060)
#define RPG_CLIENT_MAPDEF_TRYGETLEGACYMAPGROUPDEFBYSERVERENTITYID_OFFSET UNITYSDK_OFFSET(0xE951150)
#define RPG_CLIENT_MAPDEF_TRYGETMAPENTITYDEF_OFFSET UNITYSDK_OFFSET(0xE951240)
#define RPG_CLIENT_MAPDEF_TRYGETSUMMONUNITDEF_OFFSET UNITYSDK_OFFSET(0xE9512C0)
#define RPG_CLIENT_MAPDEF_GETSUMMONUNITDEFS_OFFSET UNITYSDK_OFFSET(0xE951350)
#define RPG_CLIENT_MAPDEF_GETALLENABLECHECKPOINT_OFFSET UNITYSDK_OFFSET(0xE951430)
#define RPG_CLIENT_MAPDEF_TRYGETMAPPROPDEF_OFFSET UNITYSDK_OFFSET(0xE914290)
#define RPG_CLIENT_MAPDEF_TRYGETMAPNPCDEF_OFFSET UNITYSDK_OFFSET(0xE918930)
#define RPG_CLIENT_MAPDEF_TRYGETMAPDISTRICTDEF_OFFSET UNITYSDK_OFFSET(0xE918E20)
#define RPG_CLIENT_MAPDEF_TRYGETMAPENTITYDEF_OFFSET_2 UNITYSDK_OFFSET(0xE951620)
#define RPG_CLIENT_MAPDEF_TRYGETENTITYDEFSINGROUP_OFFSET UNITYSDK_OFFSET(0xE9516A0)
#define RPG_CLIENT_MAPDEF_CHECKENTITYEXISTBYSERVERID_OFFSET UNITYSDK_OFFSET(0xE951750)
#define RPG_CLIENT_MAPDEF_CHECKSUMMONUNITEXISTBYSERVERID_OFFSET UNITYSDK_OFFSET(0xE951810)
#define RPG_CLIENT_MAPDEF_CHECKPROPEXISTBYSERVERID_OFFSET UNITYSDK_OFFSET(0xE9518A0)
#define RPG_CLIENT_MAPDEF_UPDATEPROPSTATE_OFFSET UNITYSDK_OFFSET(0xE951910)
#define RPG_CLIENT_MAPDEF_UPDATEPROPSTATE_OFFSET_2 UNITYSDK_OFFSET(0xE9519F0)
#define RPG_CLIENT_MAPDEF_UPDATENPCMONSTEREXTRAINFO_LEGACY_OFFSET UNITYSDK_OFFSET(0xE951CA0)
#define RPG_CLIENT_MAPDEF_UPDATENPCEXTRAINFO_LEGACY_OFFSET UNITYSDK_OFFSET(0xE951D90)
#define RPG_CLIENT_MAPDEF_UPDATEPROPEXTRAINFO_OFFSET UNITYSDK_OFFSET(0xE951E80)
#define RPG_CLIENT_MAPDEF_UPDATEPROPSYNCTRIGGER_OFFSET UNITYSDK_OFFSET(0xE951F90)
#define RPG_CLIENT_MAPDEF_UPDATEPROPSYNCTRIGGER_OFFSET_2 UNITYSDK_OFFSET(0xE952240)
#define RPG_CLIENT_MAPDEF_UPDATEPROP_LEGACY_OFFSET UNITYSDK_OFFSET(0xE952470)
#define RPG_CLIENT_MAPDEF_UPDATESUMMONUNIT_OFFSET UNITYSDK_OFFSET(0xE952570)
#define RPG_CLIENT_MAPDEF_CHECKPOINTREFRESHMONSTERREQ_OFFSET UNITYSDK_OFFSET(0xE952750)
#define RPG_CLIENT_MAPDEF_INITSTARTPOSITIONROTATION_OFFSET UNITYSDK_OFFSET(0xE952880)
#define RPG_CLIENT_MAPDEF_SETSTARTPOSITIONROTATIONBYID_OFFSET UNITYSDK_OFFSET(0xE9528F0)
#define RPG_CLIENT_MAPDEF_UPDATEOPENEDCHESTS_OFFSET UNITYSDK_OFFSET(0xE952A60)
#define RPG_CLIENT_MAPDEF_ADDOPENEDCHEST_OFFSET UNITYSDK_OFFSET(0xE952BA0)
#define RPG_CLIENT_MAPDEF_COPYBASICINFOS_OFFSET UNITYSDK_OFFSET(0xE952C30)
#define RPG_CLIENT_MAPDEF_HASSERVERENTITYLOADEDBYGROUPID_OFFSET UNITYSDK_OFFSET(0xE952CC0)
#define RPG_CLIENT_MAPDEF_UPDATECLIENTPOSVERSION_OFFSET UNITYSDK_OFFSET(0xE952D50)
#define RPG_CLIENT_MAPDEF_GETMINIMAPVOLUMEDATA_OFFSET UNITYSDK_OFFSET(0xE952DA0)
#define RPG_CLIENT_MAPDEF_INTERNAL_ADDSERVERNPCDEF_OFFSET UNITYSDK_OFFSET(0xE94E8B0)
#define RPG_CLIENT_MAPDEF_INTERNAL_ADDSERVERNPCMONSTERDEF_OFFSET UNITYSDK_OFFSET(0xE94EAE0)
#define RPG_CLIENT_MAPDEF_INTERNAL_ADDSERVERPROPDEF_OFFSET UNITYSDK_OFFSET(0xE94ED10)
#define RPG_CLIENT_MAPDEF_INTERNAL_ADDSERVERDISTRICTDEF_OFFSET UNITYSDK_OFFSET(0xE952FD0)
#define RPG_CLIENT_MAPDEF_INTERNAL_REMOVESERVERENTITYDEF_OFFSET UNITYSDK_OFFSET(0xE94F420)
#define RPG_CLIENT_MAPDEF_INTERNAL_ADDNPCDEF_OFFSET UNITYSDK_OFFSET(0xE953060)
#define RPG_CLIENT_MAPDEF_INTERNAL_ADDNPCMONSTERDEF_OFFSET UNITYSDK_OFFSET(0xE9532F0)
#define RPG_CLIENT_MAPDEF_INTERNAL_ADDPROPDEF_OFFSET UNITYSDK_OFFSET(0xE9535B0)
#define RPG_CLIENT_MAPDEF_INTERNAL_ADDDISTRICTDEF_OFFSET UNITYSDK_OFFSET(0xE953840)
#define RPG_CLIENT_MAPDEF_INTERNAL_REMOVEENTITYDEF_OFFSET UNITYSDK_OFFSET(0xE953AD0)
#define RPG_CLIENT_MAPDEF_INTERNAL_ADDLOCALNPCDEF_OFFSET UNITYSDK_OFFSET(0xE953D80)
#define RPG_CLIENT_MAPDEF_INTERNAL_ADDLOCALNPCMONSTERDEF_OFFSET UNITYSDK_OFFSET(0xE954090)
#define RPG_CLIENT_MAPDEF_INTERNAL_ADDLOCALPROPDEF_OFFSET UNITYSDK_OFFSET(0xE9543C0)
#define RPG_CLIENT_MAPDEF_INTERNAL_ADDLOCALDISTRICTDEF_OFFSET UNITYSDK_OFFSET(0xE94F060)
#define RPG_CLIENT_MAPDEF_INTERNAL_REMOVELOCALENTITYDEF_OFFSET UNITYSDK_OFFSET(0xE9546D0)
#define RPG_CLIENT_MAPDEF_ADDTOENTITYDEFMAP_OFFSET UNITYSDK_OFFSET(0xE952E20)
#define RPG_CLIENT_MAPDEF_REMOVEFROMENTITYDEFMAP_OFFSET UNITYSDK_OFFSET(0xE950940)
#define RPG_CLIENT_MAPDEF_GET_ALLMAPENTITYDEFS_OFFSET UNITYSDK_OFFSET(0xE9549C0)
#define RPG_CLIENT_MAPDEF_GET_ALLSERVERENTITYDEFS_OFFSET UNITYSDK_OFFSET(0xE954A10)
#define RPG_CLIENT_MAPDEF_GET_OPENEDCHESTIDS_OFFSET UNITYSDK_OFFSET(0xE954A60)
#define RPG_CLIENT_MAPDEF_GET_MAPRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xE954AB0)
#define RPG_CLIENT_MAPDEF_GET_DIMENSIONID_OFFSET UNITYSDK_OFFSET(0xE954AC0)
#define RPG_CLIENT_MAPDEF_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xE954AD0)
#define RPG_CLIENT_MAPDEF_GET_STORYLINEID_OFFSET UNITYSDK_OFFSET(0xE954AE0)
#define RPG_CLIENT_MAPDEF_GET_ISINONLINEPLAYROOM_OFFSET UNITYSDK_OFFSET(0xE954AF0)
#define RPG_CLIENT_MAPDEF_GET_MAPDATAKEY_OFFSET UNITYSDK_OFFSET(0xE954B00)
#define RPG_CLIENT_MAPDEF_GET_CURRENTGAMEMODE_OFFSET UNITYSDK_OFFSET(0xE954B10)
#define RPG_CLIENT_MAPDEF_SET_CURRENTGAMEMODE_OFFSET UNITYSDK_OFFSET(0xE954B20)
#define RPG_CLIENT_MAPDEF_GET_PLAYERMEMBERINFOLIST_OFFSET UNITYSDK_OFFSET(0xE954B30)
#define RPG_CLIENT_MAPDEF_SET_PLAYERMEMBERINFOLIST_OFFSET UNITYSDK_OFFSET(0xE954B40)
#define RPG_CLIENT_MAPDEF_GET_CLIENTPOSVERSION_OFFSET UNITYSDK_OFFSET(0xE954B50)
#define RPG_CLIENT_MAPDEF_SET_CLIENTPOSVERSION_OFFSET UNITYSDK_OFFSET(0xE954B60)
#define RPG_CLIENT_MAPDEF_GET_PLAYERPOSITION_OFFSET UNITYSDK_OFFSET(0xE954B70)
#define RPG_CLIENT_MAPDEF_SET_PLAYERPOSITION_OFFSET UNITYSDK_OFFSET(0xE954B90)
#define RPG_CLIENT_MAPDEF_GET_PLAYERROTATION_OFFSET UNITYSDK_OFFSET(0xE954BB0)
#define RPG_CLIENT_MAPDEF_SET_PLAYERROTATION_OFFSET UNITYSDK_OFFSET(0xE954BC0)
#define RPG_CLIENT_MAPDEF_GET_PLAYERMAPLAYER_OFFSET UNITYSDK_OFFSET(0xE954BD0)
#define RPG_CLIENT_MAPDEF_SET_PLAYERMAPLAYER_OFFSET UNITYSDK_OFFSET(0xE954BE0)
#define RPG_CLIENT_MAPDEF_GET_LIGHTENSECTIONLIST_OFFSET UNITYSDK_OFFSET(0xE954BF0)
#define RPG_CLIENT_MAPDEF_GET_CURMAPENTRYID_OFFSET UNITYSDK_OFFSET(0xE954C00)
#define RPG_CLIENT_MAPDEF_SET_CURMAPENTRYID_OFFSET UNITYSDK_OFFSET(0xE954C10)
#define RPG_CLIENT_MAPDEF_GET_CURMAPNAME_OFFSET UNITYSDK_OFFSET(0xE947720)
#define RPG_CLIENT_MAPDEF_GETMAPINITLOADENTITYDEFS_OFFSET UNITYSDK_OFFSET(0xE92C540)

namespace RPG::Client {
namespace offsets {
struct MapDef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64670u;
    static constexpr ::std::size_t kSize = 0x220u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Pathways = 0x10u;
    static constexpr ::std::size_t kField_m_DimensionInfo = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentWaitRspSaveDataReq = 0x20u;
    static constexpr ::std::size_t kField_OnMapGroupDefUnload = 0x28u;
    static constexpr ::std::size_t kField_m_CacheSaveDataReqs = 0x30u;
    static constexpr ::std::size_t kField_m_AllLocalEntityDefs = 0x38u;
    static constexpr ::std::size_t kField_m_GroupPropSaveData = 0x40u;
    static constexpr ::std::size_t kField_m_FloorInfo = 0x48u;
    static constexpr ::std::size_t kField_m_MazeCrossFloorConditions = 0x50u;
    static constexpr ::std::size_t kField_m_GroupSaveDataBuilder = 0x58u;
    static constexpr ::std::size_t kField_m_RuntimeGroupInfos = 0x60u;
    static constexpr ::std::size_t kField_m_RegionConfig = 0x68u;
    static constexpr ::std::size_t kField_OnMapGroupDefLoad = 0x70u;
    static constexpr ::std::size_t kField_m_ServerEntityIDToBuffDefs = 0x78u;
    static constexpr ::std::size_t kField_m_FreeBuffDefs = 0x80u;
    static constexpr ::std::size_t kField_m_LevelAreaConfigPrefabPaths = 0x88u;
    static constexpr ::std::size_t kField_m_MapEntityDefs = 0x90u;
    static constexpr ::std::size_t kField_m_ServerEntityIDToDefMap = 0x98u;
    static constexpr ::std::size_t kField_m_MapDataKey_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_MapPinballStartTimeStamp = 0xA8u;
    static constexpr ::std::size_t kField_m_Builder = 0xB0u;
    static constexpr ::std::size_t kField_m_FloorSavedValues_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_OnSummonUnitDefAdd = 0xC0u;
    static constexpr ::std::size_t kField_m_LegacyGroupDefs_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_m_OpenedChestIDs = 0xD0u;
    static constexpr ::std::size_t kField_m_ClientGroupDefs_k_u_BackingField = 0xD8u;
    static constexpr ::std::size_t kField_m_EraFlipConfig_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField_m_MapRotationInfo_k_u_BackingField = 0xE8u;
    static constexpr ::std::size_t kField_SpaceConflictCache = 0xF0u;
    static constexpr ::std::size_t kField_m_BattleAreaDefs = 0xF8u;
    static constexpr ::std::size_t kField_m_CacheSaveDataReqPool = 0x100u;
    static constexpr ::std::size_t kField_m_FloorCustomValues_k_u_BackingField = 0x108u;
    static constexpr ::std::size_t kField_m_PerformanceStandalonePlaySnapshot_k_u_BackingField = 0x110u;
    static constexpr ::std::size_t kField_OnMapDefAdd = 0x118u;
    static constexpr ::std::size_t kField_OnSummonUnitDefRemove = 0x120u;
    static constexpr ::std::size_t kField_m_TeamBuffDef = 0x128u;
    static constexpr ::std::size_t kField_m_ServerEntityIDToPropDefMap = 0x130u;
    static constexpr ::std::size_t kField_m_DimensionBakedInfo_k_u_BackingField = 0x138u;
    static constexpr ::std::size_t kField_m_PlayerMemberInfoList_k_u_BackingField = 0x148u;
    static constexpr ::std::size_t kField_m_FloorConstValues_k_u_BackingField = 0x150u;
    static constexpr ::std::size_t kField_m_LightenSectionList_k_u_BackingField = 0x158u;
    static constexpr ::std::size_t kField_m_ServerGroupDefs_k_u_BackingField = 0x160u;
    static constexpr ::std::size_t kField_m_PerformanceSnapshot_k_u_BackingField = 0x168u;
    static constexpr ::std::size_t kField_m_MapFiveDimInfo_k_u_BackingField = 0x170u;
    static constexpr ::std::size_t kField_m_ServerEntityIDToSummonUnitDefMap = 0x188u;
    static constexpr ::std::size_t kField_m_NavmapConfig = 0x190u;
    static constexpr ::std::size_t kField_OnMapDefRemove = 0x198u;
    static constexpr ::std::size_t kField_m_FloorBakedInfoConfig = 0x1A0u;
    static constexpr ::std::size_t kField_m_EntityDefMap = 0x1A8u;
    static constexpr ::std::size_t kField_m_PlaneCfg = 0x1B0u;
    static constexpr ::std::size_t kField_m_AnchorDefs = 0x1B8u;
    static constexpr ::std::size_t kField_m_FloorCfg = 0x1C0u;
    static constexpr ::std::size_t kField_m_MapRuntimeID_k_u_BackingField = 0x1C8u;
    static constexpr ::std::size_t kField_LastSendPropSaveReqMoment = 0x1D0u;
    static constexpr ::std::size_t kField_m_StoryLineID_k_u_BackingField = 0x1D8u;
    static constexpr ::std::size_t kField_m_PlayerPosition_k_u_BackingField = 0x1DCu;
    static constexpr ::std::size_t kField_m_DimensionID_k_u_BackingField = 0x1E8u;
    static constexpr ::std::size_t kField_m_CurMapEntryID_k_u_BackingField = 0x1ECu;
    static constexpr ::std::size_t kField_m_CurrentGameMode_k_u_BackingField = 0x1F0u;
    static constexpr ::std::size_t kField_m_LastUpdatedBuffStamp_k_u_BackingField = 0x1F4u;
    static constexpr ::std::size_t kField_m_ContentID_k_u_BackingField = 0x1F8u;
    static constexpr ::std::size_t kField_m_PlayerMapLayer_k_u_BackingField = 0x1FCu;
    static constexpr ::std::size_t kField_m_HasLevelLittleGame_k_u_BackingField = 0x200u;
    static constexpr ::std::size_t kField_IsStandalonePerformanceMapDef = 0x201u;
    static constexpr ::std::size_t kField_m_IsInOnlinePlayRoom_k_u_BackingField = 0x202u;
    static constexpr ::std::size_t kField_m_ClientPosVersion_k_u_BackingField = 0x204u;
    static constexpr ::std::size_t kField_m_PlayerRotation_k_u_BackingField = 0x208u;
    static constexpr ::std::size_t kField_m_WaitSaveDataRspGroup_k_u_BackingField = 0x218u;
    static constexpr ::std::uint32_t kStatic_StandalonePerformanceTags = 0x51C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE941BF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE954C20u;
    static constexpr ::std::uintptr_t kRva_UpdateBuffs = 0xE940550u;
    static constexpr ::std::uintptr_t kRva_UpdateBuff = 0xE9407F0u;
    static constexpr ::std::uintptr_t kRva_RemoveBuff = 0xE940E60u;
    static constexpr ::std::uintptr_t kRva_QueryBuffInfo = 0xE941240u;
    static constexpr ::std::uintptr_t kRva_CopyBuffInfos = 0xE9412D0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveBuff = 0xE940FD0u;
    static constexpr ::std::uintptr_t kRva_m_AddBuff = 0xE940B10u;
    static constexpr ::std::uintptr_t kRva_m_IncBuffStamp = 0xE9417F0u;
    static constexpr ::std::uintptr_t kRva_m_GetOrCreateEntityBuffDef = 0xE940960u;
    static constexpr ::std::uintptr_t kRva_get_TeamBuff = 0xE941850u;
    static constexpr ::std::uintptr_t kRva_get_LastUpdatedBuffStamp = 0xE9418A0u;
    static constexpr ::std::uintptr_t kRva_set_LastUpdatedBuffStamp = 0xE9418B0u;
    static constexpr ::std::uintptr_t kRva_BindBuilder = 0xE9418C0u;
    static constexpr ::std::uintptr_t kRva_m_InitPathways = 0xE941910u;
    static constexpr ::std::uintptr_t kRva_m_InitBattleAreaDefs = 0xE941960u;
    static constexpr ::std::uintptr_t kRva_m_InitAnchorDefs = 0xE9419B0u;
    static constexpr ::std::uintptr_t kRva_m_InitLevelAreaConfigPrefabPaths = 0xE941A00u;
    static constexpr ::std::uintptr_t kRva_TryGetPathway = 0xE92CD60u;
    static constexpr ::std::uintptr_t kRva_get_Builder = 0xE941A50u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE941AA0u;
    static constexpr ::std::uintptr_t kRva_TryGetRuntimeGroupInfo = 0xE9143B0u;
    static constexpr ::std::uintptr_t kRva_TryGetMapAnchorDef = 0xE944800u;
    static constexpr ::std::uintptr_t kRva_TryGetAnchorDefByName = 0xE944910u;
    static constexpr ::std::uintptr_t kRva_GetStartAnchor = 0xE944BD0u;
    static constexpr ::std::uintptr_t kRva_m_InitFloorInfo = 0xE9426E0u;
    static constexpr ::std::uintptr_t kRva_m_InitDimensionInfo = 0xE9427C0u;
    static constexpr ::std::uintptr_t kRva_m_InitGroupData = 0xE942870u;
    static constexpr ::std::uintptr_t kRva_GetRtFloorInfoPath = 0xE944DC0u;
    static constexpr ::std::uintptr_t kRva_m_InitEraFlipperData = 0xE943020u;
    static constexpr ::std::uintptr_t kRva_m_InitMapRotationInfo = 0xE942A90u;
    static constexpr ::std::uintptr_t kRva_m_InitLevelLittleGameInfo = 0xE9430D0u;
    static constexpr ::std::uintptr_t kRva_m_InitMapFiveDimInfo = 0xE943580u;
    static constexpr ::std::uintptr_t kRva_m_PostInitMapFiveDimInfo = 0xE9442C0u;
    static constexpr ::std::uintptr_t kRva_m_InitLevelNavmapConfig = 0xE943B50u;
    static constexpr ::std::uintptr_t kRva_m_InitLevelRegionInfos = 0xE943C20u;
    static constexpr ::std::uintptr_t kRva_m_InitLevelFloorBakedInfoConfig = 0xE943CB0u;
    static constexpr ::std::uintptr_t kRva_get_RuntimeGroupInfos = 0xE92DB90u;
    static constexpr ::std::uintptr_t kRva_get_BattleAreaDefs = 0xE92D480u;
    static constexpr ::std::uintptr_t kRva_get_AnchorDefs = 0xE92DAF0u;
    static constexpr ::std::uintptr_t kRva_get_LevelAreaConfigPrefabPaths = 0xE92DB40u;
    static constexpr ::std::uintptr_t kRva_get_MapRotationInfo = 0xE945140u;
    static constexpr ::std::uintptr_t kRva_set_MapRotationInfo = 0xE945150u;
    static constexpr ::std::uintptr_t kRva_get_EraFlipConfig = 0xE945160u;
    static constexpr ::std::uintptr_t kRva_set_EraFlipConfig = 0xE945170u;
    static constexpr ::std::uintptr_t kRva_get_MapFiveDimInfo = 0xE945180u;
    static constexpr ::std::uintptr_t kRva_set_MapFiveDimInfo = 0xE9451A0u;
    static constexpr ::std::uintptr_t kRva_get_HasLevelLittleGame = 0xE9451C0u;
    static constexpr ::std::uintptr_t kRva_set_HasLevelLittleGame = 0xE9451D0u;
    static constexpr ::std::uintptr_t kRva_GetMapPoseConfigPath = 0xE944FB0u;
    static constexpr ::std::uintptr_t kRva_GetFloorBakedCfgPath = 0xE945090u;
    static constexpr ::std::uintptr_t kRva_PeekSendGroupSaveData = 0xE9451E0u;
    static constexpr ::std::uintptr_t kRva_SaveGroupInfo = 0xE945280u;
    static constexpr ::std::uintptr_t kRva_ClearGroupCustomSaveData = 0xE9453E0u;
    static constexpr ::std::uintptr_t kRva_OnGetGroupSaveDataErrorRsp = 0xE945510u;
    static constexpr ::std::uintptr_t kRva_OnGetGroupSaveDataRsp = 0xE9455E0u;
    static constexpr ::std::uintptr_t kRva_CanSendCustomSaveData = 0xE945880u;
    static constexpr ::std::uintptr_t kRva_AddWaitGroupSaveDataReq = 0xE945900u;
    static constexpr ::std::uintptr_t kRva_GetGroupSaveInfo = 0xE945BA0u;
    static constexpr ::std::uintptr_t kRva_SetGroupSaveData = 0xE945C60u;
    static constexpr ::std::uintptr_t kRva_GenGroupSaveDataFromDataDict = 0xE9460A0u;
    static constexpr ::std::uintptr_t kRva_PackCurrentMapDefCachedSaveData = 0xE945950u;
    static constexpr ::std::uintptr_t kRva_m_AppendPropDataToGroupData = 0xE9452F0u;
    static constexpr ::std::uintptr_t kRva_m_RecycleSetGroupCustomSaveDataCsReq = 0xE9457F0u;
    static constexpr ::std::uintptr_t kRva_get_WaitSaveDataRspGroup = 0xE946330u;
    static constexpr ::std::uintptr_t kRva_set_WaitSaveDataRspGroup = 0xE946340u;
    static constexpr ::std::uintptr_t kRva_InitFloorCustomValues = 0xE946350u;
    static constexpr ::std::uintptr_t kRva_get_FloorCustomValues = 0xE9464F0u;
    static constexpr ::std::uintptr_t kRva_set_FloorCustomValues = 0xE946500u;
    static constexpr ::std::uintptr_t kRva_get_FloorConstValues = 0xE946510u;
    static constexpr ::std::uintptr_t kRva_set_FloorConstValues = 0xE946520u;
    static constexpr ::std::uintptr_t kRva_get_PlaneCfg = 0xE92D000u;
    static constexpr ::std::uintptr_t kRva_get_FloorID = 0xE9147A0u;
    static constexpr ::std::uintptr_t kRva_get_PlaneType = 0xE934260u;
    static constexpr ::std::uintptr_t kRva_get_SubType = 0xE946530u;
    static constexpr ::std::uintptr_t kRva_get_PlaneID = 0xE946580u;
    static constexpr ::std::uintptr_t kRva_get_IsTown = 0xE9465D0u;
    static constexpr ::std::uintptr_t kRva_get_IsMaze = 0xE946630u;
    static constexpr ::std::uintptr_t kRva_get_IsChallenge = 0xE9466A0u;
    static constexpr ::std::uintptr_t kRva_get_IsTrain = 0xE946700u;
    static constexpr ::std::uintptr_t kRva_get_IsRaid = 0xE946760u;
    static constexpr ::std::uintptr_t kRva_get_FloorType = 0xE9467C0u;
    static constexpr ::std::uintptr_t kRva_get_MunicipalPath = 0xE935620u;
    static constexpr ::std::uintptr_t kRva_get_EnableGroupStreaming = 0xE946820u;
    static constexpr ::std::uintptr_t kRva_get_StageData = 0xE946890u;
    static constexpr ::std::uintptr_t kRva_get_ConstValueConfig = 0xE9464A0u;
    static constexpr ::std::uintptr_t kRva_get_SavedValueConfig = 0xE9468E0u;
    static constexpr ::std::uintptr_t kRva_get_TagContainer = 0xE946930u;
    static constexpr ::std::uintptr_t kRva_get_CustomValueConfig = 0xE946450u;
    static constexpr ::std::uintptr_t kRva_get_ValidSubMapList = 0xE946980u;
    static constexpr ::std::uintptr_t kRva_get_CameraPrefabPath = 0xE9469D0u;
    static constexpr ::std::uintptr_t kRva_get_EnableGroupRegionStreaming = 0xE946A20u;
    static constexpr ::std::uintptr_t kRva_get_StageDataPath = 0xE934210u;
    static constexpr ::std::uintptr_t kRva_get_NavmapConfigPath = 0xE945040u;
    static constexpr ::std::uintptr_t kRva_get_MapCameraType = 0xE946A70u;
    static constexpr ::std::uintptr_t kRva_get_LayerToAreaMask = 0xE946AC0u;
    static constexpr ::std::uintptr_t kRva_get_EnvironmentProfilePath = 0xE946B10u;
    static constexpr ::std::uintptr_t kRva_get_BattleAreaInfos = 0xE946B60u;
    static constexpr ::std::uintptr_t kRva_get_DimensionCategory = 0xE946BB0u;
    static constexpr ::std::uintptr_t kRva_IsFeatureFloor = 0xE944F20u;
    static constexpr ::std::uintptr_t kRva_get_NavmapConfig = 0xE935CE0u;
    static constexpr ::std::uintptr_t kRva_get_RegionConfig = 0xE946C00u;
    static constexpr ::std::uintptr_t kRva_get_FloorBakedInfoConfig = 0xE927CF0u;
    static constexpr ::std::uintptr_t kRva_get_DimensionBakedInfo = 0xE946C40u;
    static constexpr ::std::uintptr_t kRva_set_DimensionBakedInfo = 0xE946C50u;
    static constexpr ::std::uintptr_t kRva_GetGroupCommonInfo = 0xE944E10u;
    static constexpr ::std::uintptr_t kRva_InitFloorSavedValue = 0xE946C60u;
    static constexpr ::std::uintptr_t kRva_get_FloorSavedValues = 0xE947070u;
    static constexpr ::std::uintptr_t kRva_set_FloorSavedValues = 0xE947080u;
    static constexpr ::std::uintptr_t kRva_InitServerGroups = 0xE947090u;
    static constexpr ::std::uintptr_t kRva_InitActiveServerHoyoGroup = 0xE947850u;
    static constexpr ::std::uintptr_t kRva_RefreshServerHoyoGroup = 0xE947C30u;
    static constexpr ::std::uintptr_t kRva_InitActivateHoyoGroupByMission = 0xE9481C0u;
    static constexpr ::std::uintptr_t kRva_InitActivateHoyoGroupByLevel = 0xE949910u;
    static constexpr ::std::uintptr_t kRva_InitActivateHoyoGroupByNormal = 0xE949F50u;
    static constexpr ::std::uintptr_t kRva_InitActivateHoyoGroupByAtmosphere = 0xE94A600u;
    static constexpr ::std::uintptr_t kRva_InitActivateHoyoGroupByCustomGroup = 0xE94ABD0u;
    static constexpr ::std::uintptr_t kRva_RefreshHoyoGroupActiveDeactiveByMission = 0xE94B120u;
    static constexpr ::std::uintptr_t kRva_RefreshHoyoGroupActiveDeactiveByMissionCustomValue = 0xE94B8B0u;
    static constexpr ::std::uintptr_t kRva_RefreshHoyoGroupActiveDeactiveByAtmosphere = 0xE94BED0u;
    static constexpr ::std::uintptr_t kRva_RefreshHoyoGroupActiveDeactiveByFSV = 0xE94C130u;
    static constexpr ::std::uintptr_t kRva_ActiveCustomGroup = 0xE94C430u;
    static constexpr ::std::uintptr_t kRva_DeactiveCustomGroup = 0xE94C570u;
    static constexpr ::std::uintptr_t kRva_RefreshAndLoadHoyoGroup = 0xE94C0C0u;
    static constexpr ::std::uintptr_t kRva_m_GetActiveGroupInfoByMissionCustomValue = 0xE948FA0u;
    static constexpr ::std::uintptr_t kRva_m_CheckHoyoGroupPendingActive = 0xE94C6A0u;
    static constexpr ::std::uintptr_t kRva_m_CheckGroupRepeatActive = 0xE94C7B0u;
    static constexpr ::std::uintptr_t kRva_ActiveHoyoGroup = 0xE9478E0u;
    static constexpr ::std::uintptr_t kRva_m_ActiveClientHoyoGroup = 0xE94CA10u;
    static constexpr ::std::uintptr_t kRva_m_ActiveServerHoyoGroup = 0xE94CC00u;
    static constexpr ::std::uintptr_t kRva_DeactivateHoyoGroup = 0xE947EC0u;
    static constexpr ::std::uintptr_t kRva_GetActiveGroupDefs = 0xE94CF70u;
    static constexpr ::std::uintptr_t kRva_GetGroupState = 0xE94D1E0u;
    static constexpr ::std::uintptr_t kRva_TryGetGroupState = 0xE94D2F0u;
    static constexpr ::std::uintptr_t kRva_GetMapGroupDef = 0xE94CE40u;
    static constexpr ::std::uintptr_t kRva_TryGetMapGroupDef = 0xE9102C0u;
    static constexpr ::std::uintptr_t kRva_IsGroupActive = 0xE94D3B0u;
    static constexpr ::std::uintptr_t kRva_GetActiveGroupIDs = 0xE94D410u;
    static constexpr ::std::uintptr_t kRva_get_ServerGroupDefs = 0xE94D640u;
    static constexpr ::std::uintptr_t kRva_get_ClientGroupDefs = 0xE94D650u;
    static constexpr ::std::uintptr_t kRva_TryGetOrActiveMapLegacyGroupDef = 0xE94D660u;
    static constexpr ::std::uintptr_t kRva_ActiveMapClientLegacyGroup = 0xE94D8C0u;
    static constexpr ::std::uintptr_t kRva_TryDeActiveMapLegacyGroupAfterRemove = 0xE94DAD0u;
    static constexpr ::std::uintptr_t kRva_DeActiveMapLegacyGroup = 0xE94DBB0u;
    static constexpr ::std::uintptr_t kRva_TryGetMapLegacyGroupDef = 0xE94DC70u;
    static constexpr ::std::uintptr_t kRva_GetMapLegacyGroupDef = 0xE94DD10u;
    static constexpr ::std::uintptr_t kRva_ClearLegacyGroupDefs = 0xE94DDC0u;
    static constexpr ::std::uintptr_t kRva_ClearAllMapEntityNewTag = 0xE94E170u;
    static constexpr ::std::uintptr_t kRva_IsLegacyGroupLoaded = 0xE94E640u;
    static constexpr ::std::uintptr_t kRva_get_LegacyGroupDefs = 0xE94E6C0u;
    static constexpr ::std::uintptr_t kRva_CheckMazeCrossFloorCondition = 0xE94E6D0u;
    static constexpr ::std::uintptr_t kRva_UpdateMazeCrossFloorCondition = 0xE94E730u;
    static constexpr ::std::uintptr_t kRva_AddNonGroupServerNpcDef = 0xE94E820u;
    static constexpr int kSlot_AddNonGroupServerNpcDef = 4;
    static constexpr ::std::uintptr_t kRva_AddNonGroupServerNpcMonsterDef = 0xE94EA50u;
    static constexpr int kSlot_AddNonGroupServerNpcMonsterDef = 5;
    static constexpr ::std::uintptr_t kRva_AddNonGroupServerPropDef = 0xE94EC80u;
    static constexpr int kSlot_AddNonGroupServerPropDef = 6;
    static constexpr ::std::uintptr_t kRva_AddNonGroupServerDistrictDef = 0xE94EF40u;
    static constexpr int kSlot_AddNonGroupServerDistrictDef = 7;
    static constexpr ::std::uintptr_t kRva_AddNonGroupLocalDistrictDef = 0xE94EFD0u;
    static constexpr ::std::uintptr_t kRva_RemoveNonGroupServerEntityDef = 0xE94F370u;
    static constexpr int kSlot_RemoveNonGroupServerEntityDef = 8;
    static constexpr ::std::uintptr_t kRva_m_InitClientHoyoGroupBySnapshot = 0xE94F790u;
    static constexpr ::std::uintptr_t kRva_m_InitServerHoyoGroupBySnapshot = 0xE94F950u;
    static constexpr ::std::uintptr_t kRva_ActiveHoyoGroupBySnapshot = 0xE94FB20u;
    static constexpr ::std::uintptr_t kRva_SetPerformanceSnapshot = 0xE94FDC0u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceSnapshot = 0xE94FE10u;
    static constexpr ::std::uintptr_t kRva_set_PerformanceSnapshot = 0xE94FE20u;
    static constexpr ::std::uintptr_t kRva_get_HasPerformanceSnapshot = 0xE94FE30u;
    static constexpr ::std::uintptr_t kRva_InitPerformanceStandalonePlay = 0xE94FE80u;
    static constexpr ::std::uintptr_t kRva_InitActivateHoyoGroupByStandalonePerformanceTag = 0xE94FEE0u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceStandalonePlaySnapshot = 0xE950500u;
    static constexpr ::std::uintptr_t kRva_set_PerformanceStandalonePlaySnapshot = 0xE950510u;
    static constexpr ::std::uintptr_t kRva_AddServerSummonUnitDef = 0xE950520u;
    static constexpr ::std::uintptr_t kRva_ClearLocalEntity = 0xE950660u;
    static constexpr ::std::uintptr_t kRva_RemoveServerEntities = 0xE950A30u;
    static constexpr ::std::uintptr_t kRva_RemoveServerEntity = 0xE950ED0u;
    static constexpr ::std::uintptr_t kRva_TryGetMapGroupDefByServerEntityID = 0xE951060u;
    static constexpr ::std::uintptr_t kRva_TryGetLegacyMapGroupDefByServerEntityID = 0xE951150u;
    static constexpr ::std::uintptr_t kRva_TryGetMapEntityDef = 0xE951240u;
    static constexpr ::std::uintptr_t kRva_TryGetSummonUnitDef = 0xE9512C0u;
    static constexpr ::std::uintptr_t kRva_GetSummonUnitDefs = 0xE951350u;
    static constexpr ::std::uintptr_t kRva_GetAllEnableCheckPoint = 0xE951430u;
    static constexpr ::std::uintptr_t kRva_TryGetMapPropDef = 0xE914290u;
    static constexpr ::std::uintptr_t kRva_TryGetMapNpcDef = 0xE918930u;
    static constexpr ::std::uintptr_t kRva_TryGetMapDistrictDef = 0xE918E20u;
    static constexpr ::std::uintptr_t kRva_TryGetMapEntityDef_2 = 0xE951620u;
    static constexpr ::std::uintptr_t kRva_TryGetEntityDefsInGroup = 0xE9516A0u;
    static constexpr ::std::uintptr_t kRva_CheckEntityExistByServerID = 0xE951750u;
    static constexpr ::std::uintptr_t kRva_CheckSummonUnitExistByServerID = 0xE951810u;
    static constexpr ::std::uintptr_t kRva_CheckPropExistByServerID = 0xE9518A0u;
    static constexpr ::std::uintptr_t kRva_UpdatePropState = 0xE951910u;
    static constexpr ::std::uintptr_t kRva_UpdatePropState_2 = 0xE9519F0u;
    static constexpr ::std::uintptr_t kRva_UpdateNpcMonsterExtraInfo_Legacy = 0xE951CA0u;
    static constexpr ::std::uintptr_t kRva_UpdateNpcExtraInfo_Legacy = 0xE951D90u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePropExtraInfo = 0xE951E80u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePropSyncTrigger = 0xE951F90u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePropSyncTrigger_2 = 0xE952240u;
    static constexpr ::std::uintptr_t kRva_UpdateProp_Legacy = 0xE952470u;
    static constexpr ::std::uintptr_t kRva_UpdateSummonUnit = 0xE952570u;
    static constexpr ::std::uintptr_t kRva_CheckpointRefreshMonsterReq = 0xE952750u;
    static constexpr ::std::uintptr_t kRva_m_InitStartPositionRotation = 0xE952880u;
    static constexpr ::std::uintptr_t kRva_SetStartPositionRotationByID = 0xE9528F0u;
    static constexpr ::std::uintptr_t kRva_UpdateOpenedChests = 0xE952A60u;
    static constexpr ::std::uintptr_t kRva_AddOpenedChest = 0xE952BA0u;
    static constexpr ::std::uintptr_t kRva_CopyBasicInfos = 0xE952C30u;
    static constexpr ::std::uintptr_t kRva_HasServerEntityLoadedByGroupID = 0xE952CC0u;
    static constexpr ::std::uintptr_t kRva_UpdateClientPosVersion = 0xE952D50u;
    static constexpr ::std::uintptr_t kRva_GetMinimapVolumeData = 0xE952DA0u;
    static constexpr ::std::uintptr_t kRva_Internal_AddServerNpcDef = 0xE94E8B0u;
    static constexpr ::std::uintptr_t kRva_Internal_AddServerNpcMonsterDef = 0xE94EAE0u;
    static constexpr ::std::uintptr_t kRva_Internal_AddServerPropDef = 0xE94ED10u;
    static constexpr ::std::uintptr_t kRva_Internal_AddServerDistrictDef = 0xE952FD0u;
    static constexpr ::std::uintptr_t kRva_Internal_RemoveServerEntityDef = 0xE94F420u;
    static constexpr ::std::uintptr_t kRva_Internal_AddNpcDef = 0xE953060u;
    static constexpr ::std::uintptr_t kRva_Internal_AddNpcMonsterDef = 0xE9532F0u;
    static constexpr ::std::uintptr_t kRva_Internal_AddPropDef = 0xE9535B0u;
    static constexpr ::std::uintptr_t kRva_Internal_AddDistrictDef = 0xE953840u;
    static constexpr ::std::uintptr_t kRva_Internal_RemoveEntityDef = 0xE953AD0u;
    static constexpr ::std::uintptr_t kRva_Internal_AddLocalNpcDef = 0xE953D80u;
    static constexpr ::std::uintptr_t kRva_Internal_AddLocalNpcMonsterDef = 0xE954090u;
    static constexpr ::std::uintptr_t kRva_Internal_AddLocalPropDef = 0xE9543C0u;
    static constexpr ::std::uintptr_t kRva_Internal_AddLocalDistrictDef = 0xE94F060u;
    static constexpr ::std::uintptr_t kRva_Internal_RemoveLocalEntityDef = 0xE9546D0u;
    static constexpr ::std::uintptr_t kRva_m_AddToEntityDefMap = 0xE952E20u;
    static constexpr ::std::uintptr_t kRva_m_RemoveFromEntityDefMap = 0xE950940u;
    static constexpr ::std::uintptr_t kRva_get_AllMapEntityDefs = 0xE9549C0u;
    static constexpr ::std::uintptr_t kRva_get_AllServerEntityDefs = 0xE954A10u;
    static constexpr ::std::uintptr_t kRva_get_OpenedChestIDs = 0xE954A60u;
    static constexpr ::std::uintptr_t kRva_get_MapRuntimeID = 0xE954AB0u;
    static constexpr ::std::uintptr_t kRva_get_DimensionID = 0xE954AC0u;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xE954AD0u;
    static constexpr ::std::uintptr_t kRva_get_StoryLineID = 0xE954AE0u;
    static constexpr ::std::uintptr_t kRva_get_IsInOnlinePlayRoom = 0xE954AF0u;
    static constexpr ::std::uintptr_t kRva_get_MapDataKey = 0xE954B00u;
    static constexpr ::std::uintptr_t kRva_get_CurrentGameMode = 0xE954B10u;
    static constexpr ::std::uintptr_t kRva_set_CurrentGameMode = 0xE954B20u;
    static constexpr ::std::uintptr_t kRva_get_PlayerMemberInfoList = 0xE954B30u;
    static constexpr ::std::uintptr_t kRva_set_PlayerMemberInfoList = 0xE954B40u;
    static constexpr ::std::uintptr_t kRva_get_ClientPosVersion = 0xE954B50u;
    static constexpr ::std::uintptr_t kRva_set_ClientPosVersion = 0xE954B60u;
    static constexpr ::std::uintptr_t kRva_get_PlayerPosition = 0xE954B70u;
    static constexpr ::std::uintptr_t kRva_set_PlayerPosition = 0xE954B90u;
    static constexpr ::std::uintptr_t kRva_get_PlayerRotation = 0xE954BB0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerRotation = 0xE954BC0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerMapLayer = 0xE954BD0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerMapLayer = 0xE954BE0u;
    static constexpr ::std::uintptr_t kRva_get_LightenSectionList = 0xE954BF0u;
    static constexpr ::std::uintptr_t kRva_get_CurMapEntryID = 0xE954C00u;
    static constexpr ::std::uintptr_t kRva_set_CurMapEntryID = 0xE954C10u;
    static constexpr ::std::uintptr_t kRva_get_CurMapName = 0xE947720u;
    static constexpr ::std::uintptr_t kRva_GetMapInitLoadEntityDefs = 0xE92C540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapDef_TypeDefinitionIndex = 64670u;
#pragma pack(push, 1)
class MapDef : public ::Il2CppObject {
public:
    using ActiveHoyoGroupExtraInfo = ::RPG::Client::MapDef__ActiveHoyoGroupExtraInfo;
    using u_u_c = ::RPG::Client::MapDef__u_u_c;
    ::Il2CppObject* m_Pathways; // 0x10
    ::RPG::GameCore::RtLevelDimensionInfo* m_DimensionInfo; // 0x18
    ::DKBDECKEION* m_CurrentWaitRspSaveDataReq; // 0x20
    ::Il2CppObject* OnMapGroupDefUnload; // 0x28
    ::Il2CppList<::DKBDECKEION*>* m_CacheSaveDataReqs; // 0x30
    ::Il2CppList<::RPG::Client::MapEntityDef*>* m_AllLocalEntityDefs; // 0x38
    ::Il2CppObject* m_GroupPropSaveData; // 0x40
    ::RPG::GameCore::RtLevelFloorInfo* m_FloorInfo; // 0x48
    ::Il2CppObject* m_MazeCrossFloorConditions; // 0x50
    ::System::Text::StringBuilder* m_GroupSaveDataBuilder; // 0x58
    ::Il2CppObject* m_RuntimeGroupInfos; // 0x60
    ::RPG::GameCore::LevelRegionInfos* m_RegionConfig; // 0x68
    ::Il2CppObject* OnMapGroupDefLoad; // 0x70
    ::Il2CppDictionary<::System::UInt32, ::AFMFOKIJCFE*>* m_ServerEntityIDToBuffDefs; // 0x78
    ::Il2CppObject* m_FreeBuffDefs; // 0x80
    ::Il2CppObject* m_LevelAreaConfigPrefabPaths; // 0x88
    ::CPFGNNGMPDJ* m_MapEntityDefs; // 0x90
    ::Il2CppObject* m_ServerEntityIDToDefMap; // 0x98
    ::RPG::Client::MapDataKey* m_MapDataKey_k_u_BackingField; // 0xA0
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* MapPinballStartTimeStamp; // 0xA8
    ::FEHLIMILEMA* m_Builder; // 0xB0
    ::RPG::Client::FloorSavedData* m_FloorSavedValues_k_u_BackingField; // 0xB8
    ::Il2CppObject* OnSummonUnitDefAdd; // 0xC0
    ::Il2CppDictionary<::System::UInt32, ::FIKJKAMAPGJ*>* m_LegacyGroupDefs_k_u_BackingField; // 0xC8
    ::Il2CppList<::System::UInt32>* m_OpenedChestIDs; // 0xD0
    ::Il2CppDictionary<::System::UInt32, ::BIDDFDEAEGB*>* m_ClientGroupDefs_k_u_BackingField; // 0xD8
    ::RPG::GameCore::EraFlipperConfig* m_EraFlipConfig_k_u_BackingField; // 0xE0
    ::RPG::Client::MapRotationInfo* m_MapRotationInfo_k_u_BackingField; // 0xE8
    ::DAIPCBAPIGD* SpaceConflictCache; // 0xF0
    ::Il2CppList<::PKLOMDCOKOC*>* m_BattleAreaDefs; // 0xF8
    ::Il2CppObject* m_CacheSaveDataReqPool; // 0x100
    ::KFEIOIDJBOG* m_FloorCustomValues_k_u_BackingField; // 0x108
    ::HBCLPBGJHDJ* m_PerformanceStandalonePlaySnapshot_k_u_BackingField; // 0x110
    ::Il2CppObject* OnMapDefAdd; // 0x118
    ::Il2CppObject* OnSummonUnitDefRemove; // 0x120
    ::AFMFOKIJCFE* m_TeamBuffDef; // 0x128
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MapPropDef*>* m_ServerEntityIDToPropDefMap; // 0x130
    ::RPG::GameCore::LevelDimensionBakedInfo m_DimensionBakedInfo_k_u_BackingField; // 0x138
    ::Il2CppList<::Proto::SceneEntityInfo*>* m_PlayerMemberInfoList_k_u_BackingField; // 0x148
    ::JEHPCNCCGFE* m_FloorConstValues_k_u_BackingField; // 0x150
    ::Il2CppObject* m_LightenSectionList_k_u_BackingField; // 0x158
    ::Il2CppDictionary<::System::UInt32, ::BIDDFDEAEGB*>* m_ServerGroupDefs_k_u_BackingField; // 0x160
    ::Proto::PerformanceStartSnapshot* m_PerformanceSnapshot_k_u_BackingField; // 0x168
    ::DLKOJNFHEGG m_MapFiveDimInfo_k_u_BackingField; // 0x170
    ::Il2CppDictionary<::System::UInt32, ::LLADGGNOJPG*>* m_ServerEntityIDToSummonUnitDefMap; // 0x188
    ::RPG::GameCore::LevelNavmapConfig* m_NavmapConfig; // 0x190
    ::Il2CppObject* OnMapDefRemove; // 0x198
    ::FHNIMGBMPLN* m_FloorBakedInfoConfig; // 0x1A0
    ::Il2CppObject* m_EntityDefMap; // 0x1A8
    ::RPG::GameCore::MazePlaneRow* m_PlaneCfg; // 0x1B0
    ::Il2CppList<::RPG::Client::MapAnchorDef*>* m_AnchorDefs; // 0x1B8
    ::RPG::GameCore::MazeFloorRow* m_FloorCfg; // 0x1C0
    ::System::UInt64 m_MapRuntimeID_k_u_BackingField; // 0x1C8
    ::System::Double LastSendPropSaveReqMoment; // 0x1D0
    ::System::UInt32 m_StoryLineID_k_u_BackingField; // 0x1D8
    ::UnityEngine::Vector3 m_PlayerPosition_k_u_BackingField; // 0x1DC
    ::System::UInt32 m_DimensionID_k_u_BackingField; // 0x1E8
    ::System::UInt32 m_CurMapEntryID_k_u_BackingField; // 0x1EC
    ::RPG::GameCore::GameModeType m_CurrentGameMode_k_u_BackingField; // 0x1F0
    ::System::Int32 m_LastUpdatedBuffStamp_k_u_BackingField; // 0x1F4
    ::System::UInt32 m_ContentID_k_u_BackingField; // 0x1F8
    ::System::Int32 m_PlayerMapLayer_k_u_BackingField; // 0x1FC
    ::System::Boolean m_HasLevelLittleGame_k_u_BackingField; // 0x200
    ::System::Boolean IsStandalonePerformanceMapDef; // 0x201
    ::System::Boolean m_IsInOnlinePlayRoom_k_u_BackingField; // 0x202
    ::std::uint8_t _pad_0x203[0x1];
    ::System::UInt32 m_ClientPosVersion_k_u_BackingField; // 0x204
    ::UnityEngine::Quaternion m_PlayerRotation_k_u_BackingField; // 0x208
    ::System::UInt32 m_WaitSaveDataRspGroup_k_u_BackingField; // 0x218
    ::std::uint8_t _tail_pad_0x21C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::String*>** StaticGet_StandalonePerformanceTags() noexcept {
        return reinterpret_cast<::Il2CppList<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(MapDef_TypeDefinitionIndex, 0x51C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt64, ::System::UInt32, ::System::UInt32, ::RPG::Client::MapDataKey*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE941BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt64 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::Client::MapDataKey* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::UInt32, ::System::UInt32, ::RPG::Client::MapDataKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE954C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UpdateBuffs = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateBuffs { static constexpr ::std::uintptr_t rva = 0xE940550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBuffs"; using Fn = Fn_UpdateBuffs; };
    ::System::Void UpdateBuffs(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_UPDATEBUFFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_UPDATEBUFFS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateBuff = ::System::Void (*)(void*, ::System::UInt32, ::BJLOENPDAHE*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateBuff { static constexpr ::std::uintptr_t rva = 0xE9407F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBuff"; using Fn = Fn_UpdateBuff; };
    ::System::Void UpdateBuff(::System::UInt32 a1, ::BJLOENPDAHE* a2, ::System::Boolean a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_UPDATEBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::BJLOENPDAHE*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_UPDATEBUFF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RemoveBuff = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveBuff { static constexpr ::std::uintptr_t rva = 0xE940E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveBuff"; using Fn = Fn_RemoveBuff; };
    ::System::Void RemoveBuff(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_REMOVEBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_REMOVEBUFF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_QueryBuffInfo = ::AFMFOKIJCFE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_QueryBuffInfo { static constexpr ::std::uintptr_t rva = 0xE941240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryBuffInfo"; using Fn = Fn_QueryBuffInfo; };
    ::AFMFOKIJCFE* QueryBuffInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_QUERYBUFFINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AFMFOKIJCFE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_QUERYBUFFINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyBuffInfos = ::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_CopyBuffInfos { static constexpr ::std::uintptr_t rva = 0xE9412D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyBuffInfos"; using Fn = Fn_CopyBuffInfos; };
    ::System::Void CopyBuffInfos(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_COPYBUFFINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_COPYBUFFINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveBuff = ::System::Void (*)(void*, ::AFMFOKIJCFE*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RemoveBuff { static constexpr ::std::uintptr_t rva = 0xE940FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveBuff"; using Fn = Fn_m_RemoveBuff; };
    ::System::Void m_RemoveBuff(::AFMFOKIJCFE* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_REMOVEBUFF_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFMFOKIJCFE*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_REMOVEBUFF_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AddBuff = ::System::Void (*)(void*, ::AFMFOKIJCFE*, ::BJLOENPDAHE*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddBuff { static constexpr ::std::uintptr_t rva = 0xE940B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddBuff"; using Fn = Fn_m_AddBuff; };
    ::System::Void m_AddBuff(::AFMFOKIJCFE* a1, ::BJLOENPDAHE* a2, ::System::Boolean a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_ADDBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFMFOKIJCFE*, ::BJLOENPDAHE*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_ADDBUFF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_IncBuffStamp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_IncBuffStamp { static constexpr ::std::uintptr_t rva = 0xE9417F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IncBuffStamp"; using Fn = Fn_m_IncBuffStamp; };
    ::System::Int32 m_IncBuffStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INCBUFFSTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INCBUFFSTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetOrCreateEntityBuffDef = ::AFMFOKIJCFE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetOrCreateEntityBuffDef { static constexpr ::std::uintptr_t rva = 0xE940960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOrCreateEntityBuffDef"; using Fn = Fn_m_GetOrCreateEntityBuffDef; };
    ::AFMFOKIJCFE* m_GetOrCreateEntityBuffDef(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GETORCREATEENTITYBUFFDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AFMFOKIJCFE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GETORCREATEENTITYBUFFDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamBuff = ::AFMFOKIJCFE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamBuff { static constexpr ::std::uintptr_t rva = 0xE941850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamBuff"; using Fn = Fn_get_TeamBuff; };
    ::AFMFOKIJCFE* get_TeamBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_TEAMBUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AFMFOKIJCFE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_TEAMBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastUpdatedBuffStamp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastUpdatedBuffStamp { static constexpr ::std::uintptr_t rva = 0xE9418A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastUpdatedBuffStamp"; using Fn = Fn_get_LastUpdatedBuffStamp; };
    ::System::Int32 get_LastUpdatedBuffStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_LASTUPDATEDBUFFSTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_LASTUPDATEDBUFFSTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastUpdatedBuffStamp = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LastUpdatedBuffStamp { static constexpr ::std::uintptr_t rva = 0xE9418B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastUpdatedBuffStamp"; using Fn = Fn_set_LastUpdatedBuffStamp; };
    ::System::Void set_LastUpdatedBuffStamp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_SET_LASTUPDATEDBUFFSTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_SET_LASTUPDATEDBUFFSTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindBuilder = ::System::Void (*)(void*, ::FEHLIMILEMA*, const ::MethodInfo*);
    struct Hook_BindBuilder { static constexpr ::std::uintptr_t rva = 0xE9418C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindBuilder"; using Fn = Fn_BindBuilder; };
    ::System::Void BindBuilder(::FEHLIMILEMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_BINDBUILDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FEHLIMILEMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_BINDBUILDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitPathways = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_InitPathways { static constexpr ::std::uintptr_t rva = 0xE941910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPathways"; using Fn = Fn_m_InitPathways; };
    ::System::Void m_InitPathways(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITPATHWAYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITPATHWAYS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitBattleAreaDefs = ::System::Void (*)(void*, ::Il2CppList<::PKLOMDCOKOC*>*, const ::MethodInfo*);
    struct Hook_m_InitBattleAreaDefs { static constexpr ::std::uintptr_t rva = 0xE941960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBattleAreaDefs"; using Fn = Fn_m_InitBattleAreaDefs; };
    ::System::Void m_InitBattleAreaDefs(::Il2CppList<::PKLOMDCOKOC*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITBATTLEAREADEFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::PKLOMDCOKOC*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITBATTLEAREADEFS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitAnchorDefs = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MapAnchorDef*>*, const ::MethodInfo*);
    struct Hook_m_InitAnchorDefs { static constexpr ::std::uintptr_t rva = 0xE9419B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAnchorDefs"; using Fn = Fn_m_InitAnchorDefs; };
    ::System::Void m_InitAnchorDefs(::Il2CppList<::RPG::Client::MapAnchorDef*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITANCHORDEFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MapAnchorDef*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITANCHORDEFS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitLevelAreaConfigPrefabPaths = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_InitLevelAreaConfigPrefabPaths { static constexpr ::std::uintptr_t rva = 0xE941A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitLevelAreaConfigPrefabPaths"; using Fn = Fn_m_InitLevelAreaConfigPrefabPaths; };
    ::System::Void m_InitLevelAreaConfigPrefabPaths(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITLEVELAREACONFIGPREFABPATHS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITLEVELAREACONFIGPREFABPATHS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetPathway = ::MEPPNFLLMEN* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetPathway { static constexpr ::std::uintptr_t rva = 0xE92CD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetPathway"; using Fn = Fn_TryGetPathway; };
    ::MEPPNFLLMEN* TryGetPathway(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_TRYGETPATHWAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MEPPNFLLMEN* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_TRYGETPATHWAY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Builder = ::FEHLIMILEMA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Builder { static constexpr ::std::uintptr_t rva = 0xE941A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Builder"; using Fn = Fn_get_Builder; };
    ::FEHLIMILEMA* get_Builder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_BUILDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FEHLIMILEMA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_BUILDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MapDef* (*)(::System::UInt64, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE941AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MapDef* Create(::System::UInt64 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::UInt32 a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDef* (*)(::System::UInt64, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_TryGetRuntimeGroupInfo = ::RPG::GameCore::RuntimeGroupInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetRuntimeGroupInfo { static constexpr ::std::uintptr_t rva = 0xE9143B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetRuntimeGroupInfo"; using Fn = Fn_TryGetRuntimeGroupInfo; };
    ::RPG::GameCore::RuntimeGroupInfo* TryGetRuntimeGroupInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_TRYGETRUNTIMEGROUPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RuntimeGroupInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_TRYGETRUNTIMEGROUPINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetMapAnchorDef = ::RPG::Client::MapAnchorDef* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetMapAnchorDef { static constexpr ::std::uintptr_t rva = 0xE944800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMapAnchorDef"; using Fn = Fn_TryGetMapAnchorDef; };
    ::RPG::Client::MapAnchorDef* TryGetMapAnchorDef(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_TRYGETMAPANCHORDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapAnchorDef* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_TRYGETMAPANCHORDEF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetAnchorDefByName = ::RPG::Client::MapAnchorDef* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryGetAnchorDefByName { static constexpr ::std::uintptr_t rva = 0xE944910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetAnchorDefByName"; using Fn = Fn_TryGetAnchorDefByName; };
    ::RPG::Client::MapAnchorDef* TryGetAnchorDefByName(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_TRYGETANCHORDEFBYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapAnchorDef* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_TRYGETANCHORDEFBYNAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetStartAnchor = ::RPG::Client::MapAnchorDef* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStartAnchor { static constexpr ::std::uintptr_t rva = 0xE944BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStartAnchor"; using Fn = Fn_GetStartAnchor; };
    ::RPG::Client::MapAnchorDef* GetStartAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GETSTARTANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapAnchorDef* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GETSTARTANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitFloorInfo = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_InitFloorInfo { static constexpr ::std::uintptr_t rva = 0xE9426E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFloorInfo"; using Fn = Fn_m_InitFloorInfo; };
    ::System::Void m_InitFloorInfo(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITFLOORINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITFLOORINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitDimensionInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitDimensionInfo { static constexpr ::std::uintptr_t rva = 0xE9427C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitDimensionInfo"; using Fn = Fn_m_InitDimensionInfo; };
    ::System::Void m_InitDimensionInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITDIMENSIONINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITDIMENSIONINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitGroupData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitGroupData { static constexpr ::std::uintptr_t rva = 0xE942870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitGroupData"; using Fn = Fn_m_InitGroupData; };
    ::System::Void m_InitGroupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITGROUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITGROUPDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRtFloorInfoPath = ::System::String* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRtFloorInfoPath { static constexpr ::std::uintptr_t rva = 0xE944DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRtFloorInfoPath"; using Fn = Fn_GetRtFloorInfoPath; };
    static ::System::String* GetRtFloorInfoPath(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GETRTFLOORINFOPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GETRTFLOORINFOPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_InitEraFlipperData = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_InitEraFlipperData { static constexpr ::std::uintptr_t rva = 0xE943020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEraFlipperData"; using Fn = Fn_m_InitEraFlipperData; };
    ::System::Void m_InitEraFlipperData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITERAFLIPPERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITERAFLIPPERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitMapRotationInfo = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_InitMapRotationInfo { static constexpr ::std::uintptr_t rva = 0xE942A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMapRotationInfo"; using Fn = Fn_m_InitMapRotationInfo; };
    ::System::Void m_InitMapRotationInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITMAPROTATIONINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITMAPROTATIONINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitLevelLittleGameInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitLevelLittleGameInfo { static constexpr ::std::uintptr_t rva = 0xE9430D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitLevelLittleGameInfo"; using Fn = Fn_m_InitLevelLittleGameInfo; };
    ::System::Void m_InitLevelLittleGameInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITLEVELLITTLEGAMEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITLEVELLITTLEGAMEINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitMapFiveDimInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMapFiveDimInfo { static constexpr ::std::uintptr_t rva = 0xE943580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMapFiveDimInfo"; using Fn = Fn_m_InitMapFiveDimInfo; };
    ::System::Void m_InitMapFiveDimInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITMAPFIVEDIMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITMAPFIVEDIMINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PostInitMapFiveDimInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PostInitMapFiveDimInfo { static constexpr ::std::uintptr_t rva = 0xE9442C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PostInitMapFiveDimInfo"; using Fn = Fn_m_PostInitMapFiveDimInfo; };
    ::System::Void m_PostInitMapFiveDimInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_POSTINITMAPFIVEDIMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_POSTINITMAPFIVEDIMINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitLevelNavmapConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitLevelNavmapConfig { static constexpr ::std::uintptr_t rva = 0xE943B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitLevelNavmapConfig"; using Fn = Fn_m_InitLevelNavmapConfig; };
    ::System::Void m_InitLevelNavmapConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITLEVELNAVMAPCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITLEVELNAVMAPCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitLevelRegionInfos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitLevelRegionInfos { static constexpr ::std::uintptr_t rva = 0xE943C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitLevelRegionInfos"; using Fn = Fn_m_InitLevelRegionInfos; };
    ::System::Void m_InitLevelRegionInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITLEVELREGIONINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITLEVELREGIONINFOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitLevelFloorBakedInfoConfig = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_InitLevelFloorBakedInfoConfig { static constexpr ::std::uintptr_t rva = 0xE943CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitLevelFloorBakedInfoConfig"; using Fn = Fn_m_InitLevelFloorBakedInfoConfig; };
    ::System::Void m_InitLevelFloorBakedInfoConfig(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITLEVELFLOORBAKEDINFOCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITLEVELFLOORBAKEDINFOCONFIG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RuntimeGroupInfos = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuntimeGroupInfos { static constexpr ::std::uintptr_t rva = 0xE92DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuntimeGroupInfos"; using Fn = Fn_get_RuntimeGroupInfos; };
    ::Il2CppObject* get_RuntimeGroupInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_RUNTIMEGROUPINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_RUNTIMEGROUPINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleAreaDefs = ::Il2CppList<::PKLOMDCOKOC*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleAreaDefs { static constexpr ::std::uintptr_t rva = 0xE92D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleAreaDefs"; using Fn = Fn_get_BattleAreaDefs; };
    ::Il2CppList<::PKLOMDCOKOC*>* get_BattleAreaDefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_BATTLEAREADEFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::PKLOMDCOKOC*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_BATTLEAREADEFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnchorDefs = ::Il2CppList<::RPG::Client::MapAnchorDef*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnchorDefs { static constexpr ::std::uintptr_t rva = 0xE92DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnchorDefs"; using Fn = Fn_get_AnchorDefs; };
    ::Il2CppList<::RPG::Client::MapAnchorDef*>* get_AnchorDefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_ANCHORDEFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MapAnchorDef*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_ANCHORDEFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelAreaConfigPrefabPaths = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelAreaConfigPrefabPaths { static constexpr ::std::uintptr_t rva = 0xE92DB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelAreaConfigPrefabPaths"; using Fn = Fn_get_LevelAreaConfigPrefabPaths; };
    ::Il2CppObject* get_LevelAreaConfigPrefabPaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_LEVELAREACONFIGPREFABPATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_LEVELAREACONFIGPREFABPATHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapRotationInfo = ::RPG::Client::MapRotationInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapRotationInfo { static constexpr ::std::uintptr_t rva = 0xE945140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapRotationInfo"; using Fn = Fn_get_MapRotationInfo; };
    ::RPG::Client::MapRotationInfo* get_MapRotationInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_MAPROTATIONINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapRotationInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_MAPROTATIONINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapRotationInfo = ::System::Void (*)(void*, ::RPG::Client::MapRotationInfo*, const ::MethodInfo*);
    struct Hook_set_MapRotationInfo { static constexpr ::std::uintptr_t rva = 0xE945150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapRotationInfo"; using Fn = Fn_set_MapRotationInfo; };
    ::System::Void set_MapRotationInfo(::RPG::Client::MapRotationInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_SET_MAPROTATIONINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapRotationInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_SET_MAPROTATIONINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EraFlipConfig = ::RPG::GameCore::EraFlipperConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EraFlipConfig { static constexpr ::std::uintptr_t rva = 0xE945160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EraFlipConfig"; using Fn = Fn_get_EraFlipConfig; };
    ::RPG::GameCore::EraFlipperConfig* get_EraFlipConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_ERAFLIPCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EraFlipperConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_ERAFLIPCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EraFlipConfig = ::System::Void (*)(void*, ::RPG::GameCore::EraFlipperConfig*, const ::MethodInfo*);
    struct Hook_set_EraFlipConfig { static constexpr ::std::uintptr_t rva = 0xE945170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EraFlipConfig"; using Fn = Fn_set_EraFlipConfig; };
    ::System::Void set_EraFlipConfig(::RPG::GameCore::EraFlipperConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_SET_ERAFLIPCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EraFlipperConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_SET_ERAFLIPCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapFiveDimInfo = ::DLKOJNFHEGG (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapFiveDimInfo { static constexpr ::std::uintptr_t rva = 0xE945180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapFiveDimInfo"; using Fn = Fn_get_MapFiveDimInfo; };
    ::DLKOJNFHEGG get_MapFiveDimInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_MAPFIVEDIMINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DLKOJNFHEGG (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_MAPFIVEDIMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapFiveDimInfo = ::System::Void (*)(void*, ::DLKOJNFHEGG, const ::MethodInfo*);
    struct Hook_set_MapFiveDimInfo { static constexpr ::std::uintptr_t rva = 0xE9451A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapFiveDimInfo"; using Fn = Fn_set_MapFiveDimInfo; };
    ::System::Void set_MapFiveDimInfo(::DLKOJNFHEGG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_SET_MAPFIVEDIMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DLKOJNFHEGG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_SET_MAPFIVEDIMINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasLevelLittleGame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasLevelLittleGame { static constexpr ::std::uintptr_t rva = 0xE9451C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasLevelLittleGame"; using Fn = Fn_get_HasLevelLittleGame; };
    ::System::Boolean get_HasLevelLittleGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_HASLEVELLITTLEGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_HASLEVELLITTLEGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasLevelLittleGame = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasLevelLittleGame { static constexpr ::std::uintptr_t rva = 0xE9451D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasLevelLittleGame"; using Fn = Fn_set_HasLevelLittleGame; };
    ::System::Void set_HasLevelLittleGame(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_SET_HASLEVELLITTLEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_SET_HASLEVELLITTLEGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMapPoseConfigPath = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMapPoseConfigPath { static constexpr ::std::uintptr_t rva = 0xE944FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapPoseConfigPath"; using Fn = Fn_GetMapPoseConfigPath; };
    static ::System::String* GetMapPoseConfigPath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GETMAPPOSECONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GETMAPPOSECONFIGPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFloorBakedCfgPath = ::System::String* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFloorBakedCfgPath { static constexpr ::std::uintptr_t rva = 0xE945090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloorBakedCfgPath"; using Fn = Fn_GetFloorBakedCfgPath; };
    static ::System::String* GetFloorBakedCfgPath(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GETFLOORBAKEDCFGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GETFLOORBAKEDCFGPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PeekSendGroupSaveData = ::DKBDECKEION* (*)(void*, const ::MethodInfo*);
    struct Hook_PeekSendGroupSaveData { static constexpr ::std::uintptr_t rva = 0xE9451E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PeekSendGroupSaveData"; using Fn = Fn_PeekSendGroupSaveData; };
    ::DKBDECKEION* PeekSendGroupSaveData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_PEEKSENDGROUPSAVEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DKBDECKEION* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_PEEKSENDGROUPSAVEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SaveGroupInfo = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_SaveGroupInfo { static constexpr ::std::uintptr_t rva = 0xE945280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveGroupInfo"; using Fn = Fn_SaveGroupInfo; };
    ::System::Void SaveGroupInfo(::System::UInt32 a1, ::System::UInt32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_SAVEGROUPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_SAVEGROUPINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ClearGroupCustomSaveData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearGroupCustomSaveData { static constexpr ::std::uintptr_t rva = 0xE9453E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearGroupCustomSaveData"; using Fn = Fn_ClearGroupCustomSaveData; };
    ::System::Void ClearGroupCustomSaveData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_CLEARGROUPCUSTOMSAVEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_CLEARGROUPCUSTOMSAVEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetGroupSaveDataErrorRsp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGetGroupSaveDataErrorRsp { static constexpr ::std::uintptr_t rva = 0xE945510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetGroupSaveDataErrorRsp"; using Fn = Fn_OnGetGroupSaveDataErrorRsp; };
    ::System::Void OnGetGroupSaveDataErrorRsp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_ONGETGROUPSAVEDATAERRORRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_ONGETGROUPSAVEDATAERRORRSP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetGroupSaveDataRsp = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnGetGroupSaveDataRsp { static constexpr ::std::uintptr_t rva = 0xE9455E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetGroupSaveDataRsp"; using Fn = Fn_OnGetGroupSaveDataRsp; };
    ::System::Void OnGetGroupSaveDataRsp(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_ONGETGROUPSAVEDATARSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_ONGETGROUPSAVEDATARSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CanSendCustomSaveData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanSendCustomSaveData { static constexpr ::std::uintptr_t rva = 0xE945880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanSendCustomSaveData"; using Fn = Fn_CanSendCustomSaveData; };
    ::System::Boolean CanSendCustomSaveData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_CANSENDCUSTOMSAVEDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_CANSENDCUSTOMSAVEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddWaitGroupSaveDataReq = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddWaitGroupSaveDataReq { static constexpr ::std::uintptr_t rva = 0xE945900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddWaitGroupSaveDataReq"; using Fn = Fn_AddWaitGroupSaveDataReq; };
    ::System::Void AddWaitGroupSaveDataReq(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_ADDWAITGROUPSAVEDATAREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_ADDWAITGROUPSAVEDATAREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGroupSaveInfo = ::System::String* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGroupSaveInfo { static constexpr ::std::uintptr_t rva = 0xE945BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroupSaveInfo"; using Fn = Fn_GetGroupSaveInfo; };
    ::System::String* GetGroupSaveInfo(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GETGROUPSAVEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GETGROUPSAVEINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetGroupSaveData = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_SetGroupSaveData { static constexpr ::std::uintptr_t rva = 0xE945C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGroupSaveData"; using Fn = Fn_SetGroupSaveData; };
    ::System::Void SetGroupSaveData(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_SETGROUPSAVEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_SETGROUPSAVEDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GenGroupSaveDataFromDataDict = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GenGroupSaveDataFromDataDict { static constexpr ::std::uintptr_t rva = 0xE9460A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenGroupSaveDataFromDataDict"; using Fn = Fn_GenGroupSaveDataFromDataDict; };
    ::System::String* GenGroupSaveDataFromDataDict(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GENGROUPSAVEDATAFROMDATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GENGROUPSAVEDATAFROMDATADICT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PackCurrentMapDefCachedSaveData = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PackCurrentMapDefCachedSaveData { static constexpr ::std::uintptr_t rva = 0xE945950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PackCurrentMapDefCachedSaveData"; using Fn = Fn_PackCurrentMapDefCachedSaveData; };
    ::System::Void PackCurrentMapDefCachedSaveData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_PACKCURRENTMAPDEFCACHEDSAVEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_PACKCURRENTMAPDEFCACHEDSAVEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AppendPropDataToGroupData = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_m_AppendPropDataToGroupData { static constexpr ::std::uintptr_t rva = 0xE9452F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AppendPropDataToGroupData"; using Fn = Fn_m_AppendPropDataToGroupData; };
    ::System::Void m_AppendPropDataToGroupData(::System::UInt32 a1, ::System::UInt32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_APPENDPROPDATATOGROUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_APPENDPROPDATATOGROUPDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RecycleSetGroupCustomSaveDataCsReq = ::System::Void (*)(void*, ::DKBDECKEION*, const ::MethodInfo*);
    struct Hook_m_RecycleSetGroupCustomSaveDataCsReq { static constexpr ::std::uintptr_t rva = 0xE9457F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecycleSetGroupCustomSaveDataCsReq"; using Fn = Fn_m_RecycleSetGroupCustomSaveDataCsReq; };
    ::System::Void m_RecycleSetGroupCustomSaveDataCsReq(::DKBDECKEION* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_RECYCLESETGROUPCUSTOMSAVEDATACSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DKBDECKEION*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_RECYCLESETGROUPCUSTOMSAVEDATACSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WaitSaveDataRspGroup = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitSaveDataRspGroup { static constexpr ::std::uintptr_t rva = 0xE946330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaitSaveDataRspGroup"; using Fn = Fn_get_WaitSaveDataRspGroup; };
    ::System::UInt32 get_WaitSaveDataRspGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_WAITSAVEDATARSPGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_WAITSAVEDATARSPGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WaitSaveDataRspGroup = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WaitSaveDataRspGroup { static constexpr ::std::uintptr_t rva = 0xE946340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WaitSaveDataRspGroup"; using Fn = Fn_set_WaitSaveDataRspGroup; };
    ::System::Void set_WaitSaveDataRspGroup(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_SET_WAITSAVEDATARSPGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_SET_WAITSAVEDATARSPGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitFloorCustomValues = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitFloorCustomValues { static constexpr ::std::uintptr_t rva = 0xE946350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitFloorCustomValues"; using Fn = Fn_InitFloorCustomValues; };
    ::System::Void InitFloorCustomValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITFLOORCUSTOMVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITFLOORCUSTOMVALUES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FloorCustomValues = ::KFEIOIDJBOG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorCustomValues { static constexpr ::std::uintptr_t rva = 0xE9464F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloorCustomValues"; using Fn = Fn_get_FloorCustomValues; };
    ::KFEIOIDJBOG* get_FloorCustomValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_FLOORCUSTOMVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFEIOIDJBOG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_FLOORCUSTOMVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FloorCustomValues = ::System::Void (*)(void*, ::KFEIOIDJBOG*, const ::MethodInfo*);
    struct Hook_set_FloorCustomValues { static constexpr ::std::uintptr_t rva = 0xE946500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FloorCustomValues"; using Fn = Fn_set_FloorCustomValues; };
    ::System::Void set_FloorCustomValues(::KFEIOIDJBOG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_SET_FLOORCUSTOMVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFEIOIDJBOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_SET_FLOORCUSTOMVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FloorConstValues = ::JEHPCNCCGFE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorConstValues { static constexpr ::std::uintptr_t rva = 0xE946510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloorConstValues"; using Fn = Fn_get_FloorConstValues; };
    ::JEHPCNCCGFE* get_FloorConstValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_FLOORCONSTVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JEHPCNCCGFE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_FLOORCONSTVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FloorConstValues = ::System::Void (*)(void*, ::JEHPCNCCGFE*, const ::MethodInfo*);
    struct Hook_set_FloorConstValues { static constexpr ::std::uintptr_t rva = 0xE946520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FloorConstValues"; using Fn = Fn_set_FloorConstValues; };
    ::System::Void set_FloorConstValues(::JEHPCNCCGFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_SET_FLOORCONSTVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEHPCNCCGFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_SET_FLOORCONSTVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlaneCfg = ::RPG::GameCore::MazePlaneRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlaneCfg { static constexpr ::std::uintptr_t rva = 0xE92D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlaneCfg"; using Fn = Fn_get_PlaneCfg; };
    ::RPG::GameCore::MazePlaneRow* get_PlaneCfg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_PLANECFG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazePlaneRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_PLANECFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorID { static constexpr ::std::uintptr_t rva = 0xE9147A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloorID"; using Fn = Fn_get_FloorID; };
    ::System::UInt32 get_FloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_FLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_FLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlaneType = ::RPG::GameCore::PlaneType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlaneType { static constexpr ::std::uintptr_t rva = 0xE934260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlaneType"; using Fn = Fn_get_PlaneType; };
    ::RPG::GameCore::PlaneType get_PlaneType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_PLANETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlaneType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_PLANETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubType { static constexpr ::std::uintptr_t rva = 0xE946530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubType"; using Fn = Fn_get_SubType; };
    ::System::UInt32 get_SubType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_SUBTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_SUBTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlaneID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlaneID { static constexpr ::std::uintptr_t rva = 0xE946580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlaneID"; using Fn = Fn_get_PlaneID; };
    ::System::UInt32 get_PlaneID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_PLANEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_PLANEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTown { static constexpr ::std::uintptr_t rva = 0xE9465D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTown"; using Fn = Fn_get_IsTown; };
    ::System::Boolean get_IsTown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_ISTOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_ISTOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMaze = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMaze { static constexpr ::std::uintptr_t rva = 0xE946630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMaze"; using Fn = Fn_get_IsMaze; };
    ::System::Boolean get_IsMaze(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_ISMAZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_ISMAZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsChallenge = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChallenge { static constexpr ::std::uintptr_t rva = 0xE9466A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsChallenge"; using Fn = Fn_get_IsChallenge; };
    ::System::Boolean get_IsChallenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_ISCHALLENGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_ISCHALLENGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTrain = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTrain { static constexpr ::std::uintptr_t rva = 0xE946700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTrain"; using Fn = Fn_get_IsTrain; };
    ::System::Boolean get_IsTrain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_ISTRAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_ISTRAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRaid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRaid { static constexpr ::std::uintptr_t rva = 0xE946760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRaid"; using Fn = Fn_get_IsRaid; };
    ::System::Boolean get_IsRaid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_ISRAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_ISRAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FloorType = ::RPG::GameCore::FloorType (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorType { static constexpr ::std::uintptr_t rva = 0xE9467C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloorType"; using Fn = Fn_get_FloorType; };
    ::RPG::GameCore::FloorType get_FloorType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_FLOORTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FloorType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_FLOORTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MunicipalPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MunicipalPath { static constexpr ::std::uintptr_t rva = 0xE935620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MunicipalPath"; using Fn = Fn_get_MunicipalPath; };
    ::System::String* get_MunicipalPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_MUNICIPALPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_MUNICIPALPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableGroupStreaming = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableGroupStreaming { static constexpr ::std::uintptr_t rva = 0xE946820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableGroupStreaming"; using Fn = Fn_get_EnableGroupStreaming; };
    ::System::Boolean get_EnableGroupStreaming(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_ENABLEGROUPSTREAMING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_ENABLEGROUPSTREAMING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageData = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageData { static constexpr ::std::uintptr_t rva = 0xE946890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageData"; using Fn = Fn_get_StageData; };
    ::System::String* get_StageData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_STAGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_STAGEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConstValueConfig = ::Il2CppArray<::RPG::GameCore::FloorCustomValueConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConstValueConfig { static constexpr ::std::uintptr_t rva = 0xE9464A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConstValueConfig"; using Fn = Fn_get_ConstValueConfig; };
    ::Il2CppArray<::RPG::GameCore::FloorCustomValueConfig*>* get_ConstValueConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_CONSTVALUECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FloorCustomValueConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_CONSTVALUECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SavedValueConfig = ::Il2CppArray<::RPG::GameCore::FloorSavedValueConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SavedValueConfig { static constexpr ::std::uintptr_t rva = 0xE9468E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SavedValueConfig"; using Fn = Fn_get_SavedValueConfig; };
    ::Il2CppArray<::RPG::GameCore::FloorSavedValueConfig*>* get_SavedValueConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_SAVEDVALUECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FloorSavedValueConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_SAVEDVALUECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TagContainer = ::RPG::GameCore::HoyoTagContainer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagContainer { static constexpr ::std::uintptr_t rva = 0xE946930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagContainer"; using Fn = Fn_get_TagContainer; };
    ::RPG::GameCore::HoyoTagContainer* get_TagContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_TAGCONTAINER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HoyoTagContainer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_TAGCONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CustomValueConfig = ::Il2CppArray<::RPG::GameCore::FloorCustomValueConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomValueConfig { static constexpr ::std::uintptr_t rva = 0xE946450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomValueConfig"; using Fn = Fn_get_CustomValueConfig; };
    ::Il2CppArray<::RPG::GameCore::FloorCustomValueConfig*>* get_CustomValueConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_CUSTOMVALUECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FloorCustomValueConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_CUSTOMVALUECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ValidSubMapList = ::Il2CppArray<::RPG::GameCore::LevelValidNavmapSubmapConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValidSubMapList { static constexpr ::std::uintptr_t rva = 0xE946980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValidSubMapList"; using Fn = Fn_get_ValidSubMapList; };
    ::Il2CppArray<::RPG::GameCore::LevelValidNavmapSubmapConfig*>* get_ValidSubMapList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_VALIDSUBMAPLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LevelValidNavmapSubmapConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_VALIDSUBMAPLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CameraPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CameraPrefabPath { static constexpr ::std::uintptr_t rva = 0xE9469D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CameraPrefabPath"; using Fn = Fn_get_CameraPrefabPath; };
    ::System::String* get_CameraPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_CAMERAPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_CAMERAPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableGroupRegionStreaming = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableGroupRegionStreaming { static constexpr ::std::uintptr_t rva = 0xE946A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableGroupRegionStreaming"; using Fn = Fn_get_EnableGroupRegionStreaming; };
    ::System::Boolean get_EnableGroupRegionStreaming(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_ENABLEGROUPREGIONSTREAMING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_ENABLEGROUPREGIONSTREAMING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageDataPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageDataPath { static constexpr ::std::uintptr_t rva = 0xE934210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageDataPath"; using Fn = Fn_get_StageDataPath; };
    ::System::String* get_StageDataPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_STAGEDATAPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_STAGEDATAPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NavmapConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NavmapConfigPath { static constexpr ::std::uintptr_t rva = 0xE945040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NavmapConfigPath"; using Fn = Fn_get_NavmapConfigPath; };
    ::System::String* get_NavmapConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_NAVMAPCONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_NAVMAPCONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapCameraType = ::RPG::GameCore::MapCameraType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapCameraType { static constexpr ::std::uintptr_t rva = 0xE946A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapCameraType"; using Fn = Fn_get_MapCameraType; };
    ::RPG::GameCore::MapCameraType get_MapCameraType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_MAPCAMERATYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MapCameraType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_MAPCAMERATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LayerToAreaMask = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerToAreaMask { static constexpr ::std::uintptr_t rva = 0xE946AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LayerToAreaMask"; using Fn = Fn_get_LayerToAreaMask; };
    ::Il2CppArray<::System::Int32>* get_LayerToAreaMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_LAYERTOAREAMASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_LAYERTOAREAMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnvironmentProfilePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnvironmentProfilePath { static constexpr ::std::uintptr_t rva = 0xE946B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnvironmentProfilePath"; using Fn = Fn_get_EnvironmentProfilePath; };
    ::System::String* get_EnvironmentProfilePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_ENVIRONMENTPROFILEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_ENVIRONMENTPROFILEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleAreaInfos = ::Il2CppArray<::RPG::GameCore::LevelBattleAreaInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleAreaInfos { static constexpr ::std::uintptr_t rva = 0xE946B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleAreaInfos"; using Fn = Fn_get_BattleAreaInfos; };
    ::Il2CppArray<::RPG::GameCore::LevelBattleAreaInfo*>* get_BattleAreaInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_BATTLEAREAINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LevelBattleAreaInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_BATTLEAREAINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DimensionCategory = ::RPG::GameCore::LevelDimensionCategory (*)(void*, const ::MethodInfo*);
    struct Hook_get_DimensionCategory { static constexpr ::std::uintptr_t rva = 0xE946BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DimensionCategory"; using Fn = Fn_get_DimensionCategory; };
    ::RPG::GameCore::LevelDimensionCategory get_DimensionCategory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_DIMENSIONCATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelDimensionCategory (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_DIMENSIONCATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFeatureFloor = ::System::Boolean (*)(void*, ::RPG::GameCore::LevelFeatureType, const ::MethodInfo*);
    struct Hook_IsFeatureFloor { static constexpr ::std::uintptr_t rva = 0xE944F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFeatureFloor"; using Fn = Fn_IsFeatureFloor; };
    ::System::Boolean IsFeatureFloor(::RPG::GameCore::LevelFeatureType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_ISFEATUREFLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::LevelFeatureType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_ISFEATUREFLOOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NavmapConfig = ::RPG::GameCore::LevelNavmapConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NavmapConfig { static constexpr ::std::uintptr_t rva = 0xE935CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NavmapConfig"; using Fn = Fn_get_NavmapConfig; };
    ::RPG::GameCore::LevelNavmapConfig* get_NavmapConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_NAVMAPCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNavmapConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_NAVMAPCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RegionConfig = ::RPG::GameCore::LevelRegionInfos* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RegionConfig { static constexpr ::std::uintptr_t rva = 0xE946C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RegionConfig"; using Fn = Fn_get_RegionConfig; };
    ::RPG::GameCore::LevelRegionInfos* get_RegionConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_REGIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelRegionInfos* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_REGIONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FloorBakedInfoConfig = ::FHNIMGBMPLN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorBakedInfoConfig { static constexpr ::std::uintptr_t rva = 0xE927CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloorBakedInfoConfig"; using Fn = Fn_get_FloorBakedInfoConfig; };
    ::FHNIMGBMPLN* get_FloorBakedInfoConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_FLOORBAKEDINFOCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FHNIMGBMPLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_FLOORBAKEDINFOCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DimensionBakedInfo = ::RPG::GameCore::LevelDimensionBakedInfo (*)(void*, const ::MethodInfo*);
    struct Hook_get_DimensionBakedInfo { static constexpr ::std::uintptr_t rva = 0xE946C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DimensionBakedInfo"; using Fn = Fn_get_DimensionBakedInfo; };
    ::RPG::GameCore::LevelDimensionBakedInfo get_DimensionBakedInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_DIMENSIONBAKEDINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelDimensionBakedInfo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_DIMENSIONBAKEDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DimensionBakedInfo = ::System::Void (*)(void*, ::RPG::GameCore::LevelDimensionBakedInfo, const ::MethodInfo*);
    struct Hook_set_DimensionBakedInfo { static constexpr ::std::uintptr_t rva = 0xE946C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DimensionBakedInfo"; using Fn = Fn_set_DimensionBakedInfo; };
    ::System::Void set_DimensionBakedInfo(::RPG::GameCore::LevelDimensionBakedInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_SET_DIMENSIONBAKEDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelDimensionBakedInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_SET_DIMENSIONBAKEDINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGroupCommonInfo = ::RPG::GameCore::RtLevelGroupInstanceCommonInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGroupCommonInfo { static constexpr ::std::uintptr_t rva = 0xE944E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroupCommonInfo"; using Fn = Fn_GetGroupCommonInfo; };
    ::RPG::GameCore::RtLevelGroupInstanceCommonInfo* GetGroupCommonInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GETGROUPCOMMONINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtLevelGroupInstanceCommonInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GETGROUPCOMMONINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitFloorSavedValue = ::System::Void (*)(void*, ::KHNBFDNKLHE*, const ::MethodInfo*);
    struct Hook_InitFloorSavedValue { static constexpr ::std::uintptr_t rva = 0xE946C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitFloorSavedValue"; using Fn = Fn_InitFloorSavedValue; };
    ::System::Void InitFloorSavedValue(::KHNBFDNKLHE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITFLOORSAVEDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHNBFDNKLHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITFLOORSAVEDVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FloorSavedValues = ::RPG::Client::FloorSavedData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorSavedValues { static constexpr ::std::uintptr_t rva = 0xE947070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloorSavedValues"; using Fn = Fn_get_FloorSavedValues; };
    ::RPG::Client::FloorSavedData* get_FloorSavedValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_FLOORSAVEDVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FloorSavedData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_FLOORSAVEDVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FloorSavedValues = ::System::Void (*)(void*, ::RPG::Client::FloorSavedData*, const ::MethodInfo*);
    struct Hook_set_FloorSavedValues { static constexpr ::std::uintptr_t rva = 0xE947080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FloorSavedValues"; using Fn = Fn_set_FloorSavedValues; };
    ::System::Void set_FloorSavedValues(::RPG::Client::FloorSavedData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_SET_FLOORSAVEDVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FloorSavedData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_SET_FLOORSAVEDVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitServerGroups = ::System::Void (*)(void*, ::KHNBFDNKLHE*, const ::MethodInfo*);
    struct Hook_InitServerGroups { static constexpr ::std::uintptr_t rva = 0xE947090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitServerGroups"; using Fn = Fn_InitServerGroups; };
    ::System::Void InitServerGroups(::KHNBFDNKLHE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITSERVERGROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHNBFDNKLHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITSERVERGROUPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitActiveServerHoyoGroup = ::System::Void (*)(void*, ::BFAGAEJHEJH*, const ::MethodInfo*);
    struct Hook_InitActiveServerHoyoGroup { static constexpr ::std::uintptr_t rva = 0xE947850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitActiveServerHoyoGroup"; using Fn = Fn_InitActiveServerHoyoGroup; };
    ::System::Void InitActiveServerHoyoGroup(::BFAGAEJHEJH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITACTIVESERVERHOYOGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFAGAEJHEJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITACTIVESERVERHOYOGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshServerHoyoGroup = ::System::Void (*)(void*, ::DKFNBJOGFME*, const ::MethodInfo*);
    struct Hook_RefreshServerHoyoGroup { static constexpr ::std::uintptr_t rva = 0xE947C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshServerHoyoGroup"; using Fn = Fn_RefreshServerHoyoGroup; };
    ::System::Void RefreshServerHoyoGroup(::DKFNBJOGFME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_REFRESHSERVERHOYOGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DKFNBJOGFME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_REFRESHSERVERHOYOGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitActivateHoyoGroupByMission = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitActivateHoyoGroupByMission { static constexpr ::std::uintptr_t rva = 0xE9481C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitActivateHoyoGroupByMission"; using Fn = Fn_InitActivateHoyoGroupByMission; };
    ::System::Void InitActivateHoyoGroupByMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITACTIVATEHOYOGROUPBYMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITACTIVATEHOYOGROUPBYMISSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitActivateHoyoGroupByLevel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitActivateHoyoGroupByLevel { static constexpr ::std::uintptr_t rva = 0xE949910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitActivateHoyoGroupByLevel"; using Fn = Fn_InitActivateHoyoGroupByLevel; };
    ::System::Void InitActivateHoyoGroupByLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITACTIVATEHOYOGROUPBYLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITACTIVATEHOYOGROUPBYLEVEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitActivateHoyoGroupByNormal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitActivateHoyoGroupByNormal { static constexpr ::std::uintptr_t rva = 0xE949F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitActivateHoyoGroupByNormal"; using Fn = Fn_InitActivateHoyoGroupByNormal; };
    ::System::Void InitActivateHoyoGroupByNormal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITACTIVATEHOYOGROUPBYNORMAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITACTIVATEHOYOGROUPBYNORMAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitActivateHoyoGroupByAtmosphere = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitActivateHoyoGroupByAtmosphere { static constexpr ::std::uintptr_t rva = 0xE94A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitActivateHoyoGroupByAtmosphere"; using Fn = Fn_InitActivateHoyoGroupByAtmosphere; };
    ::System::Void InitActivateHoyoGroupByAtmosphere(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITACTIVATEHOYOGROUPBYATMOSPHERE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITACTIVATEHOYOGROUPBYATMOSPHERE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitActivateHoyoGroupByCustomGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitActivateHoyoGroupByCustomGroup { static constexpr ::std::uintptr_t rva = 0xE94ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitActivateHoyoGroupByCustomGroup"; using Fn = Fn_InitActivateHoyoGroupByCustomGroup; };
    ::System::Void InitActivateHoyoGroupByCustomGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITACTIVATEHOYOGROUPBYCUSTOMGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITACTIVATEHOYOGROUPBYCUSTOMGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshHoyoGroupActiveDeactiveByMission = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshHoyoGroupActiveDeactiveByMission { static constexpr ::std::uintptr_t rva = 0xE94B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshHoyoGroupActiveDeactiveByMission"; using Fn = Fn_RefreshHoyoGroupActiveDeactiveByMission; };
    ::System::Void RefreshHoyoGroupActiveDeactiveByMission(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, ::Il2CppList<::System::UInt32>* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_REFRESHHOYOGROUPACTIVEDEACTIVEBYMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_REFRESHHOYOGROUPACTIVEDEACTIVEBYMISSION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_RefreshHoyoGroupActiveDeactiveByMissionCustomValue = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshHoyoGroupActiveDeactiveByMissionCustomValue { static constexpr ::std::uintptr_t rva = 0xE94B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshHoyoGroupActiveDeactiveByMissionCustomValue"; using Fn = Fn_RefreshHoyoGroupActiveDeactiveByMissionCustomValue; };
    ::System::Void RefreshHoyoGroupActiveDeactiveByMissionCustomValue(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_REFRESHHOYOGROUPACTIVEDEACTIVEBYMISSIONCUSTOMVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_REFRESHHOYOGROUPACTIVEDEACTIVEBYMISSIONCUSTOMVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RefreshHoyoGroupActiveDeactiveByAtmosphere = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshHoyoGroupActiveDeactiveByAtmosphere { static constexpr ::std::uintptr_t rva = 0xE94BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshHoyoGroupActiveDeactiveByAtmosphere"; using Fn = Fn_RefreshHoyoGroupActiveDeactiveByAtmosphere; };
    ::System::Void RefreshHoyoGroupActiveDeactiveByAtmosphere(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_REFRESHHOYOGROUPACTIVEDEACTIVEBYATMOSPHERE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_REFRESHHOYOGROUPACTIVEDEACTIVEBYATMOSPHERE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshHoyoGroupActiveDeactiveByFSV = ::System::Void (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_RefreshHoyoGroupActiveDeactiveByFSV { static constexpr ::std::uintptr_t rva = 0xE94C130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshHoyoGroupActiveDeactiveByFSV"; using Fn = Fn_RefreshHoyoGroupActiveDeactiveByFSV; };
    ::System::Void RefreshHoyoGroupActiveDeactiveByFSV(::System::String* a1, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_REFRESHHOYOGROUPACTIVEDEACTIVEBYFSV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_REFRESHHOYOGROUPACTIVEDEACTIVEBYFSV_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ActiveCustomGroup = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ActiveCustomGroup { static constexpr ::std::uintptr_t rva = 0xE94C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveCustomGroup"; using Fn = Fn_ActiveCustomGroup; };
    ::System::Void ActiveCustomGroup(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_ACTIVECUSTOMGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_ACTIVECUSTOMGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeactiveCustomGroup = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DeactiveCustomGroup { static constexpr ::std::uintptr_t rva = 0xE94C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeactiveCustomGroup"; using Fn = Fn_DeactiveCustomGroup; };
    ::System::Void DeactiveCustomGroup(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_DEACTIVECUSTOMGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_DEACTIVECUSTOMGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshAndLoadHoyoGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAndLoadHoyoGroup { static constexpr ::std::uintptr_t rva = 0xE94C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAndLoadHoyoGroup"; using Fn = Fn_RefreshAndLoadHoyoGroup; };
    ::System::Void RefreshAndLoadHoyoGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_REFRESHANDLOADHOYOGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_REFRESHANDLOADHOYOGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetActiveGroupInfoByMissionCustomValue = ::System::Void (*)(void*, ::RPG::Client::MapDef*, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>**, const ::MethodInfo*);
    struct Hook_m_GetActiveGroupInfoByMissionCustomValue { static constexpr ::std::uintptr_t rva = 0xE948FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetActiveGroupInfoByMissionCustomValue"; using Fn = Fn_m_GetActiveGroupInfoByMissionCustomValue; };
    ::System::Void m_GetActiveGroupInfoByMissionCustomValue(::RPG::Client::MapDef* a1, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GETACTIVEGROUPINFOBYMISSIONCUSTOMVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDef*, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GETACTIVEGROUPINFOBYMISSIONCUSTOMVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CheckHoyoGroupPendingActive = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::RuntimeGroupInfo*, ::RPG::Client::MapDef__ActiveHoyoGroupExtraInfo*, const ::MethodInfo*);
    struct Hook_m_CheckHoyoGroupPendingActive { static constexpr ::std::uintptr_t rva = 0xE94C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckHoyoGroupPendingActive"; using Fn = Fn_m_CheckHoyoGroupPendingActive; };
    ::System::Boolean m_CheckHoyoGroupPendingActive(::System::UInt32 a1, ::RPG::GameCore::RuntimeGroupInfo* a2, ::RPG::Client::MapDef__ActiveHoyoGroupExtraInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_CHECKHOYOGROUPPENDINGACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::RuntimeGroupInfo*, ::RPG::Client::MapDef__ActiveHoyoGroupExtraInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_CHECKHOYOGROUPPENDINGACTIVE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CheckGroupRepeatActive = ::System::Boolean (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*);
    struct Hook_m_CheckGroupRepeatActive { static constexpr ::std::uintptr_t rva = 0xE94C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckGroupRepeatActive"; using Fn = Fn_m_CheckGroupRepeatActive; };
    ::System::Boolean m_CheckGroupRepeatActive(::RPG::GameCore::RuntimeGroupInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_CHECKGROUPREPEATACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_CHECKGROUPREPEATACTIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ActiveHoyoGroup = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::MapDef__ActiveHoyoGroupExtraInfo*, const ::MethodInfo*);
    struct Hook_ActiveHoyoGroup { static constexpr ::std::uintptr_t rva = 0xE9478E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveHoyoGroup"; using Fn = Fn_ActiveHoyoGroup; };
    ::System::Void ActiveHoyoGroup(::System::UInt32 a1, ::RPG::Client::MapDef__ActiveHoyoGroupExtraInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_ACTIVEHOYOGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::MapDef__ActiveHoyoGroupExtraInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_ACTIVEHOYOGROUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ActiveClientHoyoGroup = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::RuntimeGroupInfo*, ::RPG::Client::MapDef__ActiveHoyoGroupExtraInfo*, const ::MethodInfo*);
    struct Hook_m_ActiveClientHoyoGroup { static constexpr ::std::uintptr_t rva = 0xE94CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ActiveClientHoyoGroup"; using Fn = Fn_m_ActiveClientHoyoGroup; };
    ::System::Void m_ActiveClientHoyoGroup(::System::UInt32 a1, ::RPG::GameCore::RuntimeGroupInfo* a2, ::RPG::Client::MapDef__ActiveHoyoGroupExtraInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_ACTIVECLIENTHOYOGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::RuntimeGroupInfo*, ::RPG::Client::MapDef__ActiveHoyoGroupExtraInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_ACTIVECLIENTHOYOGROUP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ActiveServerHoyoGroup = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::RuntimeGroupInfo*, ::RPG::Client::MapDef__ActiveHoyoGroupExtraInfo*, const ::MethodInfo*);
    struct Hook_m_ActiveServerHoyoGroup { static constexpr ::std::uintptr_t rva = 0xE94CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ActiveServerHoyoGroup"; using Fn = Fn_m_ActiveServerHoyoGroup; };
    ::System::Void m_ActiveServerHoyoGroup(::System::UInt32 a1, ::RPG::GameCore::RuntimeGroupInfo* a2, ::RPG::Client::MapDef__ActiveHoyoGroupExtraInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_ACTIVESERVERHOYOGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::RuntimeGroupInfo*, ::RPG::Client::MapDef__ActiveHoyoGroupExtraInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_ACTIVESERVERHOYOGROUP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DeactivateHoyoGroup = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DeactivateHoyoGroup { static constexpr ::std::uintptr_t rva = 0xE947EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeactivateHoyoGroup"; using Fn = Fn_DeactivateHoyoGroup; };
    ::System::Void DeactivateHoyoGroup(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_DEACTIVATEHOYOGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_DEACTIVATEHOYOGROUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetActiveGroupDefs = ::Il2CppDictionary<::System::UInt32, ::BIDDFDEAEGB*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveGroupDefs { static constexpr ::std::uintptr_t rva = 0xE94CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveGroupDefs"; using Fn = Fn_GetActiveGroupDefs; };
    ::Il2CppDictionary<::System::UInt32, ::BIDDFDEAEGB*>* GetActiveGroupDefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GETACTIVEGROUPDEFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::BIDDFDEAEGB*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GETACTIVEGROUPDEFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGroupState = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGroupState { static constexpr ::std::uintptr_t rva = 0xE94D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroupState"; using Fn = Fn_GetGroupState; };
    ::System::UInt32 GetGroupState(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GETGROUPSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GETGROUPSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetGroupState = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryGetGroupState { static constexpr ::std::uintptr_t rva = 0xE94D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetGroupState"; using Fn = Fn_TryGetGroupState; };
    ::System::Boolean TryGetGroupState(::System::UInt32 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_TRYGETGROUPSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_TRYGETGROUPSTATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMapGroupDef = ::BIDDFDEAEGB* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMapGroupDef { static constexpr ::std::uintptr_t rva = 0xE94CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapGroupDef"; using Fn = Fn_GetMapGroupDef; };
    ::BIDDFDEAEGB* GetMapGroupDef(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GETMAPGROUPDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BIDDFDEAEGB* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GETMAPGROUPDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetMapGroupDef = ::System::Boolean (*)(void*, ::System::UInt32, ::BIDDFDEAEGB**, const ::MethodInfo*);
    struct Hook_TryGetMapGroupDef { static constexpr ::std::uintptr_t rva = 0xE9102C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMapGroupDef"; using Fn = Fn_TryGetMapGroupDef; };
    ::System::Boolean TryGetMapGroupDef(::System::UInt32 a1, ::BIDDFDEAEGB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_TRYGETMAPGROUPDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::BIDDFDEAEGB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_TRYGETMAPGROUPDEF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsGroupActive = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsGroupActive { static constexpr ::std::uintptr_t rva = 0xE94D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGroupActive"; using Fn = Fn_IsGroupActive; };
    ::System::Boolean IsGroupActive(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_ISGROUPACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_ISGROUPACTIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActiveGroupIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveGroupIDs { static constexpr ::std::uintptr_t rva = 0xE94D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveGroupIDs"; using Fn = Fn_GetActiveGroupIDs; };
    ::Il2CppList<::System::UInt32>* GetActiveGroupIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GETACTIVEGROUPIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GETACTIVEGROUPIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ServerGroupDefs = ::Il2CppDictionary<::System::UInt32, ::BIDDFDEAEGB*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServerGroupDefs { static constexpr ::std::uintptr_t rva = 0xE94D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServerGroupDefs"; using Fn = Fn_get_ServerGroupDefs; };
    ::Il2CppDictionary<::System::UInt32, ::BIDDFDEAEGB*>* get_ServerGroupDefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_SERVERGROUPDEFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::BIDDFDEAEGB*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_SERVERGROUPDEFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClientGroupDefs = ::Il2CppDictionary<::System::UInt32, ::BIDDFDEAEGB*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClientGroupDefs { static constexpr ::std::uintptr_t rva = 0xE94D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClientGroupDefs"; using Fn = Fn_get_ClientGroupDefs; };
    ::Il2CppDictionary<::System::UInt32, ::BIDDFDEAEGB*>* get_ClientGroupDefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_CLIENTGROUPDEFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::BIDDFDEAEGB*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_CLIENTGROUPDEFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetOrActiveMapLegacyGroupDef = ::FIKJKAMAPGJ* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetOrActiveMapLegacyGroupDef { static constexpr ::std::uintptr_t rva = 0xE94D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetOrActiveMapLegacyGroupDef"; using Fn = Fn_TryGetOrActiveMapLegacyGroupDef; };
    ::FIKJKAMAPGJ* TryGetOrActiveMapLegacyGroupDef(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_TRYGETORACTIVEMAPLEGACYGROUPDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FIKJKAMAPGJ* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_TRYGETORACTIVEMAPLEGACYGROUPDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ActiveMapClientLegacyGroup = ::FIKJKAMAPGJ* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ActiveMapClientLegacyGroup { static constexpr ::std::uintptr_t rva = 0xE94D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveMapClientLegacyGroup"; using Fn = Fn_ActiveMapClientLegacyGroup; };
    ::FIKJKAMAPGJ* ActiveMapClientLegacyGroup(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_ACTIVEMAPCLIENTLEGACYGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FIKJKAMAPGJ* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_ACTIVEMAPCLIENTLEGACYGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryDeActiveMapLegacyGroupAfterRemove = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryDeActiveMapLegacyGroupAfterRemove { static constexpr ::std::uintptr_t rva = 0xE94DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryDeActiveMapLegacyGroupAfterRemove"; using Fn = Fn_TryDeActiveMapLegacyGroupAfterRemove; };
    ::System::Boolean TryDeActiveMapLegacyGroupAfterRemove(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_TRYDEACTIVEMAPLEGACYGROUPAFTERREMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_TRYDEACTIVEMAPLEGACYGROUPAFTERREMOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeActiveMapLegacyGroup = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DeActiveMapLegacyGroup { static constexpr ::std::uintptr_t rva = 0xE94DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeActiveMapLegacyGroup"; using Fn = Fn_DeActiveMapLegacyGroup; };
    ::System::Void DeActiveMapLegacyGroup(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_DEACTIVEMAPLEGACYGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_DEACTIVEMAPLEGACYGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetMapLegacyGroupDef = ::System::Boolean (*)(void*, ::System::UInt32, ::FIKJKAMAPGJ**, const ::MethodInfo*);
    struct Hook_TryGetMapLegacyGroupDef { static constexpr ::std::uintptr_t rva = 0xE94DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMapLegacyGroupDef"; using Fn = Fn_TryGetMapLegacyGroupDef; };
    ::System::Boolean TryGetMapLegacyGroupDef(::System::UInt32 a1, ::FIKJKAMAPGJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_TRYGETMAPLEGACYGROUPDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::FIKJKAMAPGJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_TRYGETMAPLEGACYGROUPDEF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMapLegacyGroupDef = ::FIKJKAMAPGJ* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMapLegacyGroupDef { static constexpr ::std::uintptr_t rva = 0xE94DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapLegacyGroupDef"; using Fn = Fn_GetMapLegacyGroupDef; };
    ::FIKJKAMAPGJ* GetMapLegacyGroupDef(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GETMAPLEGACYGROUPDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FIKJKAMAPGJ* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GETMAPLEGACYGROUPDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearLegacyGroupDefs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearLegacyGroupDefs { static constexpr ::std::uintptr_t rva = 0xE94DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearLegacyGroupDefs"; using Fn = Fn_ClearLegacyGroupDefs; };
    ::System::Void ClearLegacyGroupDefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_CLEARLEGACYGROUPDEFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_CLEARLEGACYGROUPDEFS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearAllMapEntityNewTag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllMapEntityNewTag { static constexpr ::std::uintptr_t rva = 0xE94E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllMapEntityNewTag"; using Fn = Fn_ClearAllMapEntityNewTag; };
    ::System::Void ClearAllMapEntityNewTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_CLEARALLMAPENTITYNEWTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_CLEARALLMAPENTITYNEWTAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLegacyGroupLoaded = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsLegacyGroupLoaded { static constexpr ::std::uintptr_t rva = 0xE94E640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLegacyGroupLoaded"; using Fn = Fn_IsLegacyGroupLoaded; };
    ::System::Boolean IsLegacyGroupLoaded(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_ISLEGACYGROUPLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_ISLEGACYGROUPLOADED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LegacyGroupDefs = ::Il2CppDictionary<::System::UInt32, ::FIKJKAMAPGJ*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LegacyGroupDefs { static constexpr ::std::uintptr_t rva = 0xE94E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LegacyGroupDefs"; using Fn = Fn_get_LegacyGroupDefs; };
    ::Il2CppDictionary<::System::UInt32, ::FIKJKAMAPGJ*>* get_LegacyGroupDefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_LEGACYGROUPDEFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::FIKJKAMAPGJ*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_LEGACYGROUPDEFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckMazeCrossFloorCondition = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckMazeCrossFloorCondition { static constexpr ::std::uintptr_t rva = 0xE94E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckMazeCrossFloorCondition"; using Fn = Fn_CheckMazeCrossFloorCondition; };
    ::System::Boolean CheckMazeCrossFloorCondition(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_CHECKMAZECROSSFLOORCONDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_CHECKMAZECROSSFLOORCONDITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateMazeCrossFloorCondition = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateMazeCrossFloorCondition { static constexpr ::std::uintptr_t rva = 0xE94E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMazeCrossFloorCondition"; using Fn = Fn_UpdateMazeCrossFloorCondition; };
    ::System::Void UpdateMazeCrossFloorCondition(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_UPDATEMAZECROSSFLOORCONDITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_UPDATEMAZECROSSFLOORCONDITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddNonGroupServerNpcDef = ::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_AddNonGroupServerNpcDef { static constexpr ::std::uintptr_t rva = 0xE94E820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AddNonGroupServerNpcDef"; using Fn = Fn_AddNonGroupServerNpcDef; };
    ::System::Boolean AddNonGroupServerNpcDef(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_ADDNONGROUPSERVERNPCDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_ADDNONGROUPSERVERNPCDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AddNonGroupServerNpcDef(::RPG::Client::MapNpcDef* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_AddNonGroupServerNpcMonsterDef = ::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_AddNonGroupServerNpcMonsterDef { static constexpr ::std::uintptr_t rva = 0xE94EA50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AddNonGroupServerNpcMonsterDef"; using Fn = Fn_AddNonGroupServerNpcMonsterDef; };
    ::System::Boolean AddNonGroupServerNpcMonsterDef(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_ADDNONGROUPSERVERNPCMONSTERDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_ADDNONGROUPSERVERNPCMONSTERDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AddNonGroupServerNpcMonsterDef(::RPG::Client::MapNpcDef* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_AddNonGroupServerPropDef = ::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_AddNonGroupServerPropDef { static constexpr ::std::uintptr_t rva = 0xE94EC80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AddNonGroupServerPropDef"; using Fn = Fn_AddNonGroupServerPropDef; };
    ::System::Boolean AddNonGroupServerPropDef(::RPG::Client::MapPropDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_ADDNONGROUPSERVERPROPDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_ADDNONGROUPSERVERPROPDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AddNonGroupServerPropDef(::RPG::Client::MapPropDef* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_AddNonGroupServerDistrictDef = ::System::Boolean (*)(void*, ::RPG::Client::MapDistrictDef*, const ::MethodInfo*);
    struct Hook_AddNonGroupServerDistrictDef { static constexpr ::std::uintptr_t rva = 0xE94EF40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AddNonGroupServerDistrictDef"; using Fn = Fn_AddNonGroupServerDistrictDef; };
    ::System::Boolean AddNonGroupServerDistrictDef(::RPG::Client::MapDistrictDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_ADDNONGROUPSERVERDISTRICTDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapDistrictDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_ADDNONGROUPSERVERDISTRICTDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AddNonGroupServerDistrictDef(::RPG::Client::MapDistrictDef* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_AddNonGroupLocalDistrictDef = ::System::Boolean (*)(void*, ::RPG::Client::MapDistrictDef*, const ::MethodInfo*);
    struct Hook_AddNonGroupLocalDistrictDef { static constexpr ::std::uintptr_t rva = 0xE94EFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNonGroupLocalDistrictDef"; using Fn = Fn_AddNonGroupLocalDistrictDef; };
    ::System::Boolean AddNonGroupLocalDistrictDef(::RPG::Client::MapDistrictDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_ADDNONGROUPLOCALDISTRICTDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapDistrictDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_ADDNONGROUPLOCALDISTRICTDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveNonGroupServerEntityDef = ::System::Boolean (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*);
    struct Hook_RemoveNonGroupServerEntityDef { static constexpr ::std::uintptr_t rva = 0xE94F370u; static constexpr int slot = 8; static constexpr ::std::string_view name = "RemoveNonGroupServerEntityDef"; using Fn = Fn_RemoveNonGroupServerEntityDef; };
    ::System::Boolean RemoveNonGroupServerEntityDef(::RPG::Client::MapEntityDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_REMOVENONGROUPSERVERENTITYDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_REMOVENONGROUPSERVERENTITYDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RemoveNonGroupServerEntityDef(::RPG::Client::MapEntityDef* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_m_InitClientHoyoGroupBySnapshot = ::System::Void (*)(void*, ::Proto::GroupSnapshot*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*);
    struct Hook_m_InitClientHoyoGroupBySnapshot { static constexpr ::std::uintptr_t rva = 0xE94F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitClientHoyoGroupBySnapshot"; using Fn = Fn_m_InitClientHoyoGroupBySnapshot; };
    ::System::Void m_InitClientHoyoGroupBySnapshot(::Proto::GroupSnapshot* a1, ::RPG::GameCore::RuntimeGroupInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITCLIENTHOYOGROUPBYSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::GroupSnapshot*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITCLIENTHOYOGROUPBYSNAPSHOT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitServerHoyoGroupBySnapshot = ::System::Void (*)(void*, ::Proto::GroupSnapshot*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*);
    struct Hook_m_InitServerHoyoGroupBySnapshot { static constexpr ::std::uintptr_t rva = 0xE94F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitServerHoyoGroupBySnapshot"; using Fn = Fn_m_InitServerHoyoGroupBySnapshot; };
    ::System::Void m_InitServerHoyoGroupBySnapshot(::Proto::GroupSnapshot* a1, ::RPG::GameCore::RuntimeGroupInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITSERVERHOYOGROUPBYSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::GroupSnapshot*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITSERVERHOYOGROUPBYSNAPSHOT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ActiveHoyoGroupBySnapshot = ::System::Void (*)(void*, ::Proto::GroupSnapshot*, ::RPG::GameCore::LevelGroupLoadSide, const ::MethodInfo*);
    struct Hook_ActiveHoyoGroupBySnapshot { static constexpr ::std::uintptr_t rva = 0xE94FB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveHoyoGroupBySnapshot"; using Fn = Fn_ActiveHoyoGroupBySnapshot; };
    ::System::Void ActiveHoyoGroupBySnapshot(::Proto::GroupSnapshot* a1, ::RPG::GameCore::LevelGroupLoadSide a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_ACTIVEHOYOGROUPBYSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::GroupSnapshot*, ::RPG::GameCore::LevelGroupLoadSide, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_ACTIVEHOYOGROUPBYSNAPSHOT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPerformanceSnapshot = ::System::Void (*)(void*, ::Proto::PerformanceStartSnapshot*, const ::MethodInfo*);
    struct Hook_SetPerformanceSnapshot { static constexpr ::std::uintptr_t rva = 0xE94FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPerformanceSnapshot"; using Fn = Fn_SetPerformanceSnapshot; };
    ::System::Void SetPerformanceSnapshot(::Proto::PerformanceStartSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_SETPERFORMANCESNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::PerformanceStartSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_SETPERFORMANCESNAPSHOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PerformanceSnapshot = ::Proto::PerformanceStartSnapshot* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceSnapshot { static constexpr ::std::uintptr_t rva = 0xE94FE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceSnapshot"; using Fn = Fn_get_PerformanceSnapshot; };
    ::Proto::PerformanceStartSnapshot* get_PerformanceSnapshot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_PERFORMANCESNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::PerformanceStartSnapshot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_PERFORMANCESNAPSHOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PerformanceSnapshot = ::System::Void (*)(void*, ::Proto::PerformanceStartSnapshot*, const ::MethodInfo*);
    struct Hook_set_PerformanceSnapshot { static constexpr ::std::uintptr_t rva = 0xE94FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PerformanceSnapshot"; using Fn = Fn_set_PerformanceSnapshot; };
    ::System::Void set_PerformanceSnapshot(::Proto::PerformanceStartSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_SET_PERFORMANCESNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::PerformanceStartSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_SET_PERFORMANCESNAPSHOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasPerformanceSnapshot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPerformanceSnapshot { static constexpr ::std::uintptr_t rva = 0xE94FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasPerformanceSnapshot"; using Fn = Fn_get_HasPerformanceSnapshot; };
    ::System::Boolean get_HasPerformanceSnapshot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_HASPERFORMANCESNAPSHOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_HASPERFORMANCESNAPSHOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPerformanceStandalonePlay = ::System::Void (*)(void*, ::HBCLPBGJHDJ*, const ::MethodInfo*);
    struct Hook_InitPerformanceStandalonePlay { static constexpr ::std::uintptr_t rva = 0xE94FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPerformanceStandalonePlay"; using Fn = Fn_InitPerformanceStandalonePlay; };
    ::System::Void InitPerformanceStandalonePlay(::HBCLPBGJHDJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITPERFORMANCESTANDALONEPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBCLPBGJHDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITPERFORMANCESTANDALONEPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitActivateHoyoGroupByStandalonePerformanceTag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitActivateHoyoGroupByStandalonePerformanceTag { static constexpr ::std::uintptr_t rva = 0xE94FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitActivateHoyoGroupByStandalonePerformanceTag"; using Fn = Fn_InitActivateHoyoGroupByStandalonePerformanceTag; };
    ::System::Void InitActivateHoyoGroupByStandalonePerformanceTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITACTIVATEHOYOGROUPBYSTANDALONEPERFORMANCETAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITACTIVATEHOYOGROUPBYSTANDALONEPERFORMANCETAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PerformanceStandalonePlaySnapshot = ::HBCLPBGJHDJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceStandalonePlaySnapshot { static constexpr ::std::uintptr_t rva = 0xE950500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceStandalonePlaySnapshot"; using Fn = Fn_get_PerformanceStandalonePlaySnapshot; };
    ::HBCLPBGJHDJ* get_PerformanceStandalonePlaySnapshot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_PERFORMANCESTANDALONEPLAYSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBCLPBGJHDJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_PERFORMANCESTANDALONEPLAYSNAPSHOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PerformanceStandalonePlaySnapshot = ::System::Void (*)(void*, ::HBCLPBGJHDJ*, const ::MethodInfo*);
    struct Hook_set_PerformanceStandalonePlaySnapshot { static constexpr ::std::uintptr_t rva = 0xE950510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PerformanceStandalonePlaySnapshot"; using Fn = Fn_set_PerformanceStandalonePlaySnapshot; };
    ::System::Void set_PerformanceStandalonePlaySnapshot(::HBCLPBGJHDJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_SET_PERFORMANCESTANDALONEPLAYSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBCLPBGJHDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_SET_PERFORMANCESTANDALONEPLAYSNAPSHOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddServerSummonUnitDef = ::System::Void (*)(void*, ::LLADGGNOJPG*, const ::MethodInfo*);
    struct Hook_AddServerSummonUnitDef { static constexpr ::std::uintptr_t rva = 0xE950520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddServerSummonUnitDef"; using Fn = Fn_AddServerSummonUnitDef; };
    ::System::Void AddServerSummonUnitDef(::LLADGGNOJPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_ADDSERVERSUMMONUNITDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LLADGGNOJPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_ADDSERVERSUMMONUNITDEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearLocalEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearLocalEntity { static constexpr ::std::uintptr_t rva = 0xE950660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearLocalEntity"; using Fn = Fn_ClearLocalEntity; };
    ::System::Void ClearLocalEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_CLEARLOCALENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_CLEARLOCALENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveServerEntities = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RemoveServerEntities { static constexpr ::std::uintptr_t rva = 0xE950A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveServerEntities"; using Fn = Fn_RemoveServerEntities; };
    ::System::Void RemoveServerEntities(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_REMOVESERVERENTITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_REMOVESERVERENTITIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveServerEntity = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveServerEntity { static constexpr ::std::uintptr_t rva = 0xE950ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveServerEntity"; using Fn = Fn_RemoveServerEntity; };
    ::System::Void RemoveServerEntity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_REMOVESERVERENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_REMOVESERVERENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetMapGroupDefByServerEntityID = ::System::Boolean (*)(void*, ::System::UInt32, ::BIDDFDEAEGB**, const ::MethodInfo*);
    struct Hook_TryGetMapGroupDefByServerEntityID { static constexpr ::std::uintptr_t rva = 0xE951060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMapGroupDefByServerEntityID"; using Fn = Fn_TryGetMapGroupDefByServerEntityID; };
    ::System::Boolean TryGetMapGroupDefByServerEntityID(::System::UInt32 a1, ::BIDDFDEAEGB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_TRYGETMAPGROUPDEFBYSERVERENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::BIDDFDEAEGB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_TRYGETMAPGROUPDEFBYSERVERENTITYID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetLegacyMapGroupDefByServerEntityID = ::System::Boolean (*)(void*, ::System::UInt32, ::FIKJKAMAPGJ**, const ::MethodInfo*);
    struct Hook_TryGetLegacyMapGroupDefByServerEntityID { static constexpr ::std::uintptr_t rva = 0xE951150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetLegacyMapGroupDefByServerEntityID"; using Fn = Fn_TryGetLegacyMapGroupDefByServerEntityID; };
    ::System::Boolean TryGetLegacyMapGroupDefByServerEntityID(::System::UInt32 a1, ::FIKJKAMAPGJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_TRYGETLEGACYMAPGROUPDEFBYSERVERENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::FIKJKAMAPGJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_TRYGETLEGACYMAPGROUPDEFBYSERVERENTITYID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetMapEntityDef = ::RPG::Client::MapEntityDef* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetMapEntityDef { static constexpr ::std::uintptr_t rva = 0xE951240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMapEntityDef"; using Fn = Fn_TryGetMapEntityDef; };
    ::RPG::Client::MapEntityDef* TryGetMapEntityDef(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_TRYGETMAPENTITYDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapEntityDef* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_TRYGETMAPENTITYDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetSummonUnitDef = ::LLADGGNOJPG* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetSummonUnitDef { static constexpr ::std::uintptr_t rva = 0xE9512C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSummonUnitDef"; using Fn = Fn_TryGetSummonUnitDef; };
    ::LLADGGNOJPG* TryGetSummonUnitDef(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_TRYGETSUMMONUNITDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LLADGGNOJPG* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_TRYGETSUMMONUNITDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSummonUnitDefs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSummonUnitDefs { static constexpr ::std::uintptr_t rva = 0xE951350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSummonUnitDefs"; using Fn = Fn_GetSummonUnitDefs; };
    ::Il2CppObject* GetSummonUnitDefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GETSUMMONUNITDEFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GETSUMMONUNITDEFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllEnableCheckPoint = ::Il2CppList<::RPG::Client::MapPropDef*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllEnableCheckPoint { static constexpr ::std::uintptr_t rva = 0xE951430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllEnableCheckPoint"; using Fn = Fn_GetAllEnableCheckPoint; };
    ::Il2CppList<::RPG::Client::MapPropDef*>* GetAllEnableCheckPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GETALLENABLECHECKPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MapPropDef*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GETALLENABLECHECKPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetMapPropDef = ::RPG::Client::MapPropDef* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetMapPropDef { static constexpr ::std::uintptr_t rva = 0xE914290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMapPropDef"; using Fn = Fn_TryGetMapPropDef; };
    ::RPG::Client::MapPropDef* TryGetMapPropDef(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_TRYGETMAPPROPDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapPropDef* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_TRYGETMAPPROPDEF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetMapNpcDef = ::RPG::Client::MapNpcDef* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetMapNpcDef { static constexpr ::std::uintptr_t rva = 0xE918930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMapNpcDef"; using Fn = Fn_TryGetMapNpcDef; };
    ::RPG::Client::MapNpcDef* TryGetMapNpcDef(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_TRYGETMAPNPCDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapNpcDef* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_TRYGETMAPNPCDEF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetMapDistrictDef = ::RPG::Client::MapDistrictDef* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetMapDistrictDef { static constexpr ::std::uintptr_t rva = 0xE918E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMapDistrictDef"; using Fn = Fn_TryGetMapDistrictDef; };
    ::RPG::Client::MapDistrictDef* TryGetMapDistrictDef(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_TRYGETMAPDISTRICTDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDistrictDef* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_TRYGETMAPDISTRICTDEF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetMapEntityDef_2 = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::MapEntityDef**, const ::MethodInfo*);
    struct Hook_TryGetMapEntityDef_2 { static constexpr ::std::uintptr_t rva = 0xE951620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMapEntityDef"; using Fn = Fn_TryGetMapEntityDef_2; };
    ::System::Boolean TryGetMapEntityDef_2(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::MapEntityDef** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_TRYGETMAPENTITYDEF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::MapEntityDef**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_TRYGETMAPENTITYDEF_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TryGetEntityDefsInGroup = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MapEntityDef*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetEntityDefsInGroup { static constexpr ::std::uintptr_t rva = 0xE9516A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetEntityDefsInGroup"; using Fn = Fn_TryGetEntityDefsInGroup; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MapEntityDef*>* TryGetEntityDefsInGroup(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_TRYGETENTITYDEFSINGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MapEntityDef*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_TRYGETENTITYDEFSINGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckEntityExistByServerID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckEntityExistByServerID { static constexpr ::std::uintptr_t rva = 0xE951750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckEntityExistByServerID"; using Fn = Fn_CheckEntityExistByServerID; };
    ::System::Boolean CheckEntityExistByServerID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_CHECKENTITYEXISTBYSERVERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_CHECKENTITYEXISTBYSERVERID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckSummonUnitExistByServerID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckSummonUnitExistByServerID { static constexpr ::std::uintptr_t rva = 0xE951810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckSummonUnitExistByServerID"; using Fn = Fn_CheckSummonUnitExistByServerID; };
    ::System::Boolean CheckSummonUnitExistByServerID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_CHECKSUMMONUNITEXISTBYSERVERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_CHECKSUMMONUNITEXISTBYSERVERID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckPropExistByServerID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckPropExistByServerID { static constexpr ::std::uintptr_t rva = 0xE9518A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPropExistByServerID"; using Fn = Fn_CheckPropExistByServerID; };
    ::System::Boolean CheckPropExistByServerID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_CHECKPROPEXISTBYSERVERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_CHECKPROPEXISTBYSERVERID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdatePropState = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::PropState, const ::MethodInfo*);
    struct Hook_UpdatePropState { static constexpr ::std::uintptr_t rva = 0xE951910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePropState"; using Fn = Fn_UpdatePropState; };
    ::System::Void UpdatePropState(::System::UInt32 a1, ::RPG::GameCore::PropState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_UPDATEPROPSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::PropState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_UPDATEPROPSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdatePropState_2 = ::System::Void (*)(void*, ::RPG::Client::MapPropDef*, ::RPG::GameCore::PropState, const ::MethodInfo*);
    struct Hook_UpdatePropState_2 { static constexpr ::std::uintptr_t rva = 0xE9519F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePropState"; using Fn = Fn_UpdatePropState_2; };
    ::System::Void UpdatePropState_2(::RPG::Client::MapPropDef* a1, ::RPG::GameCore::PropState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_UPDATEPROPSTATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapPropDef*, ::RPG::GameCore::PropState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_UPDATEPROPSTATE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateNpcMonsterExtraInfo_Legacy = ::System::Void (*)(void*, ::System::UInt32, ::EPAJKAFCJME*, const ::MethodInfo*);
    struct Hook_UpdateNpcMonsterExtraInfo_Legacy { static constexpr ::std::uintptr_t rva = 0xE951CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateNpcMonsterExtraInfo_Legacy"; using Fn = Fn_UpdateNpcMonsterExtraInfo_Legacy; };
    ::System::Void UpdateNpcMonsterExtraInfo_Legacy(::System::UInt32 a1, ::EPAJKAFCJME* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_UPDATENPCMONSTEREXTRAINFO_LEGACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::EPAJKAFCJME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_UPDATENPCMONSTEREXTRAINFO_LEGACY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateNpcExtraInfo_Legacy = ::System::Void (*)(void*, ::System::UInt32, ::JLBDIAMCOME*, const ::MethodInfo*);
    struct Hook_UpdateNpcExtraInfo_Legacy { static constexpr ::std::uintptr_t rva = 0xE951D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateNpcExtraInfo_Legacy"; using Fn = Fn_UpdateNpcExtraInfo_Legacy; };
    ::System::Void UpdateNpcExtraInfo_Legacy(::System::UInt32 a1, ::JLBDIAMCOME* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_UPDATENPCEXTRAINFO_LEGACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::JLBDIAMCOME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_UPDATENPCEXTRAINFO_LEGACY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdatePropExtraInfo = ::System::Void (*)(void*, ::System::UInt32, ::GFDENAMMEHM*, const ::MethodInfo*);
    struct Hook_m_UpdatePropExtraInfo { static constexpr ::std::uintptr_t rva = 0xE951E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePropExtraInfo"; using Fn = Fn_m_UpdatePropExtraInfo; };
    ::System::Void m_UpdatePropExtraInfo(::System::UInt32 a1, ::GFDENAMMEHM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_UPDATEPROPEXTRAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::GFDENAMMEHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_UPDATEPROPEXTRAINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdatePropSyncTrigger = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_m_UpdatePropSyncTrigger { static constexpr ::std::uintptr_t rva = 0xE951F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePropSyncTrigger"; using Fn = Fn_m_UpdatePropSyncTrigger; };
    ::System::Void m_UpdatePropSyncTrigger(::System::UInt32 a1, ::Il2CppList<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_UPDATEPROPSYNCTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_UPDATEPROPSYNCTRIGGER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdatePropSyncTrigger_2 = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdatePropSyncTrigger_2 { static constexpr ::std::uintptr_t rva = 0xE952240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePropSyncTrigger"; using Fn = Fn_m_UpdatePropSyncTrigger_2; };
    ::System::Void m_UpdatePropSyncTrigger_2(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_UPDATEPROPSYNCTRIGGER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_UPDATEPROPSYNCTRIGGER_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateProp_Legacy = ::System::Void (*)(void*, ::System::UInt32, ::Proto::SceneEntityInfo*, const ::MethodInfo*);
    struct Hook_UpdateProp_Legacy { static constexpr ::std::uintptr_t rva = 0xE952470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProp_Legacy"; using Fn = Fn_UpdateProp_Legacy; };
    ::System::Void UpdateProp_Legacy(::System::UInt32 a1, ::Proto::SceneEntityInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_UPDATEPROP_LEGACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Proto::SceneEntityInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_UPDATEPROP_LEGACY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateSummonUnit = ::System::Void (*)(void*, ::System::UInt32, ::JMKCMFMGBJO*, const ::MethodInfo*);
    struct Hook_UpdateSummonUnit { static constexpr ::std::uintptr_t rva = 0xE952570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSummonUnit"; using Fn = Fn_UpdateSummonUnit; };
    ::System::Void UpdateSummonUnit(::System::UInt32 a1, ::JMKCMFMGBJO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_UPDATESUMMONUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::JMKCMFMGBJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_UPDATESUMMONUNIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckpointRefreshMonsterReq = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckpointRefreshMonsterReq { static constexpr ::std::uintptr_t rva = 0xE952750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckpointRefreshMonsterReq"; using Fn = Fn_CheckpointRefreshMonsterReq; };
    ::System::Void CheckpointRefreshMonsterReq(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_CHECKPOINTREFRESHMONSTERREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_CHECKPOINTREFRESHMONSTERREQ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_InitStartPositionRotation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitStartPositionRotation { static constexpr ::std::uintptr_t rva = 0xE952880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStartPositionRotation"; using Fn = Fn_m_InitStartPositionRotation; };
    ::System::Void m_InitStartPositionRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INITSTARTPOSITIONROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INITSTARTPOSITIONROTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetStartPositionRotationByID = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetStartPositionRotationByID { static constexpr ::std::uintptr_t rva = 0xE9528F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStartPositionRotationByID"; using Fn = Fn_SetStartPositionRotationByID; };
    ::System::Void SetStartPositionRotationByID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_SETSTARTPOSITIONROTATIONBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_SETSTARTPOSITIONROTATIONBYID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateOpenedChests = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateOpenedChests { static constexpr ::std::uintptr_t rva = 0xE952A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateOpenedChests"; using Fn = Fn_UpdateOpenedChests; };
    ::System::Void UpdateOpenedChests(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_UPDATEOPENEDCHESTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_UPDATEOPENEDCHESTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddOpenedChest = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddOpenedChest { static constexpr ::std::uintptr_t rva = 0xE952BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOpenedChest"; using Fn = Fn_AddOpenedChest; };
    ::System::Void AddOpenedChest(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_ADDOPENEDCHEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_ADDOPENEDCHEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyBasicInfos = ::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_CopyBasicInfos { static constexpr ::std::uintptr_t rva = 0xE952C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyBasicInfos"; using Fn = Fn_CopyBasicInfos; };
    ::System::Void CopyBasicInfos(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_COPYBASICINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_COPYBASICINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasServerEntityLoadedByGroupID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasServerEntityLoadedByGroupID { static constexpr ::std::uintptr_t rva = 0xE952CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasServerEntityLoadedByGroupID"; using Fn = Fn_HasServerEntityLoadedByGroupID; };
    ::System::Boolean HasServerEntityLoadedByGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_HASSERVERENTITYLOADEDBYGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_HASSERVERENTITYLOADEDBYGROUPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateClientPosVersion = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateClientPosVersion { static constexpr ::std::uintptr_t rva = 0xE952D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateClientPosVersion"; using Fn = Fn_UpdateClientPosVersion; };
    ::System::Void UpdateClientPosVersion(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_UPDATECLIENTPOSVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_UPDATECLIENTPOSVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMinimapVolumeData = ::RPG::GameCore::LevelNavmapArea* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMinimapVolumeData { static constexpr ::std::uintptr_t rva = 0xE952DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMinimapVolumeData"; using Fn = Fn_GetMinimapVolumeData; };
    ::RPG::GameCore::LevelNavmapArea* GetMinimapVolumeData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GETMINIMAPVOLUMEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNavmapArea* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GETMINIMAPVOLUMEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_AddServerNpcDef = ::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_Internal_AddServerNpcDef { static constexpr ::std::uintptr_t rva = 0xE94E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_AddServerNpcDef"; using Fn = Fn_Internal_AddServerNpcDef; };
    ::System::Boolean Internal_AddServerNpcDef(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INTERNAL_ADDSERVERNPCDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INTERNAL_ADDSERVERNPCDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_AddServerNpcMonsterDef = ::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_Internal_AddServerNpcMonsterDef { static constexpr ::std::uintptr_t rva = 0xE94EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_AddServerNpcMonsterDef"; using Fn = Fn_Internal_AddServerNpcMonsterDef; };
    ::System::Boolean Internal_AddServerNpcMonsterDef(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INTERNAL_ADDSERVERNPCMONSTERDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INTERNAL_ADDSERVERNPCMONSTERDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_AddServerPropDef = ::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_Internal_AddServerPropDef { static constexpr ::std::uintptr_t rva = 0xE94ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_AddServerPropDef"; using Fn = Fn_Internal_AddServerPropDef; };
    ::System::Boolean Internal_AddServerPropDef(::RPG::Client::MapPropDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INTERNAL_ADDSERVERPROPDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INTERNAL_ADDSERVERPROPDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_AddServerDistrictDef = ::System::Boolean (*)(void*, ::RPG::Client::MapDistrictDef*, const ::MethodInfo*);
    struct Hook_Internal_AddServerDistrictDef { static constexpr ::std::uintptr_t rva = 0xE952FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_AddServerDistrictDef"; using Fn = Fn_Internal_AddServerDistrictDef; };
    ::System::Boolean Internal_AddServerDistrictDef(::RPG::Client::MapDistrictDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INTERNAL_ADDSERVERDISTRICTDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapDistrictDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INTERNAL_ADDSERVERDISTRICTDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_RemoveServerEntityDef = ::System::Boolean (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*);
    struct Hook_Internal_RemoveServerEntityDef { static constexpr ::std::uintptr_t rva = 0xE94F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_RemoveServerEntityDef"; using Fn = Fn_Internal_RemoveServerEntityDef; };
    ::System::Boolean Internal_RemoveServerEntityDef(::RPG::Client::MapEntityDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INTERNAL_REMOVESERVERENTITYDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INTERNAL_REMOVESERVERENTITYDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_AddNpcDef = ::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_Internal_AddNpcDef { static constexpr ::std::uintptr_t rva = 0xE953060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_AddNpcDef"; using Fn = Fn_Internal_AddNpcDef; };
    ::System::Boolean Internal_AddNpcDef(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INTERNAL_ADDNPCDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INTERNAL_ADDNPCDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_AddNpcMonsterDef = ::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_Internal_AddNpcMonsterDef { static constexpr ::std::uintptr_t rva = 0xE9532F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_AddNpcMonsterDef"; using Fn = Fn_Internal_AddNpcMonsterDef; };
    ::System::Boolean Internal_AddNpcMonsterDef(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INTERNAL_ADDNPCMONSTERDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INTERNAL_ADDNPCMONSTERDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_AddPropDef = ::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_Internal_AddPropDef { static constexpr ::std::uintptr_t rva = 0xE9535B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_AddPropDef"; using Fn = Fn_Internal_AddPropDef; };
    ::System::Boolean Internal_AddPropDef(::RPG::Client::MapPropDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INTERNAL_ADDPROPDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INTERNAL_ADDPROPDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_AddDistrictDef = ::System::Boolean (*)(void*, ::RPG::Client::MapDistrictDef*, const ::MethodInfo*);
    struct Hook_Internal_AddDistrictDef { static constexpr ::std::uintptr_t rva = 0xE953840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_AddDistrictDef"; using Fn = Fn_Internal_AddDistrictDef; };
    ::System::Boolean Internal_AddDistrictDef(::RPG::Client::MapDistrictDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INTERNAL_ADDDISTRICTDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapDistrictDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INTERNAL_ADDDISTRICTDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_RemoveEntityDef = ::System::Boolean (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*);
    struct Hook_Internal_RemoveEntityDef { static constexpr ::std::uintptr_t rva = 0xE953AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_RemoveEntityDef"; using Fn = Fn_Internal_RemoveEntityDef; };
    ::System::Boolean Internal_RemoveEntityDef(::RPG::Client::MapEntityDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INTERNAL_REMOVEENTITYDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INTERNAL_REMOVEENTITYDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_AddLocalNpcDef = ::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_Internal_AddLocalNpcDef { static constexpr ::std::uintptr_t rva = 0xE953D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_AddLocalNpcDef"; using Fn = Fn_Internal_AddLocalNpcDef; };
    ::System::Boolean Internal_AddLocalNpcDef(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INTERNAL_ADDLOCALNPCDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INTERNAL_ADDLOCALNPCDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_AddLocalNpcMonsterDef = ::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_Internal_AddLocalNpcMonsterDef { static constexpr ::std::uintptr_t rva = 0xE954090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_AddLocalNpcMonsterDef"; using Fn = Fn_Internal_AddLocalNpcMonsterDef; };
    ::System::Boolean Internal_AddLocalNpcMonsterDef(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INTERNAL_ADDLOCALNPCMONSTERDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INTERNAL_ADDLOCALNPCMONSTERDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_AddLocalPropDef = ::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_Internal_AddLocalPropDef { static constexpr ::std::uintptr_t rva = 0xE9543C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_AddLocalPropDef"; using Fn = Fn_Internal_AddLocalPropDef; };
    ::System::Boolean Internal_AddLocalPropDef(::RPG::Client::MapPropDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INTERNAL_ADDLOCALPROPDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INTERNAL_ADDLOCALPROPDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_AddLocalDistrictDef = ::System::Boolean (*)(void*, ::RPG::Client::MapDistrictDef*, const ::MethodInfo*);
    struct Hook_Internal_AddLocalDistrictDef { static constexpr ::std::uintptr_t rva = 0xE94F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_AddLocalDistrictDef"; using Fn = Fn_Internal_AddLocalDistrictDef; };
    ::System::Boolean Internal_AddLocalDistrictDef(::RPG::Client::MapDistrictDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INTERNAL_ADDLOCALDISTRICTDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapDistrictDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INTERNAL_ADDLOCALDISTRICTDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_RemoveLocalEntityDef = ::System::Boolean (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*);
    struct Hook_Internal_RemoveLocalEntityDef { static constexpr ::std::uintptr_t rva = 0xE9546D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_RemoveLocalEntityDef"; using Fn = Fn_Internal_RemoveLocalEntityDef; };
    ::System::Boolean Internal_RemoveLocalEntityDef(::RPG::Client::MapEntityDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_INTERNAL_REMOVELOCALENTITYDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_INTERNAL_REMOVELOCALENTITYDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddToEntityDefMap = ::System::Void (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*);
    struct Hook_m_AddToEntityDefMap { static constexpr ::std::uintptr_t rva = 0xE952E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddToEntityDefMap"; using Fn = Fn_m_AddToEntityDefMap; };
    ::System::Void m_AddToEntityDefMap(::RPG::Client::MapEntityDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_ADDTOENTITYDEFMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_ADDTOENTITYDEFMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveFromEntityDefMap = ::System::Void (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*);
    struct Hook_m_RemoveFromEntityDefMap { static constexpr ::std::uintptr_t rva = 0xE950940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveFromEntityDefMap"; using Fn = Fn_m_RemoveFromEntityDefMap; };
    ::System::Void m_RemoveFromEntityDefMap(::RPG::Client::MapEntityDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_REMOVEFROMENTITYDEFMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_REMOVEFROMENTITYDEFMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllMapEntityDefs = ::CPFGNNGMPDJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllMapEntityDefs { static constexpr ::std::uintptr_t rva = 0xE9549C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllMapEntityDefs"; using Fn = Fn_get_AllMapEntityDefs; };
    ::CPFGNNGMPDJ* get_AllMapEntityDefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_ALLMAPENTITYDEFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CPFGNNGMPDJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_ALLMAPENTITYDEFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllServerEntityDefs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllServerEntityDefs { static constexpr ::std::uintptr_t rva = 0xE954A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllServerEntityDefs"; using Fn = Fn_get_AllServerEntityDefs; };
    ::Il2CppObject* get_AllServerEntityDefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_ALLSERVERENTITYDEFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_ALLSERVERENTITYDEFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OpenedChestIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpenedChestIDs { static constexpr ::std::uintptr_t rva = 0xE954A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpenedChestIDs"; using Fn = Fn_get_OpenedChestIDs; };
    ::Il2CppList<::System::UInt32>* get_OpenedChestIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_OPENEDCHESTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_OPENEDCHESTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapRuntimeID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapRuntimeID { static constexpr ::std::uintptr_t rva = 0xE954AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapRuntimeID"; using Fn = Fn_get_MapRuntimeID; };
    ::System::UInt64 get_MapRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_MAPRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_MAPRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DimensionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DimensionID { static constexpr ::std::uintptr_t rva = 0xE954AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DimensionID"; using Fn = Fn_get_DimensionID; };
    ::System::UInt32 get_DimensionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_DIMENSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_DIMENSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xE954AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryLineID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryLineID { static constexpr ::std::uintptr_t rva = 0xE954AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryLineID"; using Fn = Fn_get_StoryLineID; };
    ::System::UInt32 get_StoryLineID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_STORYLINEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_STORYLINEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInOnlinePlayRoom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInOnlinePlayRoom { static constexpr ::std::uintptr_t rva = 0xE954AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInOnlinePlayRoom"; using Fn = Fn_get_IsInOnlinePlayRoom; };
    ::System::Boolean get_IsInOnlinePlayRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_ISINONLINEPLAYROOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_ISINONLINEPLAYROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapDataKey = ::RPG::Client::MapDataKey* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapDataKey { static constexpr ::std::uintptr_t rva = 0xE954B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapDataKey"; using Fn = Fn_get_MapDataKey; };
    ::RPG::Client::MapDataKey* get_MapDataKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_MAPDATAKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDataKey* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_MAPDATAKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentGameMode = ::RPG::GameCore::GameModeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentGameMode { static constexpr ::std::uintptr_t rva = 0xE954B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentGameMode"; using Fn = Fn_get_CurrentGameMode; };
    ::RPG::GameCore::GameModeType get_CurrentGameMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_CURRENTGAMEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameModeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_CURRENTGAMEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentGameMode = ::System::Void (*)(void*, ::RPG::GameCore::GameModeType, const ::MethodInfo*);
    struct Hook_set_CurrentGameMode { static constexpr ::std::uintptr_t rva = 0xE954B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentGameMode"; using Fn = Fn_set_CurrentGameMode; };
    ::System::Void set_CurrentGameMode(::RPG::GameCore::GameModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_SET_CURRENTGAMEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_SET_CURRENTGAMEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerMemberInfoList = ::Il2CppList<::Proto::SceneEntityInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerMemberInfoList { static constexpr ::std::uintptr_t rva = 0xE954B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerMemberInfoList"; using Fn = Fn_get_PlayerMemberInfoList; };
    ::Il2CppList<::Proto::SceneEntityInfo*>* get_PlayerMemberInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_PLAYERMEMBERINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Proto::SceneEntityInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_PLAYERMEMBERINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerMemberInfoList = ::System::Void (*)(void*, ::Il2CppList<::Proto::SceneEntityInfo*>*, const ::MethodInfo*);
    struct Hook_set_PlayerMemberInfoList { static constexpr ::std::uintptr_t rva = 0xE954B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerMemberInfoList"; using Fn = Fn_set_PlayerMemberInfoList; };
    ::System::Void set_PlayerMemberInfoList(::Il2CppList<::Proto::SceneEntityInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_SET_PLAYERMEMBERINFOLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Proto::SceneEntityInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_SET_PLAYERMEMBERINFOLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ClientPosVersion = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClientPosVersion { static constexpr ::std::uintptr_t rva = 0xE954B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClientPosVersion"; using Fn = Fn_get_ClientPosVersion; };
    ::System::UInt32 get_ClientPosVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_CLIENTPOSVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_CLIENTPOSVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClientPosVersion = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ClientPosVersion { static constexpr ::std::uintptr_t rva = 0xE954B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClientPosVersion"; using Fn = Fn_set_ClientPosVersion; };
    ::System::Void set_ClientPosVersion(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_SET_CLIENTPOSVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_SET_CLIENTPOSVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerPosition { static constexpr ::std::uintptr_t rva = 0xE954B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerPosition"; using Fn = Fn_get_PlayerPosition; };
    ::UnityEngine::Vector3 get_PlayerPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_PLAYERPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_PLAYERPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_PlayerPosition { static constexpr ::std::uintptr_t rva = 0xE954B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerPosition"; using Fn = Fn_set_PlayerPosition; };
    ::System::Void set_PlayerPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_SET_PLAYERPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_SET_PLAYERPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerRotation { static constexpr ::std::uintptr_t rva = 0xE954BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerRotation"; using Fn = Fn_get_PlayerRotation; };
    ::UnityEngine::Quaternion get_PlayerRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_PLAYERROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_PLAYERROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_PlayerRotation { static constexpr ::std::uintptr_t rva = 0xE954BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerRotation"; using Fn = Fn_set_PlayerRotation; };
    ::System::Void set_PlayerRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_SET_PLAYERROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_SET_PLAYERROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerMapLayer = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerMapLayer { static constexpr ::std::uintptr_t rva = 0xE954BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerMapLayer"; using Fn = Fn_get_PlayerMapLayer; };
    ::System::Int32 get_PlayerMapLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_PLAYERMAPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_PLAYERMAPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerMapLayer = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PlayerMapLayer { static constexpr ::std::uintptr_t rva = 0xE954BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerMapLayer"; using Fn = Fn_set_PlayerMapLayer; };
    ::System::Void set_PlayerMapLayer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_SET_PLAYERMAPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_SET_PLAYERMAPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LightenSectionList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LightenSectionList { static constexpr ::std::uintptr_t rva = 0xE954BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LightenSectionList"; using Fn = Fn_get_LightenSectionList; };
    ::Il2CppObject* get_LightenSectionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_LIGHTENSECTIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_LIGHTENSECTIONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurMapEntryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurMapEntryID { static constexpr ::std::uintptr_t rva = 0xE954C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurMapEntryID"; using Fn = Fn_get_CurMapEntryID; };
    ::System::UInt32 get_CurMapEntryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_CURMAPENTRYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_CURMAPENTRYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurMapEntryID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurMapEntryID { static constexpr ::std::uintptr_t rva = 0xE954C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurMapEntryID"; using Fn = Fn_set_CurMapEntryID; };
    ::System::Void set_CurMapEntryID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_SET_CURMAPENTRYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_SET_CURMAPENTRYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurMapName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurMapName { static constexpr ::std::uintptr_t rva = 0xE947720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurMapName"; using Fn = Fn_get_CurMapName; };
    ::RPG::Client::TextID get_CurMapName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GET_CURMAPNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GET_CURMAPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMapInitLoadEntityDefs = ::Il2CppList<::RPG::Client::MapEntityDef*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMapInitLoadEntityDefs { static constexpr ::std::uintptr_t rva = 0xE92C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapInitLoadEntityDefs"; using Fn = Fn_GetMapInitLoadEntityDefs; };
    ::Il2CppList<::RPG::Client::MapEntityDef*>* GetMapInitLoadEntityDefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_GETMAPINITLOADENTITYDEFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MapEntityDef*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_GETMAPINITLOADENTITYDEFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapDef) == 0x220, "MapDef size mismatch");
static_assert(offsetof(MapDef, m_Pathways) == 0x10, "MapDef.m_Pathways offset mismatch");
static_assert(offsetof(MapDef, m_DimensionInfo) == 0x18, "MapDef.m_DimensionInfo offset mismatch");
static_assert(offsetof(MapDef, m_CurrentWaitRspSaveDataReq) == 0x20, "MapDef.m_CurrentWaitRspSaveDataReq offset mismatch");
static_assert(offsetof(MapDef, OnMapGroupDefUnload) == 0x28, "MapDef.OnMapGroupDefUnload offset mismatch");
static_assert(offsetof(MapDef, m_CacheSaveDataReqs) == 0x30, "MapDef.m_CacheSaveDataReqs offset mismatch");
static_assert(offsetof(MapDef, m_AllLocalEntityDefs) == 0x38, "MapDef.m_AllLocalEntityDefs offset mismatch");
static_assert(offsetof(MapDef, m_GroupPropSaveData) == 0x40, "MapDef.m_GroupPropSaveData offset mismatch");
static_assert(offsetof(MapDef, m_FloorInfo) == 0x48, "MapDef.m_FloorInfo offset mismatch");
static_assert(offsetof(MapDef, m_MazeCrossFloorConditions) == 0x50, "MapDef.m_MazeCrossFloorConditions offset mismatch");
static_assert(offsetof(MapDef, m_GroupSaveDataBuilder) == 0x58, "MapDef.m_GroupSaveDataBuilder offset mismatch");
static_assert(offsetof(MapDef, m_RuntimeGroupInfos) == 0x60, "MapDef.m_RuntimeGroupInfos offset mismatch");
static_assert(offsetof(MapDef, m_RegionConfig) == 0x68, "MapDef.m_RegionConfig offset mismatch");
static_assert(offsetof(MapDef, OnMapGroupDefLoad) == 0x70, "MapDef.OnMapGroupDefLoad offset mismatch");
static_assert(offsetof(MapDef, m_ServerEntityIDToBuffDefs) == 0x78, "MapDef.m_ServerEntityIDToBuffDefs offset mismatch");
static_assert(offsetof(MapDef, m_FreeBuffDefs) == 0x80, "MapDef.m_FreeBuffDefs offset mismatch");
static_assert(offsetof(MapDef, m_LevelAreaConfigPrefabPaths) == 0x88, "MapDef.m_LevelAreaConfigPrefabPaths offset mismatch");
static_assert(offsetof(MapDef, m_MapEntityDefs) == 0x90, "MapDef.m_MapEntityDefs offset mismatch");
static_assert(offsetof(MapDef, m_ServerEntityIDToDefMap) == 0x98, "MapDef.m_ServerEntityIDToDefMap offset mismatch");
static_assert(offsetof(MapDef, m_MapDataKey_k_u_BackingField) == 0xA0, "MapDef.m_MapDataKey_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, MapPinballStartTimeStamp) == 0xA8, "MapDef.MapPinballStartTimeStamp offset mismatch");
static_assert(offsetof(MapDef, m_Builder) == 0xB0, "MapDef.m_Builder offset mismatch");
static_assert(offsetof(MapDef, m_FloorSavedValues_k_u_BackingField) == 0xB8, "MapDef.m_FloorSavedValues_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, OnSummonUnitDefAdd) == 0xC0, "MapDef.OnSummonUnitDefAdd offset mismatch");
static_assert(offsetof(MapDef, m_LegacyGroupDefs_k_u_BackingField) == 0xC8, "MapDef.m_LegacyGroupDefs_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, m_OpenedChestIDs) == 0xD0, "MapDef.m_OpenedChestIDs offset mismatch");
static_assert(offsetof(MapDef, m_ClientGroupDefs_k_u_BackingField) == 0xD8, "MapDef.m_ClientGroupDefs_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, m_EraFlipConfig_k_u_BackingField) == 0xE0, "MapDef.m_EraFlipConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, m_MapRotationInfo_k_u_BackingField) == 0xE8, "MapDef.m_MapRotationInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, SpaceConflictCache) == 0xF0, "MapDef.SpaceConflictCache offset mismatch");
static_assert(offsetof(MapDef, m_BattleAreaDefs) == 0xF8, "MapDef.m_BattleAreaDefs offset mismatch");
static_assert(offsetof(MapDef, m_CacheSaveDataReqPool) == 0x100, "MapDef.m_CacheSaveDataReqPool offset mismatch");
static_assert(offsetof(MapDef, m_FloorCustomValues_k_u_BackingField) == 0x108, "MapDef.m_FloorCustomValues_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, m_PerformanceStandalonePlaySnapshot_k_u_BackingField) == 0x110, "MapDef.m_PerformanceStandalonePlaySnapshot_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, OnMapDefAdd) == 0x118, "MapDef.OnMapDefAdd offset mismatch");
static_assert(offsetof(MapDef, OnSummonUnitDefRemove) == 0x120, "MapDef.OnSummonUnitDefRemove offset mismatch");
static_assert(offsetof(MapDef, m_TeamBuffDef) == 0x128, "MapDef.m_TeamBuffDef offset mismatch");
static_assert(offsetof(MapDef, m_ServerEntityIDToPropDefMap) == 0x130, "MapDef.m_ServerEntityIDToPropDefMap offset mismatch");
static_assert(offsetof(MapDef, m_DimensionBakedInfo_k_u_BackingField) == 0x138, "MapDef.m_DimensionBakedInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, m_PlayerMemberInfoList_k_u_BackingField) == 0x148, "MapDef.m_PlayerMemberInfoList_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, m_FloorConstValues_k_u_BackingField) == 0x150, "MapDef.m_FloorConstValues_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, m_LightenSectionList_k_u_BackingField) == 0x158, "MapDef.m_LightenSectionList_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, m_ServerGroupDefs_k_u_BackingField) == 0x160, "MapDef.m_ServerGroupDefs_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, m_PerformanceSnapshot_k_u_BackingField) == 0x168, "MapDef.m_PerformanceSnapshot_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, m_MapFiveDimInfo_k_u_BackingField) == 0x170, "MapDef.m_MapFiveDimInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, m_ServerEntityIDToSummonUnitDefMap) == 0x188, "MapDef.m_ServerEntityIDToSummonUnitDefMap offset mismatch");
static_assert(offsetof(MapDef, m_NavmapConfig) == 0x190, "MapDef.m_NavmapConfig offset mismatch");
static_assert(offsetof(MapDef, OnMapDefRemove) == 0x198, "MapDef.OnMapDefRemove offset mismatch");
static_assert(offsetof(MapDef, m_FloorBakedInfoConfig) == 0x1A0, "MapDef.m_FloorBakedInfoConfig offset mismatch");
static_assert(offsetof(MapDef, m_EntityDefMap) == 0x1A8, "MapDef.m_EntityDefMap offset mismatch");
static_assert(offsetof(MapDef, m_PlaneCfg) == 0x1B0, "MapDef.m_PlaneCfg offset mismatch");
static_assert(offsetof(MapDef, m_AnchorDefs) == 0x1B8, "MapDef.m_AnchorDefs offset mismatch");
static_assert(offsetof(MapDef, m_FloorCfg) == 0x1C0, "MapDef.m_FloorCfg offset mismatch");
static_assert(offsetof(MapDef, m_MapRuntimeID_k_u_BackingField) == 0x1C8, "MapDef.m_MapRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, LastSendPropSaveReqMoment) == 0x1D0, "MapDef.LastSendPropSaveReqMoment offset mismatch");
static_assert(offsetof(MapDef, m_StoryLineID_k_u_BackingField) == 0x1D8, "MapDef.m_StoryLineID_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, m_PlayerPosition_k_u_BackingField) == 0x1DC, "MapDef.m_PlayerPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, m_DimensionID_k_u_BackingField) == 0x1E8, "MapDef.m_DimensionID_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, m_CurMapEntryID_k_u_BackingField) == 0x1EC, "MapDef.m_CurMapEntryID_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, m_CurrentGameMode_k_u_BackingField) == 0x1F0, "MapDef.m_CurrentGameMode_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, m_LastUpdatedBuffStamp_k_u_BackingField) == 0x1F4, "MapDef.m_LastUpdatedBuffStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, m_ContentID_k_u_BackingField) == 0x1F8, "MapDef.m_ContentID_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, m_PlayerMapLayer_k_u_BackingField) == 0x1FC, "MapDef.m_PlayerMapLayer_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, m_HasLevelLittleGame_k_u_BackingField) == 0x200, "MapDef.m_HasLevelLittleGame_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, IsStandalonePerformanceMapDef) == 0x201, "MapDef.IsStandalonePerformanceMapDef offset mismatch");
static_assert(offsetof(MapDef, m_IsInOnlinePlayRoom_k_u_BackingField) == 0x202, "MapDef.m_IsInOnlinePlayRoom_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, m_ClientPosVersion_k_u_BackingField) == 0x204, "MapDef.m_ClientPosVersion_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, m_PlayerRotation_k_u_BackingField) == 0x208, "MapDef.m_PlayerRotation_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDef, m_WaitSaveDataRspGroup_k_u_BackingField) == 0x218, "MapDef.m_WaitSaveDataRspGroup_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
