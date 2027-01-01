#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GLOBALVARS_CCTOR_OFFSET UNITYSDK_OFFSET(0xE3CB970)
#define RPG_CLIENT_GLOBALVARS_TESTERMPTY_OFFSET UNITYSDK_OFFSET(0xE3CBAF0)
#define RPG_CLIENT_GLOBALVARS_INITBASECONFIGSTEP_OFFSET UNITYSDK_OFFSET(0xE3CBB30)
#define RPG_CLIENT_GLOBALVARS_INITCONFIGMANAGER_OFFSET UNITYSDK_OFFSET(0xE3CC0F0)
#define RPG_CLIENT_GLOBALVARS_INITSTARTUPSTEP_OFFSET UNITYSDK_OFFSET(0xE3CC1E0)
#define RPG_CLIENT_GLOBALVARS_INITENTERGAMESTEP_OFFSET UNITYSDK_OFFSET(0xE3CE490)
#define RPG_CLIENT_GLOBALVARS_ASYNCINITENTERGAMESTEP_OFFSET UNITYSDK_OFFSET(0xE3CEB40)
#define RPG_CLIENT_GLOBALVARS_INITBASEANDSTARTUPSTEP_OFFSET UNITYSDK_OFFSET(0xE3CEBD0)
#define RPG_CLIENT_GLOBALVARS_SHADERWARMUP_OFFSET UNITYSDK_OFFSET(0xE3CEC40)
#define RPG_CLIENT_GLOBALVARS_RELEASEGLOBALRESOURCES_OFFSET UNITYSDK_OFFSET(0xE3CEE00)
#define RPG_CLIENT_GLOBALVARS_UNINITGLOBALVARS_OFFSET UNITYSDK_OFFSET(0xE3CEEB0)
#define RPG_CLIENT_GLOBALVARS_INITMOTIONMANAGER_OFFSET UNITYSDK_OFFSET(0xE3D1AF0)
#define RPG_CLIENT_GLOBALVARS_HIDEINTERACTIVEUI_OFFSET UNITYSDK_OFFSET(0xE3D1BD0)
#define RPG_CLIENT_GLOBALVARS_CLEARHIDEINTERACTIVEUIREASONS_OFFSET UNITYSDK_OFFSET(0xE3D1F30)
#define RPG_CLIENT_GLOBALVARS_ISENTITYTICKLODOPEN_OFFSET UNITYSDK_OFFSET(0xE3D1FF0)
#define RPG_CLIENT_GLOBALVARS_ISENTITYTICKLODCHECKRENDERERVISIBLE_OFFSET UNITYSDK_OFFSET(0xE3D2080)
#define RPG_CLIENT_GLOBALVARS_INITUNITYGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xE3CDBC0)
#define RPG_CLIENT_GLOBALVARS_UNINITUNITYGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xE3D1AB0)
#define RPG_CLIENT_GLOBALVARS_CHECKPACKAGEREINSTALL_OFFSET UNITYSDK_OFFSET(0xE3CBDB0)
#define RPG_CLIENT_GLOBALVARS_SAVEINSTALLVERSION_OFFSET UNITYSDK_OFFSET(0xE3D20E0)
#define RPG_CLIENT_GLOBALVARS_SAVEINSTALLVERSIONTMP_OFFSET UNITYSDK_OFFSET(0xE3D2790)
#define RPG_CLIENT_GLOBALVARS_SAVEINSTALLVERSION_OFFSET_2 UNITYSDK_OFFSET(0xE3D22E0)
#define RPG_CLIENT_GLOBALVARS_REMOVETMPINSTALLVERSION_OFFSET UNITYSDK_OFFSET(0xE3D27F0)
#define RPG_CLIENT_GLOBALVARS_SHOULDCLEARPERISISTENTDIR_OFFSET UNITYSDK_OFFSET(0xE3D2870)
#define RPG_CLIENT_GLOBALVARS_CLEAROLDINSTALLFILES_OFFSET UNITYSDK_OFFSET(0xE3D2140)
#define RPG_CLIENT_GLOBALVARS_GETLASTPACKAGEVERSION_OFFSET UNITYSDK_OFFSET(0xE3D2AC0)
#define RPG_CLIENT_GLOBALVARS_GETINSTALLVERSION_OFFSET UNITYSDK_OFFSET(0xE3D2C90)
#define RPG_CLIENT_GLOBALVARS_INITDICONTAINER_OFFSET UNITYSDK_OFFSET(0xE3CE330)
#define RPG_CLIENT_GLOBALVARS_GET_S_FPSCOUNTER_OFFSET UNITYSDK_OFFSET(0xE3D2DC0)
#define RPG_CLIENT_GLOBALVARS_GET_S_SIMULATIONCONTROLLER_OFFSET UNITYSDK_OFFSET(0xE3D2E10)
#define RPG_CLIENT_GLOBALVARS_SET_S_SIMULATIONCONTROLLER_OFFSET UNITYSDK_OFFSET(0xE3D2E40)
#define RPG_CLIENT_GLOBALVARS_GET_S_SIMULATIONSPEED_OFFSET UNITYSDK_OFFSET(0xE3D2E80)
#define RPG_CLIENT_GLOBALVARS_GET_S_SIMULATIONSPEEDREAL_OFFSET UNITYSDK_OFFSET(0xE3D3000)
#define RPG_CLIENT_GLOBALVARS_GET_S_HIDEINTERACTIVEUI_OFFSET UNITYSDK_OFFSET(0xE3D1EB0)
#define RPG_CLIENT_GLOBALVARS_GET_S_BASELINEMODE_OFFSET UNITYSDK_OFFSET(0xE3D30C0)
#define RPG_CLIENT_GLOBALVARS_SET_S_BASELINEMODE_OFFSET UNITYSDK_OFFSET(0xE3D3100)
#define RPG_CLIENT_GLOBALVARS_GET_S_BATTLECLIENTONLYRANDOM_OFFSET UNITYSDK_OFFSET(0xE3D3180)
#define RPG_CLIENT_GLOBALVARS_SET_S_BATTLECLIENTONLYRANDOM_OFFSET UNITYSDK_OFFSET(0xE3D31C0)

