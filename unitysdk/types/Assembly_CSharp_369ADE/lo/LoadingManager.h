#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LOADINGMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE8BCDC0)
#define RPG_CLIENT_LOADINGMANAGER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE8BD0C0)
#define RPG_CLIENT_LOADINGMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xE8C04A0)
#define RPG_CLIENT_LOADINGMANAGER_STARTSTUCKCHECK_OFFSET UNITYSDK_OFFSET(0xE8BC5F0)
#define RPG_CLIENT_LOADINGMANAGER_STOPSTUCKCHECK_OFFSET UNITYSDK_OFFSET(0xE8BC7C0)
#define RPG_CLIENT_LOADINGMANAGER_TICKSTUCKCHECK_OFFSET UNITYSDK_OFFSET(0xE8BC880)
#define RPG_CLIENT_LOADINGMANAGER_RESETSTUCKCHECKTIMERWHENWORKFINISH_OFFSET UNITYSDK_OFFSET(0xE8BCA30)
#define RPG_CLIENT_LOADINGMANAGER_TICKSTUCKCHECK_LOADMAP_OFFSET UNITYSDK_OFFSET(0xE8BC970)
#define RPG_CLIENT_LOADINGMANAGER_ONLOADMAPSTUCKSAMPLEPOINT_OFFSET UNITYSDK_OFFSET(0xE8BCB50)
#define RPG_CLIENT_LOADINGMANAGER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xE8BD460)
#define RPG_CLIENT_LOADINGMANAGER_REGISTELOADINGWORKDEFSCOUNTER_OFFSET UNITYSDK_OFFSET(0xE8BD570)
#define RPG_CLIENT_LOADINGMANAGER_STARTTICK_OFFSET UNITYSDK_OFFSET(0xE8BD680)
#define RPG_CLIENT_LOADINGMANAGER_STOPTICK_OFFSET UNITYSDK_OFFSET(0xE8BD880)
#define RPG_CLIENT_LOADINGMANAGER_SETLOADFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xE8BDB20)
#define RPG_CLIENT_LOADINGMANAGER_SETPROGRESSCHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xE8BDB70)
#define RPG_CLIENT_LOADINGMANAGER_ISGAMELOADING_OFFSET UNITYSDK_OFFSET(0xE8BDBC0)
#define RPG_CLIENT_LOADINGMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xE8BDC10)
#define RPG_CLIENT_LOADINGMANAGER_LATETICK_OFFSET UNITYSDK_OFFSET(0xE8BDE90)
#define RPG_CLIENT_LOADINGMANAGER_CUSTOMUPDATEPRELOADMANAGER_OFFSET UNITYSDK_OFFSET(0xE8BDD50)
#define RPG_CLIENT_LOADINGMANAGER_SETLOADINGCONFIGDATA_OFFSET UNITYSDK_OFFSET(0xE8BDED0)
#define RPG_CLIENT_LOADINGMANAGER_REPORTLOADINGTRYFAILCOUNT_OFFSET UNITYSDK_OFFSET(0xE8BE140)
#define RPG_CLIENT_LOADINGMANAGER_REPORTLOADINGTRYRESULT_OFFSET UNITYSDK_OFFSET(0xE8BE2A0)
#define RPG_CLIENT_LOADINGMANAGER_REPORTLOADINGADVINITEND_OFFSET UNITYSDK_OFFSET(0xE8BE400)
#define RPG_CLIENT_LOADINGMANAGER_REPORTSCREENSTUCKBEGIN_OFFSET UNITYSDK_OFFSET(0xE8BE4C0)
#define RPG_CLIENT_LOADINGMANAGER_REPORTEFFECTTRANSITIONBEGIN_OFFSET UNITYSDK_OFFSET(0xE8BE570)
#define RPG_CLIENT_LOADINGMANAGER_REPORTEFFECTTRANSITIONEND_OFFSET UNITYSDK_OFFSET(0xE8BE620)
#define RPG_CLIENT_LOADINGMANAGER_RECORDPERFORMANCEID_OFFSET UNITYSDK_OFFSET(0xE8BE750)
#define RPG_CLIENT_LOADINGMANAGER_REPORTLOADINGBEGIN_OFFSET UNITYSDK_OFFSET(0xE8BE7A0)
#define RPG_CLIENT_LOADINGMANAGER_REPORTLOADINGDATA_OFFSET UNITYSDK_OFFSET(0xE8BEA00)
#define RPG_CLIENT_LOADINGMANAGER_ISLOADINGTYPEREPORTMATCH_OFFSET UNITYSDK_OFFSET(0xE8BFC70)
#define RPG_CLIENT_LOADINGMANAGER_GETMAXLOADINGTIME_OFFSET UNITYSDK_OFFSET(0xE8BFD90)
#define RPG_CLIENT_LOADINGMANAGER_CONVERTTIMETOSECOND_OFFSET UNITYSDK_OFFSET(0xE8BFD10)
#define RPG_CLIENT_LOADINGMANAGER_TRYADDTOWATCH_OFFSET UNITYSDK_OFFSET(0xE8BFE50)
#define RPG_CLIENT_LOADINGMANAGER_REFRESHWORKDEFCOUNT_OFFSET UNITYSDK_OFFSET(0xE8BD5C0)
#define RPG_CLIENT_LOADINGMANAGER_ONQUEUENEWWORK_OFFSET UNITYSDK_OFFSET(0xE8BFF30)
#define RPG_CLIENT_LOADINGMANAGER_UPDATEFINISHPROGRESS_OFFSET UNITYSDK_OFFSET(0xE8BFF90)
#define RPG_CLIENT_LOADINGMANAGER_ONWORKFINISH_OFFSET UNITYSDK_OFFSET(0xE8C00F0)
#define RPG_CLIENT_LOADINGMANAGER_COMPUTEFINISHEDPROGRESS_OFFSET UNITYSDK_OFFSET(0xE8C00A0)
#define RPG_CLIENT_LOADINGMANAGER_COMPUTENEXTPROGRESS_OFFSET UNITYSDK_OFFSET(0xE8C03E0)
#define RPG_CLIENT_LOADINGMANAGER_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xE8C0390)
#define RPG_CLIENT_LOADINGMANAGER_GET_TOTALWORKCOUNT_OFFSET UNITYSDK_OFFSET(0xE8C0440)
#define RPG_CLIENT_LOADINGMANAGER_GET_FINISHEDWORKCOUNT_OFFSET UNITYSDK_OFFSET(0xE8C0450)
#define RPG_CLIENT_LOADINGMANAGER_GET_ENABLECUSTOMPRELOAD_OFFSET UNITYSDK_OFFSET(0xE8C0460)
#define RPG_CLIENT_LOADINGMANAGER_SET_ENABLECUSTOMPRELOAD_OFFSET UNITYSDK_OFFSET(0xE8C0470)
#define RPG_CLIENT_LOADINGMANAGER_GET_SKIPSCENEITEMFADING_OFFSET UNITYSDK_OFFSET(0xE8C0480)
#define RPG_CLIENT_LOADINGMANAGER_SET_SKIPSCENEITEMFADING_OFFSET UNITYSDK_OFFSET(0xE8C0490)

