#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MISSIONSYSTEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEB547F0)
#define RPG_CLIENT_MISSIONSYSTEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xEB59C20)
#define RPG_CLIENT_MISSIONSYSTEM_TRYINIT_OFFSET UNITYSDK_OFFSET(0xEB55300)
#define RPG_CLIENT_MISSIONSYSTEM_TICK_OFFSET UNITYSDK_OFFSET(0xEB55710)
#define RPG_CLIENT_MISSIONSYSTEM_CLEAR_OFFSET UNITYSDK_OFFSET(0xEB55B80)
#define RPG_CLIENT_MISSIONSYSTEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEB55BC0)
#define RPG_CLIENT_MISSIONSYSTEM_TRYUNREGISTERNOTIFY_OFFSET UNITYSDK_OFFSET(0xEB561F0)
#define RPG_CLIENT_MISSIONSYSTEM_CREATESUBMISSIONINSTANCE_OFFSET UNITYSDK_OFFSET(0xEB564F0)
#define RPG_CLIENT_MISSIONSYSTEM_STARTLEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xEB56AA0)
#define RPG_CLIENT_MISSIONSYSTEM_ISSUBMISSIONRUNNING_OFFSET UNITYSDK_OFFSET(0xEB56BA0)
#define RPG_CLIENT_MISSIONSYSTEM_REGEVENT_OFFSET UNITYSDK_OFFSET(0xEB56C00)
#define RPG_CLIENT_MISSIONSYSTEM_UNREGEVENT_OFFSET UNITYSDK_OFFSET(0xEB55EA0)
#define RPG_CLIENT_MISSIONSYSTEM_INIT_OFFSET UNITYSDK_OFFSET(0xEB553F0)
#define RPG_CLIENT_MISSIONSYSTEM_PERFORMANCEOVERRIDEMISSIONAUDIOSTATE_OFFSET UNITYSDK_OFFSET(0xEB572B0)
#define RPG_CLIENT_MISSIONSYSTEM_PERFORMANCEREPLAYNEEDCREATESUBMISSIONINSTANCE_OFFSET UNITYSDK_OFFSET(0xEB56F50)
#define RPG_CLIENT_MISSIONSYSTEM_ONFINISHSUBMISSION_OFFSET UNITYSDK_OFFSET(0xEB57730)
#define RPG_CLIENT_MISSIONSYSTEM_ONDELETESUBMISSION_OFFSET UNITYSDK_OFFSET(0xEB57B10)
#define RPG_CLIENT_MISSIONSYSTEM_ONFINISHMAINMISSION_OFFSET UNITYSDK_OFFSET(0xEB57E30)
#define RPG_CLIENT_MISSIONSYSTEM_ONDELETEMAINMISSION_OFFSET UNITYSDK_OFFSET(0xEB581C0)
#define RPG_CLIENT_MISSIONSYSTEM_ONTAKENSUBMISSION_OFFSET UNITYSDK_OFFSET(0xEB58490)
#define RPG_CLIENT_MISSIONSYSTEM_ONSUBMISSIONFINISH_OFFSET UNITYSDK_OFFSET(0xEB577F0)
#define RPG_CLIENT_MISSIONSYSTEM_ONSUBMISSIONDELETE_OFFSET UNITYSDK_OFFSET(0xEB57BD0)
#define RPG_CLIENT_MISSIONSYSTEM_NEEDUSESNAPSHOTAUDIOSTATE_OFFSET UNITYSDK_OFFSET(0xEB58BE0)
#define RPG_CLIENT_MISSIONSYSTEM_REFRESHMISSIONAUDIOSETTING_OFFSET UNITYSDK_OFFSET(0xEB54B50)
#define RPG_CLIENT_MISSIONSYSTEM_CLEARMISSIONAUDIOEMOTION_OFFSET UNITYSDK_OFFSET(0xEB58D50)
#define RPG_CLIENT_MISSIONSYSTEM_CLEARMISSIONSOUNDEFFECT_OFFSET UNITYSDK_OFFSET(0xEB58DD0)
#define RPG_CLIENT_MISSIONSYSTEM_SETMISSIONAUDIOEMOTION_OFFSET UNITYSDK_OFFSET(0xEB58E50)
#define RPG_CLIENT_MISSIONSYSTEM_SETMISSIONSOUNDEFFECT_OFFSET UNITYSDK_OFFSET(0xEB591A0)
#define RPG_CLIENT_MISSIONSYSTEM_SETMISSIONAUDIOEMOTION_OFFSET_2 UNITYSDK_OFFSET(0xEB57640)
#define RPG_CLIENT_MISSIONSYSTEM_SETMISSIONSOUNDEFFECTSTATE_OFFSET UNITYSDK_OFFSET(0xEB58CA0)
#define RPG_CLIENT_MISSIONSYSTEM_ISTRACKINGSUBMISSION_OFFSET UNITYSDK_OFFSET(0xEB58ED0)
#define RPG_CLIENT_MISSIONSYSTEM_SYNCALLSCHEDULEMISSION_OFFSET UNITYSDK_OFFSET(0xEB57050)
#define RPG_CLIENT_MISSIONSYSTEM_CHECKSCHEDULEMISSIONS_OFFSET UNITYSDK_OFFSET(0xEB55770)
#define RPG_CLIENT_MISSIONSYSTEM_REGISTERALLSUBMISSIONWAYPOINT_OFFSET UNITYSDK_OFFSET(0xEB573C0)
#define RPG_CLIENT_MISSIONSYSTEM_REGISTERSINGLESUBMISSIONWAYPOINT_OFFSET UNITYSDK_OFFSET(0xEB58730)
#define RPG_CLIENT_MISSIONSYSTEM_REMOVEANDUNREGISTERALLSUBMISSIONWAYPOINT_OFFSET UNITYSDK_OFFSET(0xEB55D20)
#define RPG_CLIENT_MISSIONSYSTEM_UNREGISTERSINGLESUBMISSIONWAYPOINT_OFFSET UNITYSDK_OFFSET(0xEB59220)
#define RPG_CLIENT_MISSIONSYSTEM_REMOVEANDUNREGISTERSINGLESUBMISSIONWAYPOINT_OFFSET UNITYSDK_OFFSET(0xEB58B20)
#define RPG_CLIENT_MISSIONSYSTEM_ONGROUPREFRESHEND_OFFSET UNITYSDK_OFFSET(0xEB59540)
#define RPG_CLIENT_MISSIONSYSTEM_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xEB59590)
#define RPG_CLIENT_MISSIONSYSTEM_ONREFRESHSCHEDULEMISSION_OFFSET UNITYSDK_OFFSET(0xEB59630)
#define RPG_CLIENT_MISSIONSYSTEM_ONSYNCMISSION_OFFSET UNITYSDK_OFFSET(0xEB59680)
#define RPG_CLIENT_MISSIONSYSTEM_ONTRACKINGMISSIONCHANGED_OFFSET UNITYSDK_OFFSET(0xEB596E0)
#define RPG_CLIENT_MISSIONSYSTEM_ONNPCCREATE_OFFSET UNITYSDK_OFFSET(0xEB59750)
#define RPG_CLIENT_MISSIONSYSTEM_ONNPCDESTROY_OFFSET UNITYSDK_OFFSET(0xEB598B0)
#define RPG_CLIENT_MISSIONSYSTEM_ONMISSIONWAYPOINTCHANGE_OFFSET UNITYSDK_OFFSET(0xEB59A20)
#define RPG_CLIENT_MISSIONSYSTEM_GET_HASINIT_OFFSET UNITYSDK_OFFSET(0xEB59C10)

