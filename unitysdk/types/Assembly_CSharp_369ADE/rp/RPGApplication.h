#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RPGAPPLICATION_CTOR_OFFSET UNITYSDK_OFFSET(0xF22F620)
#define RPG_CLIENT_RPGAPPLICATION_CCTOR_OFFSET UNITYSDK_OFFSET(0xF232E80)
#define RPG_CLIENT_RPGAPPLICATION_DISPATCHANIMATORMOVEMENTJOBSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF22E810)
#define RPG_CLIENT_RPGAPPLICATION_BEFORETICKSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF22E8A0)
#define RPG_CLIENT_RPGAPPLICATION_AFTERTICKSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF22EBD0)
#define RPG_CLIENT_RPGAPPLICATION_BEFORELATEUPDATESCHEDULE_OFFSET UNITYSDK_OFFSET(0xF22EE50)
#define RPG_CLIENT_RPGAPPLICATION_AFTERLATEUPDATESCHEDULE_OFFSET UNITYSDK_OFFSET(0xF22F100)
#define RPG_CLIENT_RPGAPPLICATION_GET_UPDATE_STEP_OFFSET UNITYSDK_OFFSET(0xF22F4A0)
#define RPG_CLIENT_RPGAPPLICATION_SET_UPDATE_STEP_OFFSET UNITYSDK_OFFSET(0xF22EB50)
#define RPG_CLIENT_RPGAPPLICATION_GET_UPDATEFRAMECOUNT_OFFSET UNITYSDK_OFFSET(0xF22F4D0)
#define RPG_CLIENT_RPGAPPLICATION_SET_UPDATEFRAMECOUNT_OFFSET UNITYSDK_OFFSET(0xF22F500)
#define RPG_CLIENT_RPGAPPLICATION_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xF22F530)
#define RPG_CLIENT_RPGAPPLICATION_ONSTART_OFFSET UNITYSDK_OFFSET(0xF22F630)
#define RPG_CLIENT_RPGAPPLICATION_ONSTARTLATER_OFFSET UNITYSDK_OFFSET(0xF22F8C0)
#define RPG_CLIENT_RPGAPPLICATION_TRYRECOVERCLOUDSAVEDATA_OFFSET UNITYSDK_OFFSET(0xF22F7F0)
#define RPG_CLIENT_RPGAPPLICATION_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0xF22FF10)
#define RPG_CLIENT_RPGAPPLICATION_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0xF230070)
#define RPG_CLIENT_RPGAPPLICATION_ONAPPLICATIONQUIT_OFFSET UNITYSDK_OFFSET(0xF2303E0)
#define RPG_CLIENT_RPGAPPLICATION_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xF2308D0)
#define RPG_CLIENT_RPGAPPLICATION_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF231810)
#define RPG_CLIENT_RPGAPPLICATION_RESTARTGAMEDEV_OFFSET UNITYSDK_OFFSET(0xF2322D0)
#define RPG_CLIENT_RPGAPPLICATION_RESTARTMAZEDEV_OFFSET UNITYSDK_OFFSET(0xF232360)
#define RPG_CLIENT_RPGAPPLICATION_RESTARTAPP_OFFSET UNITYSDK_OFFSET(0xF232410)
#define RPG_CLIENT_RPGAPPLICATION_ONSTARTNEXTFRAME_OFFSET UNITYSDK_OFFSET(0xF2325C0)
#define RPG_CLIENT_RPGAPPLICATION_STARTNEXTFRAME_OFFSET UNITYSDK_OFFSET(0xF2327C0)
#define RPG_CLIENT_RPGAPPLICATION_RESTARTAPPNEXTFRAME_OFFSET UNITYSDK_OFFSET(0xF232850)
#define RPG_CLIENT_RPGAPPLICATION_QUITAPP_OFFSET UNITYSDK_OFFSET(0xF2306F0)
#define RPG_CLIENT_RPGAPPLICATION_LIMITFRAMEMAXTIMESTEP_OFFSET UNITYSDK_OFFSET(0xF232B80)
#define RPG_CLIENT_RPGAPPLICATION_GET_ISFOCUS_OFFSET UNITYSDK_OFFSET(0xF232C20)
#define RPG_CLIENT_RPGAPPLICATION_GET_ISRECOVERFOCUS_OFFSET UNITYSDK_OFFSET(0xF232C30)
#define RPG_CLIENT_RPGAPPLICATION_SET_ISRECOVERFOCUS_OFFSET UNITYSDK_OFFSET(0xF232C40)
#define RPG_CLIENT_RPGAPPLICATION_GET_ISQUIT_OFFSET UNITYSDK_OFFSET(0xF232C50)
#define RPG_CLIENT_RPGAPPLICATION_GET_APPLICATIONNAME_OFFSET UNITYSDK_OFFSET(0xF232C60)
#define RPG_CLIENT_RPGAPPLICATION_GET_APPLICATIONID_OFFSET UNITYSDK_OFFSET(0xF232C70)
#define RPG_CLIENT_RPGAPPLICATION_UPDATEINPUTLISTENER_OFFSET UNITYSDK_OFFSET(0xF232C80)
#define RPG_CLIENT_RPGAPPLICATION_REGGLOBALNOTIFY_OFFSET UNITYSDK_OFFSET(0xF22FB50)
#define RPG_CLIENT_RPGAPPLICATION_GET_ISAPPLICATIONQUITING_OFFSET UNITYSDK_OFFSET(0xF232E60)
#define RPG_CLIENT_RPGAPPLICATION_SET_ISAPPLICATIONQUITING_OFFSET UNITYSDK_OFFSET(0xF232E70)