namespace RPG::Client {
namespace offsets {
struct LoadingManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63113u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReportTryLoadFails = 0x10u;
    static constexpr ::std::size_t kField_m_ReportNotifyArguments = 0x18u;
    static constexpr ::std::size_t kField_m_AsyncProcessor = 0x20u;
    static constexpr ::std::size_t kField__workDefCounter = 0x28u;
    static constexpr ::std::size_t kField_m_LoadFinishCallback = 0x30u;
    static constexpr ::std::size_t kField_m_ReportTryLoadStates = 0x38u;
    static constexpr ::std::size_t kField_m_ReportArguments = 0x40u;
    static constexpr ::std::size_t kField_m_LoadingWorks = 0x48u;
    static constexpr ::std::size_t kField_m_ProgressChangedCallback = 0x50u;
    static constexpr ::std::size_t kField_m_MonsterWaveList = 0x58u;
    static constexpr ::std::size_t kField_m_LoadMapStuckReportData = 0x60u;
    static constexpr ::std::size_t kField_m_ADVInitTimeBegin = 0x68u;
    static constexpr ::std::size_t kField_m_WorkActionTime = 0x70u;
    static constexpr ::std::size_t kField_m_WorkActionCallNums = 0x78u;
    static constexpr ::std::size_t kField_m_EffectTransitionExistTimeBegin = 0x80u;
    static constexpr ::std::size_t kField_m_LeavePerformanceMaxTime = 0x88u;
    static constexpr ::std::size_t kField_m_BattleToMazeMaxTime = 0x8Cu;
    static constexpr ::std::size_t kField_m_StuckCheckTimer = 0x90u;
    static constexpr ::std::size_t kField_m_LoadMapMaxTime = 0x94u;
    static constexpr ::std::size_t kField_m_TotalLoadingTime = 0x98u;
    static constexpr ::std::size_t kField_m_MazeToBattleMaxTime = 0xA0u;
    static constexpr ::std::size_t kField_m_EnterPerformanceMaxTime = 0xA4u;
    static constexpr ::std::size_t kField_m_FinishedWorkCount = 0xA8u;
    static constexpr ::std::size_t kField_m_LoadingType = 0xACu;
    static constexpr ::std::size_t kField_m_ScreenStuckTimeBegin = 0xB0u;
    static constexpr ::std::size_t kField_m_PerformanceID = 0xB8u;
    static constexpr ::std::size_t kField_m_StartTick = 0xBCu;
    static constexpr ::std::size_t kField_m_SkipSceneItemFading_k_u_BackingField = 0xBDu;
    static constexpr ::std::size_t kField_m_ScreenStuckTime = 0xC0u;
    static constexpr ::std::size_t kField_m_EffectTransitionExistTime = 0xC8u;
    static constexpr ::std::size_t kField_m_EnableCustomPreload_k_u_BackingField = 0xD0u;
    static constexpr ::std::size_t kField_m_LogReported = 0xD1u;
    static constexpr ::std::size_t kField_m_ResetMainCameraCullingFlag = 0xD2u;
    static constexpr ::std::size_t kField_m_ResetTargetFPSFlag = 0xD3u;
    static constexpr ::std::size_t kField_m_TotalWorkCount = 0xD4u;
    static constexpr ::std::size_t kField_m_TotalLoadingTimeBegin = 0xD8u;
    static constexpr ::std::size_t kField_m_LastMapID = 0xE0u;
    static constexpr ::std::size_t kField_m_DesignDataLoadMaxTime = 0xE4u;
    static constexpr ::std::size_t kField_m_MainCameraOriginCullingMask = 0xE8u;
    static constexpr ::std::size_t kField_m_LastStageID = 0xECu;
    static constexpr ::std::size_t kField_m_FinishedProgress = 0xF0u;
    static constexpr ::std::size_t kField_m_TargetFrameRateBeforeStartTick = 0xF4u;
    static constexpr ::std::size_t kField_m_ADVInitTime = 0xF8u;
    static constexpr ::std::size_t kField_m_WorkActionTimeBegin = 0x100u;
    static constexpr ::std::uint32_t kStatic_m_CustomUpdatePreloadManagerMarker = 0x46360u;
    static constexpr ::std::uint32_t kStatic_m_StopTickMarker = 0x46368u;
    static constexpr ::std::uint32_t kStatic_m_StartTickMarker = 0x46370u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8BCDC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE8BD0C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE8C04A0u;
    static constexpr ::std::uintptr_t kRva_m_StartStuckCheck = 0xE8BC5F0u;
    static constexpr ::std::uintptr_t kRva_m_StopStuckCheck = 0xE8BC7C0u;
    static constexpr ::std::uintptr_t kRva_m_TickStuckCheck = 0xE8BC880u;
    static constexpr ::std::uintptr_t kRva_m_ResetStuckCheckTimerWhenWorkFinish = 0xE8BCA30u;
    static constexpr ::std::uintptr_t kRva_m_TickStuckCheck_LoadMap = 0xE8BC970u;
    static constexpr ::std::uintptr_t kRva_m_OnLoadMapStuckSamplePoint = 0xE8BCB50u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xE8BD460u;
    static constexpr ::std::uintptr_t kRva_RegisteLoadingWorkDefsCounter = 0xE8BD570u;
    static constexpr ::std::uintptr_t kRva_StartTick = 0xE8BD680u;
    static constexpr ::std::uintptr_t kRva_StopTick = 0xE8BD880u;
    static constexpr ::std::uintptr_t kRva_SetLoadFinishCallback = 0xE8BDB20u;
    static constexpr ::std::uintptr_t kRva_SetProgressChangedCallback = 0xE8BDB70u;
    static constexpr ::std::uintptr_t kRva_IsGameLoading = 0xE8BDBC0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE8BDC10u;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xE8BDE90u;
    static constexpr ::std::uintptr_t kRva_m_CustomUpdatePreloadManager = 0xE8BDD50u;
    static constexpr ::std::uintptr_t kRva_SetLoadingConfigData = 0xE8BDED0u;
    static constexpr ::std::uintptr_t kRva_ReportLoadingTryFailCount = 0xE8BE140u;
    static constexpr ::std::uintptr_t kRva_ReportLoadingTryResult = 0xE8BE2A0u;
    static constexpr ::std::uintptr_t kRva_ReportLoadingADVInitEnd = 0xE8BE400u;
    static constexpr ::std::uintptr_t kRva_ReportScreenStuckBegin = 0xE8BE4C0u;
    static constexpr ::std::uintptr_t kRva_ReportEffectTransitionBegin = 0xE8BE570u;
    static constexpr ::std::uintptr_t kRva_ReportEffectTransitionEnd = 0xE8BE620u;
    static constexpr ::std::uintptr_t kRva_RecordPerformanceID = 0xE8BE750u;
    static constexpr ::std::uintptr_t kRva_ReportLoadingBegin = 0xE8BE7A0u;
    static constexpr ::std::uintptr_t kRva_ReportLoadingData = 0xE8BEA00u;
    static constexpr ::std::uintptr_t kRva_m_IsLoadingTypeReportMatch = 0xE8BFC70u;
    static constexpr ::std::uintptr_t kRva_m_GetMaxLoadingTime = 0xE8BFD90u;
    static constexpr ::std::uintptr_t kRva_m_ConvertTimeToSecond = 0xE8BFD10u;
    static constexpr ::std::uintptr_t kRva_m_TryAddToWatch = 0xE8BFE50u;
    static constexpr ::std::uintptr_t kRva_m_RefreshWorkDefCount = 0xE8BD5C0u;
    static constexpr ::std::uintptr_t kRva_m_OnQueueNewWork = 0xE8BFF30u;
    static constexpr ::std::uintptr_t kRva_m_UpdateFinishProgress = 0xE8BFF90u;
    static constexpr ::std::uintptr_t kRva_m_OnWorkFinish = 0xE8C00F0u;
    static constexpr ::std::uintptr_t kRva_m_ComputeFinishedProgress = 0xE8C00A0u;
    static constexpr ::std::uintptr_t kRva_m_ComputeNextProgress = 0xE8C03E0u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xE8C0390u;
    static constexpr ::std::uintptr_t kRva_get_TotalWorkCount = 0xE8C0440u;
    static constexpr ::std::uintptr_t kRva_get_FinishedWorkCount = 0xE8C0450u;
    static constexpr ::std::uintptr_t kRva_get_EnableCustomPreload = 0xE8C0460u;
    static constexpr ::std::uintptr_t kRva_set_EnableCustomPreload = 0xE8C0470u;
    static constexpr ::std::uintptr_t kRva_get_SkipSceneItemFading = 0xE8C0480u;
    static constexpr ::std::uintptr_t kRva_set_SkipSceneItemFading = 0xE8C0490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoadingManager_TypeDefinitionIndex = 63113u;
#pragma pack(push, 1)
class LoadingManager : public ::Il2CppObject {
public:
    using LoadingType = ::RPG::Client::LoadingManager__LoadingType;
    using VerifyLoadingType = ::RPG::Client::LoadingManager__VerifyLoadingType;
    using WorkDefCounter = ::RPG::Client::LoadingManager__WorkDefCounter;
    ::Il2CppDictionary<::System::String*, ::System::Int32>* m_ReportTryLoadFails; // 0x10
    ::Il2CppDictionary<::System::String*, ::System::String*>* m_ReportNotifyArguments; // 0x18
    ::IJOJFKGLIKA* m_AsyncProcessor; // 0x20
    ::RPG::Client::LoadingManager__WorkDefCounter* _workDefCounter; // 0x28
    ::System::Action* m_LoadFinishCallback; // 0x30
    ::Il2CppDictionary<::System::String*, ::System::Int32>* m_ReportTryLoadStates; // 0x38
    ::Il2CppDictionary<::System::String*, ::System::String*>* m_ReportArguments; // 0x40
    ::Il2CppObject* m_LoadingWorks; // 0x48
    ::Il2CppObject* m_ProgressChangedCallback; // 0x50
    ::Il2CppList<::System::String*>* m_MonsterWaveList; // 0x58
    ::PFINJBIFLHA* m_LoadMapStuckReportData; // 0x60
    ::System::UInt64 m_ADVInitTimeBegin; // 0x68
    ::System::UInt64 m_WorkActionTime; // 0x70
    ::System::Int32 m_WorkActionCallNums; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::System::UInt64 m_EffectTransitionExistTimeBegin; // 0x80
    ::System::Single m_LeavePerformanceMaxTime; // 0x88
    ::System::Single m_BattleToMazeMaxTime; // 0x8C
    ::System::Single m_StuckCheckTimer; // 0x90
    ::System::Single m_LoadMapMaxTime; // 0x94
    ::System::UInt64 m_TotalLoadingTime; // 0x98
    ::System::Single m_MazeToBattleMaxTime; // 0xA0
    ::System::Single m_EnterPerformanceMaxTime; // 0xA4
    ::System::Int32 m_FinishedWorkCount; // 0xA8
    ::System::Int32 m_LoadingType; // 0xAC
    ::System::UInt64 m_ScreenStuckTimeBegin; // 0xB0
    ::System::UInt32 m_PerformanceID; // 0xB8
    ::System::Boolean m_StartTick; // 0xBC
    ::System::Boolean m_SkipSceneItemFading_k_u_BackingField; // 0xBD
    ::std::uint8_t _pad_0xBE[0x2];
    ::System::UInt64 m_ScreenStuckTime; // 0xC0
    ::System::UInt64 m_EffectTransitionExistTime; // 0xC8
    ::System::Boolean m_EnableCustomPreload_k_u_BackingField; // 0xD0
    ::System::Boolean m_LogReported; // 0xD1
    ::System::Boolean m_ResetMainCameraCullingFlag; // 0xD2
    ::System::Boolean m_ResetTargetFPSFlag; // 0xD3
    ::System::Int32 m_TotalWorkCount; // 0xD4
    ::System::UInt64 m_TotalLoadingTimeBegin; // 0xD8
    ::System::UInt32 m_LastMapID; // 0xE0
    ::System::Single m_DesignDataLoadMaxTime; // 0xE4
    ::System::Int32 m_MainCameraOriginCullingMask; // 0xE8
    ::System::UInt32 m_LastStageID; // 0xEC
    ::System::Single m_FinishedProgress; // 0xF0
    ::System::Int32 m_TargetFrameRateBeforeStartTick; // 0xF4
    ::System::UInt64 m_ADVInitTime; // 0xF8
    ::System::UInt64 m_WorkActionTimeBegin; // 0x100
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_CustomUpdatePreloadManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(LoadingManager_TypeDefinitionIndex, 0x46360u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_StopTickMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(LoadingManager_TypeDefinitionIndex, 0x46368u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_StartTickMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(LoadingManager_TypeDefinitionIndex, 0x46370u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8BCDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::IJOJFKGLIKA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE8BD0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::IJOJFKGLIKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJOJFKGLIKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE8C04A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_StartStuckCheck = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartStuckCheck { static constexpr ::std::uintptr_t rva = 0xE8BC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartStuckCheck"; using Fn = Fn_m_StartStuckCheck; };
    ::System::Void m_StartStuckCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_STARTSTUCKCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_STARTSTUCKCHECK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StopStuckCheck = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StopStuckCheck { static constexpr ::std::uintptr_t rva = 0xE8BC7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StopStuckCheck"; using Fn = Fn_m_StopStuckCheck; };
    ::System::Void m_StopStuckCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_STOPSTUCKCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_STOPSTUCKCHECK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickStuckCheck = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickStuckCheck { static constexpr ::std::uintptr_t rva = 0xE8BC880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickStuckCheck"; using Fn = Fn_m_TickStuckCheck; };
    ::System::Void m_TickStuckCheck(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_TICKSTUCKCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_TICKSTUCKCHECK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResetStuckCheckTimerWhenWorkFinish = ::System::Void (*)(void*, ::OIJOKMHJKLJ*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ResetStuckCheckTimerWhenWorkFinish { static constexpr ::std::uintptr_t rva = 0xE8BCA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetStuckCheckTimerWhenWorkFinish"; using Fn = Fn_m_ResetStuckCheckTimerWhenWorkFinish; };
    ::System::Void m_ResetStuckCheckTimerWhenWorkFinish(::OIJOKMHJKLJ* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_RESETSTUCKCHECKTIMERWHENWORKFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIJOKMHJKLJ*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_RESETSTUCKCHECKTIMERWHENWORKFINISH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TickStuckCheck_LoadMap = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickStuckCheck_LoadMap { static constexpr ::std::uintptr_t rva = 0xE8BC970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickStuckCheck_LoadMap"; using Fn = Fn_m_TickStuckCheck_LoadMap; };
    ::System::Void m_TickStuckCheck_LoadMap(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_TICKSTUCKCHECK_LOADMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_TICKSTUCKCHECK_LOADMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLoadMapStuckSamplePoint = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnLoadMapStuckSamplePoint { static constexpr ::std::uintptr_t rva = 0xE8BCB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLoadMapStuckSamplePoint"; using Fn = Fn_m_OnLoadMapStuckSamplePoint; };
    ::System::Void m_OnLoadMapStuckSamplePoint(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_ONLOADMAPSTUCKSAMPLEPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_ONLOADMAPSTUCKSAMPLEPOINT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xE8BD460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisteLoadingWorkDefsCounter = ::System::Void (*)(void*, ::RPG::Client::LoadingManager__WorkDefCounter*, const ::MethodInfo*);
    struct Hook_RegisteLoadingWorkDefsCounter { static constexpr ::std::uintptr_t rva = 0xE8BD570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisteLoadingWorkDefsCounter"; using Fn = Fn_RegisteLoadingWorkDefsCounter; };
    ::System::Void RegisteLoadingWorkDefsCounter(::RPG::Client::LoadingManager__WorkDefCounter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_REGISTELOADINGWORKDEFSCOUNTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LoadingManager__WorkDefCounter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_REGISTELOADINGWORKDEFSCOUNTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartTick = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StartTick { static constexpr ::std::uintptr_t rva = 0xE8BD680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartTick"; using Fn = Fn_StartTick; };
    ::System::Void StartTick(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_STARTTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_STARTTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopTick { static constexpr ::std::uintptr_t rva = 0xE8BD880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopTick"; using Fn = Fn_StopTick; };
    ::System::Void StopTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_STOPTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_STOPTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLoadFinishCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetLoadFinishCallback { static constexpr ::std::uintptr_t rva = 0xE8BDB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLoadFinishCallback"; using Fn = Fn_SetLoadFinishCallback; };
    ::System::Void SetLoadFinishCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_SETLOADFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_SETLOADFINISHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetProgressChangedCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetProgressChangedCallback { static constexpr ::std::uintptr_t rva = 0xE8BDB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProgressChangedCallback"; using Fn = Fn_SetProgressChangedCallback; };
    ::System::Void SetProgressChangedCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_SETPROGRESSCHANGEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_SETPROGRESSCHANGEDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsGameLoading = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsGameLoading { static constexpr ::std::uintptr_t rva = 0xE8BDBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGameLoading"; using Fn = Fn_IsGameLoading; };
    ::System::Boolean IsGameLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_ISGAMELOADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_ISGAMELOADING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE8BDC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LateTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xE8BDE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_LATETICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CustomUpdatePreloadManager = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomUpdatePreloadManager { static constexpr ::std::uintptr_t rva = 0xE8BDD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CustomUpdatePreloadManager"; using Fn = Fn_m_CustomUpdatePreloadManager; };
    ::System::Void m_CustomUpdatePreloadManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_CUSTOMUPDATEPRELOADMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_CUSTOMUPDATEPRELOADMANAGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLoadingConfigData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLoadingConfigData { static constexpr ::std::uintptr_t rva = 0xE8BDED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLoadingConfigData"; using Fn = Fn_SetLoadingConfigData; };
    ::System::Void SetLoadingConfigData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_SETLOADINGCONFIGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_SETLOADINGCONFIGDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReportLoadingTryFailCount = ::System::Void (*)(void*, ::RPG::Client::IAssetOperation*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_ReportLoadingTryFailCount { static constexpr ::std::uintptr_t rva = 0xE8BE140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportLoadingTryFailCount"; using Fn = Fn_ReportLoadingTryFailCount; };
    ::System::Void ReportLoadingTryFailCount(::RPG::Client::IAssetOperation* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_REPORTLOADINGTRYFAILCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IAssetOperation*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_REPORTLOADINGTRYFAILCOUNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReportLoadingTryResult = ::System::Void (*)(void*, ::RPG::Client::IAssetOperation*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_ReportLoadingTryResult { static constexpr ::std::uintptr_t rva = 0xE8BE2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportLoadingTryResult"; using Fn = Fn_ReportLoadingTryResult; };
    ::System::Void ReportLoadingTryResult(::RPG::Client::IAssetOperation* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_REPORTLOADINGTRYRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IAssetOperation*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_REPORTLOADINGTRYRESULT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReportLoadingADVInitEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReportLoadingADVInitEnd { static constexpr ::std::uintptr_t rva = 0xE8BE400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportLoadingADVInitEnd"; using Fn = Fn_ReportLoadingADVInitEnd; };
    ::System::Void ReportLoadingADVInitEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_REPORTLOADINGADVINITEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_REPORTLOADINGADVINITEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReportScreenStuckBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReportScreenStuckBegin { static constexpr ::std::uintptr_t rva = 0xE8BE4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportScreenStuckBegin"; using Fn = Fn_ReportScreenStuckBegin; };
    ::System::Void ReportScreenStuckBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_REPORTSCREENSTUCKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_REPORTSCREENSTUCKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReportEffectTransitionBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReportEffectTransitionBegin { static constexpr ::std::uintptr_t rva = 0xE8BE570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportEffectTransitionBegin"; using Fn = Fn_ReportEffectTransitionBegin; };
    ::System::Void ReportEffectTransitionBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_REPORTEFFECTTRANSITIONBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_REPORTEFFECTTRANSITIONBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReportEffectTransitionEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReportEffectTransitionEnd { static constexpr ::std::uintptr_t rva = 0xE8BE620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportEffectTransitionEnd"; using Fn = Fn_ReportEffectTransitionEnd; };
    ::System::Void ReportEffectTransitionEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_REPORTEFFECTTRANSITIONEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_REPORTEFFECTTRANSITIONEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordPerformanceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RecordPerformanceID { static constexpr ::std::uintptr_t rva = 0xE8BE750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordPerformanceID"; using Fn = Fn_RecordPerformanceID; };
    ::System::Void RecordPerformanceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_RECORDPERFORMANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_RECORDPERFORMANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportLoadingBegin = ::System::Void (*)(void*, ::RPG::Client::LoadingManager__LoadingType, const ::MethodInfo*);
    struct Hook_ReportLoadingBegin { static constexpr ::std::uintptr_t rva = 0xE8BE7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportLoadingBegin"; using Fn = Fn_ReportLoadingBegin; };
    ::System::Void ReportLoadingBegin(::RPG::Client::LoadingManager__LoadingType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_REPORTLOADINGBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LoadingManager__LoadingType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_REPORTLOADINGBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportLoadingData = ::System::Void (*)(void*, ::RPG::Client::LoadingManager__VerifyLoadingType, const ::MethodInfo*);
    struct Hook_ReportLoadingData { static constexpr ::std::uintptr_t rva = 0xE8BEA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportLoadingData"; using Fn = Fn_ReportLoadingData; };
    ::System::Void ReportLoadingData(::RPG::Client::LoadingManager__VerifyLoadingType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_REPORTLOADINGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LoadingManager__VerifyLoadingType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_REPORTLOADINGDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsLoadingTypeReportMatch = ::System::Boolean (*)(void*, ::RPG::Client::LoadingManager__LoadingType, ::RPG::Client::LoadingManager__VerifyLoadingType, const ::MethodInfo*);
    struct Hook_m_IsLoadingTypeReportMatch { static constexpr ::std::uintptr_t rva = 0xE8BFC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsLoadingTypeReportMatch"; using Fn = Fn_m_IsLoadingTypeReportMatch; };
    ::System::Boolean m_IsLoadingTypeReportMatch(::RPG::Client::LoadingManager__LoadingType a1, ::RPG::Client::LoadingManager__VerifyLoadingType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_ISLOADINGTYPEREPORTMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LoadingManager__LoadingType, ::RPG::Client::LoadingManager__VerifyLoadingType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_ISLOADINGTYPEREPORTMATCH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetMaxLoadingTime = ::System::Single (*)(void*, ::RPG::Client::LoadingManager__LoadingType, const ::MethodInfo*);
    struct Hook_m_GetMaxLoadingTime { static constexpr ::std::uintptr_t rva = 0xE8BFD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMaxLoadingTime"; using Fn = Fn_m_GetMaxLoadingTime; };
    ::System::Single m_GetMaxLoadingTime(::RPG::Client::LoadingManager__LoadingType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_GETMAXLOADINGTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::LoadingManager__LoadingType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_GETMAXLOADINGTIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertTimeToSecond = ::System::Single (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_m_ConvertTimeToSecond { static constexpr ::std::uintptr_t rva = 0xE8BFD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertTimeToSecond"; using Fn = Fn_m_ConvertTimeToSecond; };
    ::System::Single m_ConvertTimeToSecond(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_CONVERTTIMETOSECOND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_CONVERTTIMETOSECOND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryAddToWatch = ::System::Void (*)(void*, ::OIJOKMHJKLJ*, const ::MethodInfo*);
    struct Hook_m_TryAddToWatch { static constexpr ::std::uintptr_t rva = 0xE8BFE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddToWatch"; using Fn = Fn_m_TryAddToWatch; };
    ::System::Void m_TryAddToWatch(::OIJOKMHJKLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_TRYADDTOWATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIJOKMHJKLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_TRYADDTOWATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshWorkDefCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshWorkDefCount { static constexpr ::std::uintptr_t rva = 0xE8BD5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshWorkDefCount"; using Fn = Fn_m_RefreshWorkDefCount; };
    ::System::Void m_RefreshWorkDefCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_REFRESHWORKDEFCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_REFRESHWORKDEFCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnQueueNewWork = ::System::Void (*)(void*, ::OIJOKMHJKLJ*, const ::MethodInfo*);
    struct Hook_m_OnQueueNewWork { static constexpr ::std::uintptr_t rva = 0xE8BFF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnQueueNewWork"; using Fn = Fn_m_OnQueueNewWork; };
    ::System::Void m_OnQueueNewWork(::OIJOKMHJKLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_ONQUEUENEWWORK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIJOKMHJKLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_ONQUEUENEWWORK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateFinishProgress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateFinishProgress { static constexpr ::std::uintptr_t rva = 0xE8BFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateFinishProgress"; using Fn = Fn_m_UpdateFinishProgress; };
    ::System::Void m_UpdateFinishProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_UPDATEFINISHPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_UPDATEFINISHPROGRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnWorkFinish = ::System::Void (*)(void*, ::OIJOKMHJKLJ*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnWorkFinish { static constexpr ::std::uintptr_t rva = 0xE8C00F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnWorkFinish"; using Fn = Fn_m_OnWorkFinish; };
    ::System::Void m_OnWorkFinish(::OIJOKMHJKLJ* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_ONWORKFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIJOKMHJKLJ*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_ONWORKFINISH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ComputeFinishedProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_ComputeFinishedProgress { static constexpr ::std::uintptr_t rva = 0xE8C00A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputeFinishedProgress"; using Fn = Fn_m_ComputeFinishedProgress; };
    ::System::Single m_ComputeFinishedProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_COMPUTEFINISHEDPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_COMPUTEFINISHEDPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ComputeNextProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_ComputeNextProgress { static constexpr ::std::uintptr_t rva = 0xE8C03E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputeNextProgress"; using Fn = Fn_m_ComputeNextProgress; };
    ::System::Single m_ComputeNextProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_COMPUTENEXTPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_COMPUTENEXTPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Progress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xE8C0390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::Single get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalWorkCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalWorkCount { static constexpr ::std::uintptr_t rva = 0xE8C0440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalWorkCount"; using Fn = Fn_get_TotalWorkCount; };
    ::System::Int32 get_TotalWorkCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_GET_TOTALWORKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_GET_TOTALWORKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishedWorkCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedWorkCount { static constexpr ::std::uintptr_t rva = 0xE8C0450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedWorkCount"; using Fn = Fn_get_FinishedWorkCount; };
    ::System::Int32 get_FinishedWorkCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_GET_FINISHEDWORKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_GET_FINISHEDWORKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableCustomPreload = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableCustomPreload { static constexpr ::std::uintptr_t rva = 0xE8C0460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableCustomPreload"; using Fn = Fn_get_EnableCustomPreload; };
    ::System::Boolean get_EnableCustomPreload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_GET_ENABLECUSTOMPRELOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_GET_ENABLECUSTOMPRELOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableCustomPreload = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableCustomPreload { static constexpr ::std::uintptr_t rva = 0xE8C0470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableCustomPreload"; using Fn = Fn_set_EnableCustomPreload; };
    ::System::Void set_EnableCustomPreload(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_SET_ENABLECUSTOMPRELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_SET_ENABLECUSTOMPRELOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkipSceneItemFading = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkipSceneItemFading { static constexpr ::std::uintptr_t rva = 0xE8C0480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkipSceneItemFading"; using Fn = Fn_get_SkipSceneItemFading; };
    ::System::Boolean get_SkipSceneItemFading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_GET_SKIPSCENEITEMFADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_GET_SKIPSCENEITEMFADING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkipSceneItemFading = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SkipSceneItemFading { static constexpr ::std::uintptr_t rva = 0xE8C0490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkipSceneItemFading"; using Fn = Fn_set_SkipSceneItemFading; };
    ::System::Void set_SkipSceneItemFading(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOADINGMANAGER_SET_SKIPSCENEITEMFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOADINGMANAGER_SET_SKIPSCENEITEMFADING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoadingManager) == 0x108, "LoadingManager size mismatch");
static_assert(offsetof(LoadingManager, m_ReportTryLoadFails) == 0x10, "LoadingManager.m_ReportTryLoadFails offset mismatch");
static_assert(offsetof(LoadingManager, m_ReportNotifyArguments) == 0x18, "LoadingManager.m_ReportNotifyArguments offset mismatch");
static_assert(offsetof(LoadingManager, m_AsyncProcessor) == 0x20, "LoadingManager.m_AsyncProcessor offset mismatch");
static_assert(offsetof(LoadingManager, _workDefCounter) == 0x28, "LoadingManager._workDefCounter offset mismatch");
static_assert(offsetof(LoadingManager, m_LoadFinishCallback) == 0x30, "LoadingManager.m_LoadFinishCallback offset mismatch");
static_assert(offsetof(LoadingManager, m_ReportTryLoadStates) == 0x38, "LoadingManager.m_ReportTryLoadStates offset mismatch");
static_assert(offsetof(LoadingManager, m_ReportArguments) == 0x40, "LoadingManager.m_ReportArguments offset mismatch");
static_assert(offsetof(LoadingManager, m_LoadingWorks) == 0x48, "LoadingManager.m_LoadingWorks offset mismatch");
static_assert(offsetof(LoadingManager, m_ProgressChangedCallback) == 0x50, "LoadingManager.m_ProgressChangedCallback offset mismatch");
static_assert(offsetof(LoadingManager, m_MonsterWaveList) == 0x58, "LoadingManager.m_MonsterWaveList offset mismatch");
static_assert(offsetof(LoadingManager, m_LoadMapStuckReportData) == 0x60, "LoadingManager.m_LoadMapStuckReportData offset mismatch");
static_assert(offsetof(LoadingManager, m_ADVInitTimeBegin) == 0x68, "LoadingManager.m_ADVInitTimeBegin offset mismatch");
static_assert(offsetof(LoadingManager, m_WorkActionTime) == 0x70, "LoadingManager.m_WorkActionTime offset mismatch");
static_assert(offsetof(LoadingManager, m_WorkActionCallNums) == 0x78, "LoadingManager.m_WorkActionCallNums offset mismatch");
static_assert(offsetof(LoadingManager, m_EffectTransitionExistTimeBegin) == 0x80, "LoadingManager.m_EffectTransitionExistTimeBegin offset mismatch");
static_assert(offsetof(LoadingManager, m_LeavePerformanceMaxTime) == 0x88, "LoadingManager.m_LeavePerformanceMaxTime offset mismatch");
static_assert(offsetof(LoadingManager, m_BattleToMazeMaxTime) == 0x8C, "LoadingManager.m_BattleToMazeMaxTime offset mismatch");
static_assert(offsetof(LoadingManager, m_StuckCheckTimer) == 0x90, "LoadingManager.m_StuckCheckTimer offset mismatch");
static_assert(offsetof(LoadingManager, m_LoadMapMaxTime) == 0x94, "LoadingManager.m_LoadMapMaxTime offset mismatch");
static_assert(offsetof(LoadingManager, m_TotalLoadingTime) == 0x98, "LoadingManager.m_TotalLoadingTime offset mismatch");
static_assert(offsetof(LoadingManager, m_MazeToBattleMaxTime) == 0xA0, "LoadingManager.m_MazeToBattleMaxTime offset mismatch");
static_assert(offsetof(LoadingManager, m_EnterPerformanceMaxTime) == 0xA4, "LoadingManager.m_EnterPerformanceMaxTime offset mismatch");
static_assert(offsetof(LoadingManager, m_FinishedWorkCount) == 0xA8, "LoadingManager.m_FinishedWorkCount offset mismatch");
static_assert(offsetof(LoadingManager, m_LoadingType) == 0xAC, "LoadingManager.m_LoadingType offset mismatch");
static_assert(offsetof(LoadingManager, m_ScreenStuckTimeBegin) == 0xB0, "LoadingManager.m_ScreenStuckTimeBegin offset mismatch");
static_assert(offsetof(LoadingManager, m_PerformanceID) == 0xB8, "LoadingManager.m_PerformanceID offset mismatch");
static_assert(offsetof(LoadingManager, m_StartTick) == 0xBC, "LoadingManager.m_StartTick offset mismatch");
static_assert(offsetof(LoadingManager, m_SkipSceneItemFading_k_u_BackingField) == 0xBD, "LoadingManager.m_SkipSceneItemFading_k_u_BackingField offset mismatch");
static_assert(offsetof(LoadingManager, m_ScreenStuckTime) == 0xC0, "LoadingManager.m_ScreenStuckTime offset mismatch");
static_assert(offsetof(LoadingManager, m_EffectTransitionExistTime) == 0xC8, "LoadingManager.m_EffectTransitionExistTime offset mismatch");
static_assert(offsetof(LoadingManager, m_EnableCustomPreload_k_u_BackingField) == 0xD0, "LoadingManager.m_EnableCustomPreload_k_u_BackingField offset mismatch");
static_assert(offsetof(LoadingManager, m_LogReported) == 0xD1, "LoadingManager.m_LogReported offset mismatch");
static_assert(offsetof(LoadingManager, m_ResetMainCameraCullingFlag) == 0xD2, "LoadingManager.m_ResetMainCameraCullingFlag offset mismatch");
static_assert(offsetof(LoadingManager, m_ResetTargetFPSFlag) == 0xD3, "LoadingManager.m_ResetTargetFPSFlag offset mismatch");
static_assert(offsetof(LoadingManager, m_TotalWorkCount) == 0xD4, "LoadingManager.m_TotalWorkCount offset mismatch");
static_assert(offsetof(LoadingManager, m_TotalLoadingTimeBegin) == 0xD8, "LoadingManager.m_TotalLoadingTimeBegin offset mismatch");
static_assert(offsetof(LoadingManager, m_LastMapID) == 0xE0, "LoadingManager.m_LastMapID offset mismatch");
static_assert(offsetof(LoadingManager, m_DesignDataLoadMaxTime) == 0xE4, "LoadingManager.m_DesignDataLoadMaxTime offset mismatch");
static_assert(offsetof(LoadingManager, m_MainCameraOriginCullingMask) == 0xE8, "LoadingManager.m_MainCameraOriginCullingMask offset mismatch");
static_assert(offsetof(LoadingManager, m_LastStageID) == 0xEC, "LoadingManager.m_LastStageID offset mismatch");
static_assert(offsetof(LoadingManager, m_FinishedProgress) == 0xF0, "LoadingManager.m_FinishedProgress offset mismatch");
static_assert(offsetof(LoadingManager, m_TargetFrameRateBeforeStartTick) == 0xF4, "LoadingManager.m_TargetFrameRateBeforeStartTick offset mismatch");
static_assert(offsetof(LoadingManager, m_ADVInitTime) == 0xF8, "LoadingManager.m_ADVInitTime offset mismatch");
static_assert(offsetof(LoadingManager, m_WorkActionTimeBegin) == 0x100, "LoadingManager.m_WorkActionTimeBegin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
