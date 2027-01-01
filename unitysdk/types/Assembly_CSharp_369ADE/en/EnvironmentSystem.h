#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_ENVIRONMENTSYSTEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE15D8C0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xE15D960)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_LOGFILTER_OFFSET UNITYSDK_OFFSET(0xE158DE0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_ADJUSTTEMPTEXTURESIZE_OFFSET UNITYSDK_OFFSET(0xE158F30)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xE159060)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xE159090)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_GETCURRENTACTIVEPROFILENAME_OFFSET UNITYSDK_OFFSET(0xE159120)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_NOTIFYENVCHANGE_OFFSET UNITYSDK_OFFSET(0xE159410)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_EXTRACTFILENAME_OFFSET UNITYSDK_OFFSET(0xE159320)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_GETINSTANCEBOTH_OFFSET UNITYSDK_OFFSET(0xE159480)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_VERSION_OFFSET UNITYSDK_OFFSET(0xE1596A0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_GETACTIVESCENELIGHTVOLUME_OFFSET UNITYSDK_OFFSET(0xE159710)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_ADDDYNAMICBLOCKLIGHT_OFFSET UNITYSDK_OFFSET(0xE1598B0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_REMOVEDYNAMICBLOCKLIGHT_OFFSET UNITYSDK_OFFSET(0xE159A70)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_UPDATELIGHTMANAGER_OFFSET UNITYSDK_OFFSET(0xE159C30)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_ISPATCHUSEENVSYSTEMV2_OFFSET UNITYSDK_OFFSET(0xE159CC0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_INITSHADERKEYWORDPROPERTYSETTING_OFFSET UNITYSDK_OFFSET(0xE159DF0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_LOADBASECONFIG_OFFSET UNITYSDK_OFFSET(0xE159E50)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_SETENABLELIGHTPRELOAD_OFFSET UNITYSDK_OFFSET(0xE15A070)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_CREATEENVIRONMENTSYSTEM_OFFSET UNITYSDK_OFFSET(0xE15A0D0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_RELEASEPROFILE_OFFSET UNITYSDK_OFFSET(0xE15A4A0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_LOADPROFILESYNCSIMPLE_OFFSET UNITYSDK_OFFSET(0xE15A5D0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_APPLYPIPELINEASSETSETTINGSCOMMON_OFFSET UNITYSDK_OFFSET(0xE15A6F0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_APPLYPIPELINESHADOWSETTINGSCOMMON_OFFSET UNITYSDK_OFFSET(0xE15A730)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_APPLYPIPELINEQUALITYSETTINGSCOMMON_OFFSET UNITYSDK_OFFSET(0xE15A770)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_SETGLOBALREFLECTIONPROBECOMMON_OFFSET UNITYSDK_OFFSET(0xE15A7B0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_UPDATEENVIROCLIPSBYCOMPONENTCOMMON_OFFSET UNITYSDK_OFFSET(0xE15A7F0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_UPDATEENVIROLIGHTCOMMON_OFFSET UNITYSDK_OFFSET(0xE15A830)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_ONSTAGETRANSLATE_OFFSET UNITYSDK_OFFSET(0xE15A870)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_RECORDMAINLIGHTDIR_OFFSET UNITYSDK_OFFSET(0xE15A8B0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_RESTOREMAINLIGHTDIR_OFFSET UNITYSDK_OFFSET(0xE15A8F0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_SETENABLE_OFFSET UNITYSDK_OFFSET(0xE15A930)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_RESETPOSTPROCESS_OFFSET UNITYSDK_OFFSET(0xE15A980)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_LOADPROFILESYNC_OFFSET UNITYSDK_OFFSET(0xE15A9C0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_ISNOTFULLENVSYS_OFFSET UNITYSDK_OFFSET(0xE15AC60)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_LOADGLOBALRESOURCEONINITGAME_OFFSET UNITYSDK_OFFSET(0xE15ACC0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_RELEASEGLOBALRESOURCEONUNINITGAME_OFFSET UNITYSDK_OFFSET(0xE15AED0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_TRYONLYONCEINITPROFILE_OFFSET UNITYSDK_OFFSET(0xE15AF80)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_FORCEUPDATESHADOWCACHE_OFFSET UNITYSDK_OFFSET(0xE15AFC0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_CANCELASYNCINIT_OFFSET UNITYSDK_OFFSET(0xE15B010)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_GETLOCALVOLUMEMANAGER_OFFSET UNITYSDK_OFFSET(0xE15B050)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_CLEARENVIROPATCH_OFFSET UNITYSDK_OFFSET(0xE15B0C0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_GETPPEFFECTMANAGER_OFFSET UNITYSDK_OFFSET(0xE15B110)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_CLEAR_OFFSET UNITYSDK_OFFSET(0xE15B160)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_INITPERLEVEL_OFFSET UNITYSDK_OFFSET(0xE15B1A0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_CLEARPERLEVEL_OFFSET UNITYSDK_OFFSET(0xE15B1E0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_UNINIT_OFFSET UNITYSDK_OFFSET(0xE15B220)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_INITENVIRONMENTSYSTEM_OFFSET UNITYSDK_OFFSET(0xE15B260)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_SETENABLESKYBOX_OFFSET UNITYSDK_OFFSET(0xE15B2B0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_DISABLEENVGPUPARTICLE_OFFSET UNITYSDK_OFFSET(0xE15B300)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_DISABLEENVPARTICLE_OFFSET UNITYSDK_OFFSET(0xE15B340)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_SETENABLEUPDATE_OFFSET UNITYSDK_OFFSET(0xE15B380)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_SETENABLESHADOWLIGHT_OFFSET UNITYSDK_OFFSET(0xE15B3D0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_SETENABLECHARALIGHT_OFFSET UNITYSDK_OFFSET(0xE15B420)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_SETENABLESCENELIGHT_OFFSET UNITYSDK_OFFSET(0xE15B470)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_TICK_OFFSET UNITYSDK_OFFSET(0xE15B4C0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_LATETICK_OFFSET UNITYSDK_OFFSET(0xE15B520)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_GETFRAMECAPTUREMANAGER_OFFSET UNITYSDK_OFFSET(0xE15B580)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_FINISHTRANSITION_OFFSET UNITYSDK_OFFSET(0xE15B5C0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_GETISCURSWITCHWORK_OFFSET UNITYSDK_OFFSET(0xE15B610)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_SETMAINLIGHTSWITCH_OFFSET UNITYSDK_OFFSET(0xE15B660)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_INITENVIRONMENTSYSTEMASYNC_OFFSET UNITYSDK_OFFSET(0xE15B6B0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_RESETMAINLIGHT_OFFSET UNITYSDK_OFFSET(0xE15B700)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_GETENVTRANSITMANAGER_OFFSET UNITYSDK_OFFSET(0xE15B740)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_GETCAPSULEAOMANAGER_OFFSET UNITYSDK_OFFSET(0xE15B780)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_INIT_OFFSET UNITYSDK_OFFSET(0xE15B7D0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_FORCEINITPPEFFECTMANAGER_OFFSET UNITYSDK_OFFSET(0xE15B820)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_RESETMAINLIGHTROATATEOFFET_OFFSET UNITYSDK_OFFSET(0xE15B8E0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_GETISVALID_OFFSET UNITYSDK_OFFSET(0xE15B920)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_GETMATERIALEFFECTMANAGER_OFFSET UNITYSDK_OFFSET(0xE15B960)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_RESETLEVELMAINLIGHTROATATEOFFET_OFFSET UNITYSDK_OFFSET(0xE15B9B0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_SETMONSTERLIGHTBYCAMERADIR_OFFSET UNITYSDK_OFFSET(0xE15B9F0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_RESETACTIVEPROFILE_OFFSET UNITYSDK_OFFSET(0xE15BA40)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_SETACTIVEPROFILEASYNC_OFFSET UNITYSDK_OFFSET(0xE15BA80)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_SETACTIVEPROFILE_OFFSET UNITYSDK_OFFSET(0xE15BAE0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_SETACTIVEPROFILEWITHDURATION_OFFSET UNITYSDK_OFFSET(0xE15BB30)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_SETACTIVEPROFILEASYNCWITHDURATION_OFFSET UNITYSDK_OFFSET(0xE15BBF0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_RELEASEPRIORITYWITHDURATION_OFFSET UNITYSDK_OFFSET(0xE15BCB0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_SETFLOATPATCH_OFFSET UNITYSDK_OFFSET(0xE15BD50)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_SETVECTORPATCH_OFFSET UNITYSDK_OFFSET(0xE15BDB0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_SETBOOLPATCH_OFFSET UNITYSDK_OFFSET(0xE15BE10)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_APPLYPATCHTOACTIVEPROFILE_OFFSET UNITYSDK_OFFSET(0xE15BE70)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_RELEASEPRIORITY_OFFSET UNITYSDK_OFFSET(0xE15BEB0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_CANCELTRANSITION_OFFSET UNITYSDK_OFFSET(0xE15BF10)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_SETTRANSITIONRATE_OFFSET UNITYSDK_OFFSET(0xE15BF60)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_SETTRANSITIONTARGETPROFILE_OFFSET UNITYSDK_OFFSET(0xE15BFC0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_HASPRIORITY_OFFSET UNITYSDK_OFFSET(0xE15C020)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_FINISHALLTRANSITIONS_OFFSET UNITYSDK_OFFSET(0xE15C070)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_INITPROFILE_OFFSET UNITYSDK_OFFSET(0xE15C0B0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_GET_ACTIVEPROFILE_OFFSET UNITYSDK_OFFSET(0xE15C0F0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_GETLIGHTQUALITYVERSION_OFFSET UNITYSDK_OFFSET(0xE15C100)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_SETSTAGEVERSION_OFFSET UNITYSDK_OFFSET(0xE15C150)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_GETDATA_OFFSET UNITYSDK_OFFSET(0xE15C1B0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_SET_OFFSET UNITYSDK_OFFSET(0xE15C200)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_RENDER_OFFSET UNITYSDK_OFFSET(0xE15C250)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_SETENVLOCALVOLUMEOVERRIDEPOSITION_OFFSET UNITYSDK_OFFSET(0xE15C2A0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_TRYGETSENVLOCALVOLUMEOVERRIDEPOSITION_OFFSET UNITYSDK_OFFSET(0xE15C310)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_CLEARLOCALVOLUMEOVERRIDEPOSITION_OFFSET UNITYSDK_OFFSET(0xE15C380)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_GETTODPROFILE_OFFSET UNITYSDK_OFFSET(0xE15C3D0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_GETPROFILEASSETS_OFFSET UNITYSDK_OFFSET(0xE15C410)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_GETGBUFFERLIGHTINGMATNAME_OFFSET UNITYSDK_OFFSET(0xE15C480)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_GETMATERIALDEBUGINFO_OFFSET UNITYSDK_OFFSET(0xE15C860)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_LOGGBUFFERLIGHTINGMATDEBUG_OFFSET UNITYSDK_OFFSET(0xE15CB40)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_UPDATEGBUFFERLIGHTINGMATBYKEYWORD_OFFSET UNITYSDK_OFFSET(0xE15CB90)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_CAPTUREORIGINDEFERLIGHTINGMATANDSUBSCRIBE_OFFSET UNITYSDK_OFFSET(0xE15D090)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_RESTOREDEFERLIGHTINGMATERIALONDISPOSE_OFFSET UNITYSDK_OFFSET(0xE15D2F0)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_RELEASEGBUFFERLIGHTINGMATERIALONENVIRONMENTUNINIT_OFFSET UNITYSDK_OFFSET(0xE15D860)
#define RPG_CLIENT_ENVIRONMENTSYSTEM_CLEANUPGBUFFERLIGHTINGMATERIAL_OFFSET UNITYSDK_OFFSET(0xE15D350)

