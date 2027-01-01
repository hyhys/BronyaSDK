#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AIModule_37EF34/OffMeshLinkData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_AI_NAVMESHAGENT_CTOR_OFFSET UNITYSDK_OFFSET(0x21552670)
#define UNITYENGINE_AI_NAVMESHAGENT_SETDESTINATION_OFFSET UNITYSDK_OFFSET(0x21551C90)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_DESTINATION_OFFSET UNITYSDK_OFFSET(0x21551CB0)
#define UNITYENGINE_AI_NAVMESHAGENT_SET_DESTINATION_OFFSET UNITYSDK_OFFSET(0x21551D10)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_STOPPINGDISTANCE_OFFSET UNITYSDK_OFFSET(0x21551D30)
#define UNITYENGINE_AI_NAVMESHAGENT_SET_STOPPINGDISTANCE_OFFSET UNITYSDK_OFFSET(0x21551D40)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_VELOCITY_OFFSET UNITYSDK_OFFSET(0x21551D50)
#define UNITYENGINE_AI_NAVMESHAGENT_SET_VELOCITY_OFFSET UNITYSDK_OFFSET(0x21551DB0)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_NEXTPOSITION_OFFSET UNITYSDK_OFFSET(0x21551DD0)
#define UNITYENGINE_AI_NAVMESHAGENT_SET_NEXTPOSITION_OFFSET UNITYSDK_OFFSET(0x21551E30)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_STEERINGTARGET_OFFSET UNITYSDK_OFFSET(0x21551E50)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_DESIREDVELOCITY_OFFSET UNITYSDK_OFFSET(0x21551EB0)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_REMAININGDISTANCE_OFFSET UNITYSDK_OFFSET(0x21551F10)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_BASEOFFSET_OFFSET UNITYSDK_OFFSET(0x21551F20)
#define UNITYENGINE_AI_NAVMESHAGENT_SET_BASEOFFSET_OFFSET UNITYSDK_OFFSET(0x21551F30)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_ISONOFFMESHLINK_OFFSET UNITYSDK_OFFSET(0x21551F40)
#define UNITYENGINE_AI_NAVMESHAGENT_ACTIVATECURRENTOFFMESHLINK_OFFSET UNITYSDK_OFFSET(0x21551F50)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_CURRENTOFFMESHLINKDATA_OFFSET UNITYSDK_OFFSET(0x21551F60)
#define UNITYENGINE_AI_NAVMESHAGENT_GETCURRENTOFFMESHLINKDATAINTERNAL_OFFSET UNITYSDK_OFFSET(0x21551FC0)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_NEXTOFFMESHLINKDATA_OFFSET UNITYSDK_OFFSET(0x21552030)
#define UNITYENGINE_AI_NAVMESHAGENT_GETNEXTOFFMESHLINKDATAINTERNAL_OFFSET UNITYSDK_OFFSET(0x21552090)
#define UNITYENGINE_AI_NAVMESHAGENT_COMPLETEOFFMESHLINK_OFFSET UNITYSDK_OFFSET(0x21552100)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_AUTOTRAVERSEOFFMESHLINK_OFFSET UNITYSDK_OFFSET(0x21552110)
#define UNITYENGINE_AI_NAVMESHAGENT_SET_AUTOTRAVERSEOFFMESHLINK_OFFSET UNITYSDK_OFFSET(0x21552120)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_AUTOBRAKING_OFFSET UNITYSDK_OFFSET(0x21552130)
#define UNITYENGINE_AI_NAVMESHAGENT_SET_AUTOBRAKING_OFFSET UNITYSDK_OFFSET(0x21552140)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_AUTOREPATH_OFFSET UNITYSDK_OFFSET(0x21552150)
#define UNITYENGINE_AI_NAVMESHAGENT_SET_AUTOREPATH_OFFSET UNITYSDK_OFFSET(0x21552160)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_HASPATH_OFFSET UNITYSDK_OFFSET(0x21552170)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_PATHPENDING_OFFSET UNITYSDK_OFFSET(0x21552180)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_ISPATHSTALE_OFFSET UNITYSDK_OFFSET(0x21552190)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_PATHSTATUS_OFFSET UNITYSDK_OFFSET(0x215521A0)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_PATHENDPOSITION_OFFSET UNITYSDK_OFFSET(0x215521B0)
#define UNITYENGINE_AI_NAVMESHAGENT_WARP_OFFSET UNITYSDK_OFFSET(0x21552210)
#define UNITYENGINE_AI_NAVMESHAGENT_MOVE_OFFSET UNITYSDK_OFFSET(0x21552230)
#define UNITYENGINE_AI_NAVMESHAGENT_STOP_OFFSET UNITYSDK_OFFSET(0x21552250)
#define UNITYENGINE_AI_NAVMESHAGENT_STOP_OFFSET_2 UNITYSDK_OFFSET(0x21552260)
#define UNITYENGINE_AI_NAVMESHAGENT_RESUME_OFFSET UNITYSDK_OFFSET(0x21552270)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_ISSTOPPED_OFFSET UNITYSDK_OFFSET(0x21552280)
#define UNITYENGINE_AI_NAVMESHAGENT_SET_ISSTOPPED_OFFSET UNITYSDK_OFFSET(0x21552290)
#define UNITYENGINE_AI_NAVMESHAGENT_RESETPATH_OFFSET UNITYSDK_OFFSET(0x215522A0)
#define UNITYENGINE_AI_NAVMESHAGENT_SETPATH_OFFSET UNITYSDK_OFFSET(0x215522B0)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_PATH_OFFSET UNITYSDK_OFFSET(0x215522C0)
#define UNITYENGINE_AI_NAVMESHAGENT_SET_PATH_OFFSET UNITYSDK_OFFSET(0x21552330)
#define UNITYENGINE_AI_NAVMESHAGENT_COPYPATHTO_OFFSET UNITYSDK_OFFSET(0x21552320)
#define UNITYENGINE_AI_NAVMESHAGENT_FINDCLOSESTEDGE_OFFSET UNITYSDK_OFFSET(0x215523A0)
#define UNITYENGINE_AI_NAVMESHAGENT_RAYCAST_OFFSET UNITYSDK_OFFSET(0x215523B0)
#define UNITYENGINE_AI_NAVMESHAGENT_CALCULATEPATH_OFFSET UNITYSDK_OFFSET(0x215523D0)
#define UNITYENGINE_AI_NAVMESHAGENT_CALCULATEPATHINTERNAL_OFFSET UNITYSDK_OFFSET(0x21552430)
#define UNITYENGINE_AI_NAVMESHAGENT_SAMPLEPATHPOSITION_OFFSET UNITYSDK_OFFSET(0x21552450)
#define UNITYENGINE_AI_NAVMESHAGENT_SETLAYERCOST_OFFSET UNITYSDK_OFFSET(0x21552460)
#define UNITYENGINE_AI_NAVMESHAGENT_GETLAYERCOST_OFFSET UNITYSDK_OFFSET(0x21552470)
#define UNITYENGINE_AI_NAVMESHAGENT_SETAREACOST_OFFSET UNITYSDK_OFFSET(0x21552480)
#define UNITYENGINE_AI_NAVMESHAGENT_GETAREACOST_OFFSET UNITYSDK_OFFSET(0x21552490)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_NAVMESHOWNER_OFFSET UNITYSDK_OFFSET(0x215524A0)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_AGENTTYPEID_OFFSET UNITYSDK_OFFSET(0x215524C0)
#define UNITYENGINE_AI_NAVMESHAGENT_SET_AGENTTYPEID_OFFSET UNITYSDK_OFFSET(0x215524D0)
#define UNITYENGINE_AI_NAVMESHAGENT_GETOWNERINTERNAL_OFFSET UNITYSDK_OFFSET(0x215524B0)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_WALKABLEMASK_OFFSET UNITYSDK_OFFSET(0x215524E0)
#define UNITYENGINE_AI_NAVMESHAGENT_SET_WALKABLEMASK_OFFSET UNITYSDK_OFFSET(0x21552500)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_AREAMASK_OFFSET UNITYSDK_OFFSET(0x215524F0)
#define UNITYENGINE_AI_NAVMESHAGENT_SET_AREAMASK_OFFSET UNITYSDK_OFFSET(0x21552510)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_SPEED_OFFSET UNITYSDK_OFFSET(0x21552520)
#define UNITYENGINE_AI_NAVMESHAGENT_SET_SPEED_OFFSET UNITYSDK_OFFSET(0x21552530)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_ANGULARSPEED_OFFSET UNITYSDK_OFFSET(0x21552540)
#define UNITYENGINE_AI_NAVMESHAGENT_SET_ANGULARSPEED_OFFSET UNITYSDK_OFFSET(0x21552550)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_ACCELERATION_OFFSET UNITYSDK_OFFSET(0x21552560)
#define UNITYENGINE_AI_NAVMESHAGENT_SET_ACCELERATION_OFFSET UNITYSDK_OFFSET(0x21552570)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_UPDATEPOSITION_OFFSET UNITYSDK_OFFSET(0x21552580)
#define UNITYENGINE_AI_NAVMESHAGENT_SET_UPDATEPOSITION_OFFSET UNITYSDK_OFFSET(0x21552590)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_UPDATEROTATION_OFFSET UNITYSDK_OFFSET(0x215525A0)
#define UNITYENGINE_AI_NAVMESHAGENT_SET_UPDATEROTATION_OFFSET UNITYSDK_OFFSET(0x215525B0)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_UPDATEUPAXIS_OFFSET UNITYSDK_OFFSET(0x215525C0)
#define UNITYENGINE_AI_NAVMESHAGENT_SET_UPDATEUPAXIS_OFFSET UNITYSDK_OFFSET(0x215525D0)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0x215525E0)
#define UNITYENGINE_AI_NAVMESHAGENT_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0x215525F0)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x21552600)
#define UNITYENGINE_AI_NAVMESHAGENT_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x21552610)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_OBSTACLEAVOIDANCETYPE_OFFSET UNITYSDK_OFFSET(0x21552620)
#define UNITYENGINE_AI_NAVMESHAGENT_SET_OBSTACLEAVOIDANCETYPE_OFFSET UNITYSDK_OFFSET(0x21552630)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_AVOIDANCEPRIORITY_OFFSET UNITYSDK_OFFSET(0x21552640)
#define UNITYENGINE_AI_NAVMESHAGENT_SET_AVOIDANCEPRIORITY_OFFSET UNITYSDK_OFFSET(0x21552650)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_ISONNAVMESH_OFFSET UNITYSDK_OFFSET(0x21552660)
#define UNITYENGINE_AI_NAVMESHAGENT_SETDESTINATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21551CA0)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_DESTINATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21551D00)
#define UNITYENGINE_AI_NAVMESHAGENT_SET_DESTINATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21551D20)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_VELOCITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x21551DA0)
#define UNITYENGINE_AI_NAVMESHAGENT_SET_VELOCITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x21551DC0)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_NEXTPOSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21551E20)
#define UNITYENGINE_AI_NAVMESHAGENT_SET_NEXTPOSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21551E40)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_STEERINGTARGET_INJECTED_OFFSET UNITYSDK_OFFSET(0x21551EA0)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_DESIREDVELOCITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x21551F00)
#define UNITYENGINE_AI_NAVMESHAGENT_GETCURRENTOFFMESHLINKDATAINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21552020)
#define UNITYENGINE_AI_NAVMESHAGENT_GETNEXTOFFMESHLINKDATAINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215520F0)
#define UNITYENGINE_AI_NAVMESHAGENT_GET_PATHENDPOSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21552200)
#define UNITYENGINE_AI_NAVMESHAGENT_WARP_INJECTED_OFFSET UNITYSDK_OFFSET(0x21552220)
#define UNITYENGINE_AI_NAVMESHAGENT_MOVE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21552240)
#define UNITYENGINE_AI_NAVMESHAGENT_RAYCAST_INJECTED_OFFSET UNITYSDK_OFFSET(0x215523C0)
#define UNITYENGINE_AI_NAVMESHAGENT_CALCULATEPATHINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21552440)

