#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fc/FCKHMPJOLFA.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CCTOR_OFFSET UNITYSDK_OFFSET(0xFAE1D70)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEPLAYERTEAMMEMBER_OFFSET UNITYSDK_OFFSET(0xFABB1A0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_DECIDEADVENTURECHARACTERCONFIG_OFFSET UNITYSDK_OFFSET(0xFABC220)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_FAKEAVATARCOMPONENTINITIALIZE_OFFSET UNITYSDK_OFFSET(0xFABC2E0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEFAKEAVATAR_OFFSET UNITYSDK_OFFSET(0xFABCB80)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATESIMPLEMODELENTITY_OFFSET UNITYSDK_OFFSET(0xFABCDB0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATESIMPLEMODELENTITYFORONLINEPLAYROOM_OFFSET UNITYSDK_OFFSET(0xFABD550)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEASSEMBLYNPC_OFFSET UNITYSDK_OFFSET(0xFABDED0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEPEDESTRIANARTNPC_OFFSET UNITYSDK_OFFSET(0xFABE2A0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATENPC_OFFSET UNITYSDK_OFFSET(0xFABE5A0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEPETNPC_OFFSET UNITYSDK_OFFSET(0xFABF7D0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEMAPNPC_OFFSET UNITYSDK_OFFSET(0xFABFFC0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATESTILLNPC_OFFSET UNITYSDK_OFFSET(0xFAC01A0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEMAPNPCMONSTER_OFFSET UNITYSDK_OFFSET(0xFAC0D10)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_GETPROPPATHLOD_OFFSET UNITYSDK_OFFSET(0xFAC2170)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEPROP_PROCESSCAPTUREPROP_OFFSET UNITYSDK_OFFSET(0xFAC2300)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEPROP_SETUPTRANSFORMCMPT_OFFSET UNITYSDK_OFFSET(0xFAC2660)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEPROP_SETUPGROUPINFOCMPT_OFFSET UNITYSDK_OFFSET(0xFAC28A0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEPROP_OFFSET UNITYSDK_OFFSET(0xFAC2940)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTPUZZLEOBJECTBINDPROP_OFFSET UNITYSDK_OFFSET(0xFAC3A60)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTPUZZLEENTITYBINDMINIMAPCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFAC3E60)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTPUZZLEENTITYBINDANIMEVENTCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFAC3F50)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEDISTRICT_OFFSET UNITYSDK_OFFSET(0xFAC40C0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEUNITYGOENTITY_OFFSET UNITYSDK_OFFSET(0xFAC46A0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEPERFORMANCELEVELGRAPHENTITY_OFFSET UNITYSDK_OFFSET(0xFAC47A0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATECUTSCENEENTITY_OFFSET UNITYSDK_OFFSET(0xFAC4C00)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATESTORYSTILLNPCENTITY_OFFSET UNITYSDK_OFFSET(0xFAC4EA0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATESTORYNPCENTITY_OFFSET UNITYSDK_OFFSET(0xFAC52F0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATESTORYPROPENTITY_OFFSET UNITYSDK_OFFSET(0xFAC5590)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEUI3DCAMERAENTITY_OFFSET UNITYSDK_OFFSET(0xFAC5AF0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEUI3DSERVANTMODELENTITY_OFFSET UNITYSDK_OFFSET(0xFAC5BC0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEMANIKINMODELENTITY_OFFSET UNITYSDK_OFFSET(0xFAC60E0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEUI3DMODELENTITY_OFFSET UNITYSDK_OFFSET(0xFAC65B0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEUI3DFARMENTITY_OFFSET UNITYSDK_OFFSET(0xFAC6E10)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEUI3DMONSTERENTITY_OFFSET UNITYSDK_OFFSET(0xFAC7460)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEUI3DPETENTITY_OFFSET UNITYSDK_OFFSET(0xFAC7A20)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEUI3DPAMENTITY_OFFSET UNITYSDK_OFFSET(0xFAC8200)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEUI3DFREESTYLEENTITY_OFFSET UNITYSDK_OFFSET(0xFAC8780)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEGROUPENTITY_OFFSET UNITYSDK_OFFSET(0xFAC8A80)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATESUMMONUNIT_OFFSET UNITYSDK_OFFSET(0xFAC90C0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEPREVIEWBATTLEEVENTENTITY_OFFSET UNITYSDK_OFFSET(0xFAC9930)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEPREVIEWSERVANTENTITY_OFFSET UNITYSDK_OFFSET(0xFAC9CC0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATELITTLEGAMEINSTANCEENTITY_OFFSET UNITYSDK_OFFSET(0xFACA150)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATELITTLEGAMECONTAINERENTITY_OFFSET UNITYSDK_OFFSET(0xFACA5F0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATELITTLEGAMEPROXYENTITY_OFFSET UNITYSDK_OFFSET(0xFACAA80)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_COMMONSETUPADVENTURECHARACTER_OFFSET UNITYSDK_OFFSET(0xFABC170)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_COMMONSETUPADVENTURECHARACTERPROPERTY_OFFSET UNITYSDK_OFFSET(0xFACAE80)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_BATTLEDATAVIEWBEGIN_OFFSET UNITYSDK_OFFSET(0xFACBF70)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_ONBATTLEDATAVIEWBEGIN_OFFSET UNITYSDK_OFFSET(0xFACCDD0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_ONBATTLEDATAVIEWEND_OFFSET UNITYSDK_OFFSET(0xFACD610)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_BATTLEDATAVIEWSELECTENTITY_OFFSET UNITYSDK_OFFSET(0xFACE350)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_BATTLEDATAVIEWEXIT_OFFSET UNITYSDK_OFFSET(0xFACE990)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_ONBATTLEDATAVIEWEXITDONE_OFFSET UNITYSDK_OFFSET(0xFACE0E0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_REFRESHSERVANTCUSTOMTEAMFORMATIONFORVIEWMODE_OFFSET UNITYSDK_OFFSET(0xFACD300)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_BEFOREBATTLEDATAVIEWCAMERARECOVER_OFFSET UNITYSDK_OFFSET(0xFACDBB0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_ISINBATTLEDATAVIEW_OFFSET UNITYSDK_OFFSET(0xFACEBE0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_QACREATECHARACTER_OFFSET UNITYSDK_OFFSET(0xFACEC40)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATECHARACTER_OFFSET UNITYSDK_OFFSET(0xFACECE0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_ISEXTRAPROPERTYENABLED_OFFSET UNITYSDK_OFFSET(0xFAD0570)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLONEBATTLEPERFORMACTORENTITY_OFFSET UNITYSDK_OFFSET(0xFAD05E0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEBATTLEPERFORMACTORENTITY_OFFSET UNITYSDK_OFFSET(0xFAD0DE0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_BUILDBATTLEPERFORMACTORROWDATA_OFFSET UNITYSDK_OFFSET(0xFAD0E60)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEBPACTORENTITY_OFFSET UNITYSDK_OFFSET(0xFAD0710)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEPARTNER_OFFSET UNITYSDK_OFFSET(0xFAD1050)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEBODYPART_OFFSET UNITYSDK_OFFSET(0xFAD17E0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEMISSIONENTITY_OFFSET UNITYSDK_OFFSET(0xFAD27C0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATELEVELGRAPHENTITYCLIENTONLY_OFFSET UNITYSDK_OFFSET(0xFAD2A90)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATELEVELGRAPHENTITY_OFFSET UNITYSDK_OFFSET(0xFAD2D60)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATELEVELGRAPHENTITY_OFFSET_2 UNITYSDK_OFFSET(0xFAC4940)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEBATTLEEVENTENTITY_OFFSET UNITYSDK_OFFSET(0xFAD2E20)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATESTAGEBATTLEEVENTENTITY_OFFSET UNITYSDK_OFFSET(0xFAD47E0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEGLOBALSHIELDENTITY_OFFSET UNITYSDK_OFFSET(0xFAD4BC0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATELEVELENTITY_OFFSET UNITYSDK_OFFSET(0xFAB5640)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATECUSTOMDATAENTITY_OFFSET UNITYSDK_OFFSET(0xFAD5140)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATETEAMENTITY_OFFSET UNITYSDK_OFFSET(0xFAB4A40)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATESNAPSHOTENTITY_OFFSET UNITYSDK_OFFSET(0xFAD5380)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATETEAMFORMATIONENTITY_OFFSET UNITYSDK_OFFSET(0xFAD5B40)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEGRIDFIGHTBACKENDENTITY_OFFSET UNITYSDK_OFFSET(0xFAD5D40)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATETUTORIALGRAPHENTITY_OFFSET UNITYSDK_OFFSET(0xFAD61F0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_SETUPMONSTERGROUPRELATION_OFFSET UNITYSDK_OFFSET(0xFAD0040)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_COMMONSETUPCHARACTER_OFFSET UNITYSDK_OFFSET(0xFACFA50)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_COMMONSETUPCHARACTERPROPERTY_OFFSET UNITYSDK_OFFSET(0xFAD63E0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_DEFINEEXTRAAVATARPROPERTIES_OFFSET UNITYSDK_OFFSET(0xFADFB10)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_DEFINEEXTRAPROPERTIES_OFFSET UNITYSDK_OFFSET(0xFADFFE0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_GETINITALLDAMAGEREDUCE_OFFSET UNITYSDK_OFFSET(0xFAE0460)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_DEFINEPROPERTY_OFFSET UNITYSDK_OFFSET(0xFADF850)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_DEFINEPROPERTY_OFFSET_2 UNITYSDK_OFFSET(0xFADF8F0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_DEFINEEXTRAPROPERTY_OFFSET UNITYSDK_OFFSET(0xFAE0670)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_DEFINEPROPERTY_OFFSET_3 UNITYSDK_OFFSET(0xFADF990)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_QUERYCHARACTERSINTEAMBYVALIDROWINDEX_OFFSET UNITYSDK_OFFSET(0xFAE08A0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_QUERYCHARACTERSINTEAM_OFFSET UNITYSDK_OFFSET(0xFAB7D80)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_QUERYCHARACTERSONSTAGE_OFFSET UNITYSDK_OFFSET(0xFACCCC0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_QUERYTARGETSERVANTS_OFFSET UNITYSDK_OFFSET(0xFAE0AC0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_QUERYVALIDCHARACTERINCLUDEZOMBIE_OFFSET UNITYSDK_OFFSET(0xFAE0D50)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_QUERYVALIDAVATARINCLUDEZOMBIE_OFFSET UNITYSDK_OFFSET(0xFAE0E50)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_GETTARGETSERVANT_OFFSET UNITYSDK_OFFSET(0xFAE0F40)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_GETTARGETSERVANT_OFFSET_2 UNITYSDK_OFFSET(0xFAE1000)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_ISSERVANTSOF_OFFSET UNITYSDK_OFFSET(0xFAE1090)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_HAVECHARACTERINTEAM_OFFSET UNITYSDK_OFFSET(0xFAE1110)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_HAVECHARACTERONSTAGE_OFFSET UNITYSDK_OFFSET(0xFAE1280)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_HAVECHARACTERALIVEONSTAGE_OFFSET UNITYSDK_OFFSET(0xFAE1370)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_HAVECHARACTERALIVE_OFFSET UNITYSDK_OFFSET(0xFAE1460)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_HAVECHARACTERALIVEORLIMBO_OFFSET UNITYSDK_OFFSET(0xFAE1550)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_HAVEDARKENTITYFORCURWAVE_OFFSET UNITYSDK_OFFSET(0xFAE1640)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_HAVEDARKENTITYEXCLUDEPUPPET_OFFSET UNITYSDK_OFFSET(0xFAE1730)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_HASDARKTEAMMULTIROWMODE_OFFSET UNITYSDK_OFFSET(0xFAE1820)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_FILLTARGETENTITIESWITHFILTER_OFFSET UNITYSDK_OFFSET(0xFAE18E0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_QUERYUNSTAGEENTITIES_OFFSET UNITYSDK_OFFSET(0xFAE1B60)

