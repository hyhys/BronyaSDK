#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GAMECORECONFIGMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xFB21030)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_RELOADIMPORTEDCONFIG_OFFSET UNITYSDK_OFFSET(0xFB1E690)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_CLEARIMPORTEDCONFIGCACHE_OFFSET UNITYSDK_OFFSET(0xFB1E6D0)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADCONFIGMANIFEST_OFFSET UNITYSDK_OFFSET(0xFB1E710)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADALLCONFIG_OFFSET UNITYSDK_OFFSET(0xFB1E770)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_ASYNCLOADALLCONFIG_OFFSET UNITYSDK_OFFSET(0xFB1E9D0)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_QUEUECONFIGLOADWORK_OFFSET UNITYSDK_OFFSET(0xFB1EB80)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_ONCONFIGLOADINGPROGRESSCHANGED_OFFSET UNITYSDK_OFFSET(0xFB1F0E0)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_ONCONFIGSLOADFINISHED_OFFSET UNITYSDK_OFFSET(0xFB1F350)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_UNLOADALLCONFIG_OFFSET UNITYSDK_OFFSET(0xFB1F500)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_CHECKLEGALITY_OFFSET UNITYSDK_OFFSET(0xFB1F6B0)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADGAMECORECONSTVALUE_OFFSET UNITYSDK_OFFSET(0xFB1F720)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADMAINSTORYCONFIG_OFFSET UNITYSDK_OFFSET(0xFB1F920)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADGAMECOREUISETTING_OFFSET UNITYSDK_OFFSET(0xFB1F9A0)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADMARBLEGAMECONFIG_OFFSET UNITYSDK_OFFSET(0xFB1FA20)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADDEBUGUICONFIG_OFFSET UNITYSDK_OFFSET(0xFB1FAD0)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADMAZECONFIG_OFFSET UNITYSDK_OFFSET(0xFB1FB50)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADBATTLEBGMCONFIG_OFFSET UNITYSDK_OFFSET(0xFB1FBD0)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADCAMERASHAKETEMPLATECONFIG_OFFSET UNITYSDK_OFFSET(0xFB1FC50)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADCAMERACONFIGMAPCONFIG_OFFSET UNITYSDK_OFFSET(0xFB1FCD0)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADRESOLUTIONADAPTIONCONFIG_OFFSET UNITYSDK_OFFSET(0xFB1FDE0)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADSETTINGSCONFIG_OFFSET UNITYSDK_OFFSET(0xFB1FEC0)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADPREFABCACHECONFIG_OFFSET UNITYSDK_OFFSET(0xFB1FF40)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADNETDEFINECONSTVALUECONFIG_OFFSET UNITYSDK_OFFSET(0xFB1FFC0)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADGACHACUTSCENECONFIG_OFFSET UNITYSDK_OFFSET(0xFB20040)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADADVENTUREAIDEFAULTPARAMETERCONFIG_OFFSET UNITYSDK_OFFSET(0xFB200C0)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADGAMEPLAYMONSTERSNEAKCONSTCONFIG_OFFSET UNITYSDK_OFFSET(0xFB20140)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADLEVELGROUPMAINMISSIONPATCH_OFFSET UNITYSDK_OFFSET(0xFB201C0)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADPAMAICONSTVALUE_OFFSET UNITYSDK_OFFSET(0xFB20240)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADGAMEOBJECTPOOLCONFIG_OFFSET UNITYSDK_OFFSET(0xFB202C0)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADGAMEPLAYTRACKNPCCONSTCONFIG_OFFSET UNITYSDK_OFFSET(0xFB20340)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADRESIDENTPOSSESSIONCONFIG_OFFSET UNITYSDK_OFFSET(0xFB203C0)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADSUMMONUNITGLOBALCONFIG_OFFSET UNITYSDK_OFFSET(0xFB20440)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADFOLLOWSLOTCONSTVALUECONFIG_OFFSET UNITYSDK_OFFSET(0xFB204C0)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADPETTEAMFOLLOWSLOTCONSTVALUECONFIG_OFFSET UNITYSDK_OFFSET(0xFB20540)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADENTITYTIMELINECONTROLGLOBALCONFIG_OFFSET UNITYSDK_OFFSET(0xFB205F0)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADPOINTEVALUATORCONSTVALUE_OFFSET UNITYSDK_OFFSET(0xFB20670)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADGLOBALREACTIONCONFIG_OFFSET UNITYSDK_OFFSET(0xFB206F0)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADLIGHTNINGSTRIKEAREAGLOBALCONFIG_OFFSET UNITYSDK_OFFSET(0xFB20770)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_GET_CURRENTRESOLUTIONCONFIG_OFFSET UNITYSDK_OFFSET(0xFB20810)
#define RPG_GAMECORE_GAMECORECONFIGMANAGER_TRYGETRESOLUTIONDELTAFROMNORMAL_OFFSET UNITYSDK_OFFSET(0xFB20EA0)