namespace RPG::Client {
namespace offsets {
struct GlobalVars_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63837u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_MainCamera = 0x13F0u;
    static constexpr ::std::uint32_t kStatic_s_DynamicOptimizeCenter = 0x13F8u;
    static constexpr ::std::uint32_t kStatic_s_TimerManager = 0x1400u;
    static constexpr ::std::uint32_t kStatic_s_GyroManager = 0x1408u;
    static constexpr ::std::uint32_t kStatic_s_UIRoot = 0x1410u;
    static constexpr ::std::uint32_t kStatic_s_AccountManager = 0x1418u;
    static constexpr ::std::uint32_t kStatic_s_EventSystemGameObject = 0x1420u;
    static constexpr ::std::uint32_t kStatic_s_IFixPatchManager = 0x1428u;
    static constexpr ::std::uint32_t kStatic_s_CameraManager = 0x1430u;
    static constexpr ::std::uint32_t kStatic_s_PSManager = 0x1438u;
    static constexpr ::std::uint32_t kStatic_s_MultiplayerManager = 0x1440u;
    static constexpr ::std::uint32_t kStatic_s_LuaSystem = 0x1448u;
    static constexpr ::std::uint32_t kStatic_s_AudioManager = 0x1450u;
    static constexpr ::std::uint32_t kStatic_s_PageCanvas = 0x1458u;
    static constexpr ::std::uint32_t kStatic_s_InputSettingKeyConflictManager = 0x1460u;
    static constexpr ::std::uint32_t kStatic_s_SettingManager = 0x1468u;
    static constexpr ::std::uint32_t kStatic_s_DialogueManager = 0x1470u;
    static constexpr ::std::uint32_t kStatic_BetaHintDialogContext = 0x1478u;
    static constexpr ::std::uint32_t kStatic_s_InControlInputModule = 0x1480u;
    static constexpr ::std::uint32_t kStatic_s_LocalizationManager = 0x1488u;
    static constexpr ::std::uint32_t kStatic_s_UI3DRoot = 0x1490u;
    static constexpr ::std::uint32_t kStatic_s_RuntimeAtlasManager = 0x1498u;
    static constexpr ::std::uint32_t kStatic_s_WwiseInitializerGameObject = 0x14A0u;
    static constexpr ::std::uint32_t kStatic_s_MaterialGroupCbManager = 0x14A8u;
    static constexpr ::std::uint32_t kStatic_s_MaterialBlockEffectManager = 0x14B0u;
    static constexpr ::std::uint32_t kStatic_s_ThirdPartSDKManager = 0x14B8u;
    static constexpr ::std::uint32_t kStatic_s_RogueManager = 0x14C0u;
    static constexpr ::std::uint32_t kStatic_s_GamePhaseManager = 0x14C8u;
    static constexpr ::std::uint32_t kStatic_s_GoPoolMgr = 0x14D0u;
    static constexpr ::std::uint32_t kStatic_s_DiContainer = 0x14D8u;
    static constexpr ::std::uint32_t kStatic_s_EnvironmentSystem = 0x14E0u;
    static constexpr ::std::uint32_t kStatic_s_CharacterCache = 0x14E8u;
    static constexpr ::std::uint32_t kStatic_s_MotionManager = 0x14F0u;
    static constexpr ::std::uint32_t kStatic_s_InControlActionsManager = 0x14F8u;
    static constexpr ::std::uint32_t kStatic_s_CharacterEffectManager = 0x1500u;
    static constexpr ::std::uint32_t kStatic_s_MainGameObject = 0x1508u;
    static constexpr ::std::uint32_t kStatic_s_EasytouchGameObject = 0x1510u;
    static constexpr ::std::uint32_t kStatic_s_NetworkManager = 0x1518u;
    static constexpr ::std::uint32_t kStatic_s_UICamera = 0x1520u;
    static constexpr ::std::uint32_t kStatic_s_LuaHotfixManager = 0x1528u;
    static constexpr ::std::uint32_t kStatic_s_StackCameraManager = 0x1530u;
    static constexpr ::std::uint32_t kStatic_s_IFixGlobalExtendMemberManager = 0x1538u;
    static constexpr ::std::uint32_t kStatic_s_TAMonoTickManager = 0x1540u;
    static constexpr ::std::uint32_t kStatic_s_ResolutionController = 0x1548u;
    static constexpr ::std::uint32_t kStatic_s_BillboardRoot = 0x1550u;
    static constexpr ::std::uint32_t kStatic_LongPressHintDialogContext = 0x1558u;
    static constexpr ::std::uint32_t kStatic_s_GameFlowManager = 0x1560u;
    static constexpr ::std::uint32_t kStatic__s_SimulationController_k_u_BackingField = 0x1568u;
    static constexpr ::std::uint32_t kStatic_s_Tween = 0x1570u;
    static constexpr ::std::uint32_t kStatic_s_Canvas3D = 0x1578u;
    static constexpr ::std::uint32_t kStatic_s_EffectPluginManager = 0x1580u;
    static constexpr ::std::uint32_t kStatic_DebugInfoWidgetContext = 0x1588u;
    static constexpr ::std::uint32_t kStatic_m_HideInteractiveUIReasons = 0x1590u;
    static constexpr ::std::uint32_t kStatic_s_VirtualServerManager = 0x1598u;
    static constexpr ::std::uint32_t kStatic_s_ShaderWarmupManager = 0x15A0u;
    static constexpr ::std::uint32_t kStatic_s_MainCameraOccluder = 0x15A8u;
    static constexpr ::std::uint32_t kStatic_s_TimelineManager = 0x15B0u;
    static constexpr ::std::uint32_t kStatic_s_TimeManager = 0x15B8u;
    static constexpr ::std::uint32_t kStatic_s_RdrMatCacheMgr = 0x15C0u;
    static constexpr ::std::uint32_t kStatic_s_VideoManager = 0x15C8u;
    static constexpr ::std::uint32_t kStatic_s_ClientOnlyCommonConfig = 0x15D0u;
    static constexpr ::std::uint32_t kStatic_s_ProfilerManager = 0x15D8u;
    static constexpr ::std::uint32_t kStatic_s_LoadingManager = 0x15E0u;
    static constexpr ::std::uint32_t kStatic_s_ModuleManager = 0x15E8u;
    static constexpr ::std::uint32_t kStatic_s_CRPCameraManager = 0x15F0u;
    static constexpr ::std::uint32_t kStatic_s_UICache = 0x15F8u;
    static constexpr ::std::uint32_t kStatic_s_ShaderPropertyTransitionManager = 0x1600u;
    static constexpr ::std::uint32_t kStatic_s_PhaseModeManager = 0x1608u;
    static constexpr ::std::uint32_t kStatic_s_GamePlayLockManager = 0x1610u;
    static constexpr ::std::uint32_t kStatic_s_AssetMgr = 0x1618u;
    static constexpr ::std::uint32_t kStatic_s_EntityTickLodManager = 0x1620u;
    static constexpr ::std::uint32_t kStatic_s_FollowPointMappingManager = 0x1628u;
    static constexpr ::std::uint32_t kStatic_s_UI3DCameraOccluder = 0x1630u;
    static constexpr ::std::uint32_t kStatic_s_PipelineCamera = 0x1638u;
    static constexpr ::std::uint32_t kStatic_s_VersionData = 0x1640u;
    static constexpr ::std::uint32_t kStatic_s_RenderOptionsManager = 0x1648u;
    static constexpr ::std::uint32_t kStatic_s_TextDownloadManager = 0x1650u;
    static constexpr ::std::uint32_t kStatic_s_CustomLateUpdateManager = 0x1658u;
    static constexpr ::std::uint32_t kStatic_s_CloudSupporter = 0x1660u;
    static constexpr ::std::uint32_t kStatic_s_AsyncProcessor = 0x1668u;
    static constexpr ::std::uint32_t kStatic_s_ConfigManager = 0x1670u;
    static constexpr ::std::uint32_t kStatic_s_UIManager = 0x1678u;
    static constexpr ::std::uint32_t kStatic_s_EmotionLateUpdateManager = 0x1680u;
    static constexpr ::std::uint32_t kStatic_s_UI3DCamera = 0x1688u;
    static constexpr ::std::uint32_t kStatic_VietNam18DialogContext = 0x1690u;
    static constexpr ::std::uint32_t kStatic_s_PreDownloadManager = 0x1698u;
    static constexpr ::std::uint32_t kStatic_s_ThreadSchedulerManager = 0x16A0u;
    static constexpr ::std::uint32_t kStatic_s_PlayGoManager = 0x16A8u;
    static constexpr ::std::uint32_t kStatic_s_MonoEffectManager = 0x16B0u;
    static constexpr ::std::uint32_t kStatic_s_AttachPointManager = 0x16B8u;
    static constexpr ::std::uint32_t kStatic_s_GamePlayAssetLoader = 0x16C0u;
    static constexpr ::std::uint32_t kStatic_s_CustomUpdatePreloadTimeMs = 0x760u;
    static constexpr ::std::uint32_t kStatic_s_LogicFrameRate = 0x764u;
    static constexpr ::std::uint32_t kStatic_s_FirstUIDisplayedTimestamp = 0x768u;
    static constexpr ::std::uint32_t kStatic_m_BaselineMode = 0x76Cu;
    static constexpr ::std::uint32_t kStatic_s_OpenEntityTickLodCheckRendererVisible = 0x76Du;
    static constexpr ::std::uint32_t kStatic_s_OpenEntityTickLod = 0x76Eu;
    static constexpr ::std::uint32_t kStatic_StartUpReasonType = 0x770u;
    static constexpr ::std::uint32_t kStatic_m_DebugRandomCounter = 0x774u;
    static constexpr ::std::uint32_t kStatic_s_OpenEntityTickBalance = 0x778u;
    static constexpr ::std::uint32_t kStatic_s_Inited = 0x779u;
    static constexpr ::std::uint32_t kStatic_s_ShowLevelSelectUI = 0x77Au;
    static constexpr ::std::uint32_t kStatic_s_UseMapRotation = 0x77Bu;
    static constexpr ::std::uint32_t kStatic_s_LogoUIDisplayedTimestamp = 0x77Cu;
    static constexpr ::std::uint32_t kStatic_s_ReinstallPackage = 0x780u;
    static constexpr ::std::uint32_t kStatic__s_BattleClientOnlyRandom_k_u_BackingField = 0x781u;
    static constexpr ::std::uint32_t kStatic_s_OpenEntityTickLodByGM = 0x782u;
    static constexpr ::std::uint32_t kStatic_s_UseLogicFrame = 0x783u;
    static constexpr ::std::uint32_t kStatic_s_LogicFrameInterval = 0x784u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE3CB970u;
    static constexpr ::std::uintptr_t kRva_TestERmpty = 0xE3CBAF0u;
    static constexpr ::std::uintptr_t kRva_InitBaseConfigStep = 0xE3CBB30u;
    static constexpr ::std::uintptr_t kRva_InitConfigManager = 0xE3CC0F0u;
    static constexpr ::std::uintptr_t kRva_InitStartupStep = 0xE3CC1E0u;
    static constexpr ::std::uintptr_t kRva_InitEnterGameStep = 0xE3CE490u;
    static constexpr ::std::uintptr_t kRva_AsyncInitEnterGameStep = 0xE3CEB40u;
    static constexpr ::std::uintptr_t kRva_InitBaseAndStartupStep = 0xE3CEBD0u;
    static constexpr ::std::uintptr_t kRva_ShaderWarmup = 0xE3CEC40u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseGlobalResources = 0xE3CEE00u;
    static constexpr ::std::uintptr_t kRva_UninitGlobalVars = 0xE3CEEB0u;
    static constexpr ::std::uintptr_t kRva_InitMotionManager = 0xE3D1AF0u;
    static constexpr ::std::uintptr_t kRva_HideInteractiveUI = 0xE3D1BD0u;
    static constexpr ::std::uintptr_t kRva_ClearHideInteractiveUIReasons = 0xE3D1F30u;
    static constexpr ::std::uintptr_t kRva_IsEntityTickLodOpen = 0xE3D1FF0u;
    static constexpr ::std::uintptr_t kRva_IsEntityTickLodCheckRendererVisible = 0xE3D2080u;
    static constexpr ::std::uintptr_t kRva_m_InitUnityGameObject = 0xE3CDBC0u;
    static constexpr ::std::uintptr_t kRva_m_UnInitUnityGameObject = 0xE3D1AB0u;
    static constexpr ::std::uintptr_t kRva_CheckPackageReinstall = 0xE3CBDB0u;
    static constexpr ::std::uintptr_t kRva_SaveInstallVersion = 0xE3D20E0u;
    static constexpr ::std::uintptr_t kRva_SaveInstallVersionTmp = 0xE3D2790u;
    static constexpr ::std::uintptr_t kRva_m_SaveInstallVersion = 0xE3D22E0u;
    static constexpr ::std::uintptr_t kRva_RemoveTmpInstallVersion = 0xE3D27F0u;
    static constexpr ::std::uintptr_t kRva_m_ShouldClearPerisistentDir = 0xE3D2870u;
    static constexpr ::std::uintptr_t kRva_ClearOldInstallFiles = 0xE3D2140u;
    static constexpr ::std::uintptr_t kRva_GetLastPackageVersion = 0xE3D2AC0u;
    static constexpr ::std::uintptr_t kRva_GetInstallVersion = 0xE3D2C90u;
    static constexpr ::std::uintptr_t kRva_m_InitDiContainer = 0xE3CE330u;
    static constexpr ::std::uintptr_t kRva_get_s_FpsCounter = 0xE3D2DC0u;
    static constexpr ::std::uintptr_t kRva_get_s_SimulationController = 0xE3D2E10u;
    static constexpr ::std::uintptr_t kRva_set_s_SimulationController = 0xE3D2E40u;
    static constexpr ::std::uintptr_t kRva_get_s_SimulationSpeed = 0xE3D2E80u;
    static constexpr ::std::uintptr_t kRva_get_s_SimulationSpeedReal = 0xE3D3000u;
    static constexpr ::std::uintptr_t kRva_get_s_HideInteractiveUI = 0xE3D1EB0u;
    static constexpr ::std::uintptr_t kRva_get_s_BaselineMode = 0xE3D30C0u;
    static constexpr ::std::uintptr_t kRva_set_s_BaselineMode = 0xE3D3100u;
    static constexpr ::std::uintptr_t kRva_get_s_BattleClientOnlyRandom = 0xE3D3180u;
    static constexpr ::std::uintptr_t kRva_set_s_BattleClientOnlyRandom = 0xE3D31C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GlobalVars_TypeDefinitionIndex = 63837u;
#pragma pack(push, 1)
class GlobalVars : public ::Il2CppObject {
public:
    using m_AsyncInitEnterGameStep_d_u_6 = ::RPG::Client::GlobalVars__m_AsyncInitEnterGameStep_d_u_6;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Camera** StaticGet_s_MainCamera() noexcept {
        return reinterpret_cast<::UnityEngine::Camera**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x13F0u));
    }
    [[nodiscard]] static ::OLGJAPMAPHL** StaticGet_s_DynamicOptimizeCenter() noexcept {
        return reinterpret_cast<::OLGJAPMAPHL**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x13F8u));
    }
    [[nodiscard]] static ::RPG::Client::TimerManager** StaticGet_s_TimerManager() noexcept {
        return reinterpret_cast<::RPG::Client::TimerManager**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1400u));
    }
    [[nodiscard]] static ::RPG::Client::GyroManager** StaticGet_s_GyroManager() noexcept {
        return reinterpret_cast<::RPG::Client::GyroManager**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1408u));
    }
    [[nodiscard]] static ::UnityEngine::Transform** StaticGet_s_UIRoot() noexcept {
        return reinterpret_cast<::UnityEngine::Transform**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1410u));
    }
    [[nodiscard]] static ::RPG::Client::RPGSDKAccountManager** StaticGet_s_AccountManager() noexcept {
        return reinterpret_cast<::RPG::Client::RPGSDKAccountManager**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1418u));
    }
    [[nodiscard]] static ::UnityEngine::GameObject** StaticGet_s_EventSystemGameObject() noexcept {
        return reinterpret_cast<::UnityEngine::GameObject**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1420u));
    }
    [[nodiscard]] static ::OAMEEKBFMHL** StaticGet_s_IFixPatchManager() noexcept {
        return reinterpret_cast<::OAMEEKBFMHL**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1428u));
    }
    [[nodiscard]] static ::RPG::Client::CameraManager** StaticGet_s_CameraManager() noexcept {
        return reinterpret_cast<::RPG::Client::CameraManager**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1430u));
    }
    [[nodiscard]] static ::RPG::Client::PSManager** StaticGet_s_PSManager() noexcept {
        return reinterpret_cast<::RPG::Client::PSManager**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1438u));
    }
    [[nodiscard]] static ::HGJGNMPOIKN** StaticGet_s_MultiplayerManager() noexcept {
        return reinterpret_cast<::HGJGNMPOIKN**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1440u));
    }
    [[nodiscard]] static ::RPG::Client::LuaSystem** StaticGet_s_LuaSystem() noexcept {
        return reinterpret_cast<::RPG::Client::LuaSystem**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1448u));
    }
    [[nodiscard]] static ::RPG::Client::AudioManager** StaticGet_s_AudioManager() noexcept {
        return reinterpret_cast<::RPG::Client::AudioManager**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1450u));
    }
    [[nodiscard]] static ::UnityEngine::Canvas** StaticGet_s_PageCanvas() noexcept {
        return reinterpret_cast<::UnityEngine::Canvas**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1458u));
    }
    [[nodiscard]] static ::RPG::Client::InputSettingKeyConflictManager** StaticGet_s_InputSettingKeyConflictManager() noexcept {
        return reinterpret_cast<::RPG::Client::InputSettingKeyConflictManager**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1460u));
    }
    [[nodiscard]] static ::RPG::Client::SettingManager** StaticGet_s_SettingManager() noexcept {
        return reinterpret_cast<::RPG::Client::SettingManager**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1468u));
    }
    [[nodiscard]] static ::RPG::Client::DialogueManager** StaticGet_s_DialogueManager() noexcept {
        return reinterpret_cast<::RPG::Client::DialogueManager**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1470u));
    }
    [[nodiscard]] static ::EEKGPHOPONF** StaticGet_BetaHintDialogContext() noexcept {
        return reinterpret_cast<::EEKGPHOPONF**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1478u));
    }
    [[nodiscard]] static ::InControl::InControlInputModule** StaticGet_s_InControlInputModule() noexcept {
        return reinterpret_cast<::InControl::InControlInputModule**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1480u));
    }
    [[nodiscard]] static ::RPG::Client::LocalizationManager** StaticGet_s_LocalizationManager() noexcept {
        return reinterpret_cast<::RPG::Client::LocalizationManager**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1488u));
    }
    [[nodiscard]] static ::UnityEngine::Transform** StaticGet_s_UI3DRoot() noexcept {
        return reinterpret_cast<::UnityEngine::Transform**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1490u));
    }
    [[nodiscard]] static ::BCFPJDNFAFO** StaticGet_s_RuntimeAtlasManager() noexcept {
        return reinterpret_cast<::BCFPJDNFAFO**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1498u));
    }
    [[nodiscard]] static ::UnityEngine::GameObject** StaticGet_s_WwiseInitializerGameObject() noexcept {
        return reinterpret_cast<::UnityEngine::GameObject**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x14A0u));
    }
    [[nodiscard]] static ::PFGDFMBOOLK** StaticGet_s_MaterialGroupCbManager() noexcept {
        return reinterpret_cast<::PFGDFMBOOLK**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x14A8u));
    }
    [[nodiscard]] static ::HBAJIJEAJDK** StaticGet_s_MaterialBlockEffectManager() noexcept {
        return reinterpret_cast<::HBAJIJEAJDK**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x14B0u));
    }
    [[nodiscard]] static ::EFGKKPOMAEM** StaticGet_s_ThirdPartSDKManager() noexcept {
        return reinterpret_cast<::EFGKKPOMAEM**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x14B8u));
    }
    [[nodiscard]] static ::BEHEGJCEGIC** StaticGet_s_RogueManager() noexcept {
        return reinterpret_cast<::BEHEGJCEGIC**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x14C0u));
    }
    [[nodiscard]] static ::RPG::Client::GamePhaseManager** StaticGet_s_GamePhaseManager() noexcept {
        return reinterpret_cast<::RPG::Client::GamePhaseManager**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x14C8u));
    }
    [[nodiscard]] static ::LFPJGOEOLNH** StaticGet_s_GoPoolMgr() noexcept {
        return reinterpret_cast<::LFPJGOEOLNH**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x14D0u));
    }
    [[nodiscard]] static ::LBJLBMOOJGM** StaticGet_s_DiContainer() noexcept {
        return reinterpret_cast<::LBJLBMOOJGM**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x14D8u));
    }
    [[nodiscard]] static ::RPG::Client::EnvironmentSystem** StaticGet_s_EnvironmentSystem() noexcept {
        return reinterpret_cast<::RPG::Client::EnvironmentSystem**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x14E0u));
    }
    [[nodiscard]] static ::UnityEngine::Transform** StaticGet_s_CharacterCache() noexcept {
        return reinterpret_cast<::UnityEngine::Transform**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x14E8u));
    }
    [[nodiscard]] static ::ODCPCHEIMKK** StaticGet_s_MotionManager() noexcept {
        return reinterpret_cast<::ODCPCHEIMKK**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x14F0u));
    }
    [[nodiscard]] static ::RPG::Client::InControlActionsManager** StaticGet_s_InControlActionsManager() noexcept {
        return reinterpret_cast<::RPG::Client::InControlActionsManager**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x14F8u));
    }
    [[nodiscard]] static ::KEDHGJIILLI** StaticGet_s_CharacterEffectManager() noexcept {
        return reinterpret_cast<::KEDHGJIILLI**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1500u));
    }
    [[nodiscard]] static ::UnityEngine::GameObject** StaticGet_s_MainGameObject() noexcept {
        return reinterpret_cast<::UnityEngine::GameObject**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1508u));
    }
    [[nodiscard]] static ::UnityEngine::GameObject** StaticGet_s_EasytouchGameObject() noexcept {
        return reinterpret_cast<::UnityEngine::GameObject**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1510u));
    }
    [[nodiscard]] static ::RPG::Client::NetworkManager** StaticGet_s_NetworkManager() noexcept {
        return reinterpret_cast<::RPG::Client::NetworkManager**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1518u));
    }
    [[nodiscard]] static ::UnityEngine::Camera** StaticGet_s_UICamera() noexcept {
        return reinterpret_cast<::UnityEngine::Camera**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1520u));
    }
    [[nodiscard]] static ::HFDGMMPMGIC** StaticGet_s_LuaHotfixManager() noexcept {
        return reinterpret_cast<::HFDGMMPMGIC**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1528u));
    }
    [[nodiscard]] static ::PEINNEOBJDA** StaticGet_s_StackCameraManager() noexcept {
        return reinterpret_cast<::PEINNEOBJDA**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1530u));
    }
    [[nodiscard]] static ::RPG::Client::IFixGlobalExtendMemberManager** StaticGet_s_IFixGlobalExtendMemberManager() noexcept {
        return reinterpret_cast<::RPG::Client::IFixGlobalExtendMemberManager**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1538u));
    }
    [[nodiscard]] static ::CHIOEBDCOAA** StaticGet_s_TAMonoTickManager() noexcept {
        return reinterpret_cast<::CHIOEBDCOAA**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1540u));
    }
    [[nodiscard]] static ::RPG::Client::ResolutionController** StaticGet_s_ResolutionController() noexcept {
        return reinterpret_cast<::RPG::Client::ResolutionController**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1548u));
    }
    [[nodiscard]] static ::UnityEngine::Transform** StaticGet_s_BillboardRoot() noexcept {
        return reinterpret_cast<::UnityEngine::Transform**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1550u));
    }
    [[nodiscard]] static ::NBIOOMEPCFJ** StaticGet_LongPressHintDialogContext() noexcept {
        return reinterpret_cast<::NBIOOMEPCFJ**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1558u));
    }
    [[nodiscard]] static ::RPG::Client::GameFlowManager** StaticGet_s_GameFlowManager() noexcept {
        return reinterpret_cast<::RPG::Client::GameFlowManager**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1560u));
    }
    [[nodiscard]] static ::RPG::Client::SimulateSpeedController** StaticGet__s_SimulationController_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::Client::SimulateSpeedController**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1568u));
    }
    [[nodiscard]] static ::HGDBKOHKGBI** StaticGet_s_Tween() noexcept {
        return reinterpret_cast<::HGDBKOHKGBI**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1570u));
    }
    [[nodiscard]] static ::UnityEngine::Canvas** StaticGet_s_Canvas3D() noexcept {
        return reinterpret_cast<::UnityEngine::Canvas**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1578u));
    }
    [[nodiscard]] static ::RPG::Client::EffectPluginManager** StaticGet_s_EffectPluginManager() noexcept {
        return reinterpret_cast<::RPG::Client::EffectPluginManager**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1580u));
    }
    [[nodiscard]] static ::KGGIOGDDHGH** StaticGet_DebugInfoWidgetContext() noexcept {
        return reinterpret_cast<::KGGIOGDDHGH**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1588u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_HideInteractiveUIReasons() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1590u));
    }
    [[nodiscard]] static ::KHCGCOFBMDC** StaticGet_s_VirtualServerManager() noexcept {
        return reinterpret_cast<::KHCGCOFBMDC**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1598u));
    }
    [[nodiscard]] static ::IDECOCBLLBC** StaticGet_s_ShaderWarmupManager() noexcept {
        return reinterpret_cast<::IDECOCBLLBC**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x15A0u));
    }
    [[nodiscard]] static ::JIAJFGCHLJE** StaticGet_s_MainCameraOccluder() noexcept {
        return reinterpret_cast<::JIAJFGCHLJE**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x15A8u));
    }
    [[nodiscard]] static ::NCEDGGKOMIH** StaticGet_s_TimelineManager() noexcept {
        return reinterpret_cast<::NCEDGGKOMIH**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x15B0u));
    }
    [[nodiscard]] static ::RPG::Client::TimeManager** StaticGet_s_TimeManager() noexcept {
        return reinterpret_cast<::RPG::Client::TimeManager**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x15B8u));
    }
    [[nodiscard]] static ::PDJCPAFHFIN** StaticGet_s_RdrMatCacheMgr() noexcept {
        return reinterpret_cast<::PDJCPAFHFIN**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x15C0u));
    }
    [[nodiscard]] static ::FKFPKFPHBJO** StaticGet_s_VideoManager() noexcept {
        return reinterpret_cast<::FKFPKFPHBJO**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x15C8u));
    }
    [[nodiscard]] static ::RPG::Client::ClientOnlyCommonConfig** StaticGet_s_ClientOnlyCommonConfig() noexcept {
        return reinterpret_cast<::RPG::Client::ClientOnlyCommonConfig**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x15D0u));
    }
    [[nodiscard]] static ::CBCEIDBNIHC** StaticGet_s_ProfilerManager() noexcept {
        return reinterpret_cast<::CBCEIDBNIHC**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x15D8u));
    }
    [[nodiscard]] static ::RPG::Client::LoadingManager** StaticGet_s_LoadingManager() noexcept {
        return reinterpret_cast<::RPG::Client::LoadingManager**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x15E0u));
    }
    [[nodiscard]] static ::RPG::Client::ModuleManager** StaticGet_s_ModuleManager() noexcept {
        return reinterpret_cast<::RPG::Client::ModuleManager**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x15E8u));
    }
    [[nodiscard]] static ::DAIHKPJPMCE** StaticGet_s_CRPCameraManager() noexcept {
        return reinterpret_cast<::DAIHKPJPMCE**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x15F0u));
    }
    [[nodiscard]] static ::UnityEngine::Transform** StaticGet_s_UICache() noexcept {
        return reinterpret_cast<::UnityEngine::Transform**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x15F8u));
    }
    [[nodiscard]] static ::FFPEBJDFJDN** StaticGet_s_ShaderPropertyTransitionManager() noexcept {
        return reinterpret_cast<::FFPEBJDFJDN**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1600u));
    }
    [[nodiscard]] static ::DHFGHIEPFIF** StaticGet_s_PhaseModeManager() noexcept {
        return reinterpret_cast<::DHFGHIEPFIF**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1608u));
    }
    [[nodiscard]] static ::RPG::Client::GamePlayLockManager** StaticGet_s_GamePlayLockManager() noexcept {
        return reinterpret_cast<::RPG::Client::GamePlayLockManager**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1610u));
    }
    [[nodiscard]] static ::RPG::Client::AssetMgr** StaticGet_s_AssetMgr() noexcept {
        return reinterpret_cast<::RPG::Client::AssetMgr**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1618u));
    }
    [[nodiscard]] static ::DEEOAMEMOFD** StaticGet_s_EntityTickLodManager() noexcept {
        return reinterpret_cast<::DEEOAMEMOFD**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1620u));
    }
    [[nodiscard]] static ::AMJCOOEKGEN** StaticGet_s_FollowPointMappingManager() noexcept {
        return reinterpret_cast<::AMJCOOEKGEN**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1628u));
    }
    [[nodiscard]] static ::JIAJFGCHLJE** StaticGet_s_UI3DCameraOccluder() noexcept {
        return reinterpret_cast<::JIAJFGCHLJE**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1630u));
    }
    [[nodiscard]] static ::RPG::Client::PipelineCameraEngine** StaticGet_s_PipelineCamera() noexcept {
        return reinterpret_cast<::RPG::Client::PipelineCameraEngine**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1638u));
    }
    [[nodiscard]] static ::RPG::GameCore::VersionData** StaticGet_s_VersionData() noexcept {
        return reinterpret_cast<::RPG::GameCore::VersionData**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1640u));
    }
    [[nodiscard]] static ::RPG::Client::RenderOptionsManager** StaticGet_s_RenderOptionsManager() noexcept {
        return reinterpret_cast<::RPG::Client::RenderOptionsManager**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1648u));
    }
    [[nodiscard]] static ::RPG::Client::TextmapDownloadManager** StaticGet_s_TextDownloadManager() noexcept {
        return reinterpret_cast<::RPG::Client::TextmapDownloadManager**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1650u));
    }
    [[nodiscard]] static ::BCAOJMKPGOI** StaticGet_s_CustomLateUpdateManager() noexcept {
        return reinterpret_cast<::BCAOJMKPGOI**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1658u));
    }
    [[nodiscard]] static ::NDEBPOONLKC** StaticGet_s_CloudSupporter() noexcept {
        return reinterpret_cast<::NDEBPOONLKC**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1660u));
    }
    [[nodiscard]] static ::IJOJFKGLIKA** StaticGet_s_AsyncProcessor() noexcept {
        return reinterpret_cast<::IJOJFKGLIKA**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1668u));
    }
    [[nodiscard]] static ::RPG::Client::GlobalConfigManager** StaticGet_s_ConfigManager() noexcept {
        return reinterpret_cast<::RPG::Client::GlobalConfigManager**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1670u));
    }
    [[nodiscard]] static ::RPG::Client::UIManager** StaticGet_s_UIManager() noexcept {
        return reinterpret_cast<::RPG::Client::UIManager**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1678u));
    }
    [[nodiscard]] static ::LNCKJIOBNDO** StaticGet_s_EmotionLateUpdateManager() noexcept {
        return reinterpret_cast<::LNCKJIOBNDO**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1680u));
    }
    [[nodiscard]] static ::UnityEngine::Camera** StaticGet_s_UI3DCamera() noexcept {
        return reinterpret_cast<::UnityEngine::Camera**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1688u));
    }
    [[nodiscard]] static ::RPG::Client::VietNam18DialogContext** StaticGet_VietNam18DialogContext() noexcept {
        return reinterpret_cast<::RPG::Client::VietNam18DialogContext**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1690u));
    }
    [[nodiscard]] static ::RPG::Client::PreDownloadManager** StaticGet_s_PreDownloadManager() noexcept {
        return reinterpret_cast<::RPG::Client::PreDownloadManager**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x1698u));
    }
    [[nodiscard]] static ::FFFOAONFDMJ** StaticGet_s_ThreadSchedulerManager() noexcept {
        return reinterpret_cast<::FFFOAONFDMJ**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x16A0u));
    }
    [[nodiscard]] static ::RPG::Client::PlayGoManager** StaticGet_s_PlayGoManager() noexcept {
        return reinterpret_cast<::RPG::Client::PlayGoManager**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x16A8u));
    }
    [[nodiscard]] static ::RPG::Client::MonoEffectManager** StaticGet_s_MonoEffectManager() noexcept {
        return reinterpret_cast<::RPG::Client::MonoEffectManager**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x16B0u));
    }
    [[nodiscard]] static ::MKBBKAKCMCG** StaticGet_s_AttachPointManager() noexcept {
        return reinterpret_cast<::MKBBKAKCMCG**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x16B8u));
    }
    [[nodiscard]] static ::FCEAMALPJPH** StaticGet_s_GamePlayAssetLoader() noexcept {
        return reinterpret_cast<::FCEAMALPJPH**>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x16C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_CustomUpdatePreloadTimeMs() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x760u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_LogicFrameRate() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x764u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_s_FirstUIDisplayedTimestamp() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x768u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_BaselineMode() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x76Cu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_OpenEntityTickLodCheckRendererVisible() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x76Du));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_OpenEntityTickLod() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x76Eu));
    }
    [[nodiscard]] static ::RPG::Client::StartUpReasonType* StaticGet_StartUpReasonType() noexcept {
        return reinterpret_cast<::RPG::Client::StartUpReasonType*>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x770u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DebugRandomCounter() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x774u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_OpenEntityTickBalance() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x778u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_Inited() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x779u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_ShowLevelSelectUI() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x77Au));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_UseMapRotation() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x77Bu));
    }
    [[nodiscard]] static ::System::Single* StaticGet_s_LogoUIDisplayedTimestamp() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x77Cu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_ReinstallPackage() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x780u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet__s_BattleClientOnlyRandom_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x781u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_OpenEntityTickLodByGM() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x782u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_UseLogicFrame() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x783u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_s_LogicFrameInterval() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(GlobalVars_TypeDefinitionIndex, 0x784u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE3CB970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TestERmpty = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_TestERmpty { static constexpr ::std::uintptr_t rva = 0xE3CBAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TestERmpty"; using Fn = Fn_TestERmpty; };
    static ::System::Void TestERmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_TESTERMPTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_TESTERMPTY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitBaseConfigStep = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitBaseConfigStep { static constexpr ::std::uintptr_t rva = 0xE3CBB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitBaseConfigStep"; using Fn = Fn_InitBaseConfigStep; };
    static ::System::Void InitBaseConfigStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_INITBASECONFIGSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_INITBASECONFIGSTEP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitConfigManager = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitConfigManager { static constexpr ::std::uintptr_t rva = 0xE3CC0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitConfigManager"; using Fn = Fn_InitConfigManager; };
    static ::System::Void InitConfigManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_INITCONFIGMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_INITCONFIGMANAGER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitStartupStep = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitStartupStep { static constexpr ::std::uintptr_t rva = 0xE3CC1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitStartupStep"; using Fn = Fn_InitStartupStep; };
    static ::System::Void InitStartupStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_INITSTARTUPSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_INITSTARTUPSTEP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitEnterGameStep = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_InitEnterGameStep { static constexpr ::std::uintptr_t rva = 0xE3CE490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitEnterGameStep"; using Fn = Fn_InitEnterGameStep; };
    static ::System::Void InitEnterGameStep(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_INITENTERGAMESTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_INITENTERGAMESTEP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AsyncInitEnterGameStep = ::System::Collections::IEnumerator* (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_AsyncInitEnterGameStep { static constexpr ::std::uintptr_t rva = 0xE3CEB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncInitEnterGameStep"; using Fn = Fn_AsyncInitEnterGameStep; };
    static ::System::Collections::IEnumerator* AsyncInitEnterGameStep(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_ASYNCINITENTERGAMESTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_ASYNCINITENTERGAMESTEP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitBaseAndStartupStep = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitBaseAndStartupStep { static constexpr ::std::uintptr_t rva = 0xE3CEBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitBaseAndStartupStep"; using Fn = Fn_InitBaseAndStartupStep; };
    static ::System::Void InitBaseAndStartupStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_INITBASEANDSTARTUPSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_INITBASEANDSTARTUPSTEP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ShaderWarmup = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ShaderWarmup { static constexpr ::std::uintptr_t rva = 0xE3CEC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShaderWarmup"; using Fn = Fn_ShaderWarmup; };
    static ::System::Void ShaderWarmup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_SHADERWARMUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_SHADERWARMUP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_ReleaseGlobalResources = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_ReleaseGlobalResources { static constexpr ::std::uintptr_t rva = 0xE3CEE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseGlobalResources"; using Fn = Fn_m_ReleaseGlobalResources; };
    static ::System::Void m_ReleaseGlobalResources(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_RELEASEGLOBALRESOURCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_RELEASEGLOBALRESOURCES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UninitGlobalVars = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_UninitGlobalVars { static constexpr ::std::uintptr_t rva = 0xE3CEEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UninitGlobalVars"; using Fn = Fn_UninitGlobalVars; };
    static ::System::Void UninitGlobalVars(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_UNINITGLOBALVARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_UNINITGLOBALVARS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitMotionManager = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitMotionManager { static constexpr ::std::uintptr_t rva = 0xE3D1AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitMotionManager"; using Fn = Fn_InitMotionManager; };
    static ::System::Void InitMotionManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_INITMOTIONMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_INITMOTIONMANAGER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HideInteractiveUI = ::System::Void (*)(::System::Boolean, ::RPG::Client::HideInteractiveUIReason, const ::MethodInfo*);
    struct Hook_HideInteractiveUI { static constexpr ::std::uintptr_t rva = 0xE3D1BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideInteractiveUI"; using Fn = Fn_HideInteractiveUI; };
    static ::System::Void HideInteractiveUI(::System::Boolean a1, ::RPG::Client::HideInteractiveUIReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_HIDEINTERACTIVEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::RPG::Client::HideInteractiveUIReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_HIDEINTERACTIVEUI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClearHideInteractiveUIReasons = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearHideInteractiveUIReasons { static constexpr ::std::uintptr_t rva = 0xE3D1F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearHideInteractiveUIReasons"; using Fn = Fn_ClearHideInteractiveUIReasons; };
    static ::System::Void ClearHideInteractiveUIReasons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_CLEARHIDEINTERACTIVEUIREASONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_CLEARHIDEINTERACTIVEUIREASONS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsEntityTickLodOpen = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsEntityTickLodOpen { static constexpr ::std::uintptr_t rva = 0xE3D1FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEntityTickLodOpen"; using Fn = Fn_IsEntityTickLodOpen; };
    static ::System::Boolean IsEntityTickLodOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_ISENTITYTICKLODOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_ISENTITYTICKLODOPEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsEntityTickLodCheckRendererVisible = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsEntityTickLodCheckRendererVisible { static constexpr ::std::uintptr_t rva = 0xE3D2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEntityTickLodCheckRendererVisible"; using Fn = Fn_IsEntityTickLodCheckRendererVisible; };
    static ::System::Boolean IsEntityTickLodCheckRendererVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_ISENTITYTICKLODCHECKRENDERERVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_ISENTITYTICKLODCHECKRENDERERVISIBLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_InitUnityGameObject = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_InitUnityGameObject { static constexpr ::std::uintptr_t rva = 0xE3CDBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitUnityGameObject"; using Fn = Fn_m_InitUnityGameObject; };
    static ::System::Void m_InitUnityGameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_INITUNITYGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_INITUNITYGAMEOBJECT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_UnInitUnityGameObject = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UnInitUnityGameObject { static constexpr ::std::uintptr_t rva = 0xE3D1AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnInitUnityGameObject"; using Fn = Fn_m_UnInitUnityGameObject; };
    static ::System::Void m_UnInitUnityGameObject(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_UNINITUNITYGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_UNINITUNITYGAMEOBJECT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckPackageReinstall = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CheckPackageReinstall { static constexpr ::std::uintptr_t rva = 0xE3CBDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPackageReinstall"; using Fn = Fn_CheckPackageReinstall; };
    static ::System::Void CheckPackageReinstall(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_CHECKPACKAGEREINSTALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_CHECKPACKAGEREINSTALL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SaveInstallVersion = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SaveInstallVersion { static constexpr ::std::uintptr_t rva = 0xE3D20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveInstallVersion"; using Fn = Fn_SaveInstallVersion; };
    static ::System::String* SaveInstallVersion(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_SAVEINSTALLVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_SAVEINSTALLVERSION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SaveInstallVersionTmp = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SaveInstallVersionTmp { static constexpr ::std::uintptr_t rva = 0xE3D2790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveInstallVersionTmp"; using Fn = Fn_SaveInstallVersionTmp; };
    static ::System::String* SaveInstallVersionTmp(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_SAVEINSTALLVERSIONTMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_SAVEINSTALLVERSIONTMP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_SaveInstallVersion = ::System::String* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SaveInstallVersion { static constexpr ::std::uintptr_t rva = 0xE3D22E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SaveInstallVersion"; using Fn = Fn_m_SaveInstallVersion; };
    static ::System::String* m_SaveInstallVersion(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_SAVEINSTALLVERSION_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_SAVEINSTALLVERSION_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveTmpInstallVersion = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_RemoveTmpInstallVersion { static constexpr ::std::uintptr_t rva = 0xE3D27F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTmpInstallVersion"; using Fn = Fn_RemoveTmpInstallVersion; };
    static ::System::Void RemoveTmpInstallVersion(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_REMOVETMPINSTALLVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_REMOVETMPINSTALLVERSION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ShouldClearPerisistentDir = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_ShouldClearPerisistentDir { static constexpr ::std::uintptr_t rva = 0xE3D2870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldClearPerisistentDir"; using Fn = Fn_m_ShouldClearPerisistentDir; };
    static ::System::Boolean m_ShouldClearPerisistentDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_SHOULDCLEARPERISISTENTDIR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_SHOULDCLEARPERISISTENTDIR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ClearOldInstallFiles = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearOldInstallFiles { static constexpr ::std::uintptr_t rva = 0xE3D2140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearOldInstallFiles"; using Fn = Fn_ClearOldInstallFiles; };
    static ::System::Void ClearOldInstallFiles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_CLEAROLDINSTALLFILES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_CLEAROLDINSTALLFILES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetLastPackageVersion = ::System::Version* (*)(const ::MethodInfo*);
    struct Hook_GetLastPackageVersion { static constexpr ::std::uintptr_t rva = 0xE3D2AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastPackageVersion"; using Fn = Fn_GetLastPackageVersion; };
    static ::System::Version* GetLastPackageVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_GETLASTPACKAGEVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Version* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_GETLASTPACKAGEVERSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetInstallVersion = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetInstallVersion { static constexpr ::std::uintptr_t rva = 0xE3D2C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstallVersion"; using Fn = Fn_GetInstallVersion; };
    static ::System::String* GetInstallVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_GETINSTALLVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_GETINSTALLVERSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_InitDiContainer = ::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_m_InitDiContainer { static constexpr ::std::uintptr_t rva = 0xE3CE330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitDiContainer"; using Fn = Fn_m_InitDiContainer; };
    static ::System::Void m_InitDiContainer(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_INITDICONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_INITDICONTAINER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_s_FpsCounter = ::DNLGHEHJOCC* (*)(const ::MethodInfo*);
    struct Hook_get_s_FpsCounter { static constexpr ::std::uintptr_t rva = 0xE3D2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_s_FpsCounter"; using Fn = Fn_get_s_FpsCounter; };
    static ::DNLGHEHJOCC* get_s_FpsCounter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_GET_S_FPSCOUNTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DNLGHEHJOCC* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_GET_S_FPSCOUNTER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_s_SimulationController = ::RPG::Client::SimulateSpeedController* (*)(const ::MethodInfo*);
    struct Hook_get_s_SimulationController { static constexpr ::std::uintptr_t rva = 0xE3D2E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_s_SimulationController"; using Fn = Fn_get_s_SimulationController; };
    static ::RPG::Client::SimulateSpeedController* get_s_SimulationController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_GET_S_SIMULATIONCONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SimulateSpeedController* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_GET_S_SIMULATIONCONTROLLER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_s_SimulationController = ::System::Void (*)(::RPG::Client::SimulateSpeedController*, const ::MethodInfo*);
    struct Hook_set_s_SimulationController { static constexpr ::std::uintptr_t rva = 0xE3D2E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_s_SimulationController"; using Fn = Fn_set_s_SimulationController; };
    static ::System::Void set_s_SimulationController(::RPG::Client::SimulateSpeedController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_SET_S_SIMULATIONCONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::SimulateSpeedController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_SET_S_SIMULATIONCONTROLLER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_s_SimulationSpeed = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_s_SimulationSpeed { static constexpr ::std::uintptr_t rva = 0xE3D2E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_s_SimulationSpeed"; using Fn = Fn_get_s_SimulationSpeed; };
    static ::System::Single get_s_SimulationSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_GET_S_SIMULATIONSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_GET_S_SIMULATIONSPEED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_s_SimulationSpeedReal = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_s_SimulationSpeedReal { static constexpr ::std::uintptr_t rva = 0xE3D3000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_s_SimulationSpeedReal"; using Fn = Fn_get_s_SimulationSpeedReal; };
    static ::System::Single get_s_SimulationSpeedReal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_GET_S_SIMULATIONSPEEDREAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_GET_S_SIMULATIONSPEEDREAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_s_HideInteractiveUI = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_s_HideInteractiveUI { static constexpr ::std::uintptr_t rva = 0xE3D1EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_s_HideInteractiveUI"; using Fn = Fn_get_s_HideInteractiveUI; };
    static ::System::Boolean get_s_HideInteractiveUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_GET_S_HIDEINTERACTIVEUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_GET_S_HIDEINTERACTIVEUI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_s_BaselineMode = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_s_BaselineMode { static constexpr ::std::uintptr_t rva = 0xE3D30C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_s_BaselineMode"; using Fn = Fn_get_s_BaselineMode; };
    static ::System::Boolean get_s_BaselineMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_GET_S_BASELINEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_GET_S_BASELINEMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_s_BaselineMode = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_s_BaselineMode { static constexpr ::std::uintptr_t rva = 0xE3D3100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_s_BaselineMode"; using Fn = Fn_set_s_BaselineMode; };
    static ::System::Void set_s_BaselineMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_SET_S_BASELINEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_SET_S_BASELINEMODE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_s_BattleClientOnlyRandom = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_s_BattleClientOnlyRandom { static constexpr ::std::uintptr_t rva = 0xE3D3180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_s_BattleClientOnlyRandom"; using Fn = Fn_get_s_BattleClientOnlyRandom; };
    static ::System::Boolean get_s_BattleClientOnlyRandom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_GET_S_BATTLECLIENTONLYRANDOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_GET_S_BATTLECLIENTONLYRANDOM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_s_BattleClientOnlyRandom = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_s_BattleClientOnlyRandom { static constexpr ::std::uintptr_t rva = 0xE3D31C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_s_BattleClientOnlyRandom"; using Fn = Fn_set_s_BattleClientOnlyRandom; };
    static ::System::Void set_s_BattleClientOnlyRandom(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALVARS_SET_S_BATTLECLIENTONLYRANDOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALVARS_SET_S_BATTLECLIENTONLYRANDOM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GlobalVars) == 0x10, "GlobalVars size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