namespace RPG::Client {
namespace offsets {
struct RPGApplication_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72651u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameObject = 0x10u;
    static constexpr ::std::size_t kField_m_PauseApplicationTime = 0x18u;
    static constexpr ::std::size_t kField_m_LimitMaxTimeStep_LeftTime = 0x20u;
    static constexpr ::std::size_t kField_m_ApplicationStarted = 0x24u;
    static constexpr ::std::size_t kField__isRecoverFocus = 0x25u;
    static constexpr ::std::size_t kField_m_IsQuit = 0x26u;
    static constexpr ::std::size_t kField__isFocus = 0x27u;
    static constexpr ::std::size_t kField_m_IsApplicationQuiting_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_LimitMaxTimeStep = 0x2Cu;
    static constexpr ::std::size_t kField_m_TimeElapsedAccumulate = 0x30u;
    static constexpr ::std::size_t kField_m_LimitMaxTimeStep_LeftFrames = 0x34u;
    static constexpr ::std::uint32_t kStatic_UpdateTAMonoTickManagerMarker = 0x568C0u;
    static constexpr ::std::uint32_t kStatic_LateUpdateAfterLateUpdateScheduleMarker = 0x568C8u;
    static constexpr ::std::uint32_t kStatic_LateUpdateMonoEffectManagerEndOfLateTickMarker = 0x568D0u;
    static constexpr ::std::uint32_t kStatic_UpdateRendererMaterialCacheMarker = 0x568D8u;
    static constexpr ::std::uint32_t kStatic_UpdateEntityTickLodManagerMarker = 0x568E0u;
    static constexpr ::std::uint32_t kStatic_UpdateDynamicOptimizeMarker = 0x568E8u;
    static constexpr ::std::uint32_t kStatic_LateUpdateRenderingCommonMarker = 0x568F0u;
    static constexpr ::std::uint32_t kStatic_UpdateProfilerManagerMarker = 0x568F8u;
    static constexpr ::std::uint32_t kStatic_UpdatePlayGoManagerMarker = 0x56900u;
    static constexpr ::std::uint32_t kStatic_UpdateShaderWarmupManagerMarker = 0x56908u;
    static constexpr ::std::uint32_t kStatic_UpdateTimerWorkerMarker = 0x56910u;
    static constexpr ::std::uint32_t kStatic_UpdateLoadingManagerMarker = 0x56918u;
    static constexpr ::std::uint32_t kStatic_LateUpdateStackCameraManagerTickMarker = 0x56920u;
    static constexpr ::std::uint32_t kStatic_UpdateAsyncProcessorMarker = 0x56928u;
    static constexpr ::std::uint32_t kStatic_LateUpdateEmotionLateUpdateManagerMarker = 0x56930u;
    static constexpr ::std::uint32_t kStatic_LateUpdateGameObjectPoolMarker = 0x56938u;
    static constexpr ::std::uint32_t kStatic_LateUpdateShaderPropertyTransitionManagerMarker = 0x56940u;
    static constexpr ::std::uint32_t kStatic_LateUpdateAttachPointManagerMarker = 0x56948u;
    static constexpr ::std::uint32_t kStatic_UpdatePrefsTickSaveMarker = 0x56950u;
    static constexpr ::std::uint32_t kStatic_UpdateMaterialBlockEffectManagerMarker = 0x56958u;
    static constexpr ::std::uint32_t kStatic_LateUpdateLuaSystemMarker = 0x56960u;
    static constexpr ::std::uint32_t kStatic_LateUpdateCustomLateUpdateManagerMarker = 0x56968u;
    static constexpr ::std::uint32_t kStatic_LateUpdateLoadingManagerMarker = 0x56970u;
    static constexpr ::std::uint32_t kStatic_UpdateTimelineMarker = 0x56978u;
    static constexpr ::std::uint32_t kStatic_LateUpdateEffectPluginManagerEndOfLateTickMarker = 0x56980u;
    static constexpr ::std::uint32_t kStatic_UpdateTimerManagerMarker = 0x56988u;
    static constexpr ::std::uint32_t kStatic_UpdateGameObjectPoolMarker = 0x56990u;
    static constexpr ::std::uint32_t kStatic_LateUpdateStackCameraManagerCollectMarker = 0x56998u;
    static constexpr ::std::uint32_t kStatic_UpdateBattlePreloadPoolMarker = 0x569A0u;
    static constexpr ::std::uint32_t kStatic_UpdateConfigDataPoolManagerMarker = 0x569A8u;
    static constexpr ::std::uint32_t kStatic_LateUpdateCharacterEffectManagerMarker = 0x569B0u;
    static constexpr ::std::uint32_t kStatic_UpdatePipelineCameraMarker = 0x569B8u;
    static constexpr ::std::uint32_t kStatic_LateUpdateEffectPluginManagerRenderTickMarker = 0x569C0u;
    static constexpr ::std::uint32_t kStatic_UpdateNetworkMarker = 0x569C8u;
    static constexpr ::std::uint32_t kStatic_LateUpdateTAMonoTickManagerMarker = 0x569D0u;
    static constexpr ::std::uint32_t kStatic_LateUpdateThreadProfileManagerMarker = 0x569D8u;
    static constexpr ::std::uint32_t kStatic_LateUpdateEffectPluginManagerMarker = 0x569E0u;
    static constexpr ::std::uint32_t kStatic_UpdateAssetMgrMarker = 0x569E8u;
    static constexpr ::std::uint32_t kStatic_UpdateUIMarker = 0x569F0u;
    static constexpr ::std::uint32_t kStatic_LateUpdateAndroidGameStateSeriviceManagerMarker = 0x569F8u;
    static constexpr ::std::uint32_t kStatic_LateUpdateGamePhaseManagerEndOfLateTickMarker = 0x56A00u;
    static constexpr ::std::uint32_t kStatic_UpdateMonoEffectManagerMarker = 0x56A08u;
    static constexpr ::std::uint32_t kStatic_UpdateVideoManagerMarker = 0x56A10u;
    static constexpr ::std::uint32_t kStatic_m_Instance = 0x56A18u;
    static constexpr ::std::uint32_t kStatic_UpdateShaderPropertyTransitionManagerMarker = 0x56A20u;
    static constexpr ::std::uint32_t kStatic_UpdateAfterTickScheduleMarker = 0x56A28u;
    static constexpr ::std::uint32_t kStatic_LateUpdateGamePhaseManagerMarker = 0x56A30u;
    static constexpr ::std::uint32_t kStatic_UpdateGamePhaseManagerMarker = 0x56A38u;
    static constexpr ::std::uint32_t kStatic_UpdateEffectPluginManagerMarker = 0x56A40u;
    static constexpr ::std::uint32_t kStatic_LateUpdateBeforeLateUpdateScheduleMarker = 0x56A48u;
    static constexpr ::std::uint32_t kStatic_LateUpdateFollowPointMappingMarker = 0x56A50u;
    static constexpr ::std::uint32_t kStatic_UpdateAudioManagerMarker = 0x56A58u;
    static constexpr ::std::uint32_t kStatic_UpdatePrefsAutoSaveMarker = 0x56A60u;
    static constexpr ::std::uint32_t kStatic_UpdateQAManagerMarker = 0x56A68u;
    static constexpr ::std::uint32_t kStatic_UpdateBeforeTickScheduleMarker = 0x56A70u;
    static constexpr ::std::uint32_t kStatic_m_UpdateStep = 0x12B00u;
    static constexpr ::std::uint32_t kStatic_m_UpdateFrameCount_k_u_BackingField = 0x12B04u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF22F620u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF232E80u;
    static constexpr ::std::uintptr_t kRva_DispatchAnimatorMovementJobSchedule = 0xF22E810u;
    static constexpr ::std::uintptr_t kRva_m_BeforeTickSchedule = 0xF22E8A0u;
    static constexpr ::std::uintptr_t kRva_m_AfterTickSchedule = 0xF22EBD0u;
    static constexpr ::std::uintptr_t kRva_m_BeforeLateUpdateSchedule = 0xF22EE50u;
    static constexpr ::std::uintptr_t kRva_m_AfterLateUpdateSchedule = 0xF22F100u;
    static constexpr ::std::uintptr_t kRva_get_UPDATE_STEP = 0xF22F4A0u;
    static constexpr ::std::uintptr_t kRva_set_UPDATE_STEP = 0xF22EB50u;
    static constexpr ::std::uintptr_t kRva_get_UpdateFrameCount = 0xF22F4D0u;
    static constexpr ::std::uintptr_t kRva_set_UpdateFrameCount = 0xF22F500u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xF22F530u;
    static constexpr ::std::uintptr_t kRva_OnStart = 0xF22F630u;
    static constexpr ::std::uintptr_t kRva_OnStartLater = 0xF22F8C0u;
    static constexpr ::std::uintptr_t kRva_m_TryRecoverCloudSaveData = 0xF22F7F0u;
    static constexpr ::std::uintptr_t kRva_OnApplicationFocus = 0xF22FF10u;
    static constexpr ::std::uintptr_t kRva_OnApplicationPause = 0xF230070u;
    static constexpr ::std::uintptr_t kRva_OnApplicationQuit = 0xF2303E0u;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xF2308D0u;
    static constexpr ::std::uintptr_t kRva_OnLateUpdate = 0xF231810u;
    static constexpr ::std::uintptr_t kRva_RestartGameDev = 0xF2322D0u;
    static constexpr ::std::uintptr_t kRva_RestartMazeDev = 0xF232360u;
    static constexpr ::std::uintptr_t kRva_RestartApp = 0xF232410u;
    static constexpr ::std::uintptr_t kRva_OnStartNextFrame = 0xF2325C0u;
    static constexpr ::std::uintptr_t kRva_StartNextFrame = 0xF2327C0u;
    static constexpr ::std::uintptr_t kRva_RestartAppNextFrame = 0xF232850u;
    static constexpr ::std::uintptr_t kRva_QuitApp = 0xF2306F0u;
    static constexpr ::std::uintptr_t kRva_LimitFrameMaxTimeStep = 0xF232B80u;
    static constexpr ::std::uintptr_t kRva_get_IsFocus = 0xF232C20u;
    static constexpr ::std::uintptr_t kRva_get_IsRecoverFocus = 0xF232C30u;
    static constexpr ::std::uintptr_t kRva_set_IsRecoverFocus = 0xF232C40u;
    static constexpr ::std::uintptr_t kRva_get_IsQuit = 0xF232C50u;
    static constexpr ::std::uintptr_t kRva_get_ApplicationName = 0xF232C60u;
    static constexpr ::std::uintptr_t kRva_get_ApplicationID = 0xF232C70u;
    static constexpr ::std::uintptr_t kRva_m_UpdateInputListener = 0xF232C80u;
    static constexpr ::std::uintptr_t kRva_m_RegGlobalNotify = 0xF22FB50u;
    static constexpr ::std::uintptr_t kRva_get_IsApplicationQuiting = 0xF232E60u;
    static constexpr ::std::uintptr_t kRva_set_IsApplicationQuiting = 0xF232E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGApplication_TypeDefinitionIndex = 72651u;
#pragma pack(push, 1)
class RPGApplication : public ::Il2CppObject {
public:
    using UpdateStep = ::RPG::Client::RPGApplication__UpdateStep;
    using u_u_O = ::RPG::Client::RPGApplication__u_u_O;
    using u_u_c_u_DisplayClass17_0 = ::RPG::Client::RPGApplication__u_u_c_u_DisplayClass17_0;
    using m_StartNextFrame_d_u_29 = ::RPG::Client::RPGApplication__m_StartNextFrame_d_u_29;
    ::UnityEngine::GameObject* m_GameObject; // 0x10
    ::System::UInt64 m_PauseApplicationTime; // 0x18
    ::System::Single m_LimitMaxTimeStep_LeftTime; // 0x20
    ::System::Boolean m_ApplicationStarted; // 0x24
    ::System::Boolean _isRecoverFocus; // 0x25
    ::System::Boolean m_IsQuit; // 0x26
    ::System::Boolean _isFocus; // 0x27
    ::System::Boolean m_IsApplicationQuiting_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single m_LimitMaxTimeStep; // 0x2C
    ::System::Single m_TimeElapsedAccumulate; // 0x30
    ::System::Int32 m_LimitMaxTimeStep_LeftFrames; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateTAMonoTickManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x568C0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateAfterLateUpdateScheduleMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x568C8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateMonoEffectManagerEndOfLateTickMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x568D0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateRendererMaterialCacheMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x568D8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateEntityTickLodManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x568E0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateDynamicOptimizeMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x568E8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateRenderingCommonMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x568F0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateProfilerManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x568F8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdatePlayGoManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56900u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateShaderWarmupManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56908u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateTimerWorkerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56910u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateLoadingManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56918u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateStackCameraManagerTickMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56920u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateAsyncProcessorMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56928u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateEmotionLateUpdateManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56930u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateGameObjectPoolMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56938u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateShaderPropertyTransitionManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56940u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateAttachPointManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56948u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdatePrefsTickSaveMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56950u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateMaterialBlockEffectManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56958u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateLuaSystemMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56960u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateCustomLateUpdateManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56968u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateLoadingManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56970u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateTimelineMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56978u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateEffectPluginManagerEndOfLateTickMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56980u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateTimerManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56988u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateGameObjectPoolMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56990u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateStackCameraManagerCollectMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56998u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateBattlePreloadPoolMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x569A0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateConfigDataPoolManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x569A8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateCharacterEffectManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x569B0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdatePipelineCameraMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x569B8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateEffectPluginManagerRenderTickMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x569C0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateNetworkMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x569C8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateTAMonoTickManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x569D0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateThreadProfileManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x569D8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateEffectPluginManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x569E0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateAssetMgrMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x569E8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateUIMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x569F0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateAndroidGameStateSeriviceManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x569F8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateGamePhaseManagerEndOfLateTickMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56A00u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateMonoEffectManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56A08u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateVideoManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56A10u));
    }
    [[nodiscard]] static ::RPG::Client::RPGApplication** StaticGet_m_Instance() noexcept {
        return reinterpret_cast<::RPG::Client::RPGApplication**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56A18u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateShaderPropertyTransitionManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56A20u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateAfterTickScheduleMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56A28u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateGamePhaseManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56A30u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateGamePhaseManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56A38u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateEffectPluginManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56A40u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateBeforeLateUpdateScheduleMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56A48u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateFollowPointMappingMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56A50u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateAudioManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56A58u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdatePrefsAutoSaveMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56A60u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateQAManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56A68u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateBeforeTickScheduleMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x56A70u));
    }
    [[nodiscard]] static ::RPG::Client::RPGApplication__UpdateStep* StaticGet_m_UpdateStep() noexcept {
        return reinterpret_cast<::RPG::Client::RPGApplication__UpdateStep*>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x12B00u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_UpdateFrameCount_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication_TypeDefinitionIndex, 0x12B04u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF22F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF232E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DispatchAnimatorMovementJobSchedule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DispatchAnimatorMovementJobSchedule { static constexpr ::std::uintptr_t rva = 0xF22E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DispatchAnimatorMovementJobSchedule"; using Fn = Fn_DispatchAnimatorMovementJobSchedule; };
    ::System::Void DispatchAnimatorMovementJobSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_DISPATCHANIMATORMOVEMENTJOBSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_DISPATCHANIMATORMOVEMENTJOBSCHEDULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BeforeTickSchedule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BeforeTickSchedule { static constexpr ::std::uintptr_t rva = 0xF22E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BeforeTickSchedule"; using Fn = Fn_m_BeforeTickSchedule; };
    ::System::Void m_BeforeTickSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_BEFORETICKSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_BEFORETICKSCHEDULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AfterTickSchedule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AfterTickSchedule { static constexpr ::std::uintptr_t rva = 0xF22EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AfterTickSchedule"; using Fn = Fn_m_AfterTickSchedule; };
    ::System::Void m_AfterTickSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_AFTERTICKSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_AFTERTICKSCHEDULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BeforeLateUpdateSchedule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BeforeLateUpdateSchedule { static constexpr ::std::uintptr_t rva = 0xF22EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BeforeLateUpdateSchedule"; using Fn = Fn_m_BeforeLateUpdateSchedule; };
    ::System::Void m_BeforeLateUpdateSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_BEFORELATEUPDATESCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_BEFORELATEUPDATESCHEDULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AfterLateUpdateSchedule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AfterLateUpdateSchedule { static constexpr ::std::uintptr_t rva = 0xF22F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AfterLateUpdateSchedule"; using Fn = Fn_m_AfterLateUpdateSchedule; };
    ::System::Void m_AfterLateUpdateSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_AFTERLATEUPDATESCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_AFTERLATEUPDATESCHEDULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UPDATE_STEP = ::RPG::Client::RPGApplication__UpdateStep (*)(const ::MethodInfo*);
    struct Hook_get_UPDATE_STEP { static constexpr ::std::uintptr_t rva = 0xF22F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UPDATE_STEP"; using Fn = Fn_get_UPDATE_STEP; };
    static ::RPG::Client::RPGApplication__UpdateStep get_UPDATE_STEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_GET_UPDATE_STEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RPGApplication__UpdateStep (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_GET_UPDATE_STEP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_UPDATE_STEP = ::System::Void (*)(::RPG::Client::RPGApplication__UpdateStep, const ::MethodInfo*);
    struct Hook_set_UPDATE_STEP { static constexpr ::std::uintptr_t rva = 0xF22EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UPDATE_STEP"; using Fn = Fn_set_UPDATE_STEP; };
    static ::System::Void set_UPDATE_STEP(::RPG::Client::RPGApplication__UpdateStep a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_SET_UPDATE_STEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::RPGApplication__UpdateStep, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_SET_UPDATE_STEP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_UpdateFrameCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_UpdateFrameCount { static constexpr ::std::uintptr_t rva = 0xF22F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpdateFrameCount"; using Fn = Fn_get_UpdateFrameCount; };
    static ::System::Int32 get_UpdateFrameCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_GET_UPDATEFRAMECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_GET_UPDATEFRAMECOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_UpdateFrameCount = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_UpdateFrameCount { static constexpr ::std::uintptr_t rva = 0xF22F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpdateFrameCount"; using Fn = Fn_set_UpdateFrameCount; };
    static ::System::Void set_UpdateFrameCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_SET_UPDATEFRAMECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_SET_UPDATEFRAMECOUNT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::RPGApplication* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xF22F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::RPGApplication* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RPGApplication* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnStart = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnStart { static constexpr ::std::uintptr_t rva = 0xF22F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStart"; using Fn = Fn_OnStart; };
    ::System::Void OnStart(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_ONSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnStartLater = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStartLater { static constexpr ::std::uintptr_t rva = 0xF22F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStartLater"; using Fn = Fn_OnStartLater; };
    ::System::Void OnStartLater(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_ONSTARTLATER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_ONSTARTLATER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryRecoverCloudSaveData = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryRecoverCloudSaveData { static constexpr ::std::uintptr_t rva = 0xF22F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRecoverCloudSaveData"; using Fn = Fn_m_TryRecoverCloudSaveData; };
    ::RPG::Client::Promises::IPromise* m_TryRecoverCloudSaveData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_TRYRECOVERCLOUDSAVEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_TRYRECOVERCLOUDSAVEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnApplicationFocus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationFocus { static constexpr ::std::uintptr_t rva = 0xF22FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationFocus"; using Fn = Fn_OnApplicationFocus; };
    ::System::Void OnApplicationFocus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_ONAPPLICATIONFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_ONAPPLICATIONFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnApplicationPause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationPause { static constexpr ::std::uintptr_t rva = 0xF230070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationPause"; using Fn = Fn_OnApplicationPause; };
    ::System::Void OnApplicationPause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_ONAPPLICATIONPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_ONAPPLICATIONPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnApplicationQuit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationQuit { static constexpr ::std::uintptr_t rva = 0xF2303E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationQuit"; using Fn = Fn_OnApplicationQuit; };
    ::System::Void OnApplicationQuit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_ONAPPLICATIONQUIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_ONAPPLICATIONQUIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xF2308D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_ONUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLateUpdate { static constexpr ::std::uintptr_t rva = 0xF231810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLateUpdate"; using Fn = Fn_OnLateUpdate; };
    ::System::Void OnLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_ONLATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_ONLATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RestartGameDev = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestartGameDev { static constexpr ::std::uintptr_t rva = 0xF2322D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestartGameDev"; using Fn = Fn_RestartGameDev; };
    ::System::Void RestartGameDev(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_RESTARTGAMEDEV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_RESTARTGAMEDEV_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RestartMazeDev = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestartMazeDev { static constexpr ::std::uintptr_t rva = 0xF232360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestartMazeDev"; using Fn = Fn_RestartMazeDev; };
    ::System::Void RestartMazeDev(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_RESTARTMAZEDEV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_RESTARTMAZEDEV_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RestartApp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestartApp { static constexpr ::std::uintptr_t rva = 0xF232410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestartApp"; using Fn = Fn_RestartApp; };
    ::System::Void RestartApp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_RESTARTAPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_RESTARTAPP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStartNextFrame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStartNextFrame { static constexpr ::std::uintptr_t rva = 0xF2325C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStartNextFrame"; using Fn = Fn_OnStartNextFrame; };
    ::System::Void OnStartNextFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_ONSTARTNEXTFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_ONSTARTNEXTFRAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartNextFrame = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_StartNextFrame { static constexpr ::std::uintptr_t rva = 0xF2327C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartNextFrame"; using Fn = Fn_StartNextFrame; };
    ::System::Collections::IEnumerator* StartNextFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_STARTNEXTFRAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_STARTNEXTFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RestartAppNextFrame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestartAppNextFrame { static constexpr ::std::uintptr_t rva = 0xF232850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestartAppNextFrame"; using Fn = Fn_RestartAppNextFrame; };
    ::System::Void RestartAppNextFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_RESTARTAPPNEXTFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_RESTARTAPPNEXTFRAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_QuitApp = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_QuitApp { static constexpr ::std::uintptr_t rva = 0xF2306F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuitApp"; using Fn = Fn_QuitApp; };
    ::System::Void QuitApp(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_QUITAPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_QUITAPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LimitFrameMaxTimeStep = ::System::Void (*)(void*, ::System::Single, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_LimitFrameMaxTimeStep { static constexpr ::std::uintptr_t rva = 0xF232B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LimitFrameMaxTimeStep"; using Fn = Fn_LimitFrameMaxTimeStep; };
    ::System::Void LimitFrameMaxTimeStep(::System::Single a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_LIMITFRAMEMAXTIMESTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_LIMITFRAMEMAXTIMESTEP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsFocus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFocus { static constexpr ::std::uintptr_t rva = 0xF232C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFocus"; using Fn = Fn_get_IsFocus; };
    ::System::Boolean get_IsFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_GET_ISFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_GET_ISFOCUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRecoverFocus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRecoverFocus { static constexpr ::std::uintptr_t rva = 0xF232C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRecoverFocus"; using Fn = Fn_get_IsRecoverFocus; };
    ::System::Boolean get_IsRecoverFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_GET_ISRECOVERFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_GET_ISRECOVERFOCUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRecoverFocus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRecoverFocus { static constexpr ::std::uintptr_t rva = 0xF232C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRecoverFocus"; using Fn = Fn_set_IsRecoverFocus; };
    ::System::Void set_IsRecoverFocus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_SET_ISRECOVERFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_SET_ISRECOVERFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsQuit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsQuit { static constexpr ::std::uintptr_t rva = 0xF232C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsQuit"; using Fn = Fn_get_IsQuit; };
    ::System::Boolean get_IsQuit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_GET_ISQUIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_GET_ISQUIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ApplicationName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ApplicationName { static constexpr ::std::uintptr_t rva = 0xF232C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ApplicationName"; using Fn = Fn_get_ApplicationName; };
    ::System::String* get_ApplicationName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_GET_APPLICATIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_GET_APPLICATIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ApplicationID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ApplicationID { static constexpr ::std::uintptr_t rva = 0xF232C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ApplicationID"; using Fn = Fn_get_ApplicationID; };
    ::System::Int32 get_ApplicationID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_GET_APPLICATIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_GET_APPLICATIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateInputListener = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateInputListener { static constexpr ::std::uintptr_t rva = 0xF232C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateInputListener"; using Fn = Fn_m_UpdateInputListener; };
    ::System::Void m_UpdateInputListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_UPDATEINPUTLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_UPDATEINPUTLISTENER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegGlobalNotify = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegGlobalNotify { static constexpr ::std::uintptr_t rva = 0xF22FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegGlobalNotify"; using Fn = Fn_m_RegGlobalNotify; };
    ::System::Void m_RegGlobalNotify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_REGGLOBALNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_REGGLOBALNOTIFY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsApplicationQuiting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsApplicationQuiting { static constexpr ::std::uintptr_t rva = 0xF232E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsApplicationQuiting"; using Fn = Fn_get_IsApplicationQuiting; };
    ::System::Boolean get_IsApplicationQuiting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_GET_ISAPPLICATIONQUITING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_GET_ISAPPLICATIONQUITING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsApplicationQuiting = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsApplicationQuiting { static constexpr ::std::uintptr_t rva = 0xF232E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsApplicationQuiting"; using Fn = Fn_set_IsApplicationQuiting; };
    ::System::Void set_IsApplicationQuiting(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_SET_ISAPPLICATIONQUITING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_SET_ISAPPLICATIONQUITING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGApplication) == 0x38, "RPGApplication size mismatch");
static_assert(offsetof(RPGApplication, m_GameObject) == 0x10, "RPGApplication.m_GameObject offset mismatch");
static_assert(offsetof(RPGApplication, m_PauseApplicationTime) == 0x18, "RPGApplication.m_PauseApplicationTime offset mismatch");
static_assert(offsetof(RPGApplication, m_LimitMaxTimeStep_LeftTime) == 0x20, "RPGApplication.m_LimitMaxTimeStep_LeftTime offset mismatch");
static_assert(offsetof(RPGApplication, m_ApplicationStarted) == 0x24, "RPGApplication.m_ApplicationStarted offset mismatch");
static_assert(offsetof(RPGApplication, _isRecoverFocus) == 0x25, "RPGApplication._isRecoverFocus offset mismatch");
static_assert(offsetof(RPGApplication, m_IsQuit) == 0x26, "RPGApplication.m_IsQuit offset mismatch");
static_assert(offsetof(RPGApplication, _isFocus) == 0x27, "RPGApplication._isFocus offset mismatch");
static_assert(offsetof(RPGApplication, m_IsApplicationQuiting_k_u_BackingField) == 0x28, "RPGApplication.m_IsApplicationQuiting_k_u_BackingField offset mismatch");
static_assert(offsetof(RPGApplication, m_LimitMaxTimeStep) == 0x2C, "RPGApplication.m_LimitMaxTimeStep offset mismatch");
static_assert(offsetof(RPGApplication, m_TimeElapsedAccumulate) == 0x30, "RPGApplication.m_TimeElapsedAccumulate offset mismatch");
static_assert(offsetof(RPGApplication, m_LimitMaxTimeStep_LeftFrames) == 0x34, "RPGApplication.m_LimitMaxTimeStep_LeftFrames offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