namespace RPG::Client {
namespace offsets {
struct MissionSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63448u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DeletedScheduleMissions = 0x10u;
    static constexpr ::std::size_t kField__subMissionWayPointTrackingMap = 0x18u;
    static constexpr ::std::size_t kField_m_OwnerWorldRef = 0x20u;
    static constexpr ::std::size_t kField_m_AdventurePhaseRef = 0x28u;
    static constexpr ::std::size_t kField_m_MissionInstanceWithGroupRunning = 0x30u;
    static constexpr ::std::size_t kField_m_ScheduleMissions = 0x38u;
    static constexpr ::std::size_t kField_m_MapDef = 0x40u;
    static constexpr ::std::size_t kField_m_MissionsTargetInCurrentFloor = 0x48u;
    static constexpr ::std::size_t kField_m_HasDisposed = 0x50u;
    static constexpr ::std::size_t kField_m_DisposeSoon = 0x51u;
    static constexpr ::std::size_t kField_m_HasInited = 0x52u;
    static constexpr ::std::size_t kField_m_HasRegistered = 0x53u;
    static constexpr ::std::uint32_t kStatic_MISSION_SYSTEM_MISSION_ID = 0x5570u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB547F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEB59C20u;
    static constexpr ::std::uintptr_t kRva_TryInit = 0xEB55300u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEB55710u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xEB55B80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEB55BC0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_TryUnregisterNotify = 0xEB561F0u;
    static constexpr ::std::uintptr_t kRva_m_CreateSubMissionInstance = 0xEB564F0u;
    static constexpr ::std::uintptr_t kRva_StartLevelGraph = 0xEB56AA0u;
    static constexpr ::std::uintptr_t kRva_IsSubMissionRunning = 0xEB56BA0u;
    static constexpr ::std::uintptr_t kRva_m_RegEvent = 0xEB56C00u;
    static constexpr ::std::uintptr_t kRva_m_UnRegEvent = 0xEB55EA0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xEB553F0u;
    static constexpr ::std::uintptr_t kRva_m_PerformanceOverrideMissionAudioState = 0xEB572B0u;
    static constexpr ::std::uintptr_t kRva_m_PerformanceReplayNeedCreateSubMissionInstance = 0xEB56F50u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishSubMission = 0xEB57730u;
    static constexpr ::std::uintptr_t kRva_m_OnDeleteSubMission = 0xEB57B10u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishMainMission = 0xEB57E30u;
    static constexpr ::std::uintptr_t kRva_m_OnDeleteMainMission = 0xEB581C0u;
    static constexpr ::std::uintptr_t kRva_m_OnTakenSubMission = 0xEB58490u;
    static constexpr ::std::uintptr_t kRva_m_OnSubMissionFinish = 0xEB577F0u;
    static constexpr ::std::uintptr_t kRva_m_OnSubMissionDelete = 0xEB57BD0u;
    static constexpr ::std::uintptr_t kRva_m_NeedUseSnapshotAudioState = 0xEB58BE0u;
    static constexpr ::std::uintptr_t kRva_RefreshMissionAudioSetting = 0xEB54B50u;
    static constexpr ::std::uintptr_t kRva_ClearMissionAudioEmotion = 0xEB58D50u;
    static constexpr ::std::uintptr_t kRva_ClearMissionSoundEffect = 0xEB58DD0u;
    static constexpr ::std::uintptr_t kRva_SetMissionAudioEmotion = 0xEB58E50u;
    static constexpr ::std::uintptr_t kRva_SetMissionSoundEffect = 0xEB591A0u;
    static constexpr ::std::uintptr_t kRva_m_SetMissionAudioEmotion = 0xEB57640u;
    static constexpr ::std::uintptr_t kRva_m_SetMissionSoundEffectState = 0xEB58CA0u;
    static constexpr ::std::uintptr_t kRva_m_IsTrackingSubmission = 0xEB58ED0u;
    static constexpr ::std::uintptr_t kRva_m_SyncAllScheduleMission = 0xEB57050u;
    static constexpr ::std::uintptr_t kRva_m_CheckScheduleMissions = 0xEB55770u;
    static constexpr ::std::uintptr_t kRva_m_RegisterAllSubMissionWayPoint = 0xEB573C0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterSingleSubMissionWayPoint = 0xEB58730u;
    static constexpr ::std::uintptr_t kRva_m_RemoveAndUnRegisterAllSubMissionWayPoint = 0xEB55D20u;
    static constexpr ::std::uintptr_t kRva_m_UnRegisterSingleSubMissionWayPoint = 0xEB59220u;
    static constexpr ::std::uintptr_t kRva_m_RemoveAndUnRegisterSingleSubMissionWayPoint = 0xEB58B20u;
    static constexpr ::std::uintptr_t kRva_m_OnGroupRefreshEnd = 0xEB59540u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEntered = 0xEB59590u;
    static constexpr ::std::uintptr_t kRva_m_OnRefreshScheduleMission = 0xEB59630u;
    static constexpr ::std::uintptr_t kRva_m_OnSyncMission = 0xEB59680u;
    static constexpr ::std::uintptr_t kRva_m_OnTrackingMissionChanged = 0xEB596E0u;
    static constexpr ::std::uintptr_t kRva_m_OnNpcCreate = 0xEB59750u;
    static constexpr ::std::uintptr_t kRva_m_OnNpcDestroy = 0xEB598B0u;
    static constexpr ::std::uintptr_t kRva_m_OnMissionWayPointChange = 0xEB59A20u;
    static constexpr ::std::uintptr_t kRva_get_HasInit = 0xEB59C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionSystem_TypeDefinitionIndex = 63448u;
#pragma pack(push, 1)
class MissionSystem : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ScheduleMission*>* m_DeletedScheduleMissions; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::DEMLILJDOKM*>* _subMissionWayPointTrackingMap; // 0x18
    ::RPG::GameCore::GameWorld* m_OwnerWorldRef; // 0x20
    ::RPG::Client::AdventurePhase* m_AdventurePhaseRef; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::PNEOBKKBONF*>* m_MissionInstanceWithGroupRunning; // 0x30
    ::Il2CppList<::RPG::Client::ScheduleMission*>* m_ScheduleMissions; // 0x38
    ::RPG::Client::MapDef* m_MapDef; // 0x40
    ::Il2CppList<::System::UInt32>* m_MissionsTargetInCurrentFloor; // 0x48
    ::System::Boolean m_HasDisposed; // 0x50
    ::System::Boolean m_DisposeSoon; // 0x51
    ::System::Boolean m_HasInited; // 0x52
    ::System::Boolean m_HasRegistered; // 0x53
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_MISSION_SYSTEM_MISSION_ID() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(MissionSystem_TypeDefinitionIndex, 0x5570u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB547F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AdventurePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEB59C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TryInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryInit { static constexpr ::std::uintptr_t rva = 0xEB55300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryInit"; using Fn = Fn_TryInit; };
    ::System::Void TryInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_TRYINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_TRYINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEB55710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xEB55B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEB55BC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TryUnregisterNotify = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryUnregisterNotify { static constexpr ::std::uintptr_t rva = 0xEB561F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUnregisterNotify"; using Fn = Fn_TryUnregisterNotify; };
    ::System::Void TryUnregisterNotify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_TRYUNREGISTERNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_TRYUNREGISTERNOTIFY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateSubMissionInstance = ::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_m_CreateSubMissionInstance { static constexpr ::std::uintptr_t rva = 0xEB564F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateSubMissionInstance"; using Fn = Fn_m_CreateSubMissionInstance; };
    ::System::Void m_CreateSubMissionInstance(::RPG::Client::SubMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_CREATESUBMISSIONINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_CREATESUBMISSIONINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartLevelGraph = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartLevelGraph { static constexpr ::std::uintptr_t rva = 0xEB56AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartLevelGraph"; using Fn = Fn_StartLevelGraph; };
    ::System::Void StartLevelGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_STARTLEVELGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_STARTLEVELGRAPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSubMissionRunning = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsSubMissionRunning { static constexpr ::std::uintptr_t rva = 0xEB56BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSubMissionRunning"; using Fn = Fn_IsSubMissionRunning; };
    ::System::Boolean IsSubMissionRunning(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_ISSUBMISSIONRUNNING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_ISSUBMISSIONRUNNING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RegEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegEvent { static constexpr ::std::uintptr_t rva = 0xEB56C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegEvent"; using Fn = Fn_m_RegEvent; };
    ::System::Void m_RegEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_REGEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_REGEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnRegEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnRegEvent { static constexpr ::std::uintptr_t rva = 0xEB55EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnRegEvent"; using Fn = Fn_m_UnRegEvent; };
    ::System::Void m_UnRegEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_UNREGEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_UNREGEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xEB553F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PerformanceOverrideMissionAudioState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PerformanceOverrideMissionAudioState { static constexpr ::std::uintptr_t rva = 0xEB572B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PerformanceOverrideMissionAudioState"; using Fn = Fn_m_PerformanceOverrideMissionAudioState; };
    ::System::Void m_PerformanceOverrideMissionAudioState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_PERFORMANCEOVERRIDEMISSIONAUDIOSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_PERFORMANCEOVERRIDEMISSIONAUDIOSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PerformanceReplayNeedCreateSubMissionInstance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_PerformanceReplayNeedCreateSubMissionInstance { static constexpr ::std::uintptr_t rva = 0xEB56F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PerformanceReplayNeedCreateSubMissionInstance"; using Fn = Fn_m_PerformanceReplayNeedCreateSubMissionInstance; };
    ::System::Boolean m_PerformanceReplayNeedCreateSubMissionInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_PERFORMANCEREPLAYNEEDCREATESUBMISSIONINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_PERFORMANCEREPLAYNEEDCREATESUBMISSIONINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFinishSubMission = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFinishSubMission { static constexpr ::std::uintptr_t rva = 0xEB57730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishSubMission"; using Fn = Fn_m_OnFinishSubMission; };
    ::System::Void m_OnFinishSubMission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_ONFINISHSUBMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_ONFINISHSUBMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDeleteSubMission = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnDeleteSubMission { static constexpr ::std::uintptr_t rva = 0xEB57B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDeleteSubMission"; using Fn = Fn_m_OnDeleteSubMission; };
    ::System::Void m_OnDeleteSubMission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_ONDELETESUBMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_ONDELETESUBMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFinishMainMission = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFinishMainMission { static constexpr ::std::uintptr_t rva = 0xEB57E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishMainMission"; using Fn = Fn_m_OnFinishMainMission; };
    ::System::Void m_OnFinishMainMission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_ONFINISHMAINMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_ONFINISHMAINMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDeleteMainMission = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnDeleteMainMission { static constexpr ::std::uintptr_t rva = 0xEB581C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDeleteMainMission"; using Fn = Fn_m_OnDeleteMainMission; };
    ::System::Void m_OnDeleteMainMission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_ONDELETEMAINMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_ONDELETEMAINMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTakenSubMission = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTakenSubMission { static constexpr ::std::uintptr_t rva = 0xEB58490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTakenSubMission"; using Fn = Fn_m_OnTakenSubMission; };
    ::System::Void m_OnTakenSubMission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_ONTAKENSUBMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_ONTAKENSUBMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSubMissionFinish = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnSubMissionFinish { static constexpr ::std::uintptr_t rva = 0xEB577F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSubMissionFinish"; using Fn = Fn_m_OnSubMissionFinish; };
    ::System::Void m_OnSubMissionFinish(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_ONSUBMISSIONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_ONSUBMISSIONFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSubMissionDelete = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnSubMissionDelete { static constexpr ::std::uintptr_t rva = 0xEB57BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSubMissionDelete"; using Fn = Fn_m_OnSubMissionDelete; };
    ::System::Void m_OnSubMissionDelete(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_ONSUBMISSIONDELETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_ONSUBMISSIONDELETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NeedUseSnapshotAudioState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_NeedUseSnapshotAudioState { static constexpr ::std::uintptr_t rva = 0xEB58BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NeedUseSnapshotAudioState"; using Fn = Fn_m_NeedUseSnapshotAudioState; };
    ::System::Boolean m_NeedUseSnapshotAudioState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_NEEDUSESNAPSHOTAUDIOSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_NEEDUSESNAPSHOTAUDIOSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshMissionAudioSetting = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RefreshMissionAudioSetting { static constexpr ::std::uintptr_t rva = 0xEB54B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshMissionAudioSetting"; using Fn = Fn_RefreshMissionAudioSetting; };
    ::System::Void RefreshMissionAudioSetting(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_REFRESHMISSIONAUDIOSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_REFRESHMISSIONAUDIOSETTING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearMissionAudioEmotion = ::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_ClearMissionAudioEmotion { static constexpr ::std::uintptr_t rva = 0xEB58D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearMissionAudioEmotion"; using Fn = Fn_ClearMissionAudioEmotion; };
    ::System::Void ClearMissionAudioEmotion(::RPG::Client::SubMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_CLEARMISSIONAUDIOEMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_CLEARMISSIONAUDIOEMOTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearMissionSoundEffect = ::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_ClearMissionSoundEffect { static constexpr ::std::uintptr_t rva = 0xEB58DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearMissionSoundEffect"; using Fn = Fn_ClearMissionSoundEffect; };
    ::System::Void ClearMissionSoundEffect(::RPG::Client::SubMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_CLEARMISSIONSOUNDEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_CLEARMISSIONSOUNDEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMissionAudioEmotion = ::System::Boolean (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_SetMissionAudioEmotion { static constexpr ::std::uintptr_t rva = 0xEB58E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMissionAudioEmotion"; using Fn = Fn_SetMissionAudioEmotion; };
    ::System::Boolean SetMissionAudioEmotion(::RPG::Client::SubMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_SETMISSIONAUDIOEMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_SETMISSIONAUDIOEMOTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMissionSoundEffect = ::System::Boolean (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_SetMissionSoundEffect { static constexpr ::std::uintptr_t rva = 0xEB591A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMissionSoundEffect"; using Fn = Fn_SetMissionSoundEffect; };
    ::System::Boolean SetMissionSoundEffect(::RPG::Client::SubMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_SETMISSIONSOUNDEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_SETMISSIONSOUNDEFFECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetMissionAudioEmotion = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SetMissionAudioEmotion { static constexpr ::std::uintptr_t rva = 0xEB57640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMissionAudioEmotion"; using Fn = Fn_m_SetMissionAudioEmotion; };
    ::System::Boolean m_SetMissionAudioEmotion(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_SETMISSIONAUDIOEMOTION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_SETMISSIONAUDIOEMOTION_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetMissionSoundEffectState = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SetMissionSoundEffectState { static constexpr ::std::uintptr_t rva = 0xEB58CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMissionSoundEffectState"; using Fn = Fn_m_SetMissionSoundEffectState; };
    ::System::Boolean m_SetMissionSoundEffectState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_SETMISSIONSOUNDEFFECTSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_SETMISSIONSOUNDEFFECTSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsTrackingSubmission = ::System::Boolean (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_m_IsTrackingSubmission { static constexpr ::std::uintptr_t rva = 0xEB58ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsTrackingSubmission"; using Fn = Fn_m_IsTrackingSubmission; };
    ::System::Boolean m_IsTrackingSubmission(::RPG::Client::SubMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_ISTRACKINGSUBMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_ISTRACKINGSUBMISSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncAllScheduleMission = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncAllScheduleMission { static constexpr ::std::uintptr_t rva = 0xEB57050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncAllScheduleMission"; using Fn = Fn_m_SyncAllScheduleMission; };
    ::System::Void m_SyncAllScheduleMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_SYNCALLSCHEDULEMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_SYNCALLSCHEDULEMISSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckScheduleMissions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckScheduleMissions { static constexpr ::std::uintptr_t rva = 0xEB55770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckScheduleMissions"; using Fn = Fn_m_CheckScheduleMissions; };
    ::System::Void m_CheckScheduleMissions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_CHECKSCHEDULEMISSIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_CHECKSCHEDULEMISSIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterAllSubMissionWayPoint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterAllSubMissionWayPoint { static constexpr ::std::uintptr_t rva = 0xEB573C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterAllSubMissionWayPoint"; using Fn = Fn_m_RegisterAllSubMissionWayPoint; };
    ::System::Void m_RegisterAllSubMissionWayPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_REGISTERALLSUBMISSIONWAYPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_REGISTERALLSUBMISSIONWAYPOINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterSingleSubMissionWayPoint = ::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_m_RegisterSingleSubMissionWayPoint { static constexpr ::std::uintptr_t rva = 0xEB58730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterSingleSubMissionWayPoint"; using Fn = Fn_m_RegisterSingleSubMissionWayPoint; };
    ::System::Void m_RegisterSingleSubMissionWayPoint(::RPG::Client::SubMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_REGISTERSINGLESUBMISSIONWAYPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_REGISTERSINGLESUBMISSIONWAYPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveAndUnRegisterAllSubMissionWayPoint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveAndUnRegisterAllSubMissionWayPoint { static constexpr ::std::uintptr_t rva = 0xEB55D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveAndUnRegisterAllSubMissionWayPoint"; using Fn = Fn_m_RemoveAndUnRegisterAllSubMissionWayPoint; };
    ::System::Void m_RemoveAndUnRegisterAllSubMissionWayPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_REMOVEANDUNREGISTERALLSUBMISSIONWAYPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_REMOVEANDUNREGISTERALLSUBMISSIONWAYPOINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnRegisterSingleSubMissionWayPoint = ::System::Void (*)(void*, ::DEMLILJDOKM*, const ::MethodInfo*);
    struct Hook_m_UnRegisterSingleSubMissionWayPoint { static constexpr ::std::uintptr_t rva = 0xEB59220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnRegisterSingleSubMissionWayPoint"; using Fn = Fn_m_UnRegisterSingleSubMissionWayPoint; };
    ::System::Void m_UnRegisterSingleSubMissionWayPoint(::DEMLILJDOKM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_UNREGISTERSINGLESUBMISSIONWAYPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEMLILJDOKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_UNREGISTERSINGLESUBMISSIONWAYPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveAndUnRegisterSingleSubMissionWayPoint = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RemoveAndUnRegisterSingleSubMissionWayPoint { static constexpr ::std::uintptr_t rva = 0xEB58B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveAndUnRegisterSingleSubMissionWayPoint"; using Fn = Fn_m_RemoveAndUnRegisterSingleSubMissionWayPoint; };
    ::System::Void m_RemoveAndUnRegisterSingleSubMissionWayPoint(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_REMOVEANDUNREGISTERSINGLESUBMISSIONWAYPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_REMOVEANDUNREGISTERSINGLESUBMISSIONWAYPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGroupRefreshEnd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGroupRefreshEnd { static constexpr ::std::uintptr_t rva = 0xEB59540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGroupRefreshEnd"; using Fn = Fn_m_OnGroupRefreshEnd; };
    ::System::Void m_OnGroupRefreshEnd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_ONGROUPREFRESHEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_ONGROUPREFRESHEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xEB59590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEntered"; using Fn = Fn_m_OnAdventurePhaseEntered; };
    ::System::Void m_OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRefreshScheduleMission = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRefreshScheduleMission { static constexpr ::std::uintptr_t rva = 0xEB59630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRefreshScheduleMission"; using Fn = Fn_m_OnRefreshScheduleMission; };
    ::System::Void m_OnRefreshScheduleMission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_ONREFRESHSCHEDULEMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_ONREFRESHSCHEDULEMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSyncMission = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSyncMission { static constexpr ::std::uintptr_t rva = 0xEB59680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSyncMission"; using Fn = Fn_m_OnSyncMission; };
    ::System::Void m_OnSyncMission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_ONSYNCMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_ONSYNCMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTrackingMissionChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrackingMissionChanged { static constexpr ::std::uintptr_t rva = 0xEB596E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrackingMissionChanged"; using Fn = Fn_m_OnTrackingMissionChanged; };
    ::System::Void m_OnTrackingMissionChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_ONTRACKINGMISSIONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_ONTRACKINGMISSIONCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNpcCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNpcCreate { static constexpr ::std::uintptr_t rva = 0xEB59750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNpcCreate"; using Fn = Fn_m_OnNpcCreate; };
    ::System::Void m_OnNpcCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_ONNPCCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_ONNPCCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNpcDestroy = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNpcDestroy { static constexpr ::std::uintptr_t rva = 0xEB598B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNpcDestroy"; using Fn = Fn_m_OnNpcDestroy; };
    ::System::Void m_OnNpcDestroy(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_ONNPCDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_ONNPCDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMissionWayPointChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMissionWayPointChange { static constexpr ::std::uintptr_t rva = 0xEB59A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMissionWayPointChange"; using Fn = Fn_m_OnMissionWayPointChange; };
    ::System::Void m_OnMissionWayPointChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_ONMISSIONWAYPOINTCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_ONMISSIONWAYPOINTCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasInit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasInit { static constexpr ::std::uintptr_t rva = 0xEB59C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasInit"; using Fn = Fn_get_HasInit; };
    ::System::Boolean get_HasInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONSYSTEM_GET_HASINIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONSYSTEM_GET_HASINIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionSystem) == 0x58, "MissionSystem size mismatch");
static_assert(offsetof(MissionSystem, m_DeletedScheduleMissions) == 0x10, "MissionSystem.m_DeletedScheduleMissions offset mismatch");
static_assert(offsetof(MissionSystem, _subMissionWayPointTrackingMap) == 0x18, "MissionSystem._subMissionWayPointTrackingMap offset mismatch");
static_assert(offsetof(MissionSystem, m_OwnerWorldRef) == 0x20, "MissionSystem.m_OwnerWorldRef offset mismatch");
static_assert(offsetof(MissionSystem, m_AdventurePhaseRef) == 0x28, "MissionSystem.m_AdventurePhaseRef offset mismatch");
static_assert(offsetof(MissionSystem, m_MissionInstanceWithGroupRunning) == 0x30, "MissionSystem.m_MissionInstanceWithGroupRunning offset mismatch");
static_assert(offsetof(MissionSystem, m_ScheduleMissions) == 0x38, "MissionSystem.m_ScheduleMissions offset mismatch");
static_assert(offsetof(MissionSystem, m_MapDef) == 0x40, "MissionSystem.m_MapDef offset mismatch");
static_assert(offsetof(MissionSystem, m_MissionsTargetInCurrentFloor) == 0x48, "MissionSystem.m_MissionsTargetInCurrentFloor offset mismatch");
static_assert(offsetof(MissionSystem, m_HasDisposed) == 0x50, "MissionSystem.m_HasDisposed offset mismatch");
static_assert(offsetof(MissionSystem, m_DisposeSoon) == 0x51, "MissionSystem.m_DisposeSoon offset mismatch");
static_assert(offsetof(MissionSystem, m_HasInited) == 0x52, "MissionSystem.m_HasInited offset mismatch");
static_assert(offsetof(MissionSystem, m_HasRegistered) == 0x53, "MissionSystem.m_HasRegistered offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
