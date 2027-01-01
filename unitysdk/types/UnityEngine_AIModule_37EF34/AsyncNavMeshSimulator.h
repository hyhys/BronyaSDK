#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AIModule_37EF34/AgentHandle.h"
#include "unitysdk/types/UnityEngine_AIModule_37EF34/AsyncAgentCreateParams.h"
#include "unitysdk/types/UnityEngine_AIModule_37EF34/NavMeshLinkData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x215510D0)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GET_VALID_OFFSET UNITYSDK_OFFSET(0x21551000)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SET_AVOIDANCEPREDICTIONTIME_OFFSET UNITYSDK_OFFSET(0x21551010)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21551020)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_INTERNAL_CALLONPREFVELOCITYFINISHED_OFFSET UNITYSDK_OFFSET(0x21551110)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_ADDLINK_OFFSET UNITYSDK_OFFSET(0x21551140)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_ADDLINKINTERNAL_OFFSET UNITYSDK_OFFSET(0x215511A0)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0x215511C0)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_RELEASE_OFFSET UNITYSDK_OFFSET(0x215510A0)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_CREATEASYNCNAVMESH_OFFSET UNITYSDK_OFFSET(0x21551250)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_ALLOCAGENT_OFFSET UNITYSDK_OFFSET(0x215512B0)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_FREEAGENT_OFFSET UNITYSDK_OFFSET(0x21551390)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SIMULATE_OFFSET UNITYSDK_OFFSET(0x215513E0)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_OVERRIDENAVMESHAREA_OFFSET UNITYSDK_OFFSET(0x21551400)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_UNLOADNAVMESH_OFFSET UNITYSDK_OFFSET(0x21551410)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_FETCHRESULT_OFFSET UNITYSDK_OFFSET(0x21551420)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SIMULATEWITHTIMESTEP_INTERNAL_OFFSET UNITYSDK_OFFSET(0x215513F0)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_ALLOCAGENT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21551350)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_FREEASYNCAGENT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x215513C0)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_INTERNAL_CREATEASYNCNAVMESHSIMULATOR_OFFSET UNITYSDK_OFFSET(0x21551100)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_INTERNAL_FREEASYNCNAVMESHSIMULATOR_OFFSET UNITYSDK_OFFSET(0x21551240)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_CREATEASYNCNAVMESH_INTERNAL_OFFSET UNITYSDK_OFFSET(0x215512A0)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETAUTOBRAKING_OFFSET UNITYSDK_OFFSET(0x21550720)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETRADIUS_OFFSET UNITYSDK_OFFSET(0x21550770)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETHEIGHT_OFFSET UNITYSDK_OFFSET(0x215507C0)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETMAXACCELERATION_OFFSET UNITYSDK_OFFSET(0x21550870)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETMAXACCELERATION_OFFSET UNITYSDK_OFFSET(0x21550810)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETMAXSPEED_OFFSET UNITYSDK_OFFSET(0x21550920)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETMAXSPEED_OFFSET UNITYSDK_OFFSET(0x215508C0)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETDESTINATION_OFFSET UNITYSDK_OFFSET(0x21550A40)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETDESTINATION_OFFSET UNITYSDK_OFFSET(0x215509A0)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETPOSITION_OFFSET UNITYSDK_OFFSET(0x21550AC0)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETOVERRIDEPOSITION_OFFSET UNITYSDK_OFFSET(0x21550B60)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETVELOCITY_OFFSET UNITYSDK_OFFSET(0x21550C80)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETVELOCITY_OFFSET UNITYSDK_OFFSET(0x21550BE0)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_STOP_OFFSET UNITYSDK_OFFSET(0x21550DF0)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_RESUME_OFFSET UNITYSDK_OFFSET(0x21550FE0)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_ADDLINKINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215511B0)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_ALLOCAGENT_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21551430)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_FREEASYNCAGENT_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21551440)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_CREATEASYNCNAVMESH_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21551450)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETAUTOBRAKING_INJECTED_OFFSET UNITYSDK_OFFSET(0x21551460)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETRADIUS_INJECTED_OFFSET UNITYSDK_OFFSET(0x21551470)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETHEIGHT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21551480)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETMAXACCELERATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21551490)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETMAXACCELERATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215514A0)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETMAXSPEED_INJECTED_OFFSET UNITYSDK_OFFSET(0x215514B0)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETMAXSPEED_INJECTED_OFFSET UNITYSDK_OFFSET(0x215514C0)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETDESTINATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215514D0)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETDESTINATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215514E0)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETPOSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215514F0)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETOVERRIDEPOSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21551500)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETVELOCITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x21551510)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETVELOCITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x21551520)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_STOP_INJECTED_OFFSET UNITYSDK_OFFSET(0x21551530)
#define UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_RESUME_INJECTED_OFFSET UNITYSDK_OFFSET(0x21551540)