namespace RPG::GameCore {
namespace offsets {
struct EntityManagerExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60136u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PROP_LOD0_SUFFIX = 0x68810u;
    static constexpr ::std::uint32_t kStatic_CameraConfigToRecover = 0x68818u;
    static constexpr ::std::uint32_t kStatic_PROP_LOD1_SUFFIX = 0x68820u;
    static constexpr ::std::uint32_t kStatic_m_IsInBattleDataView = 0x15030u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFAE1D70u;
    static constexpr ::std::uintptr_t kRva_CreatePlayerTeamMember = 0xFABB1A0u;
    static constexpr ::std::uintptr_t kRva_m_DecideAdventureCharacterConfig = 0xFABC220u;
    static constexpr ::std::uintptr_t kRva_m_FakeAvatarComponentInitialize = 0xFABC2E0u;
    static constexpr ::std::uintptr_t kRva_CreateFakeAvatar = 0xFABCB80u;
    static constexpr ::std::uintptr_t kRva_CreateSimpleModelEntity = 0xFABCDB0u;
    static constexpr ::std::uintptr_t kRva_CreateSimpleModelEntityForOnlinePlayRoom = 0xFABD550u;
    static constexpr ::std::uintptr_t kRva_CreateAssemblyNPC = 0xFABDED0u;
    static constexpr ::std::uintptr_t kRva_CreatePedestrianArtNPC = 0xFABE2A0u;
    static constexpr ::std::uintptr_t kRva_ClientCreateNPC = 0xFABE5A0u;
    static constexpr ::std::uintptr_t kRva_ClientCreatePetNpc = 0xFABF7D0u;
    static constexpr ::std::uintptr_t kRva_ClientCreateMapNPC = 0xFABFFC0u;
    static constexpr ::std::uintptr_t kRva_ClientCreateStillNPC = 0xFAC01A0u;
    static constexpr ::std::uintptr_t kRva_ClientCreateMapNPCMonster = 0xFAC0D10u;
    static constexpr ::std::uintptr_t kRva_GetPropPathLOD = 0xFAC2170u;
    static constexpr ::std::uintptr_t kRva_ClientCreateProp_ProcessCaptureProp = 0xFAC2300u;
    static constexpr ::std::uintptr_t kRva_ClientCreateProp_SetupTransformCmpt = 0xFAC2660u;
    static constexpr ::std::uintptr_t kRva_ClientCreateProp_SetupGroupInfoCmpt = 0xFAC28A0u;
    static constexpr ::std::uintptr_t kRva_ClientCreateProp = 0xFAC2940u;
    static constexpr ::std::uintptr_t kRva_ClientPuzzleObjectBindProp = 0xFAC3A60u;
    static constexpr ::std::uintptr_t kRva_ClientPuzzleEntityBindMiniMapComponent = 0xFAC3E60u;
    static constexpr ::std::uintptr_t kRva_ClientPuzzleEntityBindAnimEventComponent = 0xFAC3F50u;
    static constexpr ::std::uintptr_t kRva_ClientCreateDistrict = 0xFAC40C0u;
    static constexpr ::std::uintptr_t kRva_ClientCreateUnityGOEntity = 0xFAC46A0u;
    static constexpr ::std::uintptr_t kRva_CreatePerformanceLevelGraphEntity = 0xFAC47A0u;
    static constexpr ::std::uintptr_t kRva_ClientCreateCutSceneEntity = 0xFAC4C00u;
    static constexpr ::std::uintptr_t kRva_ClientCreateStoryStillNPCEntity = 0xFAC4EA0u;
    static constexpr ::std::uintptr_t kRva_ClientCreateStoryNPCEntity = 0xFAC52F0u;
    static constexpr ::std::uintptr_t kRva_ClientCreateStoryPropEntity = 0xFAC5590u;
    static constexpr ::std::uintptr_t kRva_ClientCreateUI3DCameraEntity = 0xFAC5AF0u;
    static constexpr ::std::uintptr_t kRva_ClientCreateUI3DServantModelEntity = 0xFAC5BC0u;
    static constexpr ::std::uintptr_t kRva_ClientCreateManikinModelEntity = 0xFAC60E0u;
    static constexpr ::std::uintptr_t kRva_ClientCreateUI3DModelEntity = 0xFAC65B0u;
    static constexpr ::std::uintptr_t kRva_ClientCreateUI3DFarmEntity = 0xFAC6E10u;
    static constexpr ::std::uintptr_t kRva_ClientCreateUI3DMonsterEntity = 0xFAC7460u;
    static constexpr ::std::uintptr_t kRva_ClientCreateUI3DPetEntity = 0xFAC7A20u;
    static constexpr ::std::uintptr_t kRva_ClientCreateUI3DPamEntity = 0xFAC8200u;
    static constexpr ::std::uintptr_t kRva_ClientCreateUI3DFreeStyleEntity = 0xFAC8780u;
    static constexpr ::std::uintptr_t kRva_ClientCreateGroupEntity = 0xFAC8A80u;
    static constexpr ::std::uintptr_t kRva_ClientCreateSummonUnit = 0xFAC90C0u;
    static constexpr ::std::uintptr_t kRva_ClientCreatePreviewBattleEventEntity = 0xFAC9930u;
    static constexpr ::std::uintptr_t kRva_ClientCreatePreviewServantEntity = 0xFAC9CC0u;
    static constexpr ::std::uintptr_t kRva_ClientCreateLittleGameInstanceEntity = 0xFACA150u;
    static constexpr ::std::uintptr_t kRva_ClientCreateLittleGameContainerEntity = 0xFACA5F0u;
    static constexpr ::std::uintptr_t kRva_ClientCreateLittleGameProxyEntity = 0xFACAA80u;
    static constexpr ::std::uintptr_t kRva_m_CommonSetupAdventureCharacter = 0xFABC170u;
    static constexpr ::std::uintptr_t kRva_m_CommonSetupAdventureCharacterProperty = 0xFACAE80u;
    static constexpr ::std::uintptr_t kRva_BattleDataViewBegin = 0xFACBF70u;
    static constexpr ::std::uintptr_t kRva_OnBattleDataViewBegin = 0xFACCDD0u;
    static constexpr ::std::uintptr_t kRva_OnBattleDataViewEnd = 0xFACD610u;
    static constexpr ::std::uintptr_t kRva_BattleDataViewSelectEntity = 0xFACE350u;
    static constexpr ::std::uintptr_t kRva_BattleDataViewExit = 0xFACE990u;
    static constexpr ::std::uintptr_t kRva_OnBattleDataViewExitDone = 0xFACE0E0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshServantCustomTeamFormationForViewMode = 0xFACD300u;
    static constexpr ::std::uintptr_t kRva_BeforeBattleDataViewCameraRecover = 0xFACDBB0u;
    static constexpr ::std::uintptr_t kRva_IsInBattleDataView = 0xFACEBE0u;
    static constexpr ::std::uintptr_t kRva_QACreateCharacter = 0xFACEC40u;
    static constexpr ::std::uintptr_t kRva_CreateCharacter = 0xFACECE0u;
    static constexpr ::std::uintptr_t kRva_IsExtraPropertyEnabled = 0xFAD0570u;
    static constexpr ::std::uintptr_t kRva_CloneBattlePerformActorEntity = 0xFAD05E0u;
    static constexpr ::std::uintptr_t kRva_CreateBattlePerformActorEntity = 0xFAD0DE0u;
    static constexpr ::std::uintptr_t kRva_BuildBattlePerformActorRowData = 0xFAD0E60u;
    static constexpr ::std::uintptr_t kRva_m_CreateBPActorEntity = 0xFAD0710u;
    static constexpr ::std::uintptr_t kRva_CreatePartner = 0xFAD1050u;
    static constexpr ::std::uintptr_t kRva_CreateBodyPart = 0xFAD17E0u;
    static constexpr ::std::uintptr_t kRva_CreateMissionEntity = 0xFAD27C0u;
    static constexpr ::std::uintptr_t kRva_CreateLevelGraphEntityClientOnly = 0xFAD2A90u;
    static constexpr ::std::uintptr_t kRva_CreateLevelGraphEntity = 0xFAD2D60u;
    static constexpr ::std::uintptr_t kRva_CreateLevelGraphEntity_2 = 0xFAC4940u;
    static constexpr ::std::uintptr_t kRva_CreateBattleEventEntity = 0xFAD2E20u;
    static constexpr ::std::uintptr_t kRva_CreateStageBattleEventEntity = 0xFAD47E0u;
    static constexpr ::std::uintptr_t kRva_CreateGlobalShieldEntity = 0xFAD4BC0u;
    static constexpr ::std::uintptr_t kRva_CreateLevelEntity = 0xFAB5640u;
    static constexpr ::std::uintptr_t kRva_CreateCustomDataEntity = 0xFAD5140u;
    static constexpr ::std::uintptr_t kRva_CreateTeamEntity = 0xFAB4A40u;
    static constexpr ::std::uintptr_t kRva_CreateSnapshotEntity = 0xFAD5380u;
    static constexpr ::std::uintptr_t kRva_CreateTeamFormationEntity = 0xFAD5B40u;
    static constexpr ::std::uintptr_t kRva_CreateGridFightBackendEntity = 0xFAD5D40u;
    static constexpr ::std::uintptr_t kRva_CreateTutorialGraphEntity = 0xFAD61F0u;
    static constexpr ::std::uintptr_t kRva_m_SetupMonsterGroupRelation = 0xFAD0040u;
    static constexpr ::std::uintptr_t kRva_m_CommonSetupCharacter = 0xFACFA50u;
    static constexpr ::std::uintptr_t kRva_m_CommonSetupCharacterProperty = 0xFAD63E0u;
    static constexpr ::std::uintptr_t kRva_m_DefineExtraAvatarProperties = 0xFADFB10u;
    static constexpr ::std::uintptr_t kRva_m_DefineExtraProperties = 0xFADFFE0u;
    static constexpr ::std::uintptr_t kRva_m_GetInitAllDamageReduce = 0xFAE0460u;
    static constexpr ::std::uintptr_t kRva_m_DefineProperty = 0xFADF850u;
    static constexpr ::std::uintptr_t kRva_m_DefineProperty_2 = 0xFADF8F0u;
    static constexpr ::std::uintptr_t kRva_m_DefineExtraProperty = 0xFAE0670u;
    static constexpr ::std::uintptr_t kRva_m_DefineProperty_3 = 0xFADF990u;
    static constexpr ::std::uintptr_t kRva_QueryCharactersInTeamByValidRowIndex = 0xFAE08A0u;
    static constexpr ::std::uintptr_t kRva_QueryCharactersInTeam = 0xFAB7D80u;
    static constexpr ::std::uintptr_t kRva_QueryCharactersOnStage = 0xFACCCC0u;
    static constexpr ::std::uintptr_t kRva_QueryTargetServants = 0xFAE0AC0u;
    static constexpr ::std::uintptr_t kRva_QueryValidCharacterIncludeZombie = 0xFAE0D50u;
    static constexpr ::std::uintptr_t kRva_QueryValidAvatarIncludeZombie = 0xFAE0E50u;
    static constexpr ::std::uintptr_t kRva_GetTargetServant = 0xFAE0F40u;
    static constexpr ::std::uintptr_t kRva_GetTargetServant_2 = 0xFAE1000u;
    static constexpr ::std::uintptr_t kRva_IsServantsOf = 0xFAE1090u;
    static constexpr ::std::uintptr_t kRva_HaveCharacterInTeam = 0xFAE1110u;
    static constexpr ::std::uintptr_t kRva_HaveCharacterOnStage = 0xFAE1280u;
    static constexpr ::std::uintptr_t kRva_HaveCharacterAliveOnStage = 0xFAE1370u;
    static constexpr ::std::uintptr_t kRva_HaveCharacterAlive = 0xFAE1460u;
    static constexpr ::std::uintptr_t kRva_HaveCharacterAliveOrLimbo = 0xFAE1550u;
    static constexpr ::std::uintptr_t kRva_HaveDarkEntityForCurWave = 0xFAE1640u;
    static constexpr ::std::uintptr_t kRva_HaveDarkEntityExcludePuppet = 0xFAE1730u;
    static constexpr ::std::uintptr_t kRva_HasDarkTeamMultiRowMode = 0xFAE1820u;
    static constexpr ::std::uintptr_t kRva_FillTargetEntitiesWithFilter = 0xFAE18E0u;
    static constexpr ::std::uintptr_t kRva_QueryUnstageEntities = 0xFAE1B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityManagerExtension_TypeDefinitionIndex = 60136u;
#pragma pack(push, 1)
class EntityManagerExtension : public ::Il2CppObject {
public:
    using AbilityPropertyInitInfo = ::RPG::GameCore::EntityManagerExtension__AbilityPropertyInitInfo;
    using u_u_O = ::RPG::GameCore::EntityManagerExtension__u_u_O;
    using u_u_c_u_DisplayClass10_0 = ::RPG::GameCore::EntityManagerExtension__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass11_0 = ::RPG::GameCore::EntityManagerExtension__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass11_1 = ::RPG::GameCore::EntityManagerExtension__u_u_c_u_DisplayClass11_1;
    using u_u_c_u_DisplayClass12_0 = ::RPG::GameCore::EntityManagerExtension__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass27_0 = ::RPG::GameCore::EntityManagerExtension__u_u_c_u_DisplayClass27_0;
    using u_u_c_u_DisplayClass28_0 = ::RPG::GameCore::EntityManagerExtension__u_u_c_u_DisplayClass28_0;
    using u_u_c_u_DisplayClass29_0 = ::RPG::GameCore::EntityManagerExtension__u_u_c_u_DisplayClass29_0;
    using u_u_c_u_DisplayClass31_0 = ::RPG::GameCore::EntityManagerExtension__u_u_c_u_DisplayClass31_0;
    using u_u_c_u_DisplayClass33_0 = ::RPG::GameCore::EntityManagerExtension__u_u_c_u_DisplayClass33_0;
    using u_u_c_u_DisplayClass36_0 = ::RPG::GameCore::EntityManagerExtension__u_u_c_u_DisplayClass36_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::GameCore::EntityManagerExtension__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass81_0 = ::RPG::GameCore::EntityManagerExtension__u_u_c_u_DisplayClass81_0;
    using u_u_c_u_DisplayClass8_0 = ::RPG::GameCore::EntityManagerExtension__u_u_c_u_DisplayClass8_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_PROP_LOD0_SUFFIX() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(EntityManagerExtension_TypeDefinitionIndex, 0x68810u));
    }
    [[nodiscard]] static ::JBDGMDEOBIO** StaticGet_CameraConfigToRecover() noexcept {
        return reinterpret_cast<::JBDGMDEOBIO**>(::Il2CppClass::GetStaticFieldFromIndex(EntityManagerExtension_TypeDefinitionIndex, 0x68818u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PROP_LOD1_SUFFIX() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(EntityManagerExtension_TypeDefinitionIndex, 0x68820u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_IsInBattleDataView() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(EntityManagerExtension_TypeDefinitionIndex, 0x15030u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFAE1D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreatePlayerTeamMember = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::TeamType, ::RPG::GameCore::EntityType, ::RPG::Client::MemberData*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreatePlayerTeamMember { static constexpr ::std::uintptr_t rva = 0xFABB1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePlayerTeamMember"; using Fn = Fn_CreatePlayerTeamMember; };
    static ::RPG::GameCore::GameEntity* CreatePlayerTeamMember(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::TeamType a2, ::RPG::GameCore::EntityType a3, ::RPG::Client::MemberData* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEPLAYERTEAMMEMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::TeamType, ::RPG::GameCore::EntityType, ::RPG::Client::MemberData*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEPLAYERTEAMMEMBER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_DecideAdventureCharacterConfig = ::RPG::GameCore::AdventureCharacterConfig* (*)(::KNDOCIJHHFA*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_DecideAdventureCharacterConfig { static constexpr ::std::uintptr_t rva = 0xFABC220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DecideAdventureCharacterConfig"; using Fn = Fn_m_DecideAdventureCharacterConfig; };
    static ::RPG::GameCore::AdventureCharacterConfig* m_DecideAdventureCharacterConfig(::KNDOCIJHHFA* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_DECIDEADVENTURECHARACTERCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureCharacterConfig* (*)(::KNDOCIJHHFA*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_DECIDEADVENTURECHARACTERCONFIG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_FakeAvatarComponentInitialize = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::KNDOCIJHHFA*, ::RPG::GameCore::AdventureCharacterConfig*, ::RPG::GameCore::EntityManager*, ::RPG::GameCore::GenderType, const ::MethodInfo*);
    struct Hook_m_FakeAvatarComponentInitialize { static constexpr ::std::uintptr_t rva = 0xFABC2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FakeAvatarComponentInitialize"; using Fn = Fn_m_FakeAvatarComponentInitialize; };
    static ::System::Void m_FakeAvatarComponentInitialize(::RPG::GameCore::GameEntity* a1, ::KNDOCIJHHFA* a2, ::RPG::GameCore::AdventureCharacterConfig* a3, ::RPG::GameCore::EntityManager* a4, ::RPG::GameCore::GenderType a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_FAKEAVATARCOMPONENTINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::KNDOCIJHHFA*, ::RPG::GameCore::AdventureCharacterConfig*, ::RPG::GameCore::EntityManager*, ::RPG::GameCore::GenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_FAKEAVATARCOMPONENTINITIALIZE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateFakeAvatar = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamType, ::RPG::GameCore::EntityType, ::KNDOCIJHHFA*, ::RPG::GameCore::CampType, const ::MethodInfo*);
    struct Hook_CreateFakeAvatar { static constexpr ::std::uintptr_t rva = 0xFABCB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFakeAvatar"; using Fn = Fn_CreateFakeAvatar; };
    static ::RPG::GameCore::GameEntity* CreateFakeAvatar(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::TeamType a3, ::RPG::GameCore::EntityType a4, ::KNDOCIJHHFA* a5, ::RPG::GameCore::CampType a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEFAKEAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamType, ::RPG::GameCore::EntityType, ::KNDOCIJHHFA*, ::RPG::GameCore::CampType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEFAKEAVATAR_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreateSimpleModelEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CreateSimpleModelEntity { static constexpr ::std::uintptr_t rva = 0xFABCDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSimpleModelEntity"; using Fn = Fn_CreateSimpleModelEntity; };
    static ::RPG::GameCore::GameEntity* CreateSimpleModelEntity(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATESIMPLEMODELENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATESIMPLEMODELENTITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateSimpleModelEntityForOnlinePlayRoom = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_CreateSimpleModelEntityForOnlinePlayRoom { static constexpr ::std::uintptr_t rva = 0xFABD550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSimpleModelEntityForOnlinePlayRoom"; using Fn = Fn_CreateSimpleModelEntityForOnlinePlayRoom; };
    static ::RPG::GameCore::GameEntity* CreateSimpleModelEntityForOnlinePlayRoom(::RPG::GameCore::EntityManager* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATESIMPLEMODELENTITYFORONLINEPLAYROOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATESIMPLEMODELENTITYFORONLINEPLAYROOM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateAssemblyNPC = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::Client::AssemNPC*, ::RPG::GameCore::LevelNPCPossessionInfo*, ::Il2CppArray<::RPG::GameCore::LevelNPCPossessionInfo*>*, ::UnityEngine::Vector3, ::System::String*, ::RPG::Client::EAssemblyNPC, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateAssemblyNPC { static constexpr ::std::uintptr_t rva = 0xFABDED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAssemblyNPC"; using Fn = Fn_CreateAssemblyNPC; };
    static ::RPG::GameCore::GameEntity* CreateAssemblyNPC(::RPG::GameCore::EntityManager* a1, ::RPG::Client::AssemNPC* a2, ::RPG::GameCore::LevelNPCPossessionInfo* a3, ::Il2CppArray<::RPG::GameCore::LevelNPCPossessionInfo*>* a4, ::UnityEngine::Vector3 a5, ::System::String* a6, ::RPG::Client::EAssemblyNPC a7, ::System::UInt32 a8, ::Il2CppObject* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEASSEMBLYNPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::Client::AssemNPC*, ::RPG::GameCore::LevelNPCPossessionInfo*, ::Il2CppArray<::RPG::GameCore::LevelNPCPossessionInfo*>*, ::UnityEngine::Vector3, ::System::String*, ::RPG::Client::EAssemblyNPC, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEASSEMBLYNPC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_CreatePedestrianArtNPC = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::Client::ArtNPCPedestrianEntityConfig__EntityInfo*, ::RPG::Client::ArtNPCPedestrianAssetConfig__ArtVariantInfo*, ::UnityEngine::Vector3, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreatePedestrianArtNPC { static constexpr ::std::uintptr_t rva = 0xFABE2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePedestrianArtNPC"; using Fn = Fn_CreatePedestrianArtNPC; };
    static ::RPG::GameCore::GameEntity* CreatePedestrianArtNPC(::RPG::GameCore::EntityManager* a1, ::RPG::Client::ArtNPCPedestrianEntityConfig__EntityInfo* a2, ::RPG::Client::ArtNPCPedestrianAssetConfig__ArtVariantInfo* a3, ::UnityEngine::Vector3 a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEPEDESTRIANARTNPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::Client::ArtNPCPedestrianEntityConfig__EntityInfo*, ::RPG::Client::ArtNPCPedestrianAssetConfig__ArtVariantInfo*, ::UnityEngine::Vector3, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEPEDESTRIANARTNPC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ClientCreateNPC = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::RPG::GameCore::EntityType, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::MapNpcDef*, ::RPG::GameCore::NPCDataRow*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClientCreateNPC { static constexpr ::std::uintptr_t rva = 0xFABE5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateNPC"; using Fn = Fn_ClientCreateNPC; };
    static ::RPG::GameCore::GameEntity* ClientCreateNPC(::RPG::GameCore::EntityManager* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::RPG::GameCore::EntityType a7, ::Il2CppObject* a8, ::Il2CppObject* a9, ::RPG::Client::MapNpcDef* a10, ::RPG::GameCore::NPCDataRow* a11, ::System::Boolean a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATENPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::RPG::GameCore::EntityType, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::MapNpcDef*, ::RPG::GameCore::NPCDataRow*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATENPC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_ClientCreatePetNpc = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::SummonUnitConfig*, ::RPG::GameCore::EntityType, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ClientCreatePetNpc { static constexpr ::std::uintptr_t rva = 0xFABF7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreatePetNpc"; using Fn = Fn_ClientCreatePetNpc; };
    static ::RPG::GameCore::GameEntity* ClientCreatePetNpc(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::SummonUnitConfig* a2, ::RPG::GameCore::EntityType a3, ::System::Boolean a4, ::System::Boolean a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEPETNPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::SummonUnitConfig*, ::RPG::GameCore::EntityType, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEPETNPC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ClientCreateMapNPC = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::Client::MapNpcDef*, ::RPG::GameCore::NPCDataRow*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClientCreateMapNPC { static constexpr ::std::uintptr_t rva = 0xFABFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateMapNPC"; using Fn = Fn_ClientCreateMapNPC; };
    static ::RPG::GameCore::GameEntity* ClientCreateMapNPC(::RPG::GameCore::EntityManager* a1, ::RPG::Client::MapNpcDef* a2, ::RPG::GameCore::NPCDataRow* a3, ::Il2CppObject* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEMAPNPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::Client::MapNpcDef*, ::RPG::GameCore::NPCDataRow*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEMAPNPC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ClientCreateStillNPC = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::Client::MapNpcDef*, ::RPG::GameCore::NPCDataRow*, ::RPG::GameCore::LevelNPCStillConfigData*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClientCreateStillNPC { static constexpr ::std::uintptr_t rva = 0xFAC01A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateStillNPC"; using Fn = Fn_ClientCreateStillNPC; };
    static ::RPG::GameCore::GameEntity* ClientCreateStillNPC(::RPG::GameCore::EntityManager* a1, ::RPG::Client::MapNpcDef* a2, ::RPG::GameCore::NPCDataRow* a3, ::RPG::GameCore::LevelNPCStillConfigData* a4, ::Il2CppObject* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATESTILLNPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::Client::MapNpcDef*, ::RPG::GameCore::NPCDataRow*, ::RPG::GameCore::LevelNPCStillConfigData*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATESTILLNPC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ClientCreateMapNPCMonster = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::Client::MapNpcDef*, ::RPG::GameCore::NPCMonsterDataRow*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClientCreateMapNPCMonster { static constexpr ::std::uintptr_t rva = 0xFAC0D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateMapNPCMonster"; using Fn = Fn_ClientCreateMapNPCMonster; };
    static ::RPG::GameCore::GameEntity* ClientCreateMapNPCMonster(::RPG::GameCore::EntityManager* a1, ::RPG::Client::MapNpcDef* a2, ::RPG::GameCore::NPCMonsterDataRow* a3, ::Il2CppObject* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEMAPNPCMONSTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::Client::MapNpcDef*, ::RPG::GameCore::NPCMonsterDataRow*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEMAPNPCMONSTER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetPropPathLOD = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetPropPathLOD { static constexpr ::std::uintptr_t rva = 0xFAC2170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropPathLOD"; using Fn = Fn_GetPropPathLOD; };
    static ::System::String* GetPropPathLOD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_GETPROPPATHLOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_GETPROPPATHLOD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClientCreateProp_ProcessCaptureProp = ::System::Void (*)(::System::String*, ::GDKHHPPIFBC*, ::RPG::GameCore::CharacterModelComponent*, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, ::LJLDEDPLHIL*, const ::MethodInfo*);
    struct Hook_ClientCreateProp_ProcessCaptureProp { static constexpr ::std::uintptr_t rva = 0xFAC2300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateProp_ProcessCaptureProp"; using Fn = Fn_ClientCreateProp_ProcessCaptureProp; };
    static ::System::Void ClientCreateProp_ProcessCaptureProp(::System::String* a1, ::GDKHHPPIFBC* a2, ::RPG::GameCore::CharacterModelComponent* a3, ::UnityEngine::GameObject* a4, ::System::Boolean a5, ::System::Boolean a6, ::LJLDEDPLHIL* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEPROP_PROCESSCAPTUREPROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::GDKHHPPIFBC*, ::RPG::GameCore::CharacterModelComponent*, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, ::LJLDEDPLHIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEPROP_PROCESSCAPTUREPROP_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_ClientCreateProp_SetupTransformCmpt = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::MVector3, ::System::Single, ::System::Single, ::System::Single, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_ClientCreateProp_SetupTransformCmpt { static constexpr ::std::uintptr_t rva = 0xFAC2660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateProp_SetupTransformCmpt"; using Fn = Fn_ClientCreateProp_SetupTransformCmpt; };
    static ::System::Void ClientCreateProp_SetupTransformCmpt(::RPG::GameCore::GameEntity* a1, ::RPG::MVector3 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::RPG::MVector3 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEPROP_SETUPTRANSFORMCMPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::MVector3, ::System::Single, ::System::Single, ::System::Single, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEPROP_SETUPTRANSFORMCMPT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ClientCreateProp_SetupGroupInfoCmpt = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_ClientCreateProp_SetupGroupInfoCmpt { static constexpr ::std::uintptr_t rva = 0xFAC28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateProp_SetupGroupInfoCmpt"; using Fn = Fn_ClientCreateProp_SetupGroupInfoCmpt; };
    static ::System::Void ClientCreateProp_SetupGroupInfoCmpt(::RPG::GameCore::GameEntity* a1, ::RPG::Client::MapPropDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEPROP_SETUPGROUPINFOCMPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEPROP_SETUPGROUPINFOCMPT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClientCreateProp = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::PropRow*, ::RPG::GameCore::PropConfig*, ::RPG::Client::MapPropDef*, ::RPG::GameCore::TeamType, ::UnityEngine::GameObject*, ::RPG::MVector3, ::System::Single, ::System::Single, ::System::Single, ::RPG::MVector3, ::Il2CppObject*, ::System::Boolean, ::GDKHHPPIFBC*, ::System::Boolean, ::LJLDEDPLHIL*, const ::MethodInfo*);
    struct Hook_ClientCreateProp { static constexpr ::std::uintptr_t rva = 0xFAC2940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateProp"; using Fn = Fn_ClientCreateProp; };
    static ::RPG::GameCore::GameEntity* ClientCreateProp(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::PropRow* a2, ::RPG::GameCore::PropConfig* a3, ::RPG::Client::MapPropDef* a4, ::RPG::GameCore::TeamType a5, ::UnityEngine::GameObject* a6, ::RPG::MVector3 a7, ::System::Single a8, ::System::Single a9, ::System::Single a10, ::RPG::MVector3 a11, ::Il2CppObject* a12, ::System::Boolean a13, ::GDKHHPPIFBC* a14, ::System::Boolean a15, ::LJLDEDPLHIL* a16, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEPROP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::PropRow*, ::RPG::GameCore::PropConfig*, ::RPG::Client::MapPropDef*, ::RPG::GameCore::TeamType, ::UnityEngine::GameObject*, ::RPG::MVector3, ::System::Single, ::System::Single, ::System::Single, ::RPG::MVector3, ::Il2CppObject*, ::System::Boolean, ::GDKHHPPIFBC*, ::System::Boolean, ::LJLDEDPLHIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEPROP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, sdk_method_info);
    }
    using Fn_ClientPuzzleObjectBindProp = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_ClientPuzzleObjectBindProp { static constexpr ::std::uintptr_t rva = 0xFAC3A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientPuzzleObjectBindProp"; using Fn = Fn_ClientPuzzleObjectBindProp; };
    static ::RPG::GameCore::GameEntity* ClientPuzzleObjectBindProp(::RPG::GameCore::EntityManager* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTPUZZLEOBJECTBINDPROP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTPUZZLEOBJECTBINDPROP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClientPuzzleEntityBindMiniMapComponent = ::System::Void (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, ::System::UInt32, ::Il2CppArray<::System::Int32>*, ::System::Single, const ::MethodInfo*);
    struct Hook_ClientPuzzleEntityBindMiniMapComponent { static constexpr ::std::uintptr_t rva = 0xFAC3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientPuzzleEntityBindMiniMapComponent"; using Fn = Fn_ClientPuzzleEntityBindMiniMapComponent; };
    static ::System::Void ClientPuzzleEntityBindMiniMapComponent(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::GameEntity* a2, ::System::UInt32 a3, ::Il2CppArray<::System::Int32>* a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTPUZZLEENTITYBINDMINIMAPCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, ::System::UInt32, ::Il2CppArray<::System::Int32>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTPUZZLEENTITYBINDMINIMAPCOMPONENT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ClientPuzzleEntityBindAnimEventComponent = ::System::Void (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, ::System::String*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_ClientPuzzleEntityBindAnimEventComponent { static constexpr ::std::uintptr_t rva = 0xFAC3F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientPuzzleEntityBindAnimEventComponent"; using Fn = Fn_ClientPuzzleEntityBindAnimEventComponent; };
    static ::System::Void ClientPuzzleEntityBindAnimEventComponent(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::GameEntity* a2, ::System::String* a3, ::UnityEngine::Animator* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTPUZZLEENTITYBINDANIMEVENTCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, ::System::String*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTPUZZLEENTITYBINDANIMEVENTCOMPONENT_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ClientCreateDistrict = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::String*, ::RPG::MVector3, ::System::Single, ::System::Single, ::System::Single, ::RPG::MVector3, ::RPG::Client::MapDistrictDef*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ClientCreateDistrict { static constexpr ::std::uintptr_t rva = 0xFAC40C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateDistrict"; using Fn = Fn_ClientCreateDistrict; };
    static ::RPG::GameCore::GameEntity* ClientCreateDistrict(::RPG::GameCore::EntityManager* a1, ::System::String* a2, ::RPG::MVector3 a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::RPG::MVector3 a7, ::RPG::Client::MapDistrictDef* a8, ::Il2CppObject* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEDISTRICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::String*, ::RPG::MVector3, ::System::Single, ::System::Single, ::System::Single, ::RPG::MVector3, ::RPG::Client::MapDistrictDef*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEDISTRICT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_ClientCreateUnityGOEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*);
    struct Hook_ClientCreateUnityGOEntity { static constexpr ::std::uintptr_t rva = 0xFAC46A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateUnityGOEntity"; using Fn = Fn_ClientCreateUnityGOEntity; };
    static ::RPG::GameCore::GameEntity* ClientCreateUnityGOEntity(::RPG::GameCore::EntityManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEUNITYGOENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEUNITYGOENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreatePerformanceLevelGraphEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::LevelGraphConfig*, ::System::String*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*);
    struct Hook_CreatePerformanceLevelGraphEntity { static constexpr ::std::uintptr_t rva = 0xFAC47A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePerformanceLevelGraphEntity"; using Fn = Fn_CreatePerformanceLevelGraphEntity; };
    static ::RPG::GameCore::GameEntity* CreatePerformanceLevelGraphEntity(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::LevelGraphConfig* a2, ::System::String* a3, ::RPG::GameCore::RuntimeGroupInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEPERFORMANCELEVELGRAPHENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::LevelGraphConfig*, ::System::String*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEPERFORMANCELEVELGRAPHENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ClientCreateCutSceneEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::String*, ::System::String*, ::Il2CppArray<::System::String*>*, ::KLKMCNOECAL*, const ::MethodInfo*);
    struct Hook_ClientCreateCutSceneEntity { static constexpr ::std::uintptr_t rva = 0xFAC4C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateCutSceneEntity"; using Fn = Fn_ClientCreateCutSceneEntity; };
    static ::RPG::GameCore::GameEntity* ClientCreateCutSceneEntity(::RPG::GameCore::EntityManager* a1, ::System::String* a2, ::System::String* a3, ::Il2CppArray<::System::String*>* a4, ::KLKMCNOECAL* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATECUTSCENEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::String*, ::System::String*, ::Il2CppArray<::System::String*>*, ::KLKMCNOECAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATECUTSCENEENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ClientCreateStoryStillNPCEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::String*, ::System::String*, ::RPG::GameCore::LevelNPCStillConfigData*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ClientCreateStoryStillNPCEntity { static constexpr ::std::uintptr_t rva = 0xFAC4EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateStoryStillNPCEntity"; using Fn = Fn_ClientCreateStoryStillNPCEntity; };
    static ::RPG::GameCore::GameEntity* ClientCreateStoryStillNPCEntity(::RPG::GameCore::EntityManager* a1, ::System::String* a2, ::System::String* a3, ::RPG::GameCore::LevelNPCStillConfigData* a4, ::System::Boolean a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATESTORYSTILLNPCENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::String*, ::System::String*, ::RPG::GameCore::LevelNPCStillConfigData*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATESTORYSTILLNPCENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ClientCreateStoryNPCEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::NPCSubType, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::RPG::GameCore::StoryCharacterRow*, ::System::String*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ClientCreateStoryNPCEntity { static constexpr ::std::uintptr_t rva = 0xFAC52F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateStoryNPCEntity"; using Fn = Fn_ClientCreateStoryNPCEntity; };
    static ::RPG::GameCore::GameEntity* ClientCreateStoryNPCEntity(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::NPCSubType a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::RPG::GameCore::StoryCharacterRow* a7, ::System::String* a8, ::System::String* a9, ::Il2CppArray<::System::String*>* a10, ::System::Boolean a11, ::Il2CppObject* a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATESTORYNPCENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::NPCSubType, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::RPG::GameCore::StoryCharacterRow*, ::System::String*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATESTORYNPCENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_ClientCreateStoryPropEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ClientCreateStoryPropEntity { static constexpr ::std::uintptr_t rva = 0xFAC5590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateStoryPropEntity"; using Fn = Fn_ClientCreateStoryPropEntity; };
    static ::RPG::GameCore::GameEntity* ClientCreateStoryPropEntity(::RPG::GameCore::EntityManager* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::Int32 a6, ::System::Boolean a7, ::Il2CppObject* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATESTORYPROPENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATESTORYPROPENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_ClientCreateUI3DCameraEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_ClientCreateUI3DCameraEntity { static constexpr ::std::uintptr_t rva = 0xFAC5AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateUI3DCameraEntity"; using Fn = Fn_ClientCreateUI3DCameraEntity; };
    static ::RPG::GameCore::GameEntity* ClientCreateUI3DCameraEntity(::RPG::GameCore::EntityManager* a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEUI3DCAMERAENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEUI3DCAMERAENTITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClientCreateUI3DServantModelEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::AvatarSystem::AvatarServant*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ClientCreateUI3DServantModelEntity { static constexpr ::std::uintptr_t rva = 0xFAC5BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateUI3DServantModelEntity"; using Fn = Fn_ClientCreateUI3DServantModelEntity; };
    static ::RPG::GameCore::GameEntity* ClientCreateUI3DServantModelEntity(::RPG::GameCore::EntityManager* a1, ::RPG::AvatarSystem::AvatarServant* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEUI3DSERVANTMODELENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::AvatarSystem::AvatarServant*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEUI3DSERVANTMODELENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ClientCreateManikinModelEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::String*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ClientCreateManikinModelEntity { static constexpr ::std::uintptr_t rva = 0xFAC60E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateManikinModelEntity"; using Fn = Fn_ClientCreateManikinModelEntity; };
    static ::RPG::GameCore::GameEntity* ClientCreateManikinModelEntity(::RPG::GameCore::EntityManager* a1, ::System::String* a2, ::System::String* a3, ::UnityEngine::Transform* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEMANIKINMODELENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::String*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEMANIKINMODELENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ClientCreateUI3DModelEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::AvatarSystem::IAvatar*, ::System::UInt32, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ClientCreateUI3DModelEntity { static constexpr ::std::uintptr_t rva = 0xFAC65B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateUI3DModelEntity"; using Fn = Fn_ClientCreateUI3DModelEntity; };
    static ::RPG::GameCore::GameEntity* ClientCreateUI3DModelEntity(::RPG::GameCore::EntityManager* a1, ::RPG::AvatarSystem::IAvatar* a2, ::System::UInt32 a3, ::UnityEngine::Transform* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEUI3DMODELENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::AvatarSystem::IAvatar*, ::System::UInt32, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEUI3DMODELENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ClientCreateUI3DFarmEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::String*, ::System::String*, ::UnityEngine::Transform*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_ClientCreateUI3DFarmEntity { static constexpr ::std::uintptr_t rva = 0xFAC6E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateUI3DFarmEntity"; using Fn = Fn_ClientCreateUI3DFarmEntity; };
    static ::RPG::GameCore::GameEntity* ClientCreateUI3DFarmEntity(::RPG::GameCore::EntityManager* a1, ::System::String* a2, ::System::String* a3, ::UnityEngine::Transform* a4, ::System::Int32 a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEUI3DFARMENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::String*, ::System::String*, ::UnityEngine::Transform*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEUI3DFARMENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ClientCreateUI3DMonsterEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::String*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ClientCreateUI3DMonsterEntity { static constexpr ::std::uintptr_t rva = 0xFAC7460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateUI3DMonsterEntity"; using Fn = Fn_ClientCreateUI3DMonsterEntity; };
    static ::RPG::GameCore::GameEntity* ClientCreateUI3DMonsterEntity(::RPG::GameCore::EntityManager* a1, ::System::String* a2, ::System::String* a3, ::UnityEngine::Transform* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEUI3DMONSTERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::String*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEUI3DMONSTERENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ClientCreateUI3DPetEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::Client::Pet::IPetAppearance*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ClientCreateUI3DPetEntity { static constexpr ::std::uintptr_t rva = 0xFAC7A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateUI3DPetEntity"; using Fn = Fn_ClientCreateUI3DPetEntity; };
    static ::RPG::GameCore::GameEntity* ClientCreateUI3DPetEntity(::RPG::GameCore::EntityManager* a1, ::RPG::Client::Pet::IPetAppearance* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEUI3DPETENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::Client::Pet::IPetAppearance*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEUI3DPETENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ClientCreateUI3DPamEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::UnityEngine::Transform*, ::System::UInt32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ClientCreateUI3DPamEntity { static constexpr ::std::uintptr_t rva = 0xFAC8200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateUI3DPamEntity"; using Fn = Fn_ClientCreateUI3DPamEntity; };
    static ::RPG::GameCore::GameEntity* ClientCreateUI3DPamEntity(::RPG::GameCore::EntityManager* a1, ::UnityEngine::Transform* a2, ::System::UInt32 a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEUI3DPAMENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::UnityEngine::Transform*, ::System::UInt32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEUI3DPAMENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ClientCreateUI3DFreeStyleEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::UnityEngine::GameObject*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_ClientCreateUI3DFreeStyleEntity { static constexpr ::std::uintptr_t rva = 0xFAC8780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateUI3DFreeStyleEntity"; using Fn = Fn_ClientCreateUI3DFreeStyleEntity; };
    static ::RPG::GameCore::GameEntity* ClientCreateUI3DFreeStyleEntity(::RPG::GameCore::EntityManager* a1, ::UnityEngine::GameObject* a2, ::System::UInt32 a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEUI3DFREESTYLEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::UnityEngine::GameObject*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEUI3DFREESTYLEENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ClientCreateGroupEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*);
    struct Hook_ClientCreateGroupEntity { static constexpr ::std::uintptr_t rva = 0xFAC8A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateGroupEntity"; using Fn = Fn_ClientCreateGroupEntity; };
    static ::RPG::GameCore::GameEntity* ClientCreateGroupEntity(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::RuntimeGroupInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEGROUPENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEGROUPENTITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClientCreateSummonUnit = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SummonUnitDataRow*, ::RPG::GameCore::SummonUnitConfig*, ::LLADGGNOJPG*, ::RPG::MVector3, ::System::Single, ::System::Single, ::System::Single, ::RPG::MVector3, ::Il2CppObject*, ::System::Boolean, ::ENEIHJJPNPI*, const ::MethodInfo*);
    struct Hook_ClientCreateSummonUnit { static constexpr ::std::uintptr_t rva = 0xFAC90C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateSummonUnit"; using Fn = Fn_ClientCreateSummonUnit; };
    static ::RPG::GameCore::GameEntity* ClientCreateSummonUnit(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::GameEntity* a3, ::RPG::GameCore::SummonUnitDataRow* a4, ::RPG::GameCore::SummonUnitConfig* a5, ::LLADGGNOJPG* a6, ::RPG::MVector3 a7, ::System::Single a8, ::System::Single a9, ::System::Single a10, ::RPG::MVector3 a11, ::Il2CppObject* a12, ::System::Boolean a13, ::ENEIHJJPNPI* a14, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATESUMMONUNIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SummonUnitDataRow*, ::RPG::GameCore::SummonUnitConfig*, ::LLADGGNOJPG*, ::RPG::MVector3, ::System::Single, ::System::Single, ::System::Single, ::RPG::MVector3, ::Il2CppObject*, ::System::Boolean, ::ENEIHJJPNPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATESUMMONUNIT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, sdk_method_info);
    }
    using Fn_ClientCreatePreviewBattleEventEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::BattleEventRow*, ::RPG::GameCore::TeamType, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::MBBEBLGELAP*, const ::MethodInfo*);
    struct Hook_ClientCreatePreviewBattleEventEntity { static constexpr ::std::uintptr_t rva = 0xFAC9930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreatePreviewBattleEventEntity"; using Fn = Fn_ClientCreatePreviewBattleEventEntity; };
    static ::RPG::GameCore::GameEntity* ClientCreatePreviewBattleEventEntity(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::BattleEventRow* a2, ::RPG::GameCore::TeamType a3, ::RPG::GameCore::GameEntity* a4, ::RPG::GameCore::GameEntity* a5, ::MBBEBLGELAP* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEPREVIEWBATTLEEVENTENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::BattleEventRow*, ::RPG::GameCore::TeamType, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::MBBEBLGELAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEPREVIEWBATTLEEVENTENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ClientCreatePreviewServantEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::IAvatarServantRowWrap*, ::RPG::GameCore::TeamType, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ClientCreatePreviewServantEntity { static constexpr ::std::uintptr_t rva = 0xFAC9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreatePreviewServantEntity"; using Fn = Fn_ClientCreatePreviewServantEntity; };
    static ::RPG::GameCore::GameEntity* ClientCreatePreviewServantEntity(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::IAvatarServantRowWrap* a2, ::RPG::GameCore::TeamType a3, ::RPG::GameCore::GameEntity* a4, ::RPG::GameCore::GameEntity* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEPREVIEWSERVANTENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::IAvatarServantRowWrap*, ::RPG::GameCore::TeamType, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATEPREVIEWSERVANTENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ClientCreateLittleGameInstanceEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::HCLPKMIIANI*, const ::MethodInfo*);
    struct Hook_ClientCreateLittleGameInstanceEntity { static constexpr ::std::uintptr_t rva = 0xFACA150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateLittleGameInstanceEntity"; using Fn = Fn_ClientCreateLittleGameInstanceEntity; };
    static ::RPG::GameCore::GameEntity* ClientCreateLittleGameInstanceEntity(::RPG::GameCore::EntityManager* a1, ::HCLPKMIIANI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATELITTLEGAMEINSTANCEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::HCLPKMIIANI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATELITTLEGAMEINSTANCEENTITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClientCreateLittleGameContainerEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::UInt32, ::RPG::GameCore::LevelLittleGameInfo*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ClientCreateLittleGameContainerEntity { static constexpr ::std::uintptr_t rva = 0xFACA5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateLittleGameContainerEntity"; using Fn = Fn_ClientCreateLittleGameContainerEntity; };
    static ::RPG::GameCore::GameEntity* ClientCreateLittleGameContainerEntity(::RPG::GameCore::EntityManager* a1, ::System::UInt32 a2, ::RPG::GameCore::LevelLittleGameInfo* a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATELITTLEGAMECONTAINERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::UInt32, ::RPG::GameCore::LevelLittleGameInfo*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATELITTLEGAMECONTAINERENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ClientCreateLittleGameProxyEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::HCLPKMIIANI*, ::System::UInt32, ::RPG::GameCore::LittleGameProxyEntityConfig*, ::FBNAAINOJNB*, ::Entitas::IContext*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClientCreateLittleGameProxyEntity { static constexpr ::std::uintptr_t rva = 0xFACAA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientCreateLittleGameProxyEntity"; using Fn = Fn_ClientCreateLittleGameProxyEntity; };
    static ::RPG::GameCore::GameEntity* ClientCreateLittleGameProxyEntity(::RPG::GameCore::EntityManager* a1, ::HCLPKMIIANI* a2, ::System::UInt32 a3, ::RPG::GameCore::LittleGameProxyEntityConfig* a4, ::FBNAAINOJNB* a5, ::Entitas::IContext* a6, ::Il2CppObject* a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATELITTLEGAMEPROXYENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::HCLPKMIIANI*, ::System::UInt32, ::RPG::GameCore::LittleGameProxyEntityConfig*, ::FBNAAINOJNB*, ::Entitas::IContext*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLIENTCREATELITTLEGAMEPROXYENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_m_CommonSetupAdventureCharacter = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_CommonSetupAdventureCharacter { static constexpr ::std::uintptr_t rva = 0xFABC170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CommonSetupAdventureCharacter"; using Fn = Fn_m_CommonSetupAdventureCharacter; };
    static ::System::Void m_CommonSetupAdventureCharacter(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_COMMONSETUPADVENTURECHARACTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_COMMONSETUPADVENTURECHARACTER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CommonSetupAdventureCharacterProperty = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureAbilityComponent*, const ::MethodInfo*);
    struct Hook_m_CommonSetupAdventureCharacterProperty { static constexpr ::std::uintptr_t rva = 0xFACAE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CommonSetupAdventureCharacterProperty"; using Fn = Fn_m_CommonSetupAdventureCharacterProperty; };
    static ::System::Void m_CommonSetupAdventureCharacterProperty(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AdventureAbilityComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_COMMONSETUPADVENTURECHARACTERPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_COMMONSETUPADVENTURECHARACTERPROPERTY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BattleDataViewBegin = ::System::Boolean (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*);
    struct Hook_BattleDataViewBegin { static constexpr ::std::uintptr_t rva = 0xFACBF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BattleDataViewBegin"; using Fn = Fn_BattleDataViewBegin; };
    static ::System::Boolean BattleDataViewBegin(::RPG::GameCore::EntityManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_BATTLEDATAVIEWBEGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_BATTLEDATAVIEWBEGIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnBattleDataViewBegin = ::System::Void (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*);
    struct Hook_OnBattleDataViewBegin { static constexpr ::std::uintptr_t rva = 0xFACCDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBattleDataViewBegin"; using Fn = Fn_OnBattleDataViewBegin; };
    static ::System::Void OnBattleDataViewBegin(::RPG::GameCore::EntityManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_ONBATTLEDATAVIEWBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_ONBATTLEDATAVIEWBEGIN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnBattleDataViewEnd = ::System::Void (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*);
    struct Hook_OnBattleDataViewEnd { static constexpr ::std::uintptr_t rva = 0xFACD610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBattleDataViewEnd"; using Fn = Fn_OnBattleDataViewEnd; };
    static ::System::Void OnBattleDataViewEnd(::RPG::GameCore::EntityManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_ONBATTLEDATAVIEWEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_ONBATTLEDATAVIEWEND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BattleDataViewSelectEntity = ::System::Void (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BattleDataViewSelectEntity { static constexpr ::std::uintptr_t rva = 0xFACE350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BattleDataViewSelectEntity"; using Fn = Fn_BattleDataViewSelectEntity; };
    static ::System::Void BattleDataViewSelectEntity(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::GameEntity* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_BATTLEDATAVIEWSELECTENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_BATTLEDATAVIEWSELECTENTITY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BattleDataViewExit = ::System::Void (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*);
    struct Hook_BattleDataViewExit { static constexpr ::std::uintptr_t rva = 0xFACE990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BattleDataViewExit"; using Fn = Fn_BattleDataViewExit; };
    static ::System::Void BattleDataViewExit(::RPG::GameCore::EntityManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_BATTLEDATAVIEWEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_BATTLEDATAVIEWEXIT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnBattleDataViewExitDone = ::System::Void (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*);
    struct Hook_OnBattleDataViewExitDone { static constexpr ::std::uintptr_t rva = 0xFACE0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBattleDataViewExitDone"; using Fn = Fn_OnBattleDataViewExitDone; };
    static ::System::Void OnBattleDataViewExitDone(::RPG::GameCore::EntityManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_ONBATTLEDATAVIEWEXITDONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_ONBATTLEDATAVIEWEXITDONE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_RefreshServantCustomTeamFormationForViewMode = ::System::Void (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*);
    struct Hook_m_RefreshServantCustomTeamFormationForViewMode { static constexpr ::std::uintptr_t rva = 0xFACD300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshServantCustomTeamFormationForViewMode"; using Fn = Fn_m_RefreshServantCustomTeamFormationForViewMode; };
    static ::System::Void m_RefreshServantCustomTeamFormationForViewMode(::RPG::GameCore::EntityManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_REFRESHSERVANTCUSTOMTEAMFORMATIONFORVIEWMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_REFRESHSERVANTCUSTOMTEAMFORMATIONFORVIEWMODE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BeforeBattleDataViewCameraRecover = ::System::Void (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*);
    struct Hook_BeforeBattleDataViewCameraRecover { static constexpr ::std::uintptr_t rva = 0xFACDBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeforeBattleDataViewCameraRecover"; using Fn = Fn_BeforeBattleDataViewCameraRecover; };
    static ::System::Void BeforeBattleDataViewCameraRecover(::RPG::GameCore::EntityManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_BEFOREBATTLEDATAVIEWCAMERARECOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_BEFOREBATTLEDATAVIEWCAMERARECOVER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInBattleDataView = ::System::Boolean (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*);
    struct Hook_IsInBattleDataView { static constexpr ::std::uintptr_t rva = 0xFACEBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInBattleDataView"; using Fn = Fn_IsInBattleDataView; };
    static ::System::Boolean IsInBattleDataView(::RPG::GameCore::EntityManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_ISINBATTLEDATAVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_ISINBATTLEDATAVIEW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_QACreateCharacter = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::TeamType, ::RPG::GameCore::EntityType, ::System::UInt32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_QACreateCharacter { static constexpr ::std::uintptr_t rva = 0xFACEC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QACreateCharacter"; using Fn = Fn_QACreateCharacter; };
    static ::RPG::GameCore::GameEntity* QACreateCharacter(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::TeamType a2, ::RPG::GameCore::EntityType a3, ::System::UInt32 a4, ::System::String* a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_QACREATECHARACTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::TeamType, ::RPG::GameCore::EntityType, ::System::UInt32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_QACREATECHARACTER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreateCharacter = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::TeamType, ::RPG::GameCore::EntityType, ::System::UInt32, ::FCKHMPJOLFA, ::HLHIKGINAHB*, ::Il2CppDictionary<::System::Int32, ::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_CreateCharacter { static constexpr ::std::uintptr_t rva = 0xFACECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCharacter"; using Fn = Fn_CreateCharacter; };
    static ::RPG::GameCore::GameEntity* CreateCharacter(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::TeamType a2, ::RPG::GameCore::EntityType a3, ::System::UInt32 a4, ::FCKHMPJOLFA a5, ::HLHIKGINAHB* a6, ::Il2CppDictionary<::System::Int32, ::RPG::GameCore::FixPoint>* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATECHARACTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::TeamType, ::RPG::GameCore::EntityType, ::System::UInt32, ::FCKHMPJOLFA, ::HLHIKGINAHB*, ::Il2CppDictionary<::System::Int32, ::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATECHARACTER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_IsExtraPropertyEnabled = ::System::Boolean (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*);
    struct Hook_IsExtraPropertyEnabled { static constexpr ::std::uintptr_t rva = 0xFAD0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsExtraPropertyEnabled"; using Fn = Fn_IsExtraPropertyEnabled; };
    static ::System::Boolean IsExtraPropertyEnabled(::RPG::GameCore::EntityManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_ISEXTRAPROPERTYENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_ISEXTRAPROPERTYENABLED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CloneBattlePerformActorEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CloneBattlePerformActorEntity { static constexpr ::std::uintptr_t rva = 0xFAD05E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloneBattlePerformActorEntity"; using Fn = Fn_CloneBattlePerformActorEntity; };
    static ::RPG::GameCore::GameEntity* CloneBattlePerformActorEntity(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLONEBATTLEPERFORMACTORENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CLONEBATTLEPERFORMACTORENTITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateBattlePerformActorEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::BattlePerformCreateActor*, const ::MethodInfo*);
    struct Hook_CreateBattlePerformActorEntity { static constexpr ::std::uintptr_t rva = 0xFAD0DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBattlePerformActorEntity"; using Fn = Fn_CreateBattlePerformActorEntity; };
    static ::RPG::GameCore::GameEntity* CreateBattlePerformActorEntity(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::BattlePerformCreateActor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEBATTLEPERFORMACTORENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::BattlePerformCreateActor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEBATTLEPERFORMACTORENTITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BuildBattlePerformActorRowData = ::RPG::GameCore::ICharacterRowData* (*)(::RPG::GameCore::BattlePerformCreateActor*, const ::MethodInfo*);
    struct Hook_BuildBattlePerformActorRowData { static constexpr ::std::uintptr_t rva = 0xFAD0E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildBattlePerformActorRowData"; using Fn = Fn_BuildBattlePerformActorRowData; };
    static ::RPG::GameCore::ICharacterRowData* BuildBattlePerformActorRowData(::RPG::GameCore::BattlePerformCreateActor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_BUILDBATTLEPERFORMACTORROWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ICharacterRowData* (*)(::RPG::GameCore::BattlePerformCreateActor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_BUILDBATTLEPERFORMACTORROWDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateBPActorEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::ICharacterRowData*, ::RPG::GameCore::TransformComponent*, const ::MethodInfo*);
    struct Hook_m_CreateBPActorEntity { static constexpr ::std::uintptr_t rva = 0xFAD0710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateBPActorEntity"; using Fn = Fn_m_CreateBPActorEntity; };
    static ::RPG::GameCore::GameEntity* m_CreateBPActorEntity(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::ICharacterRowData* a2, ::RPG::GameCore::TransformComponent* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEBPACTORENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::ICharacterRowData*, ::RPG::GameCore::TransformComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEBPACTORENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreatePartner = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreatePartner { static constexpr ::std::uintptr_t rva = 0xFAD1050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePartner"; using Fn = Fn_CreatePartner; };
    static ::RPG::GameCore::GameEntity* CreatePartner(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::GameEntity* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEPARTNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEPARTNER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateBodyPart = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateBodyPart { static constexpr ::std::uintptr_t rva = 0xFAD17E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBodyPart"; using Fn = Fn_CreateBodyPart; };
    static ::RPG::GameCore::GameEntity* CreateBodyPart(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::GameEntity* a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::String* a5, ::System::String* a6, ::System::Int32 a7, ::System::Boolean a8, ::System::Int32 a9, ::System::Boolean a10, ::System::Boolean a11, ::System::Boolean a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEBODYPART_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEBODYPART_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_CreateMissionEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateMissionEntity { static constexpr ::std::uintptr_t rva = 0xFAD27C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMissionEntity"; using Fn = Fn_CreateMissionEntity; };
    static ::RPG::GameCore::GameEntity* CreateMissionEntity(::RPG::GameCore::EntityManager* a1, ::System::UInt32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEMISSIONENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEMISSIONENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateLevelGraphEntityClientOnly = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::String*, ::RPG::GameCore::EntityType, const ::MethodInfo*);
    struct Hook_CreateLevelGraphEntityClientOnly { static constexpr ::std::uintptr_t rva = 0xFAD2A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLevelGraphEntityClientOnly"; using Fn = Fn_CreateLevelGraphEntityClientOnly; };
    static ::RPG::GameCore::GameEntity* CreateLevelGraphEntityClientOnly(::RPG::GameCore::EntityManager* a1, ::System::String* a2, ::RPG::GameCore::EntityType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATELEVELGRAPHENTITYCLIENTONLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::String*, ::RPG::GameCore::EntityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATELEVELGRAPHENTITYCLIENTONLY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateLevelGraphEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::String*, ::RPG::GameCore::EntityType, ::UnityEngine::GameObject*, ::BKCLEAHHCOI*, const ::MethodInfo*);
    struct Hook_CreateLevelGraphEntity { static constexpr ::std::uintptr_t rva = 0xFAD2D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLevelGraphEntity"; using Fn = Fn_CreateLevelGraphEntity; };
    static ::RPG::GameCore::GameEntity* CreateLevelGraphEntity(::RPG::GameCore::EntityManager* a1, ::System::String* a2, ::RPG::GameCore::EntityType a3, ::UnityEngine::GameObject* a4, ::BKCLEAHHCOI* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATELEVELGRAPHENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::String*, ::RPG::GameCore::EntityType, ::UnityEngine::GameObject*, ::BKCLEAHHCOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATELEVELGRAPHENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateLevelGraphEntity_2 = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::LevelGraphConfig*, ::System::String*, ::RPG::GameCore::EntityType, ::UnityEngine::GameObject*, ::BKCLEAHHCOI*, const ::MethodInfo*);
    struct Hook_CreateLevelGraphEntity_2 { static constexpr ::std::uintptr_t rva = 0xFAC4940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLevelGraphEntity"; using Fn = Fn_CreateLevelGraphEntity_2; };
    static ::RPG::GameCore::GameEntity* CreateLevelGraphEntity_2(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::LevelGraphConfig* a2, ::System::String* a3, ::RPG::GameCore::EntityType a4, ::UnityEngine::GameObject* a5, ::BKCLEAHHCOI* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATELEVELGRAPHENTITY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::LevelGraphConfig*, ::System::String*, ::RPG::GameCore::EntityType, ::UnityEngine::GameObject*, ::BKCLEAHHCOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATELEVELGRAPHENTITY_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreateBattleEventEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::BattleEventRow*, ::RPG::GameCore::TeamType, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::StageRow*, ::Il2CppDictionary<::System::Int32, ::RPG::GameCore::FixPoint>*, ::System::Boolean, ::RPG::GameCore::BattleEventCreateType, ::System::Boolean, ::Il2CppObject*, ::Il2CppObject*, ::MBBEBLGELAP*, const ::MethodInfo*);
    struct Hook_CreateBattleEventEntity { static constexpr ::std::uintptr_t rva = 0xFAD2E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBattleEventEntity"; using Fn = Fn_CreateBattleEventEntity; };
    static ::RPG::GameCore::GameEntity* CreateBattleEventEntity(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::BattleEventRow* a2, ::RPG::GameCore::TeamType a3, ::RPG::GameCore::GameEntity* a4, ::RPG::GameCore::GameEntity* a5, ::RPG::GameCore::GameEntity* a6, ::RPG::GameCore::StageRow* a7, ::Il2CppDictionary<::System::Int32, ::RPG::GameCore::FixPoint>* a8, ::System::Boolean a9, ::RPG::GameCore::BattleEventCreateType a10, ::System::Boolean a11, ::Il2CppObject* a12, ::Il2CppObject* a13, ::MBBEBLGELAP* a14, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEBATTLEEVENTENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::BattleEventRow*, ::RPG::GameCore::TeamType, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::StageRow*, ::Il2CppDictionary<::System::Int32, ::RPG::GameCore::FixPoint>*, ::System::Boolean, ::RPG::GameCore::BattleEventCreateType, ::System::Boolean, ::Il2CppObject*, ::Il2CppObject*, ::MBBEBLGELAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEBATTLEEVENTENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, sdk_method_info);
    }
    using Fn_CreateStageBattleEventEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::StageBattleEventRow*, const ::MethodInfo*);
    struct Hook_CreateStageBattleEventEntity { static constexpr ::std::uintptr_t rva = 0xFAD47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateStageBattleEventEntity"; using Fn = Fn_CreateStageBattleEventEntity; };
    static ::RPG::GameCore::GameEntity* CreateStageBattleEventEntity(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::StageBattleEventRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATESTAGEBATTLEEVENTENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::StageBattleEventRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATESTAGEBATTLEEVENTENTITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateGlobalShieldEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::FixPoint, ::System::Int32, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::KFELGAIGHAP*, const ::MethodInfo*);
    struct Hook_CreateGlobalShieldEntity { static constexpr ::std::uintptr_t rva = 0xFAD4BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGlobalShieldEntity"; using Fn = Fn_CreateGlobalShieldEntity; };
    static ::RPG::GameCore::GameEntity* CreateGlobalShieldEntity(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::FixPoint a2, ::System::Int32 a3, ::Il2CppList<::RPG::GameCore::GameEntity*>* a4, ::KFELGAIGHAP* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEGLOBALSHIELDENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::FixPoint, ::System::Int32, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::KFELGAIGHAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEGLOBALSHIELDENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateLevelEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*);
    struct Hook_CreateLevelEntity { static constexpr ::std::uintptr_t rva = 0xFAB5640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLevelEntity"; using Fn = Fn_CreateLevelEntity; };
    static ::RPG::GameCore::GameEntity* CreateLevelEntity(::RPG::GameCore::EntityManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATELEVELENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATELEVELENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateCustomDataEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*);
    struct Hook_CreateCustomDataEntity { static constexpr ::std::uintptr_t rva = 0xFAD5140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCustomDataEntity"; using Fn = Fn_CreateCustomDataEntity; };
    static ::RPG::GameCore::GameEntity* CreateCustomDataEntity(::RPG::GameCore::EntityManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATECUSTOMDATAENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATECUSTOMDATAENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateTeamEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_CreateTeamEntity { static constexpr ::std::uintptr_t rva = 0xFAB4A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTeamEntity"; using Fn = Fn_CreateTeamEntity; };
    static ::RPG::GameCore::GameEntity* CreateTeamEntity(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::TeamType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATETEAMENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATETEAMENTITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateSnapshotEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CreateSnapshotEntity { static constexpr ::std::uintptr_t rva = 0xFAD5380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSnapshotEntity"; using Fn = Fn_CreateSnapshotEntity; };
    static ::RPG::GameCore::GameEntity* CreateSnapshotEntity(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATESNAPSHOTENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATESNAPSHOTENTITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateTeamFormationEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CreateTeamFormationEntity { static constexpr ::std::uintptr_t rva = 0xFAD5B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTeamFormationEntity"; using Fn = Fn_CreateTeamFormationEntity; };
    static ::RPG::GameCore::GameEntity* CreateTeamFormationEntity(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATETEAMFORMATIONENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATETEAMFORMATIONENTITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateGridFightBackendEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::UInt32, ::System::String*, ::HLHIKGINAHB*, const ::MethodInfo*);
    struct Hook_CreateGridFightBackendEntity { static constexpr ::std::uintptr_t rva = 0xFAD5D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGridFightBackendEntity"; using Fn = Fn_CreateGridFightBackendEntity; };
    static ::RPG::GameCore::GameEntity* CreateGridFightBackendEntity(::RPG::GameCore::EntityManager* a1, ::System::UInt32 a2, ::System::String* a3, ::HLHIKGINAHB* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEGRIDFIGHTBACKENDENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::UInt32, ::System::String*, ::HLHIKGINAHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATEGRIDFIGHTBACKENDENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateTutorialGraphEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateTutorialGraphEntity { static constexpr ::std::uintptr_t rva = 0xFAD61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTutorialGraphEntity"; using Fn = Fn_CreateTutorialGraphEntity; };
    static ::RPG::GameCore::GameEntity* CreateTutorialGraphEntity(::RPG::GameCore::EntityManager* a1, ::System::String* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATETUTORIALGRAPHENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_CREATETUTORIALGRAPHENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SetupMonsterGroupRelation = ::System::Void (*)(::JCAIDCKHNEH*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_SetupMonsterGroupRelation { static constexpr ::std::uintptr_t rva = 0xFAD0040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupMonsterGroupRelation"; using Fn = Fn_m_SetupMonsterGroupRelation; };
    static ::System::Void m_SetupMonsterGroupRelation(::JCAIDCKHNEH* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_SETUPMONSTERGROUPRELATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::JCAIDCKHNEH*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_SETUPMONSTERGROUPRELATION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CommonSetupCharacter = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_CommonSetupCharacter { static constexpr ::std::uintptr_t rva = 0xFACFA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CommonSetupCharacter"; using Fn = Fn_m_CommonSetupCharacter; };
    static ::System::Void m_CommonSetupCharacter(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_COMMONSETUPCHARACTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_COMMONSETUPCHARACTER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CommonSetupCharacterProperty = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::CharacterDataComponent*, const ::MethodInfo*);
    struct Hook_m_CommonSetupCharacterProperty { static constexpr ::std::uintptr_t rva = 0xFAD63E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CommonSetupCharacterProperty"; using Fn = Fn_m_CommonSetupCharacterProperty; };
    static ::System::Void m_CommonSetupCharacterProperty(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TurnBasedAbilityComponent* a2, ::RPG::GameCore::CharacterDataComponent* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_COMMONSETUPCHARACTERPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::CharacterDataComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_COMMONSETUPCHARACTERPROPERTY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_DefineExtraAvatarProperties = ::System::Void (*)(::RPG::GameCore::EntityManagerExtension__AbilityPropertyInitInfo*, ::RPG::GameCore::AvatarDataComponent*, const ::MethodInfo*);
    struct Hook_m_DefineExtraAvatarProperties { static constexpr ::std::uintptr_t rva = 0xFADFB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DefineExtraAvatarProperties"; using Fn = Fn_m_DefineExtraAvatarProperties; };
    static ::System::Void m_DefineExtraAvatarProperties(::RPG::GameCore::EntityManagerExtension__AbilityPropertyInitInfo* a1, ::RPG::GameCore::AvatarDataComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_DEFINEEXTRAAVATARPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::EntityManagerExtension__AbilityPropertyInitInfo*, ::RPG::GameCore::AvatarDataComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_DEFINEEXTRAAVATARPROPERTIES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_DefineExtraProperties = ::System::Void (*)(::RPG::GameCore::EntityManagerExtension__AbilityPropertyInitInfo*, const ::MethodInfo*);
    struct Hook_m_DefineExtraProperties { static constexpr ::std::uintptr_t rva = 0xFADFFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DefineExtraProperties"; using Fn = Fn_m_DefineExtraProperties; };
    static ::System::Void m_DefineExtraProperties(::RPG::GameCore::EntityManagerExtension__AbilityPropertyInitInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_DEFINEEXTRAPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::EntityManagerExtension__AbilityPropertyInitInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_DEFINEEXTRAPROPERTIES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetInitAllDamageReduce = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::CharacterDataComponent*, const ::MethodInfo*);
    struct Hook_m_GetInitAllDamageReduce { static constexpr ::std::uintptr_t rva = 0xFAE0460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetInitAllDamageReduce"; using Fn = Fn_m_GetInitAllDamageReduce; };
    static ::RPG::GameCore::FixPoint m_GetInitAllDamageReduce(::RPG::GameCore::CharacterDataComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_GETINITALLDAMAGEREDUCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::CharacterDataComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_GETINITALLDAMAGEREDUCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_DefineProperty = ::System::Void (*)(::RPG::GameCore::EntityManagerExtension__AbilityPropertyInitInfo*, ::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_m_DefineProperty { static constexpr ::std::uintptr_t rva = 0xFADF850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DefineProperty"; using Fn = Fn_m_DefineProperty; };
    static ::System::Void m_DefineProperty(::RPG::GameCore::EntityManagerExtension__AbilityPropertyInitInfo* a1, ::RPG::GameCore::AbilityProperty a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_DEFINEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::EntityManagerExtension__AbilityPropertyInitInfo*, ::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_DEFINEPROPERTY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_DefineProperty_2 = ::System::Void (*)(::RPG::GameCore::EntityManagerExtension__AbilityPropertyInitInfo*, ::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_m_DefineProperty_2 { static constexpr ::std::uintptr_t rva = 0xFADF8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DefineProperty"; using Fn = Fn_m_DefineProperty_2; };
    static ::System::Void m_DefineProperty_2(::RPG::GameCore::EntityManagerExtension__AbilityPropertyInitInfo* a1, ::RPG::GameCore::AbilityProperty a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_DEFINEPROPERTY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::EntityManagerExtension__AbilityPropertyInitInfo*, ::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_DEFINEPROPERTY_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_DefineExtraProperty = ::System::Void (*)(::RPG::GameCore::EntityManagerExtension__AbilityPropertyInitInfo*, ::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_m_DefineExtraProperty { static constexpr ::std::uintptr_t rva = 0xFAE0670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DefineExtraProperty"; using Fn = Fn_m_DefineExtraProperty; };
    static ::System::Void m_DefineExtraProperty(::RPG::GameCore::EntityManagerExtension__AbilityPropertyInitInfo* a1, ::RPG::GameCore::AbilityProperty a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_DEFINEEXTRAPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::EntityManagerExtension__AbilityPropertyInitInfo*, ::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_DEFINEEXTRAPROPERTY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_DefineProperty_3 = ::System::Void (*)(::RPG::GameCore::EntityManagerExtension__AbilityPropertyInitInfo*, ::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_DefineProperty_3 { static constexpr ::std::uintptr_t rva = 0xFADF990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DefineProperty"; using Fn = Fn_m_DefineProperty_3; };
    static ::System::Void m_DefineProperty_3(::RPG::GameCore::EntityManagerExtension__AbilityPropertyInitInfo* a1, ::RPG::GameCore::AbilityProperty a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, ::RPG::GameCore::FixPoint a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_DEFINEPROPERTY_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::EntityManagerExtension__AbilityPropertyInitInfo*, ::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_DEFINEPROPERTY_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_QueryCharactersInTeamByValidRowIndex = ::RPG::GameCore::GameEntityList* (*)(::RPG::GameCore::EntityManager*, ::System::Int32, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::AliveStateMask, ::RPG::GameCore::EntityTypeMask, const ::MethodInfo*);
    struct Hook_QueryCharactersInTeamByValidRowIndex { static constexpr ::std::uintptr_t rva = 0xFAE08A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryCharactersInTeamByValidRowIndex"; using Fn = Fn_QueryCharactersInTeamByValidRowIndex; };
    static ::RPG::GameCore::GameEntityList* QueryCharactersInTeamByValidRowIndex(::RPG::GameCore::EntityManager* a1, ::System::Int32 a2, ::RPG::GameCore::TeamTypeMask a3, ::RPG::GameCore::AliveStateMask a4, ::RPG::GameCore::EntityTypeMask a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_QUERYCHARACTERSINTEAMBYVALIDROWINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(::RPG::GameCore::EntityManager*, ::System::Int32, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::AliveStateMask, ::RPG::GameCore::EntityTypeMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_QUERYCHARACTERSINTEAMBYVALIDROWINDEX_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_QueryCharactersInTeam = ::RPG::GameCore::GameEntityList* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::AliveStateMask, ::RPG::GameCore::EntityTypeMask, const ::MethodInfo*);
    struct Hook_QueryCharactersInTeam { static constexpr ::std::uintptr_t rva = 0xFAB7D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryCharactersInTeam"; using Fn = Fn_QueryCharactersInTeam; };
    static ::RPG::GameCore::GameEntityList* QueryCharactersInTeam(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::TeamTypeMask a2, ::RPG::GameCore::AliveStateMask a3, ::RPG::GameCore::EntityTypeMask a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_QUERYCHARACTERSINTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::AliveStateMask, ::RPG::GameCore::EntityTypeMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_QUERYCHARACTERSINTEAM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_QueryCharactersOnStage = ::RPG::GameCore::GameEntityList* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*);
    struct Hook_QueryCharactersOnStage { static constexpr ::std::uintptr_t rva = 0xFACCCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryCharactersOnStage"; using Fn = Fn_QueryCharactersOnStage; };
    static ::RPG::GameCore::GameEntityList* QueryCharactersOnStage(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::TeamTypeMask a2, ::RPG::GameCore::AliveStateMask a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_QUERYCHARACTERSONSTAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_QUERYCHARACTERSONSTAGE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_QueryTargetServants = ::RPG::GameCore::GameEntityList* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*);
    struct Hook_QueryTargetServants { static constexpr ::std::uintptr_t rva = 0xFAE0AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryTargetServants"; using Fn = Fn_QueryTargetServants; };
    static ::RPG::GameCore::GameEntityList* QueryTargetServants(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::AliveStateMask a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_QUERYTARGETSERVANTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_QUERYTARGETSERVANTS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_QueryValidCharacterIncludeZombie = ::RPG::GameCore::GameEntityList* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::EntityTypeMask, const ::MethodInfo*);
    struct Hook_QueryValidCharacterIncludeZombie { static constexpr ::std::uintptr_t rva = 0xFAE0D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryValidCharacterIncludeZombie"; using Fn = Fn_QueryValidCharacterIncludeZombie; };
    static ::RPG::GameCore::GameEntityList* QueryValidCharacterIncludeZombie(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::TeamTypeMask a2, ::RPG::GameCore::EntityTypeMask a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_QUERYVALIDCHARACTERINCLUDEZOMBIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::EntityTypeMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_QUERYVALIDCHARACTERINCLUDEZOMBIE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_QueryValidAvatarIncludeZombie = ::RPG::GameCore::GameEntityList* (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*);
    struct Hook_QueryValidAvatarIncludeZombie { static constexpr ::std::uintptr_t rva = 0xFAE0E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryValidAvatarIncludeZombie"; using Fn = Fn_QueryValidAvatarIncludeZombie; };
    static ::RPG::GameCore::GameEntityList* QueryValidAvatarIncludeZombie(::RPG::GameCore::EntityManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_QUERYVALIDAVATARINCLUDEZOMBIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_QUERYVALIDAVATARINCLUDEZOMBIE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTargetServant = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*);
    struct Hook_GetTargetServant { static constexpr ::std::uintptr_t rva = 0xFAE0F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetServant"; using Fn = Fn_GetTargetServant; };
    static ::RPG::GameCore::GameEntity* GetTargetServant(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::AliveStateMask a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_GETTARGETSERVANT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_GETTARGETSERVANT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTargetServant_2 = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*);
    struct Hook_GetTargetServant_2 { static constexpr ::std::uintptr_t rva = 0xFAE1000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetServant"; using Fn = Fn_GetTargetServant_2; };
    static ::RPG::GameCore::GameEntity* GetTargetServant_2(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AliveStateMask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_GETTARGETSERVANT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_GETTARGETSERVANT_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsServantsOf = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsServantsOf { static constexpr ::std::uintptr_t rva = 0xFAE1090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsServantsOf"; using Fn = Fn_IsServantsOf; };
    static ::System::Boolean IsServantsOf(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_ISSERVANTSOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_ISSERVANTSOF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HaveCharacterInTeam = ::System::Boolean (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*);
    struct Hook_HaveCharacterInTeam { static constexpr ::std::uintptr_t rva = 0xFAE1110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HaveCharacterInTeam"; using Fn = Fn_HaveCharacterInTeam; };
    static ::System::Boolean HaveCharacterInTeam(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::TeamTypeMask a2, ::RPG::GameCore::AliveStateMask a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_HAVECHARACTERINTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_HAVECHARACTERINTEAM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HaveCharacterOnStage = ::System::Boolean (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*);
    struct Hook_HaveCharacterOnStage { static constexpr ::std::uintptr_t rva = 0xFAE1280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HaveCharacterOnStage"; using Fn = Fn_HaveCharacterOnStage; };
    static ::System::Boolean HaveCharacterOnStage(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::TeamTypeMask a2, ::RPG::GameCore::AliveStateMask a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_HAVECHARACTERONSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_HAVECHARACTERONSTAGE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HaveCharacterAliveOnStage = ::System::Boolean (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::TeamTypeMask, const ::MethodInfo*);
    struct Hook_HaveCharacterAliveOnStage { static constexpr ::std::uintptr_t rva = 0xFAE1370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HaveCharacterAliveOnStage"; using Fn = Fn_HaveCharacterAliveOnStage; };
    static ::System::Boolean HaveCharacterAliveOnStage(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::TeamTypeMask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_HAVECHARACTERALIVEONSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::TeamTypeMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_HAVECHARACTERALIVEONSTAGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HaveCharacterAlive = ::System::Boolean (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::TeamTypeMask, const ::MethodInfo*);
    struct Hook_HaveCharacterAlive { static constexpr ::std::uintptr_t rva = 0xFAE1460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HaveCharacterAlive"; using Fn = Fn_HaveCharacterAlive; };
    static ::System::Boolean HaveCharacterAlive(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::TeamTypeMask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_HAVECHARACTERALIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::TeamTypeMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_HAVECHARACTERALIVE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HaveCharacterAliveOrLimbo = ::System::Boolean (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::TeamTypeMask, const ::MethodInfo*);
    struct Hook_HaveCharacterAliveOrLimbo { static constexpr ::std::uintptr_t rva = 0xFAE1550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HaveCharacterAliveOrLimbo"; using Fn = Fn_HaveCharacterAliveOrLimbo; };
    static ::System::Boolean HaveCharacterAliveOrLimbo(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::TeamTypeMask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_HAVECHARACTERALIVEORLIMBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::TeamTypeMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_HAVECHARACTERALIVEORLIMBO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HaveDarkEntityForCurWave = ::System::Boolean (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*);
    struct Hook_HaveDarkEntityForCurWave { static constexpr ::std::uintptr_t rva = 0xFAE1640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HaveDarkEntityForCurWave"; using Fn = Fn_HaveDarkEntityForCurWave; };
    static ::System::Boolean HaveDarkEntityForCurWave(::RPG::GameCore::EntityManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_HAVEDARKENTITYFORCURWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_HAVEDARKENTITYFORCURWAVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HaveDarkEntityExcludePuppet = ::System::Boolean (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*);
    struct Hook_HaveDarkEntityExcludePuppet { static constexpr ::std::uintptr_t rva = 0xFAE1730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HaveDarkEntityExcludePuppet"; using Fn = Fn_HaveDarkEntityExcludePuppet; };
    static ::System::Boolean HaveDarkEntityExcludePuppet(::RPG::GameCore::EntityManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_HAVEDARKENTITYEXCLUDEPUPPET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_HAVEDARKENTITYEXCLUDEPUPPET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasDarkTeamMultiRowMode = ::System::Boolean (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*);
    struct Hook_HasDarkTeamMultiRowMode { static constexpr ::std::uintptr_t rva = 0xFAE1820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasDarkTeamMultiRowMode"; using Fn = Fn_HasDarkTeamMultiRowMode; };
    static ::System::Boolean HasDarkTeamMultiRowMode(::RPG::GameCore::EntityManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_HASDARKTEAMMULTIROWMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_HASDARKTEAMMULTIROWMODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FillTargetEntitiesWithFilter = ::System::Void (*)(::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*);
    struct Hook_FillTargetEntitiesWithFilter { static constexpr ::std::uintptr_t rva = 0xFAE18E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillTargetEntitiesWithFilter"; using Fn = Fn_FillTargetEntitiesWithFilter; };
    static ::System::Void FillTargetEntitiesWithFilter(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, ::RPG::GameCore::EntityTypeMask a3, ::RPG::GameCore::AliveStateMask a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_FILLTARGETENTITIESWITHFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_FILLTARGETENTITIESWITHFILTER_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_QueryUnstageEntities = ::RPG::GameCore::GameEntityList* (*)(::RPG::GameCore::EntityManager*, ::System::String*, ::RPG::GameCore::TeamTypeMask, const ::MethodInfo*);
    struct Hook_QueryUnstageEntities { static constexpr ::std::uintptr_t rva = 0xFAE1B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryUnstageEntities"; using Fn = Fn_QueryUnstageEntities; };
    static ::RPG::GameCore::GameEntityList* QueryUnstageEntities(::RPG::GameCore::EntityManager* a1, ::System::String* a2, ::RPG::GameCore::TeamTypeMask a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_QUERYUNSTAGEENTITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(::RPG::GameCore::EntityManager*, ::System::String*, ::RPG::GameCore::TeamTypeMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_QUERYUNSTAGEENTITIES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityManagerExtension) == 0x10, "EntityManagerExtension size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