namespace RPG::GameCore {
namespace offsets {
struct GameCoreConfigManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58857u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JsonEnumDefineConfig = 0x1720u;
    static constexpr ::std::uint32_t kStatic_PamAIConstValueConfig = 0x1728u;
    static constexpr ::std::uint32_t kStatic_MainStoryConfig = 0x1730u;
    static constexpr ::std::uint32_t kStatic_DamageBehaviorTemplateConfig = 0x1738u;
    static constexpr ::std::uint32_t kStatic_PriorityConfigList = 0x1740u;
    static constexpr ::std::uint32_t kStatic_MarbleGameConfig = 0x1748u;
    static constexpr ::std::uint32_t kStatic_PrefabCacheConfig = 0x1750u;
    static constexpr ::std::uint32_t kStatic_m_LoadAllConfigPromise = 0x1758u;
    static constexpr ::std::uint32_t kStatic_LevelGroupMainMissionIssuePatchList = 0x1760u;
    static constexpr ::std::uint32_t kStatic_JsonConfigHolderActions = 0x1768u;
    static constexpr ::std::uint32_t kStatic_SettingsConfig = 0x1770u;
    static constexpr ::std::uint32_t kStatic_GlobalReactionParameter = 0x1778u;
    static constexpr ::std::uint32_t kStatic_DebugUIConfig = 0x1780u;
    static constexpr ::std::uint32_t kStatic_GameCoreUIConfig = 0x1788u;
    static constexpr ::std::uint32_t kStatic_m_CurrentRAConfig = 0x1790u;
    static constexpr ::std::uint32_t kStatic_CameraConfigList = 0x1798u;
    static constexpr ::std::uint32_t kStatic_BattleBGMConfig = 0x17A0u;
    static constexpr ::std::uint32_t kStatic_SummonUnitGlobalConfig = 0x17A8u;
    static constexpr ::std::uint32_t kStatic_GameObjectPoolConfig = 0x17B0u;
    static constexpr ::std::uint32_t kStatic_AdventureAIDefaultParameter = 0x17B8u;
    static constexpr ::std::uint32_t kStatic_m_RAMapping = 0x17C0u;
    static constexpr ::std::uint32_t kStatic_CRPVirtualCameraConfigMap = 0x17C8u;
    static constexpr ::std::uint32_t kStatic_PetTeamFollowSlotConstValueConfig = 0x17D0u;
    static constexpr ::std::uint32_t kStatic_ShakeTemplateConfig = 0x17D8u;
    static constexpr ::std::uint32_t kStatic_FollowSlotConstValueConfig = 0x17E0u;
    static constexpr ::std::uint32_t kStatic_SdkEnvConfig = 0x17E8u;
    static constexpr ::std::uint32_t kStatic_EntityTimelineControlConstConfig = 0x17F0u;
    static constexpr ::std::uint32_t kStatic_Manifest = 0x17F8u;
    static constexpr ::std::uint32_t kStatic_ResidentPossessionConfig = 0x1800u;
    static constexpr ::std::uint32_t kStatic_m_RAConfigList = 0x1808u;
    static constexpr ::std::uint32_t kStatic_MonsterSneakConstConfig = 0x1810u;
    static constexpr ::std::uint32_t kStatic_GachaCutsceneConfig = 0x1818u;
    static constexpr ::std::uint32_t kStatic_TrackNpcConstConfig = 0x1820u;
    static constexpr ::std::uint32_t kStatic_MazeConfig = 0x1828u;
    static constexpr ::std::uint32_t kStatic_GameCoreConstValueConfig = 0x1830u;
    static constexpr ::std::uint32_t kStatic_LightningStrikeAreaGlobalConfig = 0x1838u;
    static constexpr ::std::uint32_t kStatic_PointEvaluatorConstValue = 0x1840u;
    static constexpr ::std::uint32_t kStatic_CloseupShotProcedureTemplateList = 0x1848u;
    static constexpr ::std::uint32_t kStatic_NetDefineConstValueConfig = 0x1850u;
    static constexpr ::std::uint32_t kStatic_tmpResolutionName = 0x1858u;
    static constexpr ::std::uint32_t kStatic_EnableResoulutionFixCameraOffset = 0x7D0u;
    static constexpr ::std::uint32_t kStatic_Total = 0x7D4u;
    static constexpr ::std::uint32_t kStatic_CurProgress = 0x7D8u;
    static constexpr ::std::uint32_t kStatic_m_LastScreenAspect = 0x7DCu;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFB21030u;
    static constexpr ::std::uintptr_t kRva_ReloadImportedConfig = 0xFB1E690u;
    static constexpr ::std::uintptr_t kRva_ClearImportedConfigCache = 0xFB1E6D0u;
    static constexpr ::std::uintptr_t kRva_LoadConfigManifest = 0xFB1E710u;
    static constexpr ::std::uintptr_t kRva_LoadAllConfig = 0xFB1E770u;
    static constexpr ::std::uintptr_t kRva_AsyncLoadAllConfig = 0xFB1E9D0u;
    static constexpr ::std::uintptr_t kRva_m_QueueConfigLoadWork = 0xFB1EB80u;
    static constexpr ::std::uintptr_t kRva_m_OnConfigLoadingProgressChanged = 0xFB1F0E0u;
    static constexpr ::std::uintptr_t kRva_m_OnConfigsLoadFinished = 0xFB1F350u;
    static constexpr ::std::uintptr_t kRva_UnloadAllConfig = 0xFB1F500u;
    static constexpr ::std::uintptr_t kRva_CheckLegality = 0xFB1F6B0u;
    static constexpr ::std::uintptr_t kRva_m_LoadGameCoreConstValue = 0xFB1F720u;
    static constexpr ::std::uintptr_t kRva_m_LoadMainStoryConfig = 0xFB1F920u;
    static constexpr ::std::uintptr_t kRva_m_LoadGameCoreUISetting = 0xFB1F9A0u;
    static constexpr ::std::uintptr_t kRva_m_LoadMarbleGameConfig = 0xFB1FA20u;
    static constexpr ::std::uintptr_t kRva_m_LoadDebugUIConfig = 0xFB1FAD0u;
    static constexpr ::std::uintptr_t kRva_m_LoadMazeConfig = 0xFB1FB50u;
    static constexpr ::std::uintptr_t kRva_m_LoadBattleBGMConfig = 0xFB1FBD0u;
    static constexpr ::std::uintptr_t kRva_m_LoadCameraShakeTemplateConfig = 0xFB1FC50u;
    static constexpr ::std::uintptr_t kRva_m_LoadCameraConfigMapConfig = 0xFB1FCD0u;
    static constexpr ::std::uintptr_t kRva_m_LoadResolutionAdaptionConfig = 0xFB1FDE0u;
    static constexpr ::std::uintptr_t kRva_m_LoadSettingsConfig = 0xFB1FEC0u;
    static constexpr ::std::uintptr_t kRva_m_LoadPrefabCacheConfig = 0xFB1FF40u;
    static constexpr ::std::uintptr_t kRva_m_LoadNetDefineConstValueConfig = 0xFB1FFC0u;
    static constexpr ::std::uintptr_t kRva_m_LoadGachaCutsceneConfig = 0xFB20040u;
    static constexpr ::std::uintptr_t kRva_m_LoadAdventureAIDefaultParameterConfig = 0xFB200C0u;
    static constexpr ::std::uintptr_t kRva_m_LoadGamePlayMonsterSneakConstConfig = 0xFB20140u;
    static constexpr ::std::uintptr_t kRva_m_LoadLevelGroupMainMissionPatch = 0xFB201C0u;
    static constexpr ::std::uintptr_t kRva_m_LoadPamAIConstValue = 0xFB20240u;
    static constexpr ::std::uintptr_t kRva_m_LoadGameObjectPoolConfig = 0xFB202C0u;
    static constexpr ::std::uintptr_t kRva_m_LoadGamePlayTrackNpcConstConfig = 0xFB20340u;
    static constexpr ::std::uintptr_t kRva_m_LoadResidentPossessionConfig = 0xFB203C0u;
    static constexpr ::std::uintptr_t kRva_m_LoadSummonUnitGlobalConfig = 0xFB20440u;
    static constexpr ::std::uintptr_t kRva_m_LoadFollowSlotConstValueConfig = 0xFB204C0u;
    static constexpr ::std::uintptr_t kRva_m_LoadPetTeamFollowSlotConstValueConfig = 0xFB20540u;
    static constexpr ::std::uintptr_t kRva_m_LoadEntityTimelineControlGlobalConfig = 0xFB205F0u;
    static constexpr ::std::uintptr_t kRva_m_LoadPointEvaluatorConstValue = 0xFB20670u;
    static constexpr ::std::uintptr_t kRva_m_LoadGlobalReactionConfig = 0xFB206F0u;
    static constexpr ::std::uintptr_t kRva_m_LoadLightningStrikeAreaGlobalConfig = 0xFB20770u;
    static constexpr ::std::uintptr_t kRva_get_CurrentResolutionConfig = 0xFB20810u;
    static constexpr ::std::uintptr_t kRva_TryGetResolutionDeltaFromNormal = 0xFB20EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameCoreConfigManager_TypeDefinitionIndex = 58857u;
#pragma pack(push, 1)
class GameCoreConfigManager : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::GameCore::GameCoreConfigManager__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::JsonEnumDefineConfig** StaticGet_JsonEnumDefineConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnumDefineConfig**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1720u));
    }
    [[nodiscard]] static ::RPG::GameCore::PamAIConstValue** StaticGet_PamAIConstValueConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::PamAIConstValue**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1728u));
    }
    [[nodiscard]] static ::RPG::GameCore::MainStoryConfig** StaticGet_MainStoryConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::MainStoryConfig**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1730u));
    }
    [[nodiscard]] static ::RPG::GameCore::DamageBehaviorTemplateListConfig** StaticGet_DamageBehaviorTemplateConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::DamageBehaviorTemplateListConfig**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1738u));
    }
    [[nodiscard]] static ::RPG::GameCore::PriorityConfigList** StaticGet_PriorityConfigList() noexcept {
        return reinterpret_cast<::RPG::GameCore::PriorityConfigList**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1740u));
    }
    [[nodiscard]] static ::RPG::GameCore::MarbleGameConfig** StaticGet_MarbleGameConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::MarbleGameConfig**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1748u));
    }
    [[nodiscard]] static ::RPG::GameCore::PrefabCacheConfig** StaticGet_PrefabCacheConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::PrefabCacheConfig**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1750u));
    }
    [[nodiscard]] static ::RPG::Client::Promises::Promise** StaticGet_m_LoadAllConfigPromise() noexcept {
        return reinterpret_cast<::RPG::Client::Promises::Promise**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1758u));
    }
    [[nodiscard]] static ::RPG::GameCore::LevelGroupMainMissionIssuePatchList** StaticGet_LevelGroupMainMissionIssuePatchList() noexcept {
        return reinterpret_cast<::RPG::GameCore::LevelGroupMainMissionIssuePatchList**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1760u));
    }
    [[nodiscard]] static ::Il2CppList<::DCNKNFJEDDJ*>** StaticGet_JsonConfigHolderActions() noexcept {
        return reinterpret_cast<::Il2CppList<::DCNKNFJEDDJ*>**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1768u));
    }
    [[nodiscard]] static ::RPG::GameCore::SettingsConfig** StaticGet_SettingsConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::SettingsConfig**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1770u));
    }
    [[nodiscard]] static ::RPG::GameCore::GlobalReactionParameter** StaticGet_GlobalReactionParameter() noexcept {
        return reinterpret_cast<::RPG::GameCore::GlobalReactionParameter**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1778u));
    }
    [[nodiscard]] static ::RPG::GameCore::DebugUIConfig** StaticGet_DebugUIConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::DebugUIConfig**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1780u));
    }
    [[nodiscard]] static ::RPG::GameCore::GameCoreUISetting** StaticGet_GameCoreUIConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::GameCoreUISetting**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1788u));
    }
    [[nodiscard]] static ::RPG::GameCore::ResolutionAdaptionConfig** StaticGet_m_CurrentRAConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::ResolutionAdaptionConfig**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1790u));
    }
    [[nodiscard]] static ::RPG::GameCore::VCameraConfigList** StaticGet_CameraConfigList() noexcept {
        return reinterpret_cast<::RPG::GameCore::VCameraConfigList**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1798u));
    }
    [[nodiscard]] static ::RPG::GameCore::BattleBGMConfig** StaticGet_BattleBGMConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::BattleBGMConfig**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x17A0u));
    }
    [[nodiscard]] static ::RPG::GameCore::SummonUnitGlobalConfig** StaticGet_SummonUnitGlobalConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::SummonUnitGlobalConfig**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x17A8u));
    }
    [[nodiscard]] static ::RPG::GameCore::GameObjectPoolConfig** StaticGet_GameObjectPoolConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::GameObjectPoolConfig**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x17B0u));
    }
    [[nodiscard]] static ::RPG::GameCore::AdventureAIDefaultParameter** StaticGet_AdventureAIDefaultParameter() noexcept {
        return reinterpret_cast<::RPG::GameCore::AdventureAIDefaultParameter**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x17B8u));
    }
    [[nodiscard]] static ::RPG::GameCore::ResolutionAdaptionConfigMapping** StaticGet_m_RAMapping() noexcept {
        return reinterpret_cast<::RPG::GameCore::ResolutionAdaptionConfigMapping**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x17C0u));
    }
    [[nodiscard]] static ::RPG::GameCore::CRPVirtualCameraConfigMap** StaticGet_CRPVirtualCameraConfigMap() noexcept {
        return reinterpret_cast<::RPG::GameCore::CRPVirtualCameraConfigMap**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x17C8u));
    }
    [[nodiscard]] static ::RPG::GameCore::PetTeamFollowSlotConstValue** StaticGet_PetTeamFollowSlotConstValueConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::PetTeamFollowSlotConstValue**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x17D0u));
    }
    [[nodiscard]] static ::RPG::GameCore::CameraShakeTemplateConfig** StaticGet_ShakeTemplateConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::CameraShakeTemplateConfig**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x17D8u));
    }
    [[nodiscard]] static ::RPG::GameCore::FollowSlotConstValue** StaticGet_FollowSlotConstValueConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::FollowSlotConstValue**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x17E0u));
    }
    [[nodiscard]] static ::RPG::GameCore::SdkEnvConfig** StaticGet_SdkEnvConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::SdkEnvConfig**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x17E8u));
    }
    [[nodiscard]] static ::RPG::GameCore::EntityTimelineControlGlobalConfig** StaticGet_EntityTimelineControlConstConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::EntityTimelineControlGlobalConfig**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x17F0u));
    }
    [[nodiscard]] static ::RPG::GameCore::ConfigManifest** StaticGet_Manifest() noexcept {
        return reinterpret_cast<::RPG::GameCore::ConfigManifest**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x17F8u));
    }
    [[nodiscard]] static ::RPG::GameCore::ResidentPossessionConfig** StaticGet_ResidentPossessionConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::ResidentPossessionConfig**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1800u));
    }
    [[nodiscard]] static ::RPG::GameCore::ResolutionAdaptionConfigList** StaticGet_m_RAConfigList() noexcept {
        return reinterpret_cast<::RPG::GameCore::ResolutionAdaptionConfigList**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1808u));
    }
    [[nodiscard]] static ::RPG::GameCore::MonsterSneakConst** StaticGet_MonsterSneakConstConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::MonsterSneakConst**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1810u));
    }
    [[nodiscard]] static ::RPG::GameCore::GachaCutsceneConfig** StaticGet_GachaCutsceneConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::GachaCutsceneConfig**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1818u));
    }
    [[nodiscard]] static ::RPG::GameCore::TrackNpcConst** StaticGet_TrackNpcConstConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::TrackNpcConst**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1820u));
    }
    [[nodiscard]] static ::RPG::GameCore::MazeConfig** StaticGet_MazeConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::MazeConfig**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1828u));
    }
    [[nodiscard]] static ::RPG::GameCore::GameCoreConstValue** StaticGet_GameCoreConstValueConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::GameCoreConstValue**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1830u));
    }
    [[nodiscard]] static ::RPG::GameCore::LightningStrikeAreaGlobalConfig** StaticGet_LightningStrikeAreaGlobalConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::LightningStrikeAreaGlobalConfig**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1838u));
    }
    [[nodiscard]] static ::RPG::GameCore::PointEvaluatorConstValue** StaticGet_PointEvaluatorConstValue() noexcept {
        return reinterpret_cast<::RPG::GameCore::PointEvaluatorConstValue**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1840u));
    }
    [[nodiscard]] static ::RPG::GameCore::CloseupShotProcedureTemplateList** StaticGet_CloseupShotProcedureTemplateList() noexcept {
        return reinterpret_cast<::RPG::GameCore::CloseupShotProcedureTemplateList**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1848u));
    }
    [[nodiscard]] static ::RPG::GameCore::NetDefineConstValue** StaticGet_NetDefineConstValueConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::NetDefineConstValue**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1850u));
    }
    [[nodiscard]] static ::System::String** StaticGet_tmpResolutionName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x1858u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_EnableResoulutionFixCameraOffset() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x7D0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Total() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x7D4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CurProgress() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x7D8u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_LastScreenAspect() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager_TypeDefinitionIndex, 0x7DCu));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFB21030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReloadImportedConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ReloadImportedConfig { static constexpr ::std::uintptr_t rva = 0xFB1E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReloadImportedConfig"; using Fn = Fn_ReloadImportedConfig; };
    static ::System::Void ReloadImportedConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_RELOADIMPORTEDCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_RELOADIMPORTEDCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ClearImportedConfigCache = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearImportedConfigCache { static constexpr ::std::uintptr_t rva = 0xFB1E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearImportedConfigCache"; using Fn = Fn_ClearImportedConfigCache; };
    static ::System::Void ClearImportedConfigCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_CLEARIMPORTEDCONFIGCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_CLEARIMPORTEDCONFIGCACHE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadConfigManifest = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadConfigManifest { static constexpr ::std::uintptr_t rva = 0xFB1E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadConfigManifest"; using Fn = Fn_LoadConfigManifest; };
    static ::System::Void LoadConfigManifest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADCONFIGMANIFEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADCONFIGMANIFEST_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadAllConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadAllConfig { static constexpr ::std::uintptr_t rva = 0xFB1E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAllConfig"; using Fn = Fn_LoadAllConfig; };
    static ::System::Void LoadAllConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADALLCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADALLCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AsyncLoadAllConfig = ::RPG::Client::Promises::Promise* (*)(const ::MethodInfo*);
    struct Hook_AsyncLoadAllConfig { static constexpr ::std::uintptr_t rva = 0xFB1E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncLoadAllConfig"; using Fn = Fn_AsyncLoadAllConfig; };
    static ::RPG::Client::Promises::Promise* AsyncLoadAllConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_ASYNCLOADALLCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_ASYNCLOADALLCONFIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_QueueConfigLoadWork = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_QueueConfigLoadWork { static constexpr ::std::uintptr_t rva = 0xFB1EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_QueueConfigLoadWork"; using Fn = Fn_m_QueueConfigLoadWork; };
    static ::System::Void m_QueueConfigLoadWork(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_QUEUECONFIGLOADWORK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_QUEUECONFIGLOADWORK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_OnConfigLoadingProgressChanged = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_m_OnConfigLoadingProgressChanged { static constexpr ::std::uintptr_t rva = 0xFB1F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnConfigLoadingProgressChanged"; using Fn = Fn_m_OnConfigLoadingProgressChanged; };
    static ::System::Void m_OnConfigLoadingProgressChanged(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_ONCONFIGLOADINGPROGRESSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_ONCONFIGLOADINGPROGRESSCHANGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_OnConfigsLoadFinished = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_OnConfigsLoadFinished { static constexpr ::std::uintptr_t rva = 0xFB1F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnConfigsLoadFinished"; using Fn = Fn_m_OnConfigsLoadFinished; };
    static ::System::Void m_OnConfigsLoadFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_ONCONFIGSLOADFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_ONCONFIGSLOADFINISHED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UnloadAllConfig = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_UnloadAllConfig { static constexpr ::std::uintptr_t rva = 0xFB1F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadAllConfig"; using Fn = Fn_UnloadAllConfig; };
    static ::System::Void UnloadAllConfig(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_UNLOADALLCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_UNLOADALLCONFIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckLegality = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CheckLegality { static constexpr ::std::uintptr_t rva = 0xFB1F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckLegality"; using Fn = Fn_CheckLegality; };
    static ::System::Void CheckLegality(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_CHECKLEGALITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_CHECKLEGALITY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadGameCoreConstValue = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadGameCoreConstValue { static constexpr ::std::uintptr_t rva = 0xFB1F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadGameCoreConstValue"; using Fn = Fn_m_LoadGameCoreConstValue; };
    static ::System::Void m_LoadGameCoreConstValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADGAMECORECONSTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADGAMECORECONSTVALUE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadMainStoryConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadMainStoryConfig { static constexpr ::std::uintptr_t rva = 0xFB1F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadMainStoryConfig"; using Fn = Fn_m_LoadMainStoryConfig; };
    static ::System::Void m_LoadMainStoryConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADMAINSTORYCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADMAINSTORYCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadGameCoreUISetting = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadGameCoreUISetting { static constexpr ::std::uintptr_t rva = 0xFB1F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadGameCoreUISetting"; using Fn = Fn_m_LoadGameCoreUISetting; };
    static ::System::Void m_LoadGameCoreUISetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADGAMECOREUISETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADGAMECOREUISETTING_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadMarbleGameConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadMarbleGameConfig { static constexpr ::std::uintptr_t rva = 0xFB1FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadMarbleGameConfig"; using Fn = Fn_m_LoadMarbleGameConfig; };
    static ::System::Void m_LoadMarbleGameConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADMARBLEGAMECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADMARBLEGAMECONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadDebugUIConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadDebugUIConfig { static constexpr ::std::uintptr_t rva = 0xFB1FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadDebugUIConfig"; using Fn = Fn_m_LoadDebugUIConfig; };
    static ::System::Void m_LoadDebugUIConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADDEBUGUICONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADDEBUGUICONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadMazeConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadMazeConfig { static constexpr ::std::uintptr_t rva = 0xFB1FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadMazeConfig"; using Fn = Fn_m_LoadMazeConfig; };
    static ::System::Void m_LoadMazeConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADMAZECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADMAZECONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadBattleBGMConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadBattleBGMConfig { static constexpr ::std::uintptr_t rva = 0xFB1FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadBattleBGMConfig"; using Fn = Fn_m_LoadBattleBGMConfig; };
    static ::System::Void m_LoadBattleBGMConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADBATTLEBGMCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADBATTLEBGMCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadCameraShakeTemplateConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadCameraShakeTemplateConfig { static constexpr ::std::uintptr_t rva = 0xFB1FC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadCameraShakeTemplateConfig"; using Fn = Fn_m_LoadCameraShakeTemplateConfig; };
    static ::System::Void m_LoadCameraShakeTemplateConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADCAMERASHAKETEMPLATECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADCAMERASHAKETEMPLATECONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadCameraConfigMapConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadCameraConfigMapConfig { static constexpr ::std::uintptr_t rva = 0xFB1FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadCameraConfigMapConfig"; using Fn = Fn_m_LoadCameraConfigMapConfig; };
    static ::System::Void m_LoadCameraConfigMapConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADCAMERACONFIGMAPCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADCAMERACONFIGMAPCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadResolutionAdaptionConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadResolutionAdaptionConfig { static constexpr ::std::uintptr_t rva = 0xFB1FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadResolutionAdaptionConfig"; using Fn = Fn_m_LoadResolutionAdaptionConfig; };
    static ::System::Void m_LoadResolutionAdaptionConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADRESOLUTIONADAPTIONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADRESOLUTIONADAPTIONCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadSettingsConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadSettingsConfig { static constexpr ::std::uintptr_t rva = 0xFB1FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadSettingsConfig"; using Fn = Fn_m_LoadSettingsConfig; };
    static ::System::Void m_LoadSettingsConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADSETTINGSCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADSETTINGSCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadPrefabCacheConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadPrefabCacheConfig { static constexpr ::std::uintptr_t rva = 0xFB1FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadPrefabCacheConfig"; using Fn = Fn_m_LoadPrefabCacheConfig; };
    static ::System::Void m_LoadPrefabCacheConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADPREFABCACHECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADPREFABCACHECONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadNetDefineConstValueConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadNetDefineConstValueConfig { static constexpr ::std::uintptr_t rva = 0xFB1FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadNetDefineConstValueConfig"; using Fn = Fn_m_LoadNetDefineConstValueConfig; };
    static ::System::Void m_LoadNetDefineConstValueConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADNETDEFINECONSTVALUECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADNETDEFINECONSTVALUECONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadGachaCutsceneConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadGachaCutsceneConfig { static constexpr ::std::uintptr_t rva = 0xFB20040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadGachaCutsceneConfig"; using Fn = Fn_m_LoadGachaCutsceneConfig; };
    static ::System::Void m_LoadGachaCutsceneConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADGACHACUTSCENECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADGACHACUTSCENECONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadAdventureAIDefaultParameterConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadAdventureAIDefaultParameterConfig { static constexpr ::std::uintptr_t rva = 0xFB200C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadAdventureAIDefaultParameterConfig"; using Fn = Fn_m_LoadAdventureAIDefaultParameterConfig; };
    static ::System::Void m_LoadAdventureAIDefaultParameterConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADADVENTUREAIDEFAULTPARAMETERCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADADVENTUREAIDEFAULTPARAMETERCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadGamePlayMonsterSneakConstConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadGamePlayMonsterSneakConstConfig { static constexpr ::std::uintptr_t rva = 0xFB20140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadGamePlayMonsterSneakConstConfig"; using Fn = Fn_m_LoadGamePlayMonsterSneakConstConfig; };
    static ::System::Void m_LoadGamePlayMonsterSneakConstConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADGAMEPLAYMONSTERSNEAKCONSTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADGAMEPLAYMONSTERSNEAKCONSTCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadLevelGroupMainMissionPatch = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadLevelGroupMainMissionPatch { static constexpr ::std::uintptr_t rva = 0xFB201C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadLevelGroupMainMissionPatch"; using Fn = Fn_m_LoadLevelGroupMainMissionPatch; };
    static ::System::Void m_LoadLevelGroupMainMissionPatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADLEVELGROUPMAINMISSIONPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADLEVELGROUPMAINMISSIONPATCH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadPamAIConstValue = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadPamAIConstValue { static constexpr ::std::uintptr_t rva = 0xFB20240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadPamAIConstValue"; using Fn = Fn_m_LoadPamAIConstValue; };
    static ::System::Void m_LoadPamAIConstValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADPAMAICONSTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADPAMAICONSTVALUE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadGameObjectPoolConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadGameObjectPoolConfig { static constexpr ::std::uintptr_t rva = 0xFB202C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadGameObjectPoolConfig"; using Fn = Fn_m_LoadGameObjectPoolConfig; };
    static ::System::Void m_LoadGameObjectPoolConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADGAMEOBJECTPOOLCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADGAMEOBJECTPOOLCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadGamePlayTrackNpcConstConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadGamePlayTrackNpcConstConfig { static constexpr ::std::uintptr_t rva = 0xFB20340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadGamePlayTrackNpcConstConfig"; using Fn = Fn_m_LoadGamePlayTrackNpcConstConfig; };
    static ::System::Void m_LoadGamePlayTrackNpcConstConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADGAMEPLAYTRACKNPCCONSTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADGAMEPLAYTRACKNPCCONSTCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadResidentPossessionConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadResidentPossessionConfig { static constexpr ::std::uintptr_t rva = 0xFB203C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadResidentPossessionConfig"; using Fn = Fn_m_LoadResidentPossessionConfig; };
    static ::System::Void m_LoadResidentPossessionConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADRESIDENTPOSSESSIONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADRESIDENTPOSSESSIONCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadSummonUnitGlobalConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadSummonUnitGlobalConfig { static constexpr ::std::uintptr_t rva = 0xFB20440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadSummonUnitGlobalConfig"; using Fn = Fn_m_LoadSummonUnitGlobalConfig; };
    static ::System::Void m_LoadSummonUnitGlobalConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADSUMMONUNITGLOBALCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADSUMMONUNITGLOBALCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadFollowSlotConstValueConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadFollowSlotConstValueConfig { static constexpr ::std::uintptr_t rva = 0xFB204C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadFollowSlotConstValueConfig"; using Fn = Fn_m_LoadFollowSlotConstValueConfig; };
    static ::System::Void m_LoadFollowSlotConstValueConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADFOLLOWSLOTCONSTVALUECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADFOLLOWSLOTCONSTVALUECONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadPetTeamFollowSlotConstValueConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadPetTeamFollowSlotConstValueConfig { static constexpr ::std::uintptr_t rva = 0xFB20540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadPetTeamFollowSlotConstValueConfig"; using Fn = Fn_m_LoadPetTeamFollowSlotConstValueConfig; };
    static ::System::Void m_LoadPetTeamFollowSlotConstValueConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADPETTEAMFOLLOWSLOTCONSTVALUECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADPETTEAMFOLLOWSLOTCONSTVALUECONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadEntityTimelineControlGlobalConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadEntityTimelineControlGlobalConfig { static constexpr ::std::uintptr_t rva = 0xFB205F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadEntityTimelineControlGlobalConfig"; using Fn = Fn_m_LoadEntityTimelineControlGlobalConfig; };
    static ::System::Void m_LoadEntityTimelineControlGlobalConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADENTITYTIMELINECONTROLGLOBALCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADENTITYTIMELINECONTROLGLOBALCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadPointEvaluatorConstValue = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadPointEvaluatorConstValue { static constexpr ::std::uintptr_t rva = 0xFB20670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadPointEvaluatorConstValue"; using Fn = Fn_m_LoadPointEvaluatorConstValue; };
    static ::System::Void m_LoadPointEvaluatorConstValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADPOINTEVALUATORCONSTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADPOINTEVALUATORCONSTVALUE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadGlobalReactionConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadGlobalReactionConfig { static constexpr ::std::uintptr_t rva = 0xFB206F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadGlobalReactionConfig"; using Fn = Fn_m_LoadGlobalReactionConfig; };
    static ::System::Void m_LoadGlobalReactionConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADGLOBALREACTIONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADGLOBALREACTIONCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadLightningStrikeAreaGlobalConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_LoadLightningStrikeAreaGlobalConfig { static constexpr ::std::uintptr_t rva = 0xFB20770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadLightningStrikeAreaGlobalConfig"; using Fn = Fn_m_LoadLightningStrikeAreaGlobalConfig; };
    static ::System::Void m_LoadLightningStrikeAreaGlobalConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADLIGHTNINGSTRIKEAREAGLOBALCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_LOADLIGHTNINGSTRIKEAREAGLOBALCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_CurrentResolutionConfig = ::RPG::GameCore::ResolutionAdaptionConfig* (*)(const ::MethodInfo*);
    struct Hook_get_CurrentResolutionConfig { static constexpr ::std::uintptr_t rva = 0xFB20810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentResolutionConfig"; using Fn = Fn_get_CurrentResolutionConfig; };
    static ::RPG::GameCore::ResolutionAdaptionConfig* get_CurrentResolutionConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_GET_CURRENTRESOLUTIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ResolutionAdaptionConfig* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_GET_CURRENTRESOLUTIONCONFIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TryGetResolutionDeltaFromNormal = ::System::Boolean (*)(::System::Single*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_TryGetResolutionDeltaFromNormal { static constexpr ::std::uintptr_t rva = 0xFB20EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetResolutionDeltaFromNormal"; using Fn = Fn_TryGetResolutionDeltaFromNormal; };
    static ::System::Boolean TryGetResolutionDeltaFromNormal(::System::Single* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONFIGMANAGER_TRYGETRESOLUTIONDELTAFROMNORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONFIGMANAGER_TRYGETRESOLUTIONDELTAFROMNORMAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameCoreConfigManager) == 0x10, "GameCoreConfigManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