namespace UnityEngine::AI {
namespace offsets {
struct AsyncNavMeshSimulator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5689u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x10u;
    static constexpr ::std::size_t kField_OnPrefVelocityFinished = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215510D0u;
    static constexpr ::std::uintptr_t kRva_get_Valid = 0x21551000u;
    static constexpr ::std::uintptr_t kRva_set_avoidancePredictionTime = 0x21551010u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21551020u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Internal_CallOnPrefVelocityFinished = 0x21551110u;
    static constexpr ::std::uintptr_t kRva_AddLink = 0x21551140u;
    static constexpr ::std::uintptr_t kRva_AddLinkInternal = 0x215511A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x215511C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Release = 0x215510A0u;
    static constexpr ::std::uintptr_t kRva_CreateAsyncNavMesh = 0x21551250u;
    static constexpr ::std::uintptr_t kRva_AllocAgent = 0x215512B0u;
    static constexpr ::std::uintptr_t kRva_FreeAgent = 0x21551390u;
    static constexpr ::std::uintptr_t kRva_Simulate = 0x215513E0u;
    static constexpr ::std::uintptr_t kRva_OverrideNavMeshArea = 0x21551400u;
    static constexpr ::std::uintptr_t kRva_UnloadNavMesh = 0x21551410u;
    static constexpr ::std::uintptr_t kRva_FetchResult = 0x21551420u;
    static constexpr ::std::uintptr_t kRva_SimulateWithTimeStep_Internal = 0x215513F0u;
    static constexpr ::std::uintptr_t kRva_AllocAgent_Internal = 0x21551350u;
    static constexpr ::std::uintptr_t kRva_FreeAsyncAgent_Internal = 0x215513C0u;
    static constexpr ::std::uintptr_t kRva_Internal_CreateAsyncNavMeshSimulator = 0x21551100u;
    static constexpr ::std::uintptr_t kRva_Internal_FreeAsyncNavMeshSimulator = 0x21551240u;
    static constexpr ::std::uintptr_t kRva_CreateAsyncNavMesh_Internal = 0x215512A0u;
    static constexpr ::std::uintptr_t kRva_SetAutoBraking = 0x21550720u;
    static constexpr ::std::uintptr_t kRva_GetRadius = 0x21550770u;
    static constexpr ::std::uintptr_t kRva_GetHeight = 0x215507C0u;
    static constexpr ::std::uintptr_t kRva_SetMaxAcceleration = 0x21550870u;
    static constexpr ::std::uintptr_t kRva_GetMaxAcceleration = 0x21550810u;
    static constexpr ::std::uintptr_t kRva_SetMaxSpeed = 0x21550920u;
    static constexpr ::std::uintptr_t kRva_GetMaxSpeed = 0x215508C0u;
    static constexpr ::std::uintptr_t kRva_SetDestination = 0x21550A40u;
    static constexpr ::std::uintptr_t kRva_GetDestination = 0x215509A0u;
    static constexpr ::std::uintptr_t kRva_GetPosition = 0x21550AC0u;
    static constexpr ::std::uintptr_t kRva_SetOverridePosition = 0x21550B60u;
    static constexpr ::std::uintptr_t kRva_SetVelocity = 0x21550C80u;
    static constexpr ::std::uintptr_t kRva_GetVelocity = 0x21550BE0u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x21550DF0u;
    static constexpr ::std::uintptr_t kRva_Resume = 0x21550FE0u;
    static constexpr ::std::uintptr_t kRva_AddLinkInternal_Injected = 0x215511B0u;
    static constexpr ::std::uintptr_t kRva_AllocAgent_Internal_Injected = 0x21551430u;
    static constexpr ::std::uintptr_t kRva_FreeAsyncAgent_Internal_Injected = 0x21551440u;
    static constexpr ::std::uintptr_t kRva_CreateAsyncNavMesh_Internal_Injected = 0x21551450u;
    static constexpr ::std::uintptr_t kRva_SetAutoBraking_Injected = 0x21551460u;
    static constexpr ::std::uintptr_t kRva_GetRadius_Injected = 0x21551470u;
    static constexpr ::std::uintptr_t kRva_GetHeight_Injected = 0x21551480u;
    static constexpr ::std::uintptr_t kRva_SetMaxAcceleration_Injected = 0x21551490u;
    static constexpr ::std::uintptr_t kRva_GetMaxAcceleration_Injected = 0x215514A0u;
    static constexpr ::std::uintptr_t kRva_SetMaxSpeed_Injected = 0x215514B0u;
    static constexpr ::std::uintptr_t kRva_GetMaxSpeed_Injected = 0x215514C0u;
    static constexpr ::std::uintptr_t kRva_SetDestination_Injected = 0x215514D0u;
    static constexpr ::std::uintptr_t kRva_GetDestination_Injected = 0x215514E0u;
    static constexpr ::std::uintptr_t kRva_GetPosition_Injected = 0x215514F0u;
    static constexpr ::std::uintptr_t kRva_SetOverridePosition_Injected = 0x21551500u;
    static constexpr ::std::uintptr_t kRva_SetVelocity_Injected = 0x21551510u;
    static constexpr ::std::uintptr_t kRva_GetVelocity_Injected = 0x21551520u;
    static constexpr ::std::uintptr_t kRva_Stop_Injected = 0x21551530u;
    static constexpr ::std::uintptr_t kRva_Resume_Injected = 0x21551540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncNavMeshSimulator_TypeDefinitionIndex = 5689u;
#pragma pack(push, 1)
class AsyncNavMeshSimulator : public ::Il2CppObject {
public:
    using PrefVelocityFinishedCallback = ::UnityEngine::AI::AsyncNavMeshSimulator__PrefVelocityFinishedCallback;
    ::System::IntPtr m_Ptr; // 0x10
    ::UnityEngine::AI::AsyncNavMeshSimulator__PrefVelocityFinishedCallback* OnPrefVelocityFinished; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215510D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Valid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Valid { static constexpr ::std::uintptr_t rva = 0x21551000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Valid"; using Fn = Fn_get_Valid; };
    ::System::Boolean get_Valid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GET_VALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GET_VALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_avoidancePredictionTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_avoidancePredictionTime { static constexpr ::std::uintptr_t rva = 0x21551010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_avoidancePredictionTime"; using Fn = Fn_set_avoidancePredictionTime; };
    ::System::Void set_avoidancePredictionTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SET_AVOIDANCEPREDICTIONTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SET_AVOIDANCEPREDICTIONTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21551020u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Internal_CallOnPrefVelocityFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Internal_CallOnPrefVelocityFinished { static constexpr ::std::uintptr_t rva = 0x21551110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CallOnPrefVelocityFinished"; using Fn = Fn_Internal_CallOnPrefVelocityFinished; };
    ::System::Void Internal_CallOnPrefVelocityFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_INTERNAL_CALLONPREFVELOCITYFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_INTERNAL_CALLONPREFVELOCITYFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddLink = ::System::Int32 (*)(void*, ::UnityEngine::AI::NavMeshLinkData, const ::MethodInfo*);
    struct Hook_AddLink { static constexpr ::std::uintptr_t rva = 0x21551140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLink"; using Fn = Fn_AddLink; };
    ::System::Int32 AddLink(::UnityEngine::AI::NavMeshLinkData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_ADDLINK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::AI::NavMeshLinkData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_ADDLINK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddLinkInternal = ::System::Int32 (*)(void*, ::UnityEngine::AI::NavMeshLinkData, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_AddLinkInternal { static constexpr ::std::uintptr_t rva = 0x215511A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLinkInternal"; using Fn = Fn_AddLinkInternal; };
    ::System::Int32 AddLinkInternal(::UnityEngine::AI::NavMeshLinkData a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_ADDLINKINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::AI::NavMeshLinkData, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_ADDLINKINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x215511C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x215510A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateAsyncNavMesh = ::System::Int32 (*)(void*, ::UnityEngine::AI::NavMeshData*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_CreateAsyncNavMesh { static constexpr ::std::uintptr_t rva = 0x21551250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAsyncNavMesh"; using Fn = Fn_CreateAsyncNavMesh; };
    ::System::Int32 CreateAsyncNavMesh(::UnityEngine::AI::NavMeshData* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_CREATEASYNCNAVMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::AI::NavMeshData*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_CREATEASYNCNAVMESH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AllocAgent = ::UnityEngine::AI::AsyncNavMeshAgent* (*)(void*, ::UnityEngine::Vector3, ::System::Int32, ::System::Int32, ::UnityEngine::AI::AsyncAgentCreateParams, const ::MethodInfo*);
    struct Hook_AllocAgent { static constexpr ::std::uintptr_t rva = 0x215512B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllocAgent"; using Fn = Fn_AllocAgent; };
    ::UnityEngine::AI::AsyncNavMeshAgent* AllocAgent(::UnityEngine::Vector3 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::AI::AsyncAgentCreateParams a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_ALLOCAGENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::AsyncNavMeshAgent* (*)(void*, ::UnityEngine::Vector3, ::System::Int32, ::System::Int32, ::UnityEngine::AI::AsyncAgentCreateParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_ALLOCAGENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FreeAgent = ::System::Void (*)(void*, ::UnityEngine::AI::AsyncNavMeshAgent*, const ::MethodInfo*);
    struct Hook_FreeAgent { static constexpr ::std::uintptr_t rva = 0x21551390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FreeAgent"; using Fn = Fn_FreeAgent; };
    ::System::Void FreeAgent(::UnityEngine::AI::AsyncNavMeshAgent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_FREEAGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::AsyncNavMeshAgent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_FREEAGENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Simulate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Simulate { static constexpr ::std::uintptr_t rva = 0x215513E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Simulate"; using Fn = Fn_Simulate; };
    ::System::Void Simulate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SIMULATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SIMULATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OverrideNavMeshArea = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OverrideNavMeshArea { static constexpr ::std::uintptr_t rva = 0x21551400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideNavMeshArea"; using Fn = Fn_OverrideNavMeshArea; };
    ::System::Void OverrideNavMeshArea(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_OVERRIDENAVMESHAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_OVERRIDENAVMESHAREA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnloadNavMesh = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UnloadNavMesh { static constexpr ::std::uintptr_t rva = 0x21551410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadNavMesh"; using Fn = Fn_UnloadNavMesh; };
    ::System::Void UnloadNavMesh(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_UNLOADNAVMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_UNLOADNAVMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FetchResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FetchResult { static constexpr ::std::uintptr_t rva = 0x21551420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchResult"; using Fn = Fn_FetchResult; };
    ::System::Void FetchResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_FETCHRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_FETCHRESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SimulateWithTimeStep_Internal = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SimulateWithTimeStep_Internal { static constexpr ::std::uintptr_t rva = 0x215513F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SimulateWithTimeStep_Internal"; using Fn = Fn_SimulateWithTimeStep_Internal; };
    ::System::Void SimulateWithTimeStep_Internal(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SIMULATEWITHTIMESTEP_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SIMULATEWITHTIMESTEP_INTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AllocAgent_Internal = ::UnityEngine::AI::AgentHandle (*)(void*, ::UnityEngine::Vector3, ::System::UInt32, ::System::Int32, ::UnityEngine::AI::AsyncAgentCreateParams, const ::MethodInfo*);
    struct Hook_AllocAgent_Internal { static constexpr ::std::uintptr_t rva = 0x21551350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllocAgent_Internal"; using Fn = Fn_AllocAgent_Internal; };
    ::UnityEngine::AI::AgentHandle AllocAgent_Internal(::UnityEngine::Vector3 a1, ::System::UInt32 a2, ::System::Int32 a3, ::UnityEngine::AI::AsyncAgentCreateParams a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_ALLOCAGENT_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::AgentHandle (*)(void*, ::UnityEngine::Vector3, ::System::UInt32, ::System::Int32, ::UnityEngine::AI::AsyncAgentCreateParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_ALLOCAGENT_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FreeAsyncAgent_Internal = ::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle, const ::MethodInfo*);
    struct Hook_FreeAsyncAgent_Internal { static constexpr ::std::uintptr_t rva = 0x215513C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FreeAsyncAgent_Internal"; using Fn = Fn_FreeAsyncAgent_Internal; };
    ::System::Void FreeAsyncAgent_Internal(::UnityEngine::AI::AgentHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_FREEASYNCAGENT_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_FREEASYNCAGENT_INTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_CreateAsyncNavMeshSimulator = ::System::IntPtr (*)(::UnityEngine::AI::AsyncNavMeshSimulator*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_Internal_CreateAsyncNavMeshSimulator { static constexpr ::std::uintptr_t rva = 0x21551100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CreateAsyncNavMeshSimulator"; using Fn = Fn_Internal_CreateAsyncNavMeshSimulator; };
    static ::System::IntPtr Internal_CreateAsyncNavMeshSimulator(::UnityEngine::AI::AsyncNavMeshSimulator* a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_INTERNAL_CREATEASYNCNAVMESHSIMULATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::UnityEngine::AI::AsyncNavMeshSimulator*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_INTERNAL_CREATEASYNCNAVMESHSIMULATOR_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Internal_FreeAsyncNavMeshSimulator = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Internal_FreeAsyncNavMeshSimulator { static constexpr ::std::uintptr_t rva = 0x21551240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_FreeAsyncNavMeshSimulator"; using Fn = Fn_Internal_FreeAsyncNavMeshSimulator; };
    static ::System::Void Internal_FreeAsyncNavMeshSimulator(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_INTERNAL_FREEASYNCNAVMESHSIMULATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_INTERNAL_FREEASYNCNAVMESHSIMULATOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateAsyncNavMesh_Internal = ::System::Int32 (*)(void*, ::UnityEngine::AI::NavMeshData*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_CreateAsyncNavMesh_Internal { static constexpr ::std::uintptr_t rva = 0x215512A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAsyncNavMesh_Internal"; using Fn = Fn_CreateAsyncNavMesh_Internal; };
    ::System::Int32 CreateAsyncNavMesh_Internal(::UnityEngine::AI::NavMeshData* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_CREATEASYNCNAVMESH_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::AI::NavMeshData*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_CREATEASYNCNAVMESH_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetAutoBraking = ::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAutoBraking { static constexpr ::std::uintptr_t rva = 0x21550720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoBraking"; using Fn = Fn_SetAutoBraking; };
    ::System::Void SetAutoBraking(::UnityEngine::AI::AgentHandle a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETAUTOBRAKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETAUTOBRAKING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRadius = ::System::Single (*)(void*, ::UnityEngine::AI::AgentHandle, const ::MethodInfo*);
    struct Hook_GetRadius { static constexpr ::std::uintptr_t rva = 0x21550770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRadius"; using Fn = Fn_GetRadius; };
    ::System::Single GetRadius(::UnityEngine::AI::AgentHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::AI::AgentHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETRADIUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHeight = ::System::Single (*)(void*, ::UnityEngine::AI::AgentHandle, const ::MethodInfo*);
    struct Hook_GetHeight { static constexpr ::std::uintptr_t rva = 0x215507C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeight"; using Fn = Fn_GetHeight; };
    ::System::Single GetHeight(::UnityEngine::AI::AgentHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::AI::AgentHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETHEIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMaxAcceleration = ::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle, ::System::Single, const ::MethodInfo*);
    struct Hook_SetMaxAcceleration { static constexpr ::std::uintptr_t rva = 0x21550870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaxAcceleration"; using Fn = Fn_SetMaxAcceleration; };
    ::System::Void SetMaxAcceleration(::UnityEngine::AI::AgentHandle a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETMAXACCELERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETMAXACCELERATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMaxAcceleration = ::System::Single (*)(void*, ::UnityEngine::AI::AgentHandle, const ::MethodInfo*);
    struct Hook_GetMaxAcceleration { static constexpr ::std::uintptr_t rva = 0x21550810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxAcceleration"; using Fn = Fn_GetMaxAcceleration; };
    ::System::Single GetMaxAcceleration(::UnityEngine::AI::AgentHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETMAXACCELERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::AI::AgentHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETMAXACCELERATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMaxSpeed = ::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle, ::System::Single, const ::MethodInfo*);
    struct Hook_SetMaxSpeed { static constexpr ::std::uintptr_t rva = 0x21550920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaxSpeed"; using Fn = Fn_SetMaxSpeed; };
    ::System::Void SetMaxSpeed(::UnityEngine::AI::AgentHandle a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETMAXSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETMAXSPEED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMaxSpeed = ::System::Single (*)(void*, ::UnityEngine::AI::AgentHandle, const ::MethodInfo*);
    struct Hook_GetMaxSpeed { static constexpr ::std::uintptr_t rva = 0x215508C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxSpeed"; using Fn = Fn_GetMaxSpeed; };
    ::System::Single GetMaxSpeed(::UnityEngine::AI::AgentHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETMAXSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::AI::AgentHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETMAXSPEED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDestination = ::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetDestination { static constexpr ::std::uintptr_t rva = 0x21550A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDestination"; using Fn = Fn_SetDestination; };
    ::System::Void SetDestination(::UnityEngine::AI::AgentHandle a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETDESTINATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETDESTINATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDestination = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::AI::AgentHandle, const ::MethodInfo*);
    struct Hook_GetDestination { static constexpr ::std::uintptr_t rva = 0x215509A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDestination"; using Fn = Fn_GetDestination; };
    ::UnityEngine::Vector3 GetDestination(::UnityEngine::AI::AgentHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETDESTINATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::AI::AgentHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETDESTINATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPosition = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::AI::AgentHandle, const ::MethodInfo*);
    struct Hook_GetPosition { static constexpr ::std::uintptr_t rva = 0x21550AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPosition"; using Fn = Fn_GetPosition; };
    ::UnityEngine::Vector3 GetPosition(::UnityEngine::AI::AgentHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::AI::AgentHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOverridePosition = ::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetOverridePosition { static constexpr ::std::uintptr_t rva = 0x21550B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverridePosition"; using Fn = Fn_SetOverridePosition; };
    ::System::Void SetOverridePosition(::UnityEngine::AI::AgentHandle a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETOVERRIDEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETOVERRIDEPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetVelocity = ::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetVelocity { static constexpr ::std::uintptr_t rva = 0x21550C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVelocity"; using Fn = Fn_SetVelocity; };
    ::System::Void SetVelocity(::UnityEngine::AI::AgentHandle a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETVELOCITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetVelocity = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::AI::AgentHandle, const ::MethodInfo*);
    struct Hook_GetVelocity { static constexpr ::std::uintptr_t rva = 0x21550BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVelocity"; using Fn = Fn_GetVelocity; };
    ::UnityEngine::Vector3 GetVelocity(::UnityEngine::AI::AgentHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::AI::AgentHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETVELOCITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x21550DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(::UnityEngine::AI::AgentHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_STOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Resume = ::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle, const ::MethodInfo*);
    struct Hook_Resume { static constexpr ::std::uintptr_t rva = 0x21550FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resume"; using Fn = Fn_Resume; };
    ::System::Void Resume(::UnityEngine::AI::AgentHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_RESUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_RESUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddLinkInternal_Injected = ::System::Int32 (*)(void*, ::UnityEngine::AI::NavMeshLinkData*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_AddLinkInternal_Injected { static constexpr ::std::uintptr_t rva = 0x215511B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLinkInternal_Injected"; using Fn = Fn_AddLinkInternal_Injected; };
    ::System::Int32 AddLinkInternal_Injected(::UnityEngine::AI::NavMeshLinkData* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_ADDLINKINTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::AI::NavMeshLinkData*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_ADDLINKINTERNAL_INJECTED_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AllocAgent_Internal_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::System::UInt32, ::System::Int32, ::UnityEngine::AI::AsyncAgentCreateParams*, ::UnityEngine::AI::AgentHandle*, const ::MethodInfo*);
    struct Hook_AllocAgent_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x21551430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllocAgent_Internal_Injected"; using Fn = Fn_AllocAgent_Internal_Injected; };
    ::System::Void AllocAgent_Internal_Injected(::UnityEngine::Vector3* a1, ::System::UInt32 a2, ::System::Int32 a3, ::UnityEngine::AI::AsyncAgentCreateParams* a4, ::UnityEngine::AI::AgentHandle* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_ALLOCAGENT_INTERNAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::System::UInt32, ::System::Int32, ::UnityEngine::AI::AsyncAgentCreateParams*, ::UnityEngine::AI::AgentHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_ALLOCAGENT_INTERNAL_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FreeAsyncAgent_Internal_Injected = ::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle*, const ::MethodInfo*);
    struct Hook_FreeAsyncAgent_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x21551440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FreeAsyncAgent_Internal_Injected"; using Fn = Fn_FreeAsyncAgent_Internal_Injected; };
    ::System::Void FreeAsyncAgent_Internal_Injected(::UnityEngine::AI::AgentHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_FREEASYNCAGENT_INTERNAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_FREEASYNCAGENT_INTERNAL_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateAsyncNavMesh_Internal_Injected = ::System::Int32 (*)(void*, ::UnityEngine::AI::NavMeshData*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_CreateAsyncNavMesh_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x21551450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAsyncNavMesh_Internal_Injected"; using Fn = Fn_CreateAsyncNavMesh_Internal_Injected; };
    ::System::Int32 CreateAsyncNavMesh_Internal_Injected(::UnityEngine::AI::NavMeshData* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_CREATEASYNCNAVMESH_INTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::AI::NavMeshData*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_CREATEASYNCNAVMESH_INTERNAL_INJECTED_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetAutoBraking_Injected = ::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAutoBraking_Injected { static constexpr ::std::uintptr_t rva = 0x21551460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoBraking_Injected"; using Fn = Fn_SetAutoBraking_Injected; };
    ::System::Void SetAutoBraking_Injected(::UnityEngine::AI::AgentHandle* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETAUTOBRAKING_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETAUTOBRAKING_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRadius_Injected = ::System::Single (*)(void*, ::UnityEngine::AI::AgentHandle*, const ::MethodInfo*);
    struct Hook_GetRadius_Injected { static constexpr ::std::uintptr_t rva = 0x21551470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRadius_Injected"; using Fn = Fn_GetRadius_Injected; };
    ::System::Single GetRadius_Injected(::UnityEngine::AI::AgentHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETRADIUS_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::AI::AgentHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETRADIUS_INJECTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHeight_Injected = ::System::Single (*)(void*, ::UnityEngine::AI::AgentHandle*, const ::MethodInfo*);
    struct Hook_GetHeight_Injected { static constexpr ::std::uintptr_t rva = 0x21551480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeight_Injected"; using Fn = Fn_GetHeight_Injected; };
    ::System::Single GetHeight_Injected(::UnityEngine::AI::AgentHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETHEIGHT_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::AI::AgentHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETHEIGHT_INJECTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMaxAcceleration_Injected = ::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetMaxAcceleration_Injected { static constexpr ::std::uintptr_t rva = 0x21551490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaxAcceleration_Injected"; using Fn = Fn_SetMaxAcceleration_Injected; };
    ::System::Void SetMaxAcceleration_Injected(::UnityEngine::AI::AgentHandle* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETMAXACCELERATION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETMAXACCELERATION_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMaxAcceleration_Injected = ::System::Single (*)(void*, ::UnityEngine::AI::AgentHandle*, const ::MethodInfo*);
    struct Hook_GetMaxAcceleration_Injected { static constexpr ::std::uintptr_t rva = 0x215514A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxAcceleration_Injected"; using Fn = Fn_GetMaxAcceleration_Injected; };
    ::System::Single GetMaxAcceleration_Injected(::UnityEngine::AI::AgentHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETMAXACCELERATION_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::AI::AgentHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETMAXACCELERATION_INJECTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMaxSpeed_Injected = ::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetMaxSpeed_Injected { static constexpr ::std::uintptr_t rva = 0x215514B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaxSpeed_Injected"; using Fn = Fn_SetMaxSpeed_Injected; };
    ::System::Void SetMaxSpeed_Injected(::UnityEngine::AI::AgentHandle* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETMAXSPEED_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETMAXSPEED_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMaxSpeed_Injected = ::System::Single (*)(void*, ::UnityEngine::AI::AgentHandle*, const ::MethodInfo*);
    struct Hook_GetMaxSpeed_Injected { static constexpr ::std::uintptr_t rva = 0x215514C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxSpeed_Injected"; using Fn = Fn_GetMaxSpeed_Injected; };
    ::System::Single GetMaxSpeed_Injected(::UnityEngine::AI::AgentHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETMAXSPEED_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::AI::AgentHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETMAXSPEED_INJECTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDestination_Injected = ::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_SetDestination_Injected { static constexpr ::std::uintptr_t rva = 0x215514D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDestination_Injected"; using Fn = Fn_SetDestination_Injected; };
    ::System::Void SetDestination_Injected(::UnityEngine::AI::AgentHandle* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETDESTINATION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETDESTINATION_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDestination_Injected = ::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetDestination_Injected { static constexpr ::std::uintptr_t rva = 0x215514E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDestination_Injected"; using Fn = Fn_GetDestination_Injected; };
    ::System::Void GetDestination_Injected(::UnityEngine::AI::AgentHandle* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETDESTINATION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETDESTINATION_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPosition_Injected = ::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetPosition_Injected { static constexpr ::std::uintptr_t rva = 0x215514F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPosition_Injected"; using Fn = Fn_GetPosition_Injected; };
    ::System::Void GetPosition_Injected(::UnityEngine::AI::AgentHandle* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETPOSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETPOSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetOverridePosition_Injected = ::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_SetOverridePosition_Injected { static constexpr ::std::uintptr_t rva = 0x21551500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverridePosition_Injected"; using Fn = Fn_SetOverridePosition_Injected; };
    ::System::Void SetOverridePosition_Injected(::UnityEngine::AI::AgentHandle* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETOVERRIDEPOSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETOVERRIDEPOSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetVelocity_Injected = ::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_SetVelocity_Injected { static constexpr ::std::uintptr_t rva = 0x21551510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVelocity_Injected"; using Fn = Fn_SetVelocity_Injected; };
    ::System::Void SetVelocity_Injected(::UnityEngine::AI::AgentHandle* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETVELOCITY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_SETVELOCITY_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetVelocity_Injected = ::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetVelocity_Injected { static constexpr ::std::uintptr_t rva = 0x21551520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVelocity_Injected"; using Fn = Fn_GetVelocity_Injected; };
    ::System::Void GetVelocity_Injected(::UnityEngine::AI::AgentHandle* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETVELOCITY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_GETVELOCITY_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Stop_Injected = ::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle*, const ::MethodInfo*);
    struct Hook_Stop_Injected { static constexpr ::std::uintptr_t rva = 0x21551530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop_Injected"; using Fn = Fn_Stop_Injected; };
    ::System::Void Stop_Injected(::UnityEngine::AI::AgentHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_STOP_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_STOP_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Resume_Injected = ::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle*, const ::MethodInfo*);
    struct Hook_Resume_Injected { static constexpr ::std::uintptr_t rva = 0x21551540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resume_Injected"; using Fn = Fn_Resume_Injected; };
    ::System::Void Resume_Injected(::UnityEngine::AI::AgentHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_RESUME_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHSIMULATOR_RESUME_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncNavMeshSimulator) == 0x20, "AsyncNavMeshSimulator size mismatch");
static_assert(offsetof(AsyncNavMeshSimulator, m_Ptr) == 0x10, "AsyncNavMeshSimulator.m_Ptr offset mismatch");
static_assert(offsetof(AsyncNavMeshSimulator, OnPrefVelocityFinished) == 0x18, "AsyncNavMeshSimulator.OnPrefVelocityFinished offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