namespace UnityEngine::AI {
namespace offsets {
struct NavMeshAgent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5664u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21552670u;
    static constexpr ::std::uintptr_t kRva_SetDestination = 0x21551C90u;
    static constexpr ::std::uintptr_t kRva_get_destination = 0x21551CB0u;
    static constexpr ::std::uintptr_t kRva_set_destination = 0x21551D10u;
    static constexpr ::std::uintptr_t kRva_get_stoppingDistance = 0x21551D30u;
    static constexpr ::std::uintptr_t kRva_set_stoppingDistance = 0x21551D40u;
    static constexpr ::std::uintptr_t kRva_get_velocity = 0x21551D50u;
    static constexpr ::std::uintptr_t kRva_set_velocity = 0x21551DB0u;
    static constexpr ::std::uintptr_t kRva_get_nextPosition = 0x21551DD0u;
    static constexpr ::std::uintptr_t kRva_set_nextPosition = 0x21551E30u;
    static constexpr ::std::uintptr_t kRva_get_steeringTarget = 0x21551E50u;
    static constexpr ::std::uintptr_t kRva_get_desiredVelocity = 0x21551EB0u;
    static constexpr ::std::uintptr_t kRva_get_remainingDistance = 0x21551F10u;
    static constexpr ::std::uintptr_t kRva_get_baseOffset = 0x21551F20u;
    static constexpr ::std::uintptr_t kRva_set_baseOffset = 0x21551F30u;
    static constexpr ::std::uintptr_t kRva_get_isOnOffMeshLink = 0x21551F40u;
    static constexpr ::std::uintptr_t kRva_ActivateCurrentOffMeshLink = 0x21551F50u;
    static constexpr ::std::uintptr_t kRva_get_currentOffMeshLinkData = 0x21551F60u;
    static constexpr ::std::uintptr_t kRva_GetCurrentOffMeshLinkDataInternal = 0x21551FC0u;
    static constexpr ::std::uintptr_t kRva_get_nextOffMeshLinkData = 0x21552030u;
    static constexpr ::std::uintptr_t kRva_GetNextOffMeshLinkDataInternal = 0x21552090u;
    static constexpr ::std::uintptr_t kRva_CompleteOffMeshLink = 0x21552100u;
    static constexpr ::std::uintptr_t kRva_get_autoTraverseOffMeshLink = 0x21552110u;
    static constexpr ::std::uintptr_t kRva_set_autoTraverseOffMeshLink = 0x21552120u;
    static constexpr ::std::uintptr_t kRva_get_autoBraking = 0x21552130u;
    static constexpr ::std::uintptr_t kRva_set_autoBraking = 0x21552140u;
    static constexpr ::std::uintptr_t kRva_get_autoRepath = 0x21552150u;
    static constexpr ::std::uintptr_t kRva_set_autoRepath = 0x21552160u;
    static constexpr ::std::uintptr_t kRva_get_hasPath = 0x21552170u;
    static constexpr ::std::uintptr_t kRva_get_pathPending = 0x21552180u;
    static constexpr ::std::uintptr_t kRva_get_isPathStale = 0x21552190u;
    static constexpr ::std::uintptr_t kRva_get_pathStatus = 0x215521A0u;
    static constexpr ::std::uintptr_t kRva_get_pathEndPosition = 0x215521B0u;
    static constexpr ::std::uintptr_t kRva_Warp = 0x21552210u;
    static constexpr ::std::uintptr_t kRva_Move = 0x21552230u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x21552250u;
    static constexpr ::std::uintptr_t kRva_Stop_2 = 0x21552260u;
    static constexpr ::std::uintptr_t kRva_Resume = 0x21552270u;
    static constexpr ::std::uintptr_t kRva_get_isStopped = 0x21552280u;
    static constexpr ::std::uintptr_t kRva_set_isStopped = 0x21552290u;
    static constexpr ::std::uintptr_t kRva_ResetPath = 0x215522A0u;
    static constexpr ::std::uintptr_t kRva_SetPath = 0x215522B0u;
    static constexpr ::std::uintptr_t kRva_get_path = 0x215522C0u;
    static constexpr ::std::uintptr_t kRva_set_path = 0x21552330u;
    static constexpr ::std::uintptr_t kRva_CopyPathTo = 0x21552320u;
    static constexpr ::std::uintptr_t kRva_FindClosestEdge = 0x215523A0u;
    static constexpr ::std::uintptr_t kRva_Raycast = 0x215523B0u;
    static constexpr ::std::uintptr_t kRva_CalculatePath = 0x215523D0u;
    static constexpr ::std::uintptr_t kRva_CalculatePathInternal = 0x21552430u;
    static constexpr ::std::uintptr_t kRva_SamplePathPosition = 0x21552450u;
    static constexpr ::std::uintptr_t kRva_SetLayerCost = 0x21552460u;
    static constexpr ::std::uintptr_t kRva_GetLayerCost = 0x21552470u;
    static constexpr ::std::uintptr_t kRva_SetAreaCost = 0x21552480u;
    static constexpr ::std::uintptr_t kRva_GetAreaCost = 0x21552490u;
    static constexpr ::std::uintptr_t kRva_get_navMeshOwner = 0x215524A0u;
    static constexpr ::std::uintptr_t kRva_get_agentTypeID = 0x215524C0u;
    static constexpr ::std::uintptr_t kRva_set_agentTypeID = 0x215524D0u;
    static constexpr ::std::uintptr_t kRva_GetOwnerInternal = 0x215524B0u;
    static constexpr ::std::uintptr_t kRva_get_walkableMask = 0x215524E0u;
    static constexpr ::std::uintptr_t kRva_set_walkableMask = 0x21552500u;
    static constexpr ::std::uintptr_t kRva_get_areaMask = 0x215524F0u;
    static constexpr ::std::uintptr_t kRva_set_areaMask = 0x21552510u;
    static constexpr ::std::uintptr_t kRva_get_speed = 0x21552520u;
    static constexpr ::std::uintptr_t kRva_set_speed = 0x21552530u;
    static constexpr ::std::uintptr_t kRva_get_angularSpeed = 0x21552540u;
    static constexpr ::std::uintptr_t kRva_set_angularSpeed = 0x21552550u;
    static constexpr ::std::uintptr_t kRva_get_acceleration = 0x21552560u;
    static constexpr ::std::uintptr_t kRva_set_acceleration = 0x21552570u;
    static constexpr ::std::uintptr_t kRva_get_updatePosition = 0x21552580u;
    static constexpr ::std::uintptr_t kRva_set_updatePosition = 0x21552590u;
    static constexpr ::std::uintptr_t kRva_get_updateRotation = 0x215525A0u;
    static constexpr ::std::uintptr_t kRva_set_updateRotation = 0x215525B0u;
    static constexpr ::std::uintptr_t kRva_get_updateUpAxis = 0x215525C0u;
    static constexpr ::std::uintptr_t kRva_set_updateUpAxis = 0x215525D0u;
    static constexpr ::std::uintptr_t kRva_get_radius = 0x215525E0u;
    static constexpr ::std::uintptr_t kRva_set_radius = 0x215525F0u;
    static constexpr ::std::uintptr_t kRva_get_height = 0x21552600u;
    static constexpr ::std::uintptr_t kRva_set_height = 0x21552610u;
    static constexpr ::std::uintptr_t kRva_get_obstacleAvoidanceType = 0x21552620u;
    static constexpr ::std::uintptr_t kRva_set_obstacleAvoidanceType = 0x21552630u;
    static constexpr ::std::uintptr_t kRva_get_avoidancePriority = 0x21552640u;
    static constexpr ::std::uintptr_t kRva_set_avoidancePriority = 0x21552650u;
    static constexpr ::std::uintptr_t kRva_get_isOnNavMesh = 0x21552660u;
    static constexpr ::std::uintptr_t kRva_SetDestination_Injected = 0x21551CA0u;
    static constexpr ::std::uintptr_t kRva_get_destination_Injected = 0x21551D00u;
    static constexpr ::std::uintptr_t kRva_set_destination_Injected = 0x21551D20u;
    static constexpr ::std::uintptr_t kRva_get_velocity_Injected = 0x21551DA0u;
    static constexpr ::std::uintptr_t kRva_set_velocity_Injected = 0x21551DC0u;
    static constexpr ::std::uintptr_t kRva_get_nextPosition_Injected = 0x21551E20u;
    static constexpr ::std::uintptr_t kRva_set_nextPosition_Injected = 0x21551E40u;
    static constexpr ::std::uintptr_t kRva_get_steeringTarget_Injected = 0x21551EA0u;
    static constexpr ::std::uintptr_t kRva_get_desiredVelocity_Injected = 0x21551F00u;
    static constexpr ::std::uintptr_t kRva_GetCurrentOffMeshLinkDataInternal_Injected = 0x21552020u;
    static constexpr ::std::uintptr_t kRva_GetNextOffMeshLinkDataInternal_Injected = 0x215520F0u;
    static constexpr ::std::uintptr_t kRva_get_pathEndPosition_Injected = 0x21552200u;
    static constexpr ::std::uintptr_t kRva_Warp_Injected = 0x21552220u;
    static constexpr ::std::uintptr_t kRva_Move_Injected = 0x21552240u;
    static constexpr ::std::uintptr_t kRva_Raycast_Injected = 0x215523C0u;
    static constexpr ::std::uintptr_t kRva_CalculatePathInternal_Injected = 0x21552440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMeshAgent_TypeDefinitionIndex = 5664u;
#pragma pack(push, 1)
class NavMeshAgent : public ::UnityEngine::Behaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21552670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDestination = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetDestination { static constexpr ::std::uintptr_t rva = 0x21551C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDestination"; using Fn = Fn_SetDestination; };
    ::System::Boolean SetDestination(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SETDESTINATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SETDESTINATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_destination = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_destination { static constexpr ::std::uintptr_t rva = 0x21551CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_destination"; using Fn = Fn_get_destination; };
    ::UnityEngine::Vector3 get_destination(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_DESTINATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_DESTINATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_destination = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_destination { static constexpr ::std::uintptr_t rva = 0x21551D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_destination"; using Fn = Fn_set_destination; };
    ::System::Void set_destination(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SET_DESTINATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SET_DESTINATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_stoppingDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_stoppingDistance { static constexpr ::std::uintptr_t rva = 0x21551D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stoppingDistance"; using Fn = Fn_get_stoppingDistance; };
    ::System::Single get_stoppingDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_STOPPINGDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_STOPPINGDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_stoppingDistance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_stoppingDistance { static constexpr ::std::uintptr_t rva = 0x21551D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_stoppingDistance"; using Fn = Fn_set_stoppingDistance; };
    ::System::Void set_stoppingDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SET_STOPPINGDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SET_STOPPINGDISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_velocity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_velocity { static constexpr ::std::uintptr_t rva = 0x21551D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_velocity"; using Fn = Fn_get_velocity; };
    ::UnityEngine::Vector3 get_velocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_VELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_VELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_velocity = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_velocity { static constexpr ::std::uintptr_t rva = 0x21551DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_velocity"; using Fn = Fn_set_velocity; };
    ::System::Void set_velocity(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SET_VELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SET_VELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_nextPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_nextPosition { static constexpr ::std::uintptr_t rva = 0x21551DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nextPosition"; using Fn = Fn_get_nextPosition; };
    ::UnityEngine::Vector3 get_nextPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_NEXTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_NEXTPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_nextPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_nextPosition { static constexpr ::std::uintptr_t rva = 0x21551E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_nextPosition"; using Fn = Fn_set_nextPosition; };
    ::System::Void set_nextPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SET_NEXTPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SET_NEXTPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_steeringTarget = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_steeringTarget { static constexpr ::std::uintptr_t rva = 0x21551E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_steeringTarget"; using Fn = Fn_get_steeringTarget; };
    ::UnityEngine::Vector3 get_steeringTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_STEERINGTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_STEERINGTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_desiredVelocity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_desiredVelocity { static constexpr ::std::uintptr_t rva = 0x21551EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_desiredVelocity"; using Fn = Fn_get_desiredVelocity; };
    ::UnityEngine::Vector3 get_desiredVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_DESIREDVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_DESIREDVELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_remainingDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_remainingDistance { static constexpr ::std::uintptr_t rva = 0x21551F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_remainingDistance"; using Fn = Fn_get_remainingDistance; };
    ::System::Single get_remainingDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_REMAININGDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_REMAININGDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_baseOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_baseOffset { static constexpr ::std::uintptr_t rva = 0x21551F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_baseOffset"; using Fn = Fn_get_baseOffset; };
    ::System::Single get_baseOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_BASEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_BASEOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_baseOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_baseOffset { static constexpr ::std::uintptr_t rva = 0x21551F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_baseOffset"; using Fn = Fn_set_baseOffset; };
    ::System::Void set_baseOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SET_BASEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SET_BASEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isOnOffMeshLink = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isOnOffMeshLink { static constexpr ::std::uintptr_t rva = 0x21551F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isOnOffMeshLink"; using Fn = Fn_get_isOnOffMeshLink; };
    ::System::Boolean get_isOnOffMeshLink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_ISONOFFMESHLINK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_ISONOFFMESHLINK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ActivateCurrentOffMeshLink = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ActivateCurrentOffMeshLink { static constexpr ::std::uintptr_t rva = 0x21551F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActivateCurrentOffMeshLink"; using Fn = Fn_ActivateCurrentOffMeshLink; };
    ::System::Void ActivateCurrentOffMeshLink(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_ACTIVATECURRENTOFFMESHLINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_ACTIVATECURRENTOFFMESHLINK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_currentOffMeshLinkData = ::UnityEngine::AI::OffMeshLinkData (*)(void*, const ::MethodInfo*);
    struct Hook_get_currentOffMeshLinkData { static constexpr ::std::uintptr_t rva = 0x21551F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_currentOffMeshLinkData"; using Fn = Fn_get_currentOffMeshLinkData; };
    ::UnityEngine::AI::OffMeshLinkData get_currentOffMeshLinkData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_CURRENTOFFMESHLINKDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::OffMeshLinkData (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_CURRENTOFFMESHLINKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentOffMeshLinkDataInternal = ::UnityEngine::AI::OffMeshLinkData (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentOffMeshLinkDataInternal { static constexpr ::std::uintptr_t rva = 0x21551FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentOffMeshLinkDataInternal"; using Fn = Fn_GetCurrentOffMeshLinkDataInternal; };
    ::UnityEngine::AI::OffMeshLinkData GetCurrentOffMeshLinkDataInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GETCURRENTOFFMESHLINKDATAINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::OffMeshLinkData (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GETCURRENTOFFMESHLINKDATAINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_nextOffMeshLinkData = ::UnityEngine::AI::OffMeshLinkData (*)(void*, const ::MethodInfo*);
    struct Hook_get_nextOffMeshLinkData { static constexpr ::std::uintptr_t rva = 0x21552030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nextOffMeshLinkData"; using Fn = Fn_get_nextOffMeshLinkData; };
    ::UnityEngine::AI::OffMeshLinkData get_nextOffMeshLinkData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_NEXTOFFMESHLINKDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::OffMeshLinkData (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_NEXTOFFMESHLINKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextOffMeshLinkDataInternal = ::UnityEngine::AI::OffMeshLinkData (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextOffMeshLinkDataInternal { static constexpr ::std::uintptr_t rva = 0x21552090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextOffMeshLinkDataInternal"; using Fn = Fn_GetNextOffMeshLinkDataInternal; };
    ::UnityEngine::AI::OffMeshLinkData GetNextOffMeshLinkDataInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GETNEXTOFFMESHLINKDATAINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::OffMeshLinkData (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GETNEXTOFFMESHLINKDATAINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CompleteOffMeshLink = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CompleteOffMeshLink { static constexpr ::std::uintptr_t rva = 0x21552100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompleteOffMeshLink"; using Fn = Fn_CompleteOffMeshLink; };
    ::System::Void CompleteOffMeshLink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_COMPLETEOFFMESHLINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_COMPLETEOFFMESHLINK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_autoTraverseOffMeshLink = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_autoTraverseOffMeshLink { static constexpr ::std::uintptr_t rva = 0x21552110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_autoTraverseOffMeshLink"; using Fn = Fn_get_autoTraverseOffMeshLink; };
    ::System::Boolean get_autoTraverseOffMeshLink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_AUTOTRAVERSEOFFMESHLINK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_AUTOTRAVERSEOFFMESHLINK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_autoTraverseOffMeshLink = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_autoTraverseOffMeshLink { static constexpr ::std::uintptr_t rva = 0x21552120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_autoTraverseOffMeshLink"; using Fn = Fn_set_autoTraverseOffMeshLink; };
    ::System::Void set_autoTraverseOffMeshLink(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SET_AUTOTRAVERSEOFFMESHLINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SET_AUTOTRAVERSEOFFMESHLINK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_autoBraking = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_autoBraking { static constexpr ::std::uintptr_t rva = 0x21552130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_autoBraking"; using Fn = Fn_get_autoBraking; };
    ::System::Boolean get_autoBraking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_AUTOBRAKING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_AUTOBRAKING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_autoBraking = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_autoBraking { static constexpr ::std::uintptr_t rva = 0x21552140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_autoBraking"; using Fn = Fn_set_autoBraking; };
    ::System::Void set_autoBraking(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SET_AUTOBRAKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SET_AUTOBRAKING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_autoRepath = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_autoRepath { static constexpr ::std::uintptr_t rva = 0x21552150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_autoRepath"; using Fn = Fn_get_autoRepath; };
    ::System::Boolean get_autoRepath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_AUTOREPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_AUTOREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_autoRepath = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_autoRepath { static constexpr ::std::uintptr_t rva = 0x21552160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_autoRepath"; using Fn = Fn_set_autoRepath; };
    ::System::Void set_autoRepath(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SET_AUTOREPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SET_AUTOREPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_hasPath = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasPath { static constexpr ::std::uintptr_t rva = 0x21552170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasPath"; using Fn = Fn_get_hasPath; };
    ::System::Boolean get_hasPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_HASPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_HASPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_pathPending = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_pathPending { static constexpr ::std::uintptr_t rva = 0x21552180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pathPending"; using Fn = Fn_get_pathPending; };
    ::System::Boolean get_pathPending(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_PATHPENDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_PATHPENDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isPathStale = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isPathStale { static constexpr ::std::uintptr_t rva = 0x21552190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isPathStale"; using Fn = Fn_get_isPathStale; };
    ::System::Boolean get_isPathStale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_ISPATHSTALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_ISPATHSTALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_pathStatus = ::UnityEngine::AI::NavMeshPathStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_pathStatus { static constexpr ::std::uintptr_t rva = 0x215521A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pathStatus"; using Fn = Fn_get_pathStatus; };
    ::UnityEngine::AI::NavMeshPathStatus get_pathStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_PATHSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::NavMeshPathStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_PATHSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_pathEndPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_pathEndPosition { static constexpr ::std::uintptr_t rva = 0x215521B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pathEndPosition"; using Fn = Fn_get_pathEndPosition; };
    ::UnityEngine::Vector3 get_pathEndPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_PATHENDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_PATHENDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Warp = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Warp { static constexpr ::std::uintptr_t rva = 0x21552210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Warp"; using Fn = Fn_Warp; };
    ::System::Boolean Warp(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_WARP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_WARP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Move = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Move { static constexpr ::std::uintptr_t rva = 0x21552230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Move"; using Fn = Fn_Move; };
    ::System::Void Move(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_MOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_MOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x21552250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Stop_2 { static constexpr ::std::uintptr_t rva = 0x21552260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop_2; };
    ::System::Void Stop_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_STOP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_STOP_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Resume = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Resume { static constexpr ::std::uintptr_t rva = 0x21552270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resume"; using Fn = Fn_Resume; };
    ::System::Void Resume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_RESUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_RESUME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isStopped = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isStopped { static constexpr ::std::uintptr_t rva = 0x21552280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isStopped"; using Fn = Fn_get_isStopped; };
    ::System::Boolean get_isStopped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_ISSTOPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_ISSTOPPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isStopped = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isStopped { static constexpr ::std::uintptr_t rva = 0x21552290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isStopped"; using Fn = Fn_set_isStopped; };
    ::System::Void set_isStopped(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SET_ISSTOPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SET_ISSTOPPED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetPath = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPath { static constexpr ::std::uintptr_t rva = 0x215522A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPath"; using Fn = Fn_ResetPath; };
    ::System::Void ResetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_RESETPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_RESETPATH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPath = ::System::Boolean (*)(void*, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*);
    struct Hook_SetPath { static constexpr ::std::uintptr_t rva = 0x215522B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPath"; using Fn = Fn_SetPath; };
    ::System::Boolean SetPath(::UnityEngine::AI::NavMeshPath* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SETPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SETPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_path = ::UnityEngine::AI::NavMeshPath* (*)(void*, const ::MethodInfo*);
    struct Hook_get_path { static constexpr ::std::uintptr_t rva = 0x215522C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_path"; using Fn = Fn_get_path; };
    ::UnityEngine::AI::NavMeshPath* get_path(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::NavMeshPath* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_PATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_path = ::System::Void (*)(void*, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*);
    struct Hook_set_path { static constexpr ::std::uintptr_t rva = 0x21552330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_path"; using Fn = Fn_set_path; };
    ::System::Void set_path(::UnityEngine::AI::NavMeshPath* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SET_PATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SET_PATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyPathTo = ::System::Void (*)(void*, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*);
    struct Hook_CopyPathTo { static constexpr ::std::uintptr_t rva = 0x21552320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyPathTo"; using Fn = Fn_CopyPathTo; };
    ::System::Void CopyPathTo(::UnityEngine::AI::NavMeshPath* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_COPYPATHTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_COPYPATHTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindClosestEdge = ::System::Boolean (*)(void*, ::UnityEngine::AI::NavMeshHit*, const ::MethodInfo*);
    struct Hook_FindClosestEdge { static constexpr ::std::uintptr_t rva = 0x215523A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindClosestEdge"; using Fn = Fn_FindClosestEdge; };
    ::System::Boolean FindClosestEdge(::UnityEngine::AI::NavMeshHit* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_FINDCLOSESTEDGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::AI::NavMeshHit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_FINDCLOSESTEDGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Raycast = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::AI::NavMeshHit*, const ::MethodInfo*);
    struct Hook_Raycast { static constexpr ::std::uintptr_t rva = 0x215523B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; using Fn = Fn_Raycast; };
    ::System::Boolean Raycast(::UnityEngine::Vector3 a1, ::UnityEngine::AI::NavMeshHit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_RAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::AI::NavMeshHit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_RAYCAST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CalculatePath = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*);
    struct Hook_CalculatePath { static constexpr ::std::uintptr_t rva = 0x215523D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculatePath"; using Fn = Fn_CalculatePath; };
    ::System::Boolean CalculatePath(::UnityEngine::Vector3 a1, ::UnityEngine::AI::NavMeshPath* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_CALCULATEPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_CALCULATEPATH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CalculatePathInternal = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*);
    struct Hook_CalculatePathInternal { static constexpr ::std::uintptr_t rva = 0x21552430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculatePathInternal"; using Fn = Fn_CalculatePathInternal; };
    ::System::Boolean CalculatePathInternal(::UnityEngine::Vector3 a1, ::UnityEngine::AI::NavMeshPath* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_CALCULATEPATHINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_CALCULATEPATHINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SamplePathPosition = ::System::Boolean (*)(void*, ::System::Int32, ::System::Single, ::UnityEngine::AI::NavMeshHit*, const ::MethodInfo*);
    struct Hook_SamplePathPosition { static constexpr ::std::uintptr_t rva = 0x21552450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SamplePathPosition"; using Fn = Fn_SamplePathPosition; };
    ::System::Boolean SamplePathPosition(::System::Int32 a1, ::System::Single a2, ::UnityEngine::AI::NavMeshHit* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SAMPLEPATHPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Single, ::UnityEngine::AI::NavMeshHit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SAMPLEPATHPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetLayerCost = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetLayerCost { static constexpr ::std::uintptr_t rva = 0x21552460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLayerCost"; using Fn = Fn_SetLayerCost; };
    ::System::Void SetLayerCost(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SETLAYERCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SETLAYERCOST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLayerCost = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLayerCost { static constexpr ::std::uintptr_t rva = 0x21552470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayerCost"; using Fn = Fn_GetLayerCost; };
    ::System::Single GetLayerCost(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GETLAYERCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GETLAYERCOST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAreaCost = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAreaCost { static constexpr ::std::uintptr_t rva = 0x21552480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAreaCost"; using Fn = Fn_SetAreaCost; };
    ::System::Void SetAreaCost(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SETAREACOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SETAREACOST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAreaCost = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAreaCost { static constexpr ::std::uintptr_t rva = 0x21552490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAreaCost"; using Fn = Fn_GetAreaCost; };
    ::System::Single GetAreaCost(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GETAREACOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GETAREACOST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_navMeshOwner = ::UnityEngine::Object* (*)(void*, const ::MethodInfo*);
    struct Hook_get_navMeshOwner { static constexpr ::std::uintptr_t rva = 0x215524A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_navMeshOwner"; using Fn = Fn_get_navMeshOwner; };
    ::UnityEngine::Object* get_navMeshOwner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_NAVMESHOWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_NAVMESHOWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_agentTypeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_agentTypeID { static constexpr ::std::uintptr_t rva = 0x215524C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_agentTypeID"; using Fn = Fn_get_agentTypeID; };
    ::System::Int32 get_agentTypeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_AGENTTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_AGENTTYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_agentTypeID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_agentTypeID { static constexpr ::std::uintptr_t rva = 0x215524D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_agentTypeID"; using Fn = Fn_set_agentTypeID; };
    ::System::Void set_agentTypeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SET_AGENTTYPEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SET_AGENTTYPEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOwnerInternal = ::UnityEngine::Object* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOwnerInternal { static constexpr ::std::uintptr_t rva = 0x215524B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOwnerInternal"; using Fn = Fn_GetOwnerInternal; };
    ::UnityEngine::Object* GetOwnerInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GETOWNERINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GETOWNERINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_walkableMask = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_walkableMask { static constexpr ::std::uintptr_t rva = 0x215524E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_walkableMask"; using Fn = Fn_get_walkableMask; };
    ::System::Int32 get_walkableMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_WALKABLEMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_WALKABLEMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_walkableMask = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_walkableMask { static constexpr ::std::uintptr_t rva = 0x21552500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_walkableMask"; using Fn = Fn_set_walkableMask; };
    ::System::Void set_walkableMask(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SET_WALKABLEMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SET_WALKABLEMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_areaMask = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_areaMask { static constexpr ::std::uintptr_t rva = 0x215524F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_areaMask"; using Fn = Fn_get_areaMask; };
    ::System::Int32 get_areaMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_AREAMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_AREAMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_areaMask = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_areaMask { static constexpr ::std::uintptr_t rva = 0x21552510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_areaMask"; using Fn = Fn_set_areaMask; };
    ::System::Void set_areaMask(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SET_AREAMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SET_AREAMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_speed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_speed { static constexpr ::std::uintptr_t rva = 0x21552520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_speed"; using Fn = Fn_get_speed; };
    ::System::Single get_speed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_SPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_SPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_speed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_speed { static constexpr ::std::uintptr_t rva = 0x21552530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_speed"; using Fn = Fn_set_speed; };
    ::System::Void set_speed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SET_SPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SET_SPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_angularSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_angularSpeed { static constexpr ::std::uintptr_t rva = 0x21552540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_angularSpeed"; using Fn = Fn_get_angularSpeed; };
    ::System::Single get_angularSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_ANGULARSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_ANGULARSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_angularSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_angularSpeed { static constexpr ::std::uintptr_t rva = 0x21552550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_angularSpeed"; using Fn = Fn_set_angularSpeed; };
    ::System::Void set_angularSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SET_ANGULARSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SET_ANGULARSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_acceleration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_acceleration { static constexpr ::std::uintptr_t rva = 0x21552560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_acceleration"; using Fn = Fn_get_acceleration; };
    ::System::Single get_acceleration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_ACCELERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_ACCELERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_acceleration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_acceleration { static constexpr ::std::uintptr_t rva = 0x21552570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_acceleration"; using Fn = Fn_set_acceleration; };
    ::System::Void set_acceleration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SET_ACCELERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SET_ACCELERATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_updatePosition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_updatePosition { static constexpr ::std::uintptr_t rva = 0x21552580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_updatePosition"; using Fn = Fn_get_updatePosition; };
    ::System::Boolean get_updatePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_UPDATEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_UPDATEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_updatePosition = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_updatePosition { static constexpr ::std::uintptr_t rva = 0x21552590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_updatePosition"; using Fn = Fn_set_updatePosition; };
    ::System::Void set_updatePosition(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SET_UPDATEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SET_UPDATEPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_updateRotation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_updateRotation { static constexpr ::std::uintptr_t rva = 0x215525A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_updateRotation"; using Fn = Fn_get_updateRotation; };
    ::System::Boolean get_updateRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_UPDATEROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_UPDATEROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_updateRotation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_updateRotation { static constexpr ::std::uintptr_t rva = 0x215525B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_updateRotation"; using Fn = Fn_set_updateRotation; };
    ::System::Void set_updateRotation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SET_UPDATEROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SET_UPDATEROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_updateUpAxis = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_updateUpAxis { static constexpr ::std::uintptr_t rva = 0x215525C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_updateUpAxis"; using Fn = Fn_get_updateUpAxis; };
    ::System::Boolean get_updateUpAxis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_UPDATEUPAXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_UPDATEUPAXIS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_updateUpAxis = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_updateUpAxis { static constexpr ::std::uintptr_t rva = 0x215525D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_updateUpAxis"; using Fn = Fn_set_updateUpAxis; };
    ::System::Void set_updateUpAxis(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SET_UPDATEUPAXIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SET_UPDATEUPAXIS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_radius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_radius { static constexpr ::std::uintptr_t rva = 0x215525E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_radius"; using Fn = Fn_get_radius; };
    ::System::Single get_radius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_RADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_RADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_radius = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_radius { static constexpr ::std::uintptr_t rva = 0x215525F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_radius"; using Fn = Fn_set_radius; };
    ::System::Void set_radius(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SET_RADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SET_RADIUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_height = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_height { static constexpr ::std::uintptr_t rva = 0x21552600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_height"; using Fn = Fn_get_height; };
    ::System::Single get_height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_height = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_height { static constexpr ::std::uintptr_t rva = 0x21552610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_height"; using Fn = Fn_set_height; };
    ::System::Void set_height(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SET_HEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SET_HEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_obstacleAvoidanceType = ::UnityEngine::AI::ObstacleAvoidanceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_obstacleAvoidanceType { static constexpr ::std::uintptr_t rva = 0x21552620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_obstacleAvoidanceType"; using Fn = Fn_get_obstacleAvoidanceType; };
    ::UnityEngine::AI::ObstacleAvoidanceType get_obstacleAvoidanceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_OBSTACLEAVOIDANCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::ObstacleAvoidanceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_OBSTACLEAVOIDANCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_obstacleAvoidanceType = ::System::Void (*)(void*, ::UnityEngine::AI::ObstacleAvoidanceType, const ::MethodInfo*);
    struct Hook_set_obstacleAvoidanceType { static constexpr ::std::uintptr_t rva = 0x21552630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_obstacleAvoidanceType"; using Fn = Fn_set_obstacleAvoidanceType; };
    ::System::Void set_obstacleAvoidanceType(::UnityEngine::AI::ObstacleAvoidanceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SET_OBSTACLEAVOIDANCETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::ObstacleAvoidanceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SET_OBSTACLEAVOIDANCETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_avoidancePriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_avoidancePriority { static constexpr ::std::uintptr_t rva = 0x21552640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_avoidancePriority"; using Fn = Fn_get_avoidancePriority; };
    ::System::Int32 get_avoidancePriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_AVOIDANCEPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_AVOIDANCEPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_avoidancePriority = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_avoidancePriority { static constexpr ::std::uintptr_t rva = 0x21552650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_avoidancePriority"; using Fn = Fn_set_avoidancePriority; };
    ::System::Void set_avoidancePriority(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SET_AVOIDANCEPRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SET_AVOIDANCEPRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isOnNavMesh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isOnNavMesh { static constexpr ::std::uintptr_t rva = 0x21552660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isOnNavMesh"; using Fn = Fn_get_isOnNavMesh; };
    ::System::Boolean get_isOnNavMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_ISONNAVMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_ISONNAVMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDestination_Injected = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_SetDestination_Injected { static constexpr ::std::uintptr_t rva = 0x21551CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDestination_Injected"; using Fn = Fn_SetDestination_Injected; };
    ::System::Boolean SetDestination_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SETDESTINATION_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SETDESTINATION_INJECTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_destination_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_destination_Injected { static constexpr ::std::uintptr_t rva = 0x21551D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_destination_Injected"; using Fn = Fn_get_destination_Injected; };
    ::System::Void get_destination_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_DESTINATION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_DESTINATION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_destination_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_destination_Injected { static constexpr ::std::uintptr_t rva = 0x21551D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_destination_Injected"; using Fn = Fn_set_destination_Injected; };
    ::System::Void set_destination_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SET_DESTINATION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SET_DESTINATION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_velocity_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_velocity_Injected { static constexpr ::std::uintptr_t rva = 0x21551DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_velocity_Injected"; using Fn = Fn_get_velocity_Injected; };
    ::System::Void get_velocity_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_VELOCITY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_VELOCITY_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_velocity_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_velocity_Injected { static constexpr ::std::uintptr_t rva = 0x21551DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_velocity_Injected"; using Fn = Fn_set_velocity_Injected; };
    ::System::Void set_velocity_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SET_VELOCITY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SET_VELOCITY_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_nextPosition_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_nextPosition_Injected { static constexpr ::std::uintptr_t rva = 0x21551E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nextPosition_Injected"; using Fn = Fn_get_nextPosition_Injected; };
    ::System::Void get_nextPosition_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_NEXTPOSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_NEXTPOSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_nextPosition_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_nextPosition_Injected { static constexpr ::std::uintptr_t rva = 0x21551E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_nextPosition_Injected"; using Fn = Fn_set_nextPosition_Injected; };
    ::System::Void set_nextPosition_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_SET_NEXTPOSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_SET_NEXTPOSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_steeringTarget_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_steeringTarget_Injected { static constexpr ::std::uintptr_t rva = 0x21551EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_steeringTarget_Injected"; using Fn = Fn_get_steeringTarget_Injected; };
    ::System::Void get_steeringTarget_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_STEERINGTARGET_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_STEERINGTARGET_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_desiredVelocity_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_desiredVelocity_Injected { static constexpr ::std::uintptr_t rva = 0x21551F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_desiredVelocity_Injected"; using Fn = Fn_get_desiredVelocity_Injected; };
    ::System::Void get_desiredVelocity_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_DESIREDVELOCITY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_DESIREDVELOCITY_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentOffMeshLinkDataInternal_Injected = ::System::Void (*)(void*, ::UnityEngine::AI::OffMeshLinkData*, const ::MethodInfo*);
    struct Hook_GetCurrentOffMeshLinkDataInternal_Injected { static constexpr ::std::uintptr_t rva = 0x21552020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentOffMeshLinkDataInternal_Injected"; using Fn = Fn_GetCurrentOffMeshLinkDataInternal_Injected; };
    ::System::Void GetCurrentOffMeshLinkDataInternal_Injected(::UnityEngine::AI::OffMeshLinkData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GETCURRENTOFFMESHLINKDATAINTERNAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::OffMeshLinkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GETCURRENTOFFMESHLINKDATAINTERNAL_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNextOffMeshLinkDataInternal_Injected = ::System::Void (*)(void*, ::UnityEngine::AI::OffMeshLinkData*, const ::MethodInfo*);
    struct Hook_GetNextOffMeshLinkDataInternal_Injected { static constexpr ::std::uintptr_t rva = 0x215520F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextOffMeshLinkDataInternal_Injected"; using Fn = Fn_GetNextOffMeshLinkDataInternal_Injected; };
    ::System::Void GetNextOffMeshLinkDataInternal_Injected(::UnityEngine::AI::OffMeshLinkData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GETNEXTOFFMESHLINKDATAINTERNAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::OffMeshLinkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GETNEXTOFFMESHLINKDATAINTERNAL_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pathEndPosition_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_pathEndPosition_Injected { static constexpr ::std::uintptr_t rva = 0x21552200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pathEndPosition_Injected"; using Fn = Fn_get_pathEndPosition_Injected; };
    ::System::Void get_pathEndPosition_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_GET_PATHENDPOSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_GET_PATHENDPOSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Warp_Injected = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Warp_Injected { static constexpr ::std::uintptr_t rva = 0x21552220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Warp_Injected"; using Fn = Fn_Warp_Injected; };
    ::System::Boolean Warp_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_WARP_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_WARP_INJECTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Move_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Move_Injected { static constexpr ::std::uintptr_t rva = 0x21552240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Move_Injected"; using Fn = Fn_Move_Injected; };
    ::System::Void Move_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_MOVE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_MOVE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Raycast_Injected = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::AI::NavMeshHit*, const ::MethodInfo*);
    struct Hook_Raycast_Injected { static constexpr ::std::uintptr_t rva = 0x215523C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast_Injected"; using Fn = Fn_Raycast_Injected; };
    ::System::Boolean Raycast_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::AI::NavMeshHit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_RAYCAST_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::AI::NavMeshHit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_RAYCAST_INJECTED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CalculatePathInternal_Injected = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*);
    struct Hook_CalculatePathInternal_Injected { static constexpr ::std::uintptr_t rva = 0x21552440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculatePathInternal_Injected"; using Fn = Fn_CalculatePathInternal_Injected; };
    ::System::Boolean CalculatePathInternal_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::AI::NavMeshPath* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHAGENT_CALCULATEPATHINTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHAGENT_CALCULATEPATHINTERNAL_INJECTED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMeshAgent) == 0x18, "NavMeshAgent size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