namespace RPG::Client {
namespace offsets {
struct EnvironmentSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72952u;
    static constexpr ::std::size_t kSize = 0x248u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IndoorCharaLight = 0x18u;
    static constexpr ::std::size_t kField_m_GpuParticleCS = 0x20u;
    static constexpr ::std::size_t kField_m_GpuParticleMesh = 0x28u;
    static constexpr ::std::size_t kField_m_QuadMesh = 0x30u;
    static constexpr ::std::size_t kField_IsSkipInit = 0x38u;
    static constexpr ::std::size_t kField_EnableCloudLayerKeyWord = 0x40u;
    static constexpr ::std::size_t kField_EnableParanomaWord = 0x48u;
    static constexpr ::std::size_t kField_UseLevelMainLightRoateOffset = 0x50u;
    static constexpr ::std::size_t kField_m_ProfileStack = 0x58u;
    static constexpr ::std::size_t kField_BakedRenderers = 0x60u;
    static constexpr ::std::size_t kField_BakedReflectionProbes = 0x68u;
    static constexpr ::std::size_t kField_TaskSetMainLightDirVal = 0x70u;
    static constexpr ::std::size_t kField_TimelineKMainLightDirVal = 0x80u;
    static constexpr ::std::size_t kField_CurrentPriority = 0x90u;
    static constexpr ::std::size_t kField_CurrentProfileName = 0x98u;
    static constexpr ::std::size_t kField_IsTaskSyncShadowAndSceneLight = 0xA0u;
    static constexpr ::std::size_t kField_UIainLightDirVal = 0xA4u;
    static constexpr ::std::size_t kField_SetMainLightOpIndex = 0xB4u;
    static constexpr ::std::size_t kField_MainLightRotateOffset = 0xB8u;
    static constexpr ::std::size_t kField_MainLightBoolBitSwitch = 0xC4u;
    static constexpr ::std::size_t kField_TargetGolbalMainIntensity = 0xC8u;
    static constexpr ::std::size_t kField_CurrentSceneProfilePath = 0xD0u;
    static constexpr ::std::size_t kField__envlocalOverridePosition = 0xD8u;
    static constexpr ::std::size_t kField__overridePosition = 0xDCu;
    static constexpr ::std::size_t kField_m_IsInitialized = 0xE8u;
    static constexpr ::std::size_t kField_m_IsInAsyncInitEnviromentSystem = 0xE9u;
    static constexpr ::std::size_t kField_m_TransitionHandleCount = 0xECu;
    static constexpr ::std::size_t kField_m_CurrentTransitionHandle = 0xF0u;
    static constexpr ::std::size_t kField_m_LightQualityVersion = 0xF4u;
    static constexpr ::std::size_t kField_m_FrameCaptureManager = 0xF8u;
    static constexpr ::std::size_t kField_m_PPEffectManager = 0x100u;
    static constexpr ::std::size_t kField_m_MaterialEffectManager = 0x108u;
    static constexpr ::std::size_t kField_m_CapsuleAOManager = 0x110u;
    static constexpr ::std::size_t kField_m_EnvLocalVolumeManager = 0x118u;
    static constexpr ::std::size_t kField_m_MonsterLightDirSyncWithCamera = 0x120u;
    static constexpr ::std::size_t kField_EnvAsset = 0x128u;
    static constexpr ::std::size_t kField_DebugMode = 0x130u;
    static constexpr ::std::size_t kField_m_SceneLight = 0x138u;
    static constexpr ::std::size_t kField_m_SceneLightAdditionalData = 0x140u;
    static constexpr ::std::size_t kField_m_SceneShadowLight = 0x148u;
    static constexpr ::std::size_t kField_m_ShadowLightAdditionData = 0x150u;
    static constexpr ::std::size_t kField_m_CharaLight = 0x158u;
    static constexpr ::std::size_t kField_m_CharaLightAdditionData = 0x160u;
    static constexpr ::std::size_t kField_m_SkyBox = 0x168u;
    static constexpr ::std::size_t kField_m_FakeSkyBox = 0x170u;
    static constexpr ::std::size_t kField_m_Atmosphere = 0x178u;
    static constexpr ::std::size_t kField_m_CloudLayer = 0x180u;
    static constexpr ::std::size_t kField_m_Celestial = 0x188u;
    static constexpr ::std::size_t kField_m_VFController = 0x190u;
    static constexpr ::std::size_t kField_m_EnvLocalAtmosphereObj = 0x198u;
    static constexpr ::std::size_t kField_m_UAtmosphereScatteringSkyBox = 0x1A0u;
    static constexpr ::std::size_t kField_m_AtmosphereScatteringSkyBox = 0x1A8u;
    static constexpr ::std::size_t kField_m_AtmosphereScattering = 0x1B0u;
    static constexpr ::std::size_t kField_m_UAtmosphereScattering = 0x1B8u;
    static constexpr ::std::size_t kField_m_AtmosphereScatteringMPB = 0x1C0u;
    static constexpr ::std::size_t kField_m_UAtmosphereScatteringMPB = 0x1C8u;
    static constexpr ::std::size_t kField_m_AtmophereScatteringSun = 0x1D0u;
    static constexpr ::std::size_t kField_m_AtmophereScatteringMoon = 0x1D8u;
    static constexpr ::std::size_t kField_RecordMonsterLightDirVal = 0x1E0u;
    static constexpr ::std::size_t kField_RecordMainLightDirVal = 0x1F0u;
    static constexpr ::std::size_t kField_RecordPriority = 0x200u;
    static constexpr ::std::size_t kField_MainLightLevelRoateOffset = 0x204u;
    static constexpr ::std::size_t kField_StartGlobalMainIntensity = 0x210u;
    static constexpr ::std::size_t kField_GlobalMainIntensityFadeDuration = 0x214u;
    static constexpr ::std::size_t kField_tempIndices = 0x218u;
    static constexpr ::std::size_t kField_cur_keyword_CRP_FOG_ATMO = 0x220u;
    static constexpr ::std::size_t kField_cur_keyword_CRP_FOG_V2 = 0x224u;
    static constexpr ::std::size_t kField_cur_Fog_KeywordID = 0x228u;
    static constexpr ::std::size_t kField_cur_ARHSV_KeywordID = 0x22Cu;
    static constexpr ::std::size_t kField_cur_GbufferLighingMatPath = 0x230u;
    static constexpr ::std::size_t kField_cur_GbufferLighingMatName = 0x238u;
    static constexpr ::std::size_t kField_cur_ReplacedGbufferLightingMatPath = 0x240u;
    static constexpr ::std::uint32_t kStatic_keywordGroups = 0x49E0u;
    static constexpr ::std::uint32_t kStatic_s_RefProbesSceneRoot = 0x49E8u;
    static constexpr ::std::uint32_t kStatic_lastLog = 0x49F0u;
    static constexpr ::std::uint32_t kStatic_UpdateEnvironmentSystemMarker = 0x49F8u;
    static constexpr ::std::uint32_t kStatic_m_OriginPiplineMat = 0x4A00u;
    static constexpr ::std::uint32_t kStatic_s_ParticleRoot = 0x4A08u;
    static constexpr ::std::uint32_t kStatic_LateUpdateEnvironmentSystemMarker = 0x4A10u;
    static constexpr ::std::uint32_t kStatic_localGBufferLightingMatNameSB = 0x4A18u;
    static constexpr ::std::uint32_t kStatic_QuadMesh = 0x4A20u;
    static constexpr ::std::uint32_t kStatic_m_ReplacedGbufferLightingMatName = 0x4A28u;
    static constexpr ::std::uint32_t kStatic_GpuParticleMesh = 0x4A30u;
    static constexpr ::std::uint32_t kStatic_m_OldReplacedGbufferLightingMat = 0x4A38u;
    static constexpr ::std::uint32_t kStatic_instance = 0x4A40u;
    static constexpr ::std::uint32_t kStatic_keyword_AdjRefHSV = 0x4A48u;
    static constexpr ::std::uint32_t kStatic_GbufferLighingMatPath = 0x4A50u;
    static constexpr ::std::uint32_t kStatic_s_GpuParticleRoot = 0x4A58u;
    static constexpr ::std::uint32_t kStatic_m_ReplacedGbufferLightingMat = 0x4A60u;
    static constexpr ::std::uint32_t kStatic_s_EnviromentSystemRoot = 0x4A68u;
    static constexpr ::std::uint32_t kStatic_keyword_Fog = 0x4A70u;
    static constexpr ::std::uint32_t kStatic_s_Camera = 0x4A78u;
    static constexpr ::std::uint32_t kStatic_s_CameraData = 0x4A80u;
    static constexpr ::std::uint32_t kStatic_GpuParticleCS = 0x4A88u;
    static constexpr ::std::uint32_t kStatic_s_PointLightsRoot = 0x4A90u;
    static constexpr ::std::uint32_t kStatic_s_Special_GpuParticleStencilClear = 0x4A98u;
    static constexpr ::std::uint32_t kStatic_ESPlayerPosID = 0x3380u;
    static constexpr ::std::uint32_t kStatic_IndootShaderID = 0x3384u;
    static constexpr ::std::uint32_t kStatic_m_ES_SIMP_RTX = 0x3388u;
    static constexpr ::std::uint32_t kStatic_CRP_FOG_V2 = 0x338Cu;
    static constexpr ::std::uint32_t kStatic_EnvShaderQualityLowID = 0x3390u;
    static constexpr ::std::uint32_t kStatic_ESGradientAtlasID = 0x3394u;
    static constexpr ::std::uint32_t kStatic_m_IsLoadingInitFinish = 0x3398u;
    static constexpr ::std::uint32_t kStatic_m_OldReplacedGbufferLightingMatOwnedByCache = 0x3399u;
    static constexpr ::std::uint32_t kStatic_UseSDRReflectionCube = 0x339Au;
    static constexpr ::std::uint32_t kStatic_m_ReplacedGbufferLightingMatOwnedByCache = 0x339Bu;
    static constexpr ::std::uint32_t kStatic_m_MATERIAL_LUT_DEBUG = 0x339Cu;
    static constexpr ::std::uint32_t kStatic_ESMultiWindowCharacterLightDirID = 0x33A0u;
    static constexpr ::std::uint32_t kStatic_CRP_FOG_ATMO = 0x33A4u;
    static constexpr ::std::uint32_t kStatic_ESWispTexID = 0x33A8u;
    static constexpr ::std::uint32_t kStatic_ESRandom01ID = 0x33ACu;
    static constexpr ::std::uint32_t kStatic_s_GlobalSwitchEnableOPT = 0x33B0u;
    static constexpr ::std::uint32_t kStatic_m_IsLoadingGbufferLightingMat = 0x33B1u;
    static constexpr ::std::uint32_t kStatic_ADJUST_REFLECTION_HSV = 0x33B4u;
    static constexpr ::std::uint32_t kStatic_configLoaded = 0x33B8u;
    static constexpr ::std::uint32_t kStatic_m_IsPatchUseEnvSystemV2 = 0x33B9u;
    static constexpr ::std::uint32_t kStatic_s_UnloadLight = 0x33BBu;
    static constexpr ::std::uint32_t kStatic_ESGradientColorID = 0x33BCu;
    static constexpr ::std::uint32_t kStatic_m_ENABLE_AO_REFLECTION = 0x33C0u;
    static constexpr ::std::uint32_t kStatic_m_GBufferLightingMatLifecycleVersion = 0x33C4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE15D8C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE15D960u;
    static constexpr ::std::uintptr_t kRva_LogFilter = 0xE158DE0u;
    static constexpr ::std::uintptr_t kRva_AdjustTempTextureSize = 0xE158F30u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xE159060u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0xE159090u;
    static constexpr ::std::uintptr_t kRva_GetCurrentActiveProfileName = 0xE159120u;
    static constexpr ::std::uintptr_t kRva_NotifyEnvChange = 0xE159410u;
    static constexpr ::std::uintptr_t kRva_ExtractFileName = 0xE159320u;
    static constexpr ::std::uintptr_t kRva_GetInstanceBoth = 0xE159480u;
    static constexpr ::std::uintptr_t kRva_Version = 0xE1596A0u;
    static constexpr int kSlot_Version = 7;
    static constexpr ::std::uintptr_t kRva_GetActiveSceneLightVolume = 0xE159710u;
    static constexpr ::std::uintptr_t kRva_AddDynamicBlockLight = 0xE1598B0u;
    static constexpr ::std::uintptr_t kRva_RemoveDynamicBlockLight = 0xE159A70u;
    static constexpr ::std::uintptr_t kRva_UpdateLightManager = 0xE159C30u;
    static constexpr ::std::uintptr_t kRva_IsPatchUseEnvSystemV2 = 0xE159CC0u;
    static constexpr ::std::uintptr_t kRva_InitShaderKeyWordPropertySetting = 0xE159DF0u;
    static constexpr ::std::uintptr_t kRva_LoadBaseConfig = 0xE159E50u;
    static constexpr ::std::uintptr_t kRva_SetEnableLightPreload = 0xE15A070u;
    static constexpr ::std::uintptr_t kRva_CreateEnvironmentSystem = 0xE15A0D0u;
    static constexpr ::std::uintptr_t kRva_ReleaseProfile = 0xE15A4A0u;
    static constexpr ::std::uintptr_t kRva_LoadProfileSyncSimple = 0xE15A5D0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyPipelineAssetSettingsCommon = 0xE15A6F0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyPipelineShadowSettingsCommon = 0xE15A730u;
    static constexpr ::std::uintptr_t kRva_m_ApplyPipelineQualitySettingsCommon = 0xE15A770u;
    static constexpr ::std::uintptr_t kRva_m_SetGlobalReflectionProbeCommon = 0xE15A7B0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateEnviroClipsByComponentCommon = 0xE15A7F0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateEnviroLightCommon = 0xE15A830u;
    static constexpr ::std::uintptr_t kRva_OnStageTranslate = 0xE15A870u;
    static constexpr ::std::uintptr_t kRva_RecordMainLightDir = 0xE15A8B0u;
    static constexpr int kSlot_RecordMainLightDir = 8;
    static constexpr ::std::uintptr_t kRva_RestoreMainLightDir = 0xE15A8F0u;
    static constexpr int kSlot_RestoreMainLightDir = 9;
    static constexpr ::std::uintptr_t kRva_SetEnable = 0xE15A930u;
    static constexpr int kSlot_SetEnable = 10;
    static constexpr ::std::uintptr_t kRva_ResetPostProcess = 0xE15A980u;
    static constexpr int kSlot_ResetPostProcess = 11;
    static constexpr ::std::uintptr_t kRva_LoadProfileSync = 0xE15A9C0u;
    static constexpr ::std::uintptr_t kRva_IsNotFullEnvSys = 0xE15AC60u;
    static constexpr ::std::uintptr_t kRva_LoadGlobalResourceOnInitGame = 0xE15ACC0u;
    static constexpr ::std::uintptr_t kRva_ReleaseGlobalResourceOnUnInitGame = 0xE15AED0u;
    static constexpr ::std::uintptr_t kRva_TryOnlyOnceInitProfile = 0xE15AF80u;
    static constexpr ::std::uintptr_t kRva_ForceUpdateShadowCache = 0xE15AFC0u;
    static constexpr ::std::uintptr_t kRva_CancelAsyncInit = 0xE15B010u;
    static constexpr int kSlot_CancelAsyncInit = 12;
    static constexpr ::std::uintptr_t kRva_GetLocalVolumeManager = 0xE15B050u;
    static constexpr int kSlot_GetLocalVolumeManager = 13;
    static constexpr ::std::uintptr_t kRva_ClearEnviroPatch = 0xE15B0C0u;
    static constexpr int kSlot_ClearEnviroPatch = 14;
    static constexpr ::std::uintptr_t kRva_GetPPEffectManager = 0xE15B110u;
    static constexpr int kSlot_GetPPEffectManager = 15;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE15B160u;
    static constexpr int kSlot_Clear = 16;
    static constexpr ::std::uintptr_t kRva_InitPerLevel = 0xE15B1A0u;
    static constexpr int kSlot_InitPerLevel = 17;
    static constexpr ::std::uintptr_t kRva_ClearPerLevel = 0xE15B1E0u;
    static constexpr int kSlot_ClearPerLevel = 18;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xE15B220u;
    static constexpr int kSlot_UnInit = 19;
    static constexpr ::std::uintptr_t kRva_InitEnvironmentSystem = 0xE15B260u;
    static constexpr int kSlot_InitEnvironmentSystem = 20;
    static constexpr ::std::uintptr_t kRva_SetEnableSkyBox = 0xE15B2B0u;
    static constexpr int kSlot_SetEnableSkyBox = 21;
    static constexpr ::std::uintptr_t kRva_DisableEnvGPUParticle = 0xE15B300u;
    static constexpr int kSlot_DisableEnvGPUParticle = 22;
    static constexpr ::std::uintptr_t kRva_DisableEnvParticle = 0xE15B340u;
    static constexpr int kSlot_DisableEnvParticle = 23;
    static constexpr ::std::uintptr_t kRva_SetEnableUpdate = 0xE15B380u;
    static constexpr int kSlot_SetEnableUpdate = 24;
    static constexpr ::std::uintptr_t kRva_SetEnableShadowLight = 0xE15B3D0u;
    static constexpr int kSlot_SetEnableShadowLight = 25;
    static constexpr ::std::uintptr_t kRva_SetEnableCharaLight = 0xE15B420u;
    static constexpr int kSlot_SetEnableCharaLight = 26;
    static constexpr ::std::uintptr_t kRva_SetEnableSceneLight = 0xE15B470u;
    static constexpr int kSlot_SetEnableSceneLight = 27;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE15B4C0u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xE15B520u;
    static constexpr int kSlot_LateTick = 29;
    static constexpr ::std::uintptr_t kRva_GetFrameCaptureManager = 0xE15B580u;
    static constexpr int kSlot_GetFrameCaptureManager = 30;
    static constexpr ::std::uintptr_t kRva_FinishTransition = 0xE15B5C0u;
    static constexpr int kSlot_FinishTransition = 31;
    static constexpr ::std::uintptr_t kRva_GetIsCurSwitchWork = 0xE15B610u;
    static constexpr int kSlot_GetIsCurSwitchWork = 32;
    static constexpr ::std::uintptr_t kRva_SetMainLightSwitch = 0xE15B660u;
    static constexpr int kSlot_SetMainLightSwitch = 33;
    static constexpr ::std::uintptr_t kRva_InitEnvironmentSystemAsync = 0xE15B6B0u;
    static constexpr int kSlot_InitEnvironmentSystemAsync = 34;
    static constexpr ::std::uintptr_t kRva_ResetMainLight = 0xE15B700u;
    static constexpr int kSlot_ResetMainLight = 35;
    static constexpr ::std::uintptr_t kRva_GetEnvTransitManager = 0xE15B740u;
    static constexpr int kSlot_GetEnvTransitManager = 36;
    static constexpr ::std::uintptr_t kRva_GetCapsuleAOManager = 0xE15B780u;
    static constexpr int kSlot_GetCapsuleAOManager = 37;
    static constexpr ::std::uintptr_t kRva_Init = 0xE15B7D0u;
    static constexpr int kSlot_Init = 38;
    static constexpr ::std::uintptr_t kRva_ForceInitPPEffectManager = 0xE15B820u;
    static constexpr int kSlot_ForceInitPPEffectManager = 39;
    static constexpr ::std::uintptr_t kRva_ResetMainLightRoatateOffet = 0xE15B8E0u;
    static constexpr int kSlot_ResetMainLightRoatateOffet = 40;
    static constexpr ::std::uintptr_t kRva_GetIsValid = 0xE15B920u;
    static constexpr int kSlot_GetIsValid = 41;
    static constexpr ::std::uintptr_t kRva_GetMaterialEffectManager = 0xE15B960u;
    static constexpr int kSlot_GetMaterialEffectManager = 42;
    static constexpr ::std::uintptr_t kRva_ResetLevelMainLightRoatateOffet = 0xE15B9B0u;
    static constexpr int kSlot_ResetLevelMainLightRoatateOffet = 43;
    static constexpr ::std::uintptr_t kRva_SetMonsterLightByCameraDir = 0xE15B9F0u;
    static constexpr int kSlot_SetMonsterLightByCameraDir = 44;
    static constexpr ::std::uintptr_t kRva_ResetActiveProfile = 0xE15BA40u;
    static constexpr int kSlot_ResetActiveProfile = 45;
    static constexpr ::std::uintptr_t kRva_SetActiveProfileAsync = 0xE15BA80u;
    static constexpr int kSlot_SetActiveProfileAsync = 46;
    static constexpr ::std::uintptr_t kRva_SetActiveProfile = 0xE15BAE0u;
    static constexpr int kSlot_SetActiveProfile = 47;
    static constexpr ::std::uintptr_t kRva_SetActiveProfileWithDuration = 0xE15BB30u;
    static constexpr int kSlot_SetActiveProfileWithDuration = 48;
    static constexpr ::std::uintptr_t kRva_SetActiveProfileAsyncWithDuration = 0xE15BBF0u;
    static constexpr int kSlot_SetActiveProfileAsyncWithDuration = 49;
    static constexpr ::std::uintptr_t kRva_ReleasePriorityWithDuration = 0xE15BCB0u;
    static constexpr int kSlot_ReleasePriorityWithDuration = 50;
    static constexpr ::std::uintptr_t kRva_SetFloatPatch = 0xE15BD50u;
    static constexpr int kSlot_SetFloatPatch = 51;
    static constexpr ::std::uintptr_t kRva_SetVectorPatch = 0xE15BDB0u;
    static constexpr int kSlot_SetVectorPatch = 52;
    static constexpr ::std::uintptr_t kRva_SetBoolPatch = 0xE15BE10u;
    static constexpr int kSlot_SetBoolPatch = 53;
    static constexpr ::std::uintptr_t kRva_ApplyPatchToActiveProfile = 0xE15BE70u;
    static constexpr int kSlot_ApplyPatchToActiveProfile = 54;
    static constexpr ::std::uintptr_t kRva_ReleasePriority = 0xE15BEB0u;
    static constexpr int kSlot_ReleasePriority = 55;
    static constexpr ::std::uintptr_t kRva_CancelTransition = 0xE15BF10u;
    static constexpr int kSlot_CancelTransition = 56;
    static constexpr ::std::uintptr_t kRva_SetTransitionRate = 0xE15BF60u;
    static constexpr int kSlot_SetTransitionRate = 57;
    static constexpr ::std::uintptr_t kRva_SetTransitionTargetProfile = 0xE15BFC0u;
    static constexpr int kSlot_SetTransitionTargetProfile = 58;
    static constexpr ::std::uintptr_t kRva_HasPriority = 0xE15C020u;
    static constexpr int kSlot_HasPriority = 59;
    static constexpr ::std::uintptr_t kRva_FinishAllTransitions = 0xE15C070u;
    static constexpr int kSlot_FinishAllTransitions = 60;
    static constexpr ::std::uintptr_t kRva_InitProfile = 0xE15C0B0u;
    static constexpr int kSlot_InitProfile = 61;
    static constexpr ::std::uintptr_t kRva_get_ActiveProfile = 0xE15C0F0u;
    static constexpr int kSlot_get_ActiveProfile = 62;
    static constexpr ::std::uintptr_t kRva_GetLightQualityVersion = 0xE15C100u;
    static constexpr ::std::uintptr_t kRva_SetStageVersion = 0xE15C150u;
    static constexpr ::std::uintptr_t kRva_GetData = 0xE15C1B0u;
    static constexpr int kSlot_GetData = 63;
    static constexpr ::std::uintptr_t kRva_Set = 0xE15C200u;
    static constexpr int kSlot_Set = 64;
    static constexpr ::std::uintptr_t kRva_Render = 0xE15C250u;
    static constexpr int kSlot_Render = 65;
    static constexpr ::std::uintptr_t kRva_SetEnvLocalVolumeOverridePosition = 0xE15C2A0u;
    static constexpr ::std::uintptr_t kRva_TryGetSEnvLocalVolumeOverridePosition = 0xE15C310u;
    static constexpr ::std::uintptr_t kRva_ClearLocalVolumeOverridePosition = 0xE15C380u;
    static constexpr ::std::uintptr_t kRva_GetTODProfile = 0xE15C3D0u;
    static constexpr int kSlot_GetTODProfile = 66;
    static constexpr ::std::uintptr_t kRva_GetProfileAssets = 0xE15C410u;
    static constexpr ::std::uintptr_t kRva_GetGBufferLightingMatName = 0xE15C480u;
    static constexpr ::std::uintptr_t kRva_m_GetMaterialDebugInfo = 0xE15C860u;
    static constexpr ::std::uintptr_t kRva_m_LogGBufferLightingMatDebug = 0xE15CB40u;
    static constexpr ::std::uintptr_t kRva_m_UpdateGBufferLightingMatByKeyword = 0xE15CB90u;
    static constexpr ::std::uintptr_t kRva_m_CaptureOriginDeferLightingMatAndSubscribe = 0xE15D090u;
    static constexpr ::std::uintptr_t kRva_m_RestoreDeferLightingMaterialOnDispose = 0xE15D2F0u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseGBufferLightingMaterialOnEnvironmentUnInit = 0xE15D860u;
    static constexpr ::std::uintptr_t kRva_m_CleanupGBufferLightingMaterial = 0xE15D350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvironmentSystem_TypeDefinitionIndex = 72952u;
#pragma pack(push, 1)
class EnvironmentSystem : public ::UnityEngine::MonoBehaviour {
public:
    using KeywordGroup = ::RPG::Client::EnvironmentSystem__KeywordGroup;
    using u_u_O = ::RPG::Client::EnvironmentSystem__u_u_O;
    ::UnityEngine::Light* IndoorCharaLight; // 0x18
    ::UnityEngine::ComputeShader* m_GpuParticleCS; // 0x20
    ::UnityEngine::Mesh* m_GpuParticleMesh; // 0x28
    ::UnityEngine::Mesh* m_QuadMesh; // 0x30
    ::System::Boolean IsSkipInit; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::System::String* EnableCloudLayerKeyWord; // 0x40
    ::System::String* EnableParanomaWord; // 0x48
    ::System::Boolean UseLevelMainLightRoateOffset; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::DCCGAOFJDIA* m_ProfileStack; // 0x58
    ::Il2CppArray<::UnityEngine::Renderer*>* BakedRenderers; // 0x60
    ::Il2CppArray<::UnityEngine::ReflectionProbe*>* BakedReflectionProbes; // 0x68
    ::UnityEngine::Vector4 TaskSetMainLightDirVal; // 0x70
    ::UnityEngine::Vector4 TimelineKMainLightDirVal; // 0x80
    ::System::Int32 CurrentPriority; // 0x90
    ::std::uint8_t _pad_0x94[0x4];
    ::System::String* CurrentProfileName; // 0x98
    ::System::Boolean IsTaskSyncShadowAndSceneLight; // 0xA0
    ::std::uint8_t _pad_0xA1[0x3];
    ::UnityEngine::Vector4 UIainLightDirVal; // 0xA4
    ::System::Int32 SetMainLightOpIndex; // 0xB4
    ::UnityEngine::Vector3 MainLightRotateOffset; // 0xB8
    ::System::UInt32 MainLightBoolBitSwitch; // 0xC4
    ::System::Single TargetGolbalMainIntensity; // 0xC8
    ::std::uint8_t _pad_0xCC[0x4];
    ::System::String* CurrentSceneProfilePath; // 0xD0
    ::System::Boolean _envlocalOverridePosition; // 0xD8
    ::std::uint8_t _pad_0xD9[0x3];
    ::UnityEngine::Vector3 _overridePosition; // 0xDC
    ::System::Boolean m_IsInitialized; // 0xE8
    ::System::Boolean m_IsInAsyncInitEnviromentSystem; // 0xE9
    ::std::uint8_t _pad_0xEA[0x2];
    ::System::Int32 m_TransitionHandleCount; // 0xEC
    ::System::Int32 m_CurrentTransitionHandle; // 0xF0
    ::System::Int32 m_LightQualityVersion; // 0xF4
    ::RPG::Client::FrameCaptureManager* m_FrameCaptureManager; // 0xF8
    ::RPG::Client::PPEffectManager* m_PPEffectManager; // 0x100
    ::AOJFNAOAAFA* m_MaterialEffectManager; // 0x108
    ::BONINBGAHOL* m_CapsuleAOManager; // 0x110
    ::CIGNGMNGCKI* m_EnvLocalVolumeManager; // 0x118
    ::System::Boolean m_MonsterLightDirSyncWithCamera; // 0x120
    ::std::uint8_t _pad_0x121[0x7];
    ::UnityEngine::Object* EnvAsset; // 0x128
    ::System::Boolean DebugMode; // 0x130
    ::std::uint8_t _pad_0x131[0x7];
    ::UnityEngine::Light* m_SceneLight; // 0x138
    ::RPG::CustomRP::CustomAdditionalLightData* m_SceneLightAdditionalData; // 0x140
    ::UnityEngine::Light* m_SceneShadowLight; // 0x148
    ::RPG::CustomRP::CustomAdditionalLightData* m_ShadowLightAdditionData; // 0x150
    ::UnityEngine::Light* m_CharaLight; // 0x158
    ::RPG::CustomRP::CustomAdditionalLightData* m_CharaLightAdditionData; // 0x160
    ::UnityEngine::Transform* m_SkyBox; // 0x168
    ::UnityEngine::Transform* m_FakeSkyBox; // 0x170
    ::UnityEngine::Renderer* m_Atmosphere; // 0x178
    ::UnityEngine::Renderer* m_CloudLayer; // 0x180
    ::UnityEngine::Renderer* m_Celestial; // 0x188
    ::RPG::CustomRP::VolumetricFogController* m_VFController; // 0x190
    ::HJELAFPMLJA* m_EnvLocalAtmosphereObj; // 0x198
    ::UnityEngine::Transform* m_UAtmosphereScatteringSkyBox; // 0x1A0
    ::UnityEngine::Transform* m_AtmosphereScatteringSkyBox; // 0x1A8
    ::UnityEngine::Renderer* m_AtmosphereScattering; // 0x1B0
    ::UnityEngine::Renderer* m_UAtmosphereScattering; // 0x1B8
    ::UnityEngine::MaterialPropertyBlock* m_AtmosphereScatteringMPB; // 0x1C0
    ::UnityEngine::MaterialPropertyBlock* m_UAtmosphereScatteringMPB; // 0x1C8
    ::UnityEngine::Transform* m_AtmophereScatteringSun; // 0x1D0
    ::UnityEngine::Transform* m_AtmophereScatteringMoon; // 0x1D8
    ::UnityEngine::Vector4 RecordMonsterLightDirVal; // 0x1E0
    ::UnityEngine::Vector4 RecordMainLightDirVal; // 0x1F0
    ::System::Int32 RecordPriority; // 0x200
    ::UnityEngine::Vector3 MainLightLevelRoateOffset; // 0x204
    ::System::Boolean StartGlobalMainIntensity; // 0x210
    ::std::uint8_t _pad_0x211[0x3];
    ::System::Single GlobalMainIntensityFadeDuration; // 0x214
    ::Il2CppArray<::System::Int32>* tempIndices; // 0x218
    ::System::Int32 cur_keyword_CRP_FOG_ATMO; // 0x220
    ::System::Int32 cur_keyword_CRP_FOG_V2; // 0x224
    ::System::Int32 cur_Fog_KeywordID; // 0x228
    ::System::Int32 cur_ARHSV_KeywordID; // 0x22C
    ::System::String* cur_GbufferLighingMatPath; // 0x230
    ::System::String* cur_GbufferLighingMatName; // 0x238
    ::System::String* cur_ReplacedGbufferLightingMatPath; // 0x240
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::Client::EnvironmentSystem__KeywordGroup>** StaticGet_keywordGroups() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::Client::EnvironmentSystem__KeywordGroup>**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x49E0u));
    }
    [[nodiscard]] static ::UnityEngine::Transform** StaticGet_s_RefProbesSceneRoot() noexcept {
        return reinterpret_cast<::UnityEngine::Transform**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x49E8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_lastLog() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x49F0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateEnvironmentSystemMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x49F8u));
    }
    [[nodiscard]] static ::UnityEngine::Material** StaticGet_m_OriginPiplineMat() noexcept {
        return reinterpret_cast<::UnityEngine::Material**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x4A00u));
    }
    [[nodiscard]] static ::UnityEngine::Transform** StaticGet_s_ParticleRoot() noexcept {
        return reinterpret_cast<::UnityEngine::Transform**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x4A08u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateEnvironmentSystemMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x4A10u));
    }
    [[nodiscard]] static ::System::Text::StringBuilder** StaticGet_localGBufferLightingMatNameSB() noexcept {
        return reinterpret_cast<::System::Text::StringBuilder**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x4A18u));
    }
    [[nodiscard]] static ::UnityEngine::Mesh** StaticGet_QuadMesh() noexcept {
        return reinterpret_cast<::UnityEngine::Mesh**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x4A20u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_ReplacedGbufferLightingMatName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x4A28u));
    }
    [[nodiscard]] static ::UnityEngine::Mesh** StaticGet_GpuParticleMesh() noexcept {
        return reinterpret_cast<::UnityEngine::Mesh**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x4A30u));
    }
    [[nodiscard]] static ::UnityEngine::Material** StaticGet_m_OldReplacedGbufferLightingMat() noexcept {
        return reinterpret_cast<::UnityEngine::Material**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x4A38u));
    }
    [[nodiscard]] static ::RPG::Client::EnvironmentSystem** StaticGet_instance() noexcept {
        return reinterpret_cast<::RPG::Client::EnvironmentSystem**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x4A40u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_keyword_AdjRefHSV() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x4A48u));
    }
    [[nodiscard]] static ::System::String** StaticGet_GbufferLighingMatPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x4A50u));
    }
    [[nodiscard]] static ::UnityEngine::Transform** StaticGet_s_GpuParticleRoot() noexcept {
        return reinterpret_cast<::UnityEngine::Transform**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x4A58u));
    }
    [[nodiscard]] static ::UnityEngine::Material** StaticGet_m_ReplacedGbufferLightingMat() noexcept {
        return reinterpret_cast<::UnityEngine::Material**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x4A60u));
    }
    [[nodiscard]] static ::UnityEngine::Transform** StaticGet_s_EnviromentSystemRoot() noexcept {
        return reinterpret_cast<::UnityEngine::Transform**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x4A68u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_keyword_Fog() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x4A70u));
    }
    [[nodiscard]] static ::UnityEngine::Camera** StaticGet_s_Camera() noexcept {
        return reinterpret_cast<::UnityEngine::Camera**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x4A78u));
    }
    [[nodiscard]] static ::RPG::CustomRP::CustomAdditionalCameraData** StaticGet_s_CameraData() noexcept {
        return reinterpret_cast<::RPG::CustomRP::CustomAdditionalCameraData**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x4A80u));
    }
    [[nodiscard]] static ::UnityEngine::ComputeShader** StaticGet_GpuParticleCS() noexcept {
        return reinterpret_cast<::UnityEngine::ComputeShader**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x4A88u));
    }
    [[nodiscard]] static ::UnityEngine::Transform** StaticGet_s_PointLightsRoot() noexcept {
        return reinterpret_cast<::UnityEngine::Transform**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x4A90u));
    }
    [[nodiscard]] static ::UnityEngine::Transform** StaticGet_s_Special_GpuParticleStencilClear() noexcept {
        return reinterpret_cast<::UnityEngine::Transform**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x4A98u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ESPlayerPosID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x3380u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_IndootShaderID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x3384u));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::ShaderKeyword* StaticGet_m_ES_SIMP_RTX() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::ShaderKeyword*>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x3388u));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::ShaderKeyword* StaticGet_CRP_FOG_V2() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::ShaderKeyword*>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x338Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_EnvShaderQualityLowID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x3390u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ESGradientAtlasID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x3394u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_IsLoadingInitFinish() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x3398u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_OldReplacedGbufferLightingMatOwnedByCache() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x3399u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_UseSDRReflectionCube() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x339Au));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_ReplacedGbufferLightingMatOwnedByCache() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x339Bu));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::ShaderKeyword* StaticGet_m_MATERIAL_LUT_DEBUG() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::ShaderKeyword*>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x339Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ESMultiWindowCharacterLightDirID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x33A0u));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::ShaderKeyword* StaticGet_CRP_FOG_ATMO() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::ShaderKeyword*>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x33A4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ESWispTexID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x33A8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ESRandom01ID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x33ACu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_GlobalSwitchEnableOPT() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x33B0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_IsLoadingGbufferLightingMat() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x33B1u));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::ShaderKeyword* StaticGet_ADJUST_REFLECTION_HSV() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::ShaderKeyword*>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x33B4u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_configLoaded() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x33B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_IsPatchUseEnvSystemV2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x33B9u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_UnloadLight() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x33BBu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ESGradientColorID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x33BCu));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::ShaderKeyword* StaticGet_m_ENABLE_AO_REFLECTION() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::ShaderKeyword*>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x33C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_GBufferLightingMatLifecycleVersion() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystem_TypeDefinitionIndex, 0x33C4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE15D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE15D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LogFilter = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LogFilter { static constexpr ::std::uintptr_t rva = 0xE158DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogFilter"; using Fn = Fn_LogFilter; };
    static ::System::Void LogFilter(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_LOGFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_LOGFILTER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AdjustTempTextureSize = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_AdjustTempTextureSize { static constexpr ::std::uintptr_t rva = 0xE158F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustTempTextureSize"; using Fn = Fn_AdjustTempTextureSize; };
    static ::System::Void AdjustTempTextureSize(::System::Int32 a1, ::System::Int32 a2, ::System::Int32* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_ADJUSTTEMPTEXTURESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_ADJUSTTEMPTEXTURESIZE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::EnvironmentSystem* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xE159060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::EnvironmentSystem* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EnvironmentSystem* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::RPG::Client::EnvironmentSystem*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0xE159090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::RPG::Client::EnvironmentSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::EnvironmentSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurrentActiveProfileName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetCurrentActiveProfileName { static constexpr ::std::uintptr_t rva = 0xE159120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentActiveProfileName"; using Fn = Fn_GetCurrentActiveProfileName; };
    static ::System::String* GetCurrentActiveProfileName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_GETCURRENTACTIVEPROFILENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_GETCURRENTACTIVEPROFILENAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NotifyEnvChange = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_NotifyEnvChange { static constexpr ::std::uintptr_t rva = 0xE159410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyEnvChange"; using Fn = Fn_NotifyEnvChange; };
    static ::System::Void NotifyEnvChange(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_NOTIFYENVCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_NOTIFYENVCHANGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ExtractFileName = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ExtractFileName { static constexpr ::std::uintptr_t rva = 0xE159320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractFileName"; using Fn = Fn_ExtractFileName; };
    static ::System::String* ExtractFileName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_EXTRACTFILENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_EXTRACTFILENAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetInstanceBoth = ::RPG::Client::EnvironmentSystem* (*)(const ::MethodInfo*);
    struct Hook_GetInstanceBoth { static constexpr ::std::uintptr_t rva = 0xE159480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstanceBoth"; using Fn = Fn_GetInstanceBoth; };
    static ::RPG::Client::EnvironmentSystem* GetInstanceBoth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_GETINSTANCEBOTH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EnvironmentSystem* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_GETINSTANCEBOTH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Version = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Version { static constexpr ::std::uintptr_t rva = 0xE1596A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Version"; using Fn = Fn_Version; };
    ::System::Int32 Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Version() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetActiveSceneLightVolume = ::SceneLightVolume* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveSceneLightVolume { static constexpr ::std::uintptr_t rva = 0xE159710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveSceneLightVolume"; using Fn = Fn_GetActiveSceneLightVolume; };
    ::SceneLightVolume* GetActiveSceneLightVolume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_GETACTIVESCENELIGHTVOLUME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SceneLightVolume* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_GETACTIVESCENELIGHTVOLUME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddDynamicBlockLight = ::System::Void (*)(void*, ::KLEFGGIHGMI*, const ::MethodInfo*);
    struct Hook_AddDynamicBlockLight { static constexpr ::std::uintptr_t rva = 0xE1598B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDynamicBlockLight"; using Fn = Fn_AddDynamicBlockLight; };
    ::System::Void AddDynamicBlockLight(::KLEFGGIHGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_ADDDYNAMICBLOCKLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_ADDDYNAMICBLOCKLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveDynamicBlockLight = ::System::Void (*)(void*, ::KLEFGGIHGMI*, const ::MethodInfo*);
    struct Hook_RemoveDynamicBlockLight { static constexpr ::std::uintptr_t rva = 0xE159A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveDynamicBlockLight"; using Fn = Fn_RemoveDynamicBlockLight; };
    ::System::Void RemoveDynamicBlockLight(::KLEFGGIHGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_REMOVEDYNAMICBLOCKLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_REMOVEDYNAMICBLOCKLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateLightManager = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateLightManager { static constexpr ::std::uintptr_t rva = 0xE159C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLightManager"; using Fn = Fn_UpdateLightManager; };
    ::System::Void UpdateLightManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_UPDATELIGHTMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_UPDATELIGHTMANAGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPatchUseEnvSystemV2 = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsPatchUseEnvSystemV2 { static constexpr ::std::uintptr_t rva = 0xE159CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPatchUseEnvSystemV2"; using Fn = Fn_IsPatchUseEnvSystemV2; };
    static ::System::Boolean IsPatchUseEnvSystemV2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_ISPATCHUSEENVSYSTEMV2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_ISPATCHUSEENVSYSTEMV2_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InitShaderKeyWordPropertySetting = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitShaderKeyWordPropertySetting { static constexpr ::std::uintptr_t rva = 0xE159DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitShaderKeyWordPropertySetting"; using Fn = Fn_InitShaderKeyWordPropertySetting; };
    static ::System::Void InitShaderKeyWordPropertySetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_INITSHADERKEYWORDPROPERTYSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_INITSHADERKEYWORDPROPERTYSETTING_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadBaseConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadBaseConfig { static constexpr ::std::uintptr_t rva = 0xE159E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBaseConfig"; using Fn = Fn_LoadBaseConfig; };
    static ::System::Void LoadBaseConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_LOADBASECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_LOADBASECONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetEnableLightPreload = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SetEnableLightPreload { static constexpr ::std::uintptr_t rva = 0xE15A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnableLightPreload"; using Fn = Fn_SetEnableLightPreload; };
    static ::System::Void SetEnableLightPreload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_SETENABLELIGHTPRELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_SETENABLELIGHTPRELOAD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateEnvironmentSystem = ::RPG::Client::EnvironmentSystem* (*)(const ::MethodInfo*);
    struct Hook_CreateEnvironmentSystem { static constexpr ::std::uintptr_t rva = 0xE15A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEnvironmentSystem"; using Fn = Fn_CreateEnvironmentSystem; };
    static ::RPG::Client::EnvironmentSystem* CreateEnvironmentSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_CREATEENVIRONMENTSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EnvironmentSystem* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_CREATEENVIRONMENTSYSTEM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ReleaseProfile = ::System::Void (*)(::COGBNIGPJPO*, const ::MethodInfo*);
    struct Hook_ReleaseProfile { static constexpr ::std::uintptr_t rva = 0xE15A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseProfile"; using Fn = Fn_ReleaseProfile; };
    static ::System::Void ReleaseProfile(::COGBNIGPJPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_RELEASEPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::COGBNIGPJPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_RELEASEPROFILE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadProfileSyncSimple = ::COGBNIGPJPO* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadProfileSyncSimple { static constexpr ::std::uintptr_t rva = 0xE15A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadProfileSyncSimple"; using Fn = Fn_LoadProfileSyncSimple; };
    static ::COGBNIGPJPO* LoadProfileSyncSimple(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_LOADPROFILESYNCSIMPLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COGBNIGPJPO* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_LOADPROFILESYNCSIMPLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ApplyPipelineAssetSettingsCommon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyPipelineAssetSettingsCommon { static constexpr ::std::uintptr_t rva = 0xE15A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyPipelineAssetSettingsCommon"; using Fn = Fn_m_ApplyPipelineAssetSettingsCommon; };
    ::System::Void m_ApplyPipelineAssetSettingsCommon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_APPLYPIPELINEASSETSETTINGSCOMMON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_APPLYPIPELINEASSETSETTINGSCOMMON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyPipelineShadowSettingsCommon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyPipelineShadowSettingsCommon { static constexpr ::std::uintptr_t rva = 0xE15A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyPipelineShadowSettingsCommon"; using Fn = Fn_m_ApplyPipelineShadowSettingsCommon; };
    ::System::Void m_ApplyPipelineShadowSettingsCommon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_APPLYPIPELINESHADOWSETTINGSCOMMON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_APPLYPIPELINESHADOWSETTINGSCOMMON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyPipelineQualitySettingsCommon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyPipelineQualitySettingsCommon { static constexpr ::std::uintptr_t rva = 0xE15A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyPipelineQualitySettingsCommon"; using Fn = Fn_m_ApplyPipelineQualitySettingsCommon; };
    ::System::Void m_ApplyPipelineQualitySettingsCommon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_APPLYPIPELINEQUALITYSETTINGSCOMMON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_APPLYPIPELINEQUALITYSETTINGSCOMMON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetGlobalReflectionProbeCommon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetGlobalReflectionProbeCommon { static constexpr ::std::uintptr_t rva = 0xE15A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetGlobalReflectionProbeCommon"; using Fn = Fn_m_SetGlobalReflectionProbeCommon; };
    ::System::Void m_SetGlobalReflectionProbeCommon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_SETGLOBALREFLECTIONPROBECOMMON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_SETGLOBALREFLECTIONPROBECOMMON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateEnviroClipsByComponentCommon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateEnviroClipsByComponentCommon { static constexpr ::std::uintptr_t rva = 0xE15A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateEnviroClipsByComponentCommon"; using Fn = Fn_m_UpdateEnviroClipsByComponentCommon; };
    ::System::Void m_UpdateEnviroClipsByComponentCommon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_UPDATEENVIROCLIPSBYCOMPONENTCOMMON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_UPDATEENVIROCLIPSBYCOMPONENTCOMMON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateEnviroLightCommon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateEnviroLightCommon { static constexpr ::std::uintptr_t rva = 0xE15A830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateEnviroLightCommon"; using Fn = Fn_m_UpdateEnviroLightCommon; };
    ::System::Void m_UpdateEnviroLightCommon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_UPDATEENVIROLIGHTCOMMON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_UPDATEENVIROLIGHTCOMMON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStageTranslate = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OnStageTranslate { static constexpr ::std::uintptr_t rva = 0xE15A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStageTranslate"; using Fn = Fn_OnStageTranslate; };
    static ::System::Void OnStageTranslate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_ONSTAGETRANSLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_ONSTAGETRANSLATE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RecordMainLightDir = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordMainLightDir { static constexpr ::std::uintptr_t rva = 0xE15A8B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "RecordMainLightDir"; using Fn = Fn_RecordMainLightDir; };
    ::System::Void RecordMainLightDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_RECORDMAINLIGHTDIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_RECORDMAINLIGHTDIR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RecordMainLightDir() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_RestoreMainLightDir = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestoreMainLightDir { static constexpr ::std::uintptr_t rva = 0xE15A8F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "RestoreMainLightDir"; using Fn = Fn_RestoreMainLightDir; };
    ::System::Void RestoreMainLightDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_RESTOREMAINLIGHTDIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_RESTOREMAINLIGHTDIR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RestoreMainLightDir() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_SetEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnable { static constexpr ::std::uintptr_t rva = 0xE15A930u; static constexpr int slot = 10; static constexpr ::std::string_view name = "SetEnable"; using Fn = Fn_SetEnable; };
    ::System::Void SetEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_SETENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_SETENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetEnable(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_ResetPostProcess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPostProcess { static constexpr ::std::uintptr_t rva = 0xE15A980u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ResetPostProcess"; using Fn = Fn_ResetPostProcess; };
    ::System::Void ResetPostProcess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_RESETPOSTPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_RESETPOSTPROCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPostProcess() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_LoadProfileSync = ::COGBNIGPJPO* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadProfileSync { static constexpr ::std::uintptr_t rva = 0xE15A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadProfileSync"; using Fn = Fn_LoadProfileSync; };
    static ::COGBNIGPJPO* LoadProfileSync(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_LOADPROFILESYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COGBNIGPJPO* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_LOADPROFILESYNC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsNotFullEnvSys = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsNotFullEnvSys { static constexpr ::std::uintptr_t rva = 0xE15AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNotFullEnvSys"; using Fn = Fn_IsNotFullEnvSys; };
    static ::System::Boolean IsNotFullEnvSys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_ISNOTFULLENVSYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_ISNOTFULLENVSYS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LoadGlobalResourceOnInitGame = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadGlobalResourceOnInitGame { static constexpr ::std::uintptr_t rva = 0xE15ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadGlobalResourceOnInitGame"; using Fn = Fn_LoadGlobalResourceOnInitGame; };
    static ::System::Void LoadGlobalResourceOnInitGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_LOADGLOBALRESOURCEONINITGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_LOADGLOBALRESOURCEONINITGAME_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReleaseGlobalResourceOnUnInitGame = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ReleaseGlobalResourceOnUnInitGame { static constexpr ::std::uintptr_t rva = 0xE15AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseGlobalResourceOnUnInitGame"; using Fn = Fn_ReleaseGlobalResourceOnUnInitGame; };
    static ::System::Void ReleaseGlobalResourceOnUnInitGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_RELEASEGLOBALRESOURCEONUNINITGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_RELEASEGLOBALRESOURCEONUNINITGAME_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TryOnlyOnceInitProfile = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_TryOnlyOnceInitProfile { static constexpr ::std::uintptr_t rva = 0xE15AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryOnlyOnceInitProfile"; using Fn = Fn_TryOnlyOnceInitProfile; };
    static ::System::Void TryOnlyOnceInitProfile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_TRYONLYONCEINITPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_TRYONLYONCEINITPROFILE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ForceUpdateShadowCache = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ForceUpdateShadowCache { static constexpr ::std::uintptr_t rva = 0xE15AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceUpdateShadowCache"; using Fn = Fn_ForceUpdateShadowCache; };
    static ::System::Void ForceUpdateShadowCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_FORCEUPDATESHADOWCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_FORCEUPDATESHADOWCACHE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CancelAsyncInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelAsyncInit { static constexpr ::std::uintptr_t rva = 0xE15B010u; static constexpr int slot = 12; static constexpr ::std::string_view name = "CancelAsyncInit"; using Fn = Fn_CancelAsyncInit; };
    ::System::Void CancelAsyncInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_CANCELASYNCINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_CANCELASYNCINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CancelAsyncInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GetLocalVolumeManager = ::CIGNGMNGCKI* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLocalVolumeManager { static constexpr ::std::uintptr_t rva = 0xE15B050u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetLocalVolumeManager"; using Fn = Fn_GetLocalVolumeManager; };
    ::CIGNGMNGCKI* GetLocalVolumeManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_GETLOCALVOLUMEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CIGNGMNGCKI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_GETLOCALVOLUMEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CIGNGMNGCKI* CallVirtual_GetLocalVolumeManager() {
        return ::unitysdk::invoke_virtual<::CIGNGMNGCKI*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_ClearEnviroPatch = ::System::Void (*)(void*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_ClearEnviroPatch { static constexpr ::std::uintptr_t rva = 0xE15B0C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ClearEnviroPatch"; using Fn = Fn_ClearEnviroPatch; };
    ::System::Void ClearEnviroPatch(::RPG::GameCore::EnviromentControlPriority a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_CLEARENVIROPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_CLEARENVIROPATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearEnviroPatch(::RPG::GameCore::EnviromentControlPriority a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_GetPPEffectManager = ::RPG::Client::PPEffectManager* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPPEffectManager { static constexpr ::std::uintptr_t rva = 0xE15B110u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetPPEffectManager"; using Fn = Fn_GetPPEffectManager; };
    ::RPG::Client::PPEffectManager* GetPPEffectManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_GETPPEFFECTMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PPEffectManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_GETPPEFFECTMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::PPEffectManager* CallVirtual_GetPPEffectManager() {
        return ::unitysdk::invoke_virtual<::RPG::Client::PPEffectManager*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE15B160u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_InitPerLevel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitPerLevel { static constexpr ::std::uintptr_t rva = 0xE15B1A0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "InitPerLevel"; using Fn = Fn_InitPerLevel; };
    ::System::Void InitPerLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_INITPERLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_INITPERLEVEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPerLevel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_ClearPerLevel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPerLevel { static constexpr ::std::uintptr_t rva = 0xE15B1E0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "ClearPerLevel"; using Fn = Fn_ClearPerLevel; };
    ::System::Void ClearPerLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_CLEARPERLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_CLEARPERLEVEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearPerLevel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xE15B220u; static constexpr int slot = 19; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_InitEnvironmentSystem = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_InitEnvironmentSystem { static constexpr ::std::uintptr_t rva = 0xE15B260u; static constexpr int slot = 20; static constexpr ::std::string_view name = "InitEnvironmentSystem"; using Fn = Fn_InitEnvironmentSystem; };
    ::System::Void InitEnvironmentSystem(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_INITENVIRONMENTSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_INITENVIRONMENTSYSTEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InitEnvironmentSystem(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_SetEnableSkyBox = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnableSkyBox { static constexpr ::std::uintptr_t rva = 0xE15B2B0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "SetEnableSkyBox"; using Fn = Fn_SetEnableSkyBox; };
    ::System::Void SetEnableSkyBox(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_SETENABLESKYBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_SETENABLESKYBOX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetEnableSkyBox(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_DisableEnvGPUParticle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableEnvGPUParticle { static constexpr ::std::uintptr_t rva = 0xE15B300u; static constexpr int slot = 22; static constexpr ::std::string_view name = "DisableEnvGPUParticle"; using Fn = Fn_DisableEnvGPUParticle; };
    ::System::Void DisableEnvGPUParticle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_DISABLEENVGPUPARTICLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_DISABLEENVGPUPARTICLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisableEnvGPUParticle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_DisableEnvParticle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableEnvParticle { static constexpr ::std::uintptr_t rva = 0xE15B340u; static constexpr int slot = 23; static constexpr ::std::string_view name = "DisableEnvParticle"; using Fn = Fn_DisableEnvParticle; };
    ::System::Void DisableEnvParticle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_DISABLEENVPARTICLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_DISABLEENVPARTICLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisableEnvParticle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_SetEnableUpdate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnableUpdate { static constexpr ::std::uintptr_t rva = 0xE15B380u; static constexpr int slot = 24; static constexpr ::std::string_view name = "SetEnableUpdate"; using Fn = Fn_SetEnableUpdate; };
    ::System::Void SetEnableUpdate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_SETENABLEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_SETENABLEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetEnableUpdate(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_SetEnableShadowLight = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnableShadowLight { static constexpr ::std::uintptr_t rva = 0xE15B3D0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "SetEnableShadowLight"; using Fn = Fn_SetEnableShadowLight; };
    ::System::Void SetEnableShadowLight(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_SETENABLESHADOWLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_SETENABLESHADOWLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetEnableShadowLight(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_SetEnableCharaLight = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnableCharaLight { static constexpr ::std::uintptr_t rva = 0xE15B420u; static constexpr int slot = 26; static constexpr ::std::string_view name = "SetEnableCharaLight"; using Fn = Fn_SetEnableCharaLight; };
    ::System::Void SetEnableCharaLight(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_SETENABLECHARALIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_SETENABLECHARALIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetEnableCharaLight(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_SetEnableSceneLight = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnableSceneLight { static constexpr ::std::uintptr_t rva = 0xE15B470u; static constexpr int slot = 27; static constexpr ::std::string_view name = "SetEnableSceneLight"; using Fn = Fn_SetEnableSceneLight; };
    ::System::Void SetEnableSceneLight(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_SETENABLESCENELIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_SETENABLESCENELIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetEnableSceneLight(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE15B4C0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xE15B520u; static constexpr int slot = 29; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_GetFrameCaptureManager = ::RPG::Client::FrameCaptureManager* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFrameCaptureManager { static constexpr ::std::uintptr_t rva = 0xE15B580u; static constexpr int slot = 30; static constexpr ::std::string_view name = "GetFrameCaptureManager"; using Fn = Fn_GetFrameCaptureManager; };
    ::RPG::Client::FrameCaptureManager* GetFrameCaptureManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_GETFRAMECAPTUREMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FrameCaptureManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_GETFRAMECAPTUREMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FrameCaptureManager* CallVirtual_GetFrameCaptureManager() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FrameCaptureManager*>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_FinishTransition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FinishTransition { static constexpr ::std::uintptr_t rva = 0xE15B5C0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "FinishTransition"; using Fn = Fn_FinishTransition; };
    ::System::Void FinishTransition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_FINISHTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_FINISHTRANSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FinishTransition(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_GetIsCurSwitchWork = ::System::Boolean (*)(void*, ::RPG::Client::MainlightSwitchType, const ::MethodInfo*);
    struct Hook_GetIsCurSwitchWork { static constexpr ::std::uintptr_t rva = 0xE15B610u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GetIsCurSwitchWork"; using Fn = Fn_GetIsCurSwitchWork; };
    ::System::Boolean GetIsCurSwitchWork(::RPG::Client::MainlightSwitchType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_GETISCURSWITCHWORK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MainlightSwitchType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_GETISCURSWITCHWORK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetIsCurSwitchWork(::RPG::Client::MainlightSwitchType a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_SetMainLightSwitch = ::System::Void (*)(void*, ::RPG::Client::MainlightSwitchType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMainLightSwitch { static constexpr ::std::uintptr_t rva = 0xE15B660u; static constexpr int slot = 33; static constexpr ::std::string_view name = "SetMainLightSwitch"; using Fn = Fn_SetMainLightSwitch; };
    ::System::Void SetMainLightSwitch(::RPG::Client::MainlightSwitchType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_SETMAINLIGHTSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MainlightSwitchType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_SETMAINLIGHTSWITCH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetMainLightSwitch(::RPG::Client::MainlightSwitchType a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1, a2);
    }
    using Fn_InitEnvironmentSystemAsync = ::System::Void (*)(void*, ::COGBNIGPJPO*, ::System::Action*, const ::MethodInfo*);
    struct Hook_InitEnvironmentSystemAsync { static constexpr ::std::uintptr_t rva = 0xE15B6B0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "InitEnvironmentSystemAsync"; using Fn = Fn_InitEnvironmentSystemAsync; };
    ::System::Void InitEnvironmentSystemAsync(::COGBNIGPJPO* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_INITENVIRONMENTSYSTEMASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COGBNIGPJPO*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_INITENVIRONMENTSYSTEMASYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_InitEnvironmentSystemAsync(::COGBNIGPJPO* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1, a2);
    }
    using Fn_ResetMainLight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetMainLight { static constexpr ::std::uintptr_t rva = 0xE15B700u; static constexpr int slot = 35; static constexpr ::std::string_view name = "ResetMainLight"; using Fn = Fn_ResetMainLight; };
    ::System::Void ResetMainLight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_RESETMAINLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_RESETMAINLIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetMainLight() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_GetEnvTransitManager = ::PDCIOBGIPJO* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnvTransitManager { static constexpr ::std::uintptr_t rva = 0xE15B740u; static constexpr int slot = 36; static constexpr ::std::string_view name = "GetEnvTransitManager"; using Fn = Fn_GetEnvTransitManager; };
    ::PDCIOBGIPJO* GetEnvTransitManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_GETENVTRANSITMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PDCIOBGIPJO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_GETENVTRANSITMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PDCIOBGIPJO* CallVirtual_GetEnvTransitManager() {
        return ::unitysdk::invoke_virtual<::PDCIOBGIPJO*>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_GetCapsuleAOManager = ::BONINBGAHOL* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCapsuleAOManager { static constexpr ::std::uintptr_t rva = 0xE15B780u; static constexpr int slot = 37; static constexpr ::std::string_view name = "GetCapsuleAOManager"; using Fn = Fn_GetCapsuleAOManager; };
    ::BONINBGAHOL* GetCapsuleAOManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_GETCAPSULEAOMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BONINBGAHOL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_GETCAPSULEAOMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BONINBGAHOL* CallVirtual_GetCapsuleAOManager() {
        return ::unitysdk::invoke_virtual<::BONINBGAHOL*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_Init = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE15B7D0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Boolean Init(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_INIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_INIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Init(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_ForceInitPPEffectManager = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceInitPPEffectManager { static constexpr ::std::uintptr_t rva = 0xE15B820u; static constexpr int slot = 39; static constexpr ::std::string_view name = "ForceInitPPEffectManager"; using Fn = Fn_ForceInitPPEffectManager; };
    ::System::Void ForceInitPPEffectManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_FORCEINITPPEFFECTMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_FORCEINITPPEFFECTMANAGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceInitPPEffectManager() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_ResetMainLightRoatateOffet = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetMainLightRoatateOffet { static constexpr ::std::uintptr_t rva = 0xE15B8E0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "ResetMainLightRoatateOffet"; using Fn = Fn_ResetMainLightRoatateOffet; };
    ::System::Void ResetMainLightRoatateOffet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_RESETMAINLIGHTROATATEOFFET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_RESETMAINLIGHTROATATEOFFET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetMainLightRoatateOffet() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_GetIsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsValid { static constexpr ::std::uintptr_t rva = 0xE15B920u; static constexpr int slot = 41; static constexpr ::std::string_view name = "GetIsValid"; using Fn = Fn_GetIsValid; };
    ::System::Boolean GetIsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_GETISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_GETISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetIsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_GetMaterialEffectManager = ::AOJFNAOAAFA* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaterialEffectManager { static constexpr ::std::uintptr_t rva = 0xE15B960u; static constexpr int slot = 42; static constexpr ::std::string_view name = "GetMaterialEffectManager"; using Fn = Fn_GetMaterialEffectManager; };
    ::AOJFNAOAAFA* GetMaterialEffectManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_GETMATERIALEFFECTMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOJFNAOAAFA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_GETMATERIALEFFECTMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AOJFNAOAAFA* CallVirtual_GetMaterialEffectManager() {
        return ::unitysdk::invoke_virtual<::AOJFNAOAAFA*>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_ResetLevelMainLightRoatateOffet = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetLevelMainLightRoatateOffet { static constexpr ::std::uintptr_t rva = 0xE15B9B0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "ResetLevelMainLightRoatateOffet"; using Fn = Fn_ResetLevelMainLightRoatateOffet; };
    ::System::Void ResetLevelMainLightRoatateOffet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_RESETLEVELMAINLIGHTROATATEOFFET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_RESETLEVELMAINLIGHTROATATEOFFET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetLevelMainLightRoatateOffet() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_SetMonsterLightByCameraDir = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMonsterLightByCameraDir { static constexpr ::std::uintptr_t rva = 0xE15B9F0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "SetMonsterLightByCameraDir"; using Fn = Fn_SetMonsterLightByCameraDir; };
    ::System::Void SetMonsterLightByCameraDir(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_SETMONSTERLIGHTBYCAMERADIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_SETMONSTERLIGHTBYCAMERADIR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetMonsterLightByCameraDir(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_ResetActiveProfile = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetActiveProfile { static constexpr ::std::uintptr_t rva = 0xE15BA40u; static constexpr int slot = 45; static constexpr ::std::string_view name = "ResetActiveProfile"; using Fn = Fn_ResetActiveProfile; };
    ::System::Void ResetActiveProfile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_RESETACTIVEPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_RESETACTIVEPROFILE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetActiveProfile() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45);
    }
    using Fn_SetActiveProfileAsync = ::System::Void (*)(void*, ::COGBNIGPJPO*, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_SetActiveProfileAsync { static constexpr ::std::uintptr_t rva = 0xE15BA80u; static constexpr int slot = 46; static constexpr ::std::string_view name = "SetActiveProfileAsync"; using Fn = Fn_SetActiveProfileAsync; };
    ::System::Void SetActiveProfileAsync(::COGBNIGPJPO* a1, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate* a2, ::RPG::GameCore::EnviromentControlPriority a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_SETACTIVEPROFILEASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COGBNIGPJPO*, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_SETACTIVEPROFILEASYNC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetActiveProfileAsync(::COGBNIGPJPO* a1, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate* a2, ::RPG::GameCore::EnviromentControlPriority a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46, a1, a2, a3);
    }
    using Fn_SetActiveProfile = ::System::Void (*)(void*, ::COGBNIGPJPO*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_SetActiveProfile { static constexpr ::std::uintptr_t rva = 0xE15BAE0u; static constexpr int slot = 47; static constexpr ::std::string_view name = "SetActiveProfile"; using Fn = Fn_SetActiveProfile; };
    ::System::Void SetActiveProfile(::COGBNIGPJPO* a1, ::RPG::GameCore::EnviromentControlPriority a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_SETACTIVEPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COGBNIGPJPO*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_SETACTIVEPROFILE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetActiveProfile(::COGBNIGPJPO* a1, ::RPG::GameCore::EnviromentControlPriority a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1, a2);
    }
    using Fn_SetActiveProfileWithDuration = ::System::Void (*)(void*, ::COGBNIGPJPO*, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate*, ::RPG::GameCore::EnviromentControlPriority, ::System::Single, const ::MethodInfo*);
    struct Hook_SetActiveProfileWithDuration { static constexpr ::std::uintptr_t rva = 0xE15BB30u; static constexpr int slot = 48; static constexpr ::std::string_view name = "SetActiveProfileWithDuration"; using Fn = Fn_SetActiveProfileWithDuration; };
    ::System::Void SetActiveProfileWithDuration(::COGBNIGPJPO* a1, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate* a2, ::RPG::GameCore::EnviromentControlPriority a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_SETACTIVEPROFILEWITHDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COGBNIGPJPO*, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate*, ::RPG::GameCore::EnviromentControlPriority, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_SETACTIVEPROFILEWITHDURATION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_SetActiveProfileWithDuration(::COGBNIGPJPO* a1, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate* a2, ::RPG::GameCore::EnviromentControlPriority a3, ::System::Single a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48, a1, a2, a3, a4);
    }
    using Fn_SetActiveProfileAsyncWithDuration = ::System::Void (*)(void*, ::COGBNIGPJPO*, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate*, ::RPG::GameCore::EnviromentControlPriority, ::System::Single, const ::MethodInfo*);
    struct Hook_SetActiveProfileAsyncWithDuration { static constexpr ::std::uintptr_t rva = 0xE15BBF0u; static constexpr int slot = 49; static constexpr ::std::string_view name = "SetActiveProfileAsyncWithDuration"; using Fn = Fn_SetActiveProfileAsyncWithDuration; };
    ::System::Void SetActiveProfileAsyncWithDuration(::COGBNIGPJPO* a1, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate* a2, ::RPG::GameCore::EnviromentControlPriority a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_SETACTIVEPROFILEASYNCWITHDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COGBNIGPJPO*, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate*, ::RPG::GameCore::EnviromentControlPriority, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_SETACTIVEPROFILEASYNCWITHDURATION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_SetActiveProfileAsyncWithDuration(::COGBNIGPJPO* a1, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate* a2, ::RPG::GameCore::EnviromentControlPriority a3, ::System::Single a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 49, a1, a2, a3, a4);
    }
    using Fn_ReleasePriorityWithDuration = ::System::Void (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::System::Single, const ::MethodInfo*);
    struct Hook_ReleasePriorityWithDuration { static constexpr ::std::uintptr_t rva = 0xE15BCB0u; static constexpr int slot = 50; static constexpr ::std::string_view name = "ReleasePriorityWithDuration"; using Fn = Fn_ReleasePriorityWithDuration; };
    ::System::Void ReleasePriorityWithDuration(::RPG::GameCore::EnviromentControlPriority a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_RELEASEPRIORITYWITHDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_RELEASEPRIORITYWITHDURATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ReleasePriorityWithDuration(::RPG::GameCore::EnviromentControlPriority a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 50, a1, a2);
    }
    using Fn_SetFloatPatch = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentPropertiesID, ::System::Single, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_SetFloatPatch { static constexpr ::std::uintptr_t rva = 0xE15BD50u; static constexpr int slot = 51; static constexpr ::std::string_view name = "SetFloatPatch"; using Fn = Fn_SetFloatPatch; };
    ::System::Void SetFloatPatch(::EnviromentSystem::EnviromentPropertiesID a1, ::System::Single a2, ::RPG::GameCore::EnviromentControlPriority a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_SETFLOATPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentPropertiesID, ::System::Single, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_SETFLOATPATCH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetFloatPatch(::EnviromentSystem::EnviromentPropertiesID a1, ::System::Single a2, ::RPG::GameCore::EnviromentControlPriority a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51, a1, a2, a3);
    }
    using Fn_SetVectorPatch = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentPropertiesID, ::UnityEngine::Vector4, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_SetVectorPatch { static constexpr ::std::uintptr_t rva = 0xE15BDB0u; static constexpr int slot = 52; static constexpr ::std::string_view name = "SetVectorPatch"; using Fn = Fn_SetVectorPatch; };
    ::System::Void SetVectorPatch(::EnviromentSystem::EnviromentPropertiesID a1, ::UnityEngine::Vector4 a2, ::RPG::GameCore::EnviromentControlPriority a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_SETVECTORPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentPropertiesID, ::UnityEngine::Vector4, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_SETVECTORPATCH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetVectorPatch(::EnviromentSystem::EnviromentPropertiesID a1, ::UnityEngine::Vector4 a2, ::RPG::GameCore::EnviromentControlPriority a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 52, a1, a2, a3);
    }
    using Fn_SetBoolPatch = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentPropertiesID, ::System::Boolean, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_SetBoolPatch { static constexpr ::std::uintptr_t rva = 0xE15BE10u; static constexpr int slot = 53; static constexpr ::std::string_view name = "SetBoolPatch"; using Fn = Fn_SetBoolPatch; };
    ::System::Void SetBoolPatch(::EnviromentSystem::EnviromentPropertiesID a1, ::System::Boolean a2, ::RPG::GameCore::EnviromentControlPriority a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_SETBOOLPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentPropertiesID, ::System::Boolean, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_SETBOOLPATCH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetBoolPatch(::EnviromentSystem::EnviromentPropertiesID a1, ::System::Boolean a2, ::RPG::GameCore::EnviromentControlPriority a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 53, a1, a2, a3);
    }
    using Fn_ApplyPatchToActiveProfile = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyPatchToActiveProfile { static constexpr ::std::uintptr_t rva = 0xE15BE70u; static constexpr int slot = 54; static constexpr ::std::string_view name = "ApplyPatchToActiveProfile"; using Fn = Fn_ApplyPatchToActiveProfile; };
    ::System::Void ApplyPatchToActiveProfile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_APPLYPATCHTOACTIVEPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_APPLYPATCHTOACTIVEPROFILE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ApplyPatchToActiveProfile() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 54);
    }
    using Fn_ReleasePriority = ::System::Int32 (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReleasePriority { static constexpr ::std::uintptr_t rva = 0xE15BEB0u; static constexpr int slot = 55; static constexpr ::std::string_view name = "ReleasePriority"; using Fn = Fn_ReleasePriority; };
    ::System::Int32 ReleasePriority(::RPG::GameCore::EnviromentControlPriority a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_RELEASEPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_RELEASEPRIORITY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ReleasePriority(::RPG::GameCore::EnviromentControlPriority a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 55, a1, a2);
    }
    using Fn_CancelTransition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CancelTransition { static constexpr ::std::uintptr_t rva = 0xE15BF10u; static constexpr int slot = 56; static constexpr ::std::string_view name = "CancelTransition"; using Fn = Fn_CancelTransition; };
    ::System::Void CancelTransition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_CANCELTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_CANCELTRANSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CancelTransition(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 56, a1);
    }
    using Fn_SetTransitionRate = ::System::Void (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTransitionRate { static constexpr ::std::uintptr_t rva = 0xE15BF60u; static constexpr int slot = 57; static constexpr ::std::string_view name = "SetTransitionRate"; using Fn = Fn_SetTransitionRate; };
    ::System::Void SetTransitionRate(::System::Single a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_SETTRANSITIONRATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_SETTRANSITIONRATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetTransitionRate(::System::Single a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 57, a1, a2);
    }
    using Fn_SetTransitionTargetProfile = ::System::Int32 (*)(void*, ::COGBNIGPJPO*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_SetTransitionTargetProfile { static constexpr ::std::uintptr_t rva = 0xE15BFC0u; static constexpr int slot = 58; static constexpr ::std::string_view name = "SetTransitionTargetProfile"; using Fn = Fn_SetTransitionTargetProfile; };
    ::System::Int32 SetTransitionTargetProfile(::COGBNIGPJPO* a1, ::RPG::GameCore::EnviromentControlPriority a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_SETTRANSITIONTARGETPROFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::COGBNIGPJPO*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_SETTRANSITIONTARGETPROFILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_SetTransitionTargetProfile(::COGBNIGPJPO* a1, ::RPG::GameCore::EnviromentControlPriority a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 58, a1, a2);
    }
    using Fn_HasPriority = ::System::Boolean (*)(void*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_HasPriority { static constexpr ::std::uintptr_t rva = 0xE15C020u; static constexpr int slot = 59; static constexpr ::std::string_view name = "HasPriority"; using Fn = Fn_HasPriority; };
    ::System::Boolean HasPriority(::RPG::GameCore::EnviromentControlPriority a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_HASPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_HASPRIORITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasPriority(::RPG::GameCore::EnviromentControlPriority a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 59, a1);
    }
    using Fn_FinishAllTransitions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishAllTransitions { static constexpr ::std::uintptr_t rva = 0xE15C070u; static constexpr int slot = 60; static constexpr ::std::string_view name = "FinishAllTransitions"; using Fn = Fn_FinishAllTransitions; };
    ::System::Void FinishAllTransitions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_FINISHALLTRANSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_FINISHALLTRANSITIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FinishAllTransitions() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 60);
    }
    using Fn_InitProfile = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitProfile { static constexpr ::std::uintptr_t rva = 0xE15C0B0u; static constexpr int slot = 61; static constexpr ::std::string_view name = "InitProfile"; using Fn = Fn_InitProfile; };
    ::System::Void InitProfile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_INITPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_INITPROFILE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitProfile() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 61);
    }
    using Fn_get_ActiveProfile = ::COGBNIGPJPO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveProfile { static constexpr ::std::uintptr_t rva = 0xE15C0F0u; static constexpr int slot = 62; static constexpr ::std::string_view name = "get_ActiveProfile"; using Fn = Fn_get_ActiveProfile; };
    ::COGBNIGPJPO* get_ActiveProfile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_GET_ACTIVEPROFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COGBNIGPJPO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_GET_ACTIVEPROFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::COGBNIGPJPO* CallVirtual_get_ActiveProfile() {
        return ::unitysdk::invoke_virtual<::COGBNIGPJPO*>(reinterpret_cast<::Il2CppObject*>(this), 62);
    }
    using Fn_GetLightQualityVersion = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLightQualityVersion { static constexpr ::std::uintptr_t rva = 0xE15C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLightQualityVersion"; using Fn = Fn_GetLightQualityVersion; };
    ::System::Int32 GetLightQualityVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_GETLIGHTQUALITYVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_GETLIGHTQUALITYVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetStageVersion = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetStageVersion { static constexpr ::std::uintptr_t rva = 0xE15C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStageVersion"; using Fn = Fn_SetStageVersion; };
    ::System::Void SetStageVersion(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_SETSTAGEVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_SETSTAGEVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetData = ::System::Void (*)(void*, ::UnityEngine::Rendering::AmbientVolumneData*, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0xE15C1B0u; static constexpr int slot = 63; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    ::System::Void GetData(::UnityEngine::Rendering::AmbientVolumneData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_GETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::AmbientVolumneData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_GETDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GetData(::UnityEngine::Rendering::AmbientVolumneData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 63, a1);
    }
    using Fn_Set = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0xE15C200u; static constexpr int slot = 64; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_SET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Set(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 64, a1);
    }
    using Fn_Render = ::System::Void (*)(void*, ::RPG::CustomRP::GameCameraType, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_Render { static constexpr ::std::uintptr_t rva = 0xE15C250u; static constexpr int slot = 65; static constexpr ::std::string_view name = "Render"; using Fn = Fn_Render; };
    ::System::Void Render(::RPG::CustomRP::GameCameraType a1, ::UnityEngine::Rendering::CommandBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_RENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::GameCameraType, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_RENDER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Render(::RPG::CustomRP::GameCameraType a1, ::UnityEngine::Rendering::CommandBuffer* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 65, a1, a2);
    }
    using Fn_SetEnvLocalVolumeOverridePosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetEnvLocalVolumeOverridePosition { static constexpr ::std::uintptr_t rva = 0xE15C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnvLocalVolumeOverridePosition"; using Fn = Fn_SetEnvLocalVolumeOverridePosition; };
    ::System::Void SetEnvLocalVolumeOverridePosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_SETENVLOCALVOLUMEOVERRIDEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_SETENVLOCALVOLUMEOVERRIDEPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetSEnvLocalVolumeOverridePosition = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_TryGetSEnvLocalVolumeOverridePosition { static constexpr ::std::uintptr_t rva = 0xE15C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSEnvLocalVolumeOverridePosition"; using Fn = Fn_TryGetSEnvLocalVolumeOverridePosition; };
    ::System::Boolean TryGetSEnvLocalVolumeOverridePosition(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_TRYGETSENVLOCALVOLUMEOVERRIDEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_TRYGETSENVLOCALVOLUMEOVERRIDEPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearLocalVolumeOverridePosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearLocalVolumeOverridePosition { static constexpr ::std::uintptr_t rva = 0xE15C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearLocalVolumeOverridePosition"; using Fn = Fn_ClearLocalVolumeOverridePosition; };
    ::System::Void ClearLocalVolumeOverridePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_CLEARLOCALVOLUMEOVERRIDEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_CLEARLOCALVOLUMEOVERRIDEPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTODProfile = ::COGBNIGPJPO* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTODProfile { static constexpr ::std::uintptr_t rva = 0xE15C3D0u; static constexpr int slot = 66; static constexpr ::std::string_view name = "GetTODProfile"; using Fn = Fn_GetTODProfile; };
    ::COGBNIGPJPO* GetTODProfile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_GETTODPROFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COGBNIGPJPO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_GETTODPROFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::COGBNIGPJPO* CallVirtual_GetTODProfile() {
        return ::unitysdk::invoke_virtual<::COGBNIGPJPO*>(reinterpret_cast<::Il2CppObject*>(this), 66);
    }
    using Fn_GetProfileAssets = ::System::Void (*)(::EnviromentSystem::EnviromentProfile*, ::Il2CppArray<::System::String*>**, ::Il2CppArray<::System::Type*>**, const ::MethodInfo*);
    struct Hook_GetProfileAssets { static constexpr ::std::uintptr_t rva = 0xE15C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProfileAssets"; using Fn = Fn_GetProfileAssets; };
    static ::System::Void GetProfileAssets(::EnviromentSystem::EnviromentProfile* a1, ::Il2CppArray<::System::String*>** a2, ::Il2CppArray<::System::Type*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_GETPROFILEASSETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EnviromentSystem::EnviromentProfile*, ::Il2CppArray<::System::String*>**, ::Il2CppArray<::System::Type*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_GETPROFILEASSETS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetGBufferLightingMatName = ::System::String* (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_GetGBufferLightingMatName { static constexpr ::std::uintptr_t rva = 0xE15C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGBufferLightingMatName"; using Fn = Fn_GetGBufferLightingMatName; };
    static ::System::String* GetGBufferLightingMatName(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_GETGBUFFERLIGHTINGMATNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_GETGBUFFERLIGHTINGMATNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetMaterialDebugInfo = ::System::String* (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_m_GetMaterialDebugInfo { static constexpr ::std::uintptr_t rva = 0xE15C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMaterialDebugInfo"; using Fn = Fn_m_GetMaterialDebugInfo; };
    static ::System::String* m_GetMaterialDebugInfo(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_GETMATERIALDEBUGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_GETMATERIALDEBUGINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_LogGBufferLightingMatDebug = ::System::Void (*)(::System::String*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_m_LogGBufferLightingMatDebug { static constexpr ::std::uintptr_t rva = 0xE15CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LogGBufferLightingMatDebug"; using Fn = Fn_m_LogGBufferLightingMatDebug; };
    static ::System::Void m_LogGBufferLightingMatDebug(::System::String* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_LOGGBUFFERLIGHTINGMATDEBUG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_LOGGBUFFERLIGHTINGMATDEBUG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateGBufferLightingMatByKeyword = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateGBufferLightingMatByKeyword { static constexpr ::std::uintptr_t rva = 0xE15CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateGBufferLightingMatByKeyword"; using Fn = Fn_m_UpdateGBufferLightingMatByKeyword; };
    ::System::Void m_UpdateGBufferLightingMatByKeyword(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_UPDATEGBUFFERLIGHTINGMATBYKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_UPDATEGBUFFERLIGHTINGMATBYKEYWORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CaptureOriginDeferLightingMatAndSubscribe = ::System::Void (*)(::RPG::CustomRP::CRPRendererData*, const ::MethodInfo*);
    struct Hook_m_CaptureOriginDeferLightingMatAndSubscribe { static constexpr ::std::uintptr_t rva = 0xE15D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CaptureOriginDeferLightingMatAndSubscribe"; using Fn = Fn_m_CaptureOriginDeferLightingMatAndSubscribe; };
    static ::System::Void m_CaptureOriginDeferLightingMatAndSubscribe(::RPG::CustomRP::CRPRendererData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_CAPTUREORIGINDEFERLIGHTINGMATANDSUBSCRIBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::CustomRP::CRPRendererData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_CAPTUREORIGINDEFERLIGHTINGMATANDSUBSCRIBE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_RestoreDeferLightingMaterialOnDispose = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_RestoreDeferLightingMaterialOnDispose { static constexpr ::std::uintptr_t rva = 0xE15D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RestoreDeferLightingMaterialOnDispose"; using Fn = Fn_m_RestoreDeferLightingMaterialOnDispose; };
    static ::System::Void m_RestoreDeferLightingMaterialOnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_RESTOREDEFERLIGHTINGMATERIALONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_RESTOREDEFERLIGHTINGMATERIALONDISPOSE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_ReleaseGBufferLightingMaterialOnEnvironmentUnInit = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_ReleaseGBufferLightingMaterialOnEnvironmentUnInit { static constexpr ::std::uintptr_t rva = 0xE15D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseGBufferLightingMaterialOnEnvironmentUnInit"; using Fn = Fn_m_ReleaseGBufferLightingMaterialOnEnvironmentUnInit; };
    static ::System::Void m_ReleaseGBufferLightingMaterialOnEnvironmentUnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_RELEASEGBUFFERLIGHTINGMATERIALONENVIRONMENTUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_RELEASEGBUFFERLIGHTINGMATERIALONENVIRONMENTUNINIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_CleanupGBufferLightingMaterial = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CleanupGBufferLightingMaterial { static constexpr ::std::uintptr_t rva = 0xE15D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CleanupGBufferLightingMaterial"; using Fn = Fn_m_CleanupGBufferLightingMaterial; };
    static ::System::Void m_CleanupGBufferLightingMaterial(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_CLEANUPGBUFFERLIGHTINGMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_CLEANUPGBUFFERLIGHTINGMATERIAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvironmentSystem) == 0x248, "EnvironmentSystem size mismatch");
static_assert(offsetof(EnvironmentSystem, IndoorCharaLight) == 0x18, "EnvironmentSystem.IndoorCharaLight offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_GpuParticleCS) == 0x20, "EnvironmentSystem.m_GpuParticleCS offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_GpuParticleMesh) == 0x28, "EnvironmentSystem.m_GpuParticleMesh offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_QuadMesh) == 0x30, "EnvironmentSystem.m_QuadMesh offset mismatch");
static_assert(offsetof(EnvironmentSystem, IsSkipInit) == 0x38, "EnvironmentSystem.IsSkipInit offset mismatch");
static_assert(offsetof(EnvironmentSystem, EnableCloudLayerKeyWord) == 0x40, "EnvironmentSystem.EnableCloudLayerKeyWord offset mismatch");
static_assert(offsetof(EnvironmentSystem, EnableParanomaWord) == 0x48, "EnvironmentSystem.EnableParanomaWord offset mismatch");
static_assert(offsetof(EnvironmentSystem, UseLevelMainLightRoateOffset) == 0x50, "EnvironmentSystem.UseLevelMainLightRoateOffset offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_ProfileStack) == 0x58, "EnvironmentSystem.m_ProfileStack offset mismatch");
static_assert(offsetof(EnvironmentSystem, BakedRenderers) == 0x60, "EnvironmentSystem.BakedRenderers offset mismatch");
static_assert(offsetof(EnvironmentSystem, BakedReflectionProbes) == 0x68, "EnvironmentSystem.BakedReflectionProbes offset mismatch");
static_assert(offsetof(EnvironmentSystem, TaskSetMainLightDirVal) == 0x70, "EnvironmentSystem.TaskSetMainLightDirVal offset mismatch");
static_assert(offsetof(EnvironmentSystem, TimelineKMainLightDirVal) == 0x80, "EnvironmentSystem.TimelineKMainLightDirVal offset mismatch");
static_assert(offsetof(EnvironmentSystem, CurrentPriority) == 0x90, "EnvironmentSystem.CurrentPriority offset mismatch");
static_assert(offsetof(EnvironmentSystem, CurrentProfileName) == 0x98, "EnvironmentSystem.CurrentProfileName offset mismatch");
static_assert(offsetof(EnvironmentSystem, IsTaskSyncShadowAndSceneLight) == 0xA0, "EnvironmentSystem.IsTaskSyncShadowAndSceneLight offset mismatch");
static_assert(offsetof(EnvironmentSystem, UIainLightDirVal) == 0xA4, "EnvironmentSystem.UIainLightDirVal offset mismatch");
static_assert(offsetof(EnvironmentSystem, SetMainLightOpIndex) == 0xB4, "EnvironmentSystem.SetMainLightOpIndex offset mismatch");
static_assert(offsetof(EnvironmentSystem, MainLightRotateOffset) == 0xB8, "EnvironmentSystem.MainLightRotateOffset offset mismatch");
static_assert(offsetof(EnvironmentSystem, MainLightBoolBitSwitch) == 0xC4, "EnvironmentSystem.MainLightBoolBitSwitch offset mismatch");
static_assert(offsetof(EnvironmentSystem, TargetGolbalMainIntensity) == 0xC8, "EnvironmentSystem.TargetGolbalMainIntensity offset mismatch");
static_assert(offsetof(EnvironmentSystem, CurrentSceneProfilePath) == 0xD0, "EnvironmentSystem.CurrentSceneProfilePath offset mismatch");
static_assert(offsetof(EnvironmentSystem, _envlocalOverridePosition) == 0xD8, "EnvironmentSystem._envlocalOverridePosition offset mismatch");
static_assert(offsetof(EnvironmentSystem, _overridePosition) == 0xDC, "EnvironmentSystem._overridePosition offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_IsInitialized) == 0xE8, "EnvironmentSystem.m_IsInitialized offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_IsInAsyncInitEnviromentSystem) == 0xE9, "EnvironmentSystem.m_IsInAsyncInitEnviromentSystem offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_TransitionHandleCount) == 0xEC, "EnvironmentSystem.m_TransitionHandleCount offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_CurrentTransitionHandle) == 0xF0, "EnvironmentSystem.m_CurrentTransitionHandle offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_LightQualityVersion) == 0xF4, "EnvironmentSystem.m_LightQualityVersion offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_FrameCaptureManager) == 0xF8, "EnvironmentSystem.m_FrameCaptureManager offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_PPEffectManager) == 0x100, "EnvironmentSystem.m_PPEffectManager offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_MaterialEffectManager) == 0x108, "EnvironmentSystem.m_MaterialEffectManager offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_CapsuleAOManager) == 0x110, "EnvironmentSystem.m_CapsuleAOManager offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_EnvLocalVolumeManager) == 0x118, "EnvironmentSystem.m_EnvLocalVolumeManager offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_MonsterLightDirSyncWithCamera) == 0x120, "EnvironmentSystem.m_MonsterLightDirSyncWithCamera offset mismatch");
static_assert(offsetof(EnvironmentSystem, EnvAsset) == 0x128, "EnvironmentSystem.EnvAsset offset mismatch");
static_assert(offsetof(EnvironmentSystem, DebugMode) == 0x130, "EnvironmentSystem.DebugMode offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_SceneLight) == 0x138, "EnvironmentSystem.m_SceneLight offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_SceneLightAdditionalData) == 0x140, "EnvironmentSystem.m_SceneLightAdditionalData offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_SceneShadowLight) == 0x148, "EnvironmentSystem.m_SceneShadowLight offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_ShadowLightAdditionData) == 0x150, "EnvironmentSystem.m_ShadowLightAdditionData offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_CharaLight) == 0x158, "EnvironmentSystem.m_CharaLight offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_CharaLightAdditionData) == 0x160, "EnvironmentSystem.m_CharaLightAdditionData offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_SkyBox) == 0x168, "EnvironmentSystem.m_SkyBox offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_FakeSkyBox) == 0x170, "EnvironmentSystem.m_FakeSkyBox offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_Atmosphere) == 0x178, "EnvironmentSystem.m_Atmosphere offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_CloudLayer) == 0x180, "EnvironmentSystem.m_CloudLayer offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_Celestial) == 0x188, "EnvironmentSystem.m_Celestial offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_VFController) == 0x190, "EnvironmentSystem.m_VFController offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_EnvLocalAtmosphereObj) == 0x198, "EnvironmentSystem.m_EnvLocalAtmosphereObj offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_UAtmosphereScatteringSkyBox) == 0x1A0, "EnvironmentSystem.m_UAtmosphereScatteringSkyBox offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_AtmosphereScatteringSkyBox) == 0x1A8, "EnvironmentSystem.m_AtmosphereScatteringSkyBox offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_AtmosphereScattering) == 0x1B0, "EnvironmentSystem.m_AtmosphereScattering offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_UAtmosphereScattering) == 0x1B8, "EnvironmentSystem.m_UAtmosphereScattering offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_AtmosphereScatteringMPB) == 0x1C0, "EnvironmentSystem.m_AtmosphereScatteringMPB offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_UAtmosphereScatteringMPB) == 0x1C8, "EnvironmentSystem.m_UAtmosphereScatteringMPB offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_AtmophereScatteringSun) == 0x1D0, "EnvironmentSystem.m_AtmophereScatteringSun offset mismatch");
static_assert(offsetof(EnvironmentSystem, m_AtmophereScatteringMoon) == 0x1D8, "EnvironmentSystem.m_AtmophereScatteringMoon offset mismatch");
static_assert(offsetof(EnvironmentSystem, RecordMonsterLightDirVal) == 0x1E0, "EnvironmentSystem.RecordMonsterLightDirVal offset mismatch");
static_assert(offsetof(EnvironmentSystem, RecordMainLightDirVal) == 0x1F0, "EnvironmentSystem.RecordMainLightDirVal offset mismatch");
static_assert(offsetof(EnvironmentSystem, RecordPriority) == 0x200, "EnvironmentSystem.RecordPriority offset mismatch");
static_assert(offsetof(EnvironmentSystem, MainLightLevelRoateOffset) == 0x204, "EnvironmentSystem.MainLightLevelRoateOffset offset mismatch");
static_assert(offsetof(EnvironmentSystem, StartGlobalMainIntensity) == 0x210, "EnvironmentSystem.StartGlobalMainIntensity offset mismatch");
static_assert(offsetof(EnvironmentSystem, GlobalMainIntensityFadeDuration) == 0x214, "EnvironmentSystem.GlobalMainIntensityFadeDuration offset mismatch");
static_assert(offsetof(EnvironmentSystem, tempIndices) == 0x218, "EnvironmentSystem.tempIndices offset mismatch");
static_assert(offsetof(EnvironmentSystem, cur_keyword_CRP_FOG_ATMO) == 0x220, "EnvironmentSystem.cur_keyword_CRP_FOG_ATMO offset mismatch");
static_assert(offsetof(EnvironmentSystem, cur_keyword_CRP_FOG_V2) == 0x224, "EnvironmentSystem.cur_keyword_CRP_FOG_V2 offset mismatch");
static_assert(offsetof(EnvironmentSystem, cur_Fog_KeywordID) == 0x228, "EnvironmentSystem.cur_Fog_KeywordID offset mismatch");
static_assert(offsetof(EnvironmentSystem, cur_ARHSV_KeywordID) == 0x22C, "EnvironmentSystem.cur_ARHSV_KeywordID offset mismatch");
static_assert(offsetof(EnvironmentSystem, cur_GbufferLighingMatPath) == 0x230, "EnvironmentSystem.cur_GbufferLighingMatPath offset mismatch");
static_assert(offsetof(EnvironmentSystem, cur_GbufferLighingMatName) == 0x238, "EnvironmentSystem.cur_GbufferLighingMatName offset mismatch");
static_assert(offsetof(EnvironmentSystem, cur_ReplacedGbufferLightingMatPath) == 0x240, "EnvironmentSystem.cur_ReplacedGbufferLightingMatPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
