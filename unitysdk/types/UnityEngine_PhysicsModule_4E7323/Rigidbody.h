#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Component.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/RaycastHit.h"

#define UNITYENGINE_RIGIDBODY_CTOR_OFFSET UNITYSDK_OFFSET(0x216437E0)
#define UNITYENGINE_RIGIDBODY_GET_VELOCITY_OFFSET UNITYSDK_OFFSET(0x21642550)
#define UNITYENGINE_RIGIDBODY_SET_VELOCITY_OFFSET UNITYSDK_OFFSET(0x216425B0)
#define UNITYENGINE_RIGIDBODY_GET_ANGULARVELOCITY_OFFSET UNITYSDK_OFFSET(0x216425D0)
#define UNITYENGINE_RIGIDBODY_SET_ANGULARVELOCITY_OFFSET UNITYSDK_OFFSET(0x21642630)
#define UNITYENGINE_RIGIDBODY_GET_DRAG_OFFSET UNITYSDK_OFFSET(0x21642650)
#define UNITYENGINE_RIGIDBODY_SET_DRAG_OFFSET UNITYSDK_OFFSET(0x21642660)
#define UNITYENGINE_RIGIDBODY_GET_ANGULARDRAG_OFFSET UNITYSDK_OFFSET(0x21642670)
#define UNITYENGINE_RIGIDBODY_SET_ANGULARDRAG_OFFSET UNITYSDK_OFFSET(0x21642680)
#define UNITYENGINE_RIGIDBODY_GET_MASS_OFFSET UNITYSDK_OFFSET(0x21642690)
#define UNITYENGINE_RIGIDBODY_SET_MASS_OFFSET UNITYSDK_OFFSET(0x216426A0)
#define UNITYENGINE_RIGIDBODY_SETDENSITY_OFFSET UNITYSDK_OFFSET(0x216426B0)
#define UNITYENGINE_RIGIDBODY_GET_USEGRAVITY_OFFSET UNITYSDK_OFFSET(0x216426C0)
#define UNITYENGINE_RIGIDBODY_SET_USEGRAVITY_OFFSET UNITYSDK_OFFSET(0x216426D0)
#define UNITYENGINE_RIGIDBODY_GET_MAXDEPENETRATIONVELOCITY_OFFSET UNITYSDK_OFFSET(0x216426E0)
#define UNITYENGINE_RIGIDBODY_SET_MAXDEPENETRATIONVELOCITY_OFFSET UNITYSDK_OFFSET(0x216426F0)
#define UNITYENGINE_RIGIDBODY_GET_ISKINEMATIC_OFFSET UNITYSDK_OFFSET(0x21642700)
#define UNITYENGINE_RIGIDBODY_SET_ISKINEMATIC_OFFSET UNITYSDK_OFFSET(0x21642710)
#define UNITYENGINE_RIGIDBODY_GET_FREEZEROTATION_OFFSET UNITYSDK_OFFSET(0x21642720)
#define UNITYENGINE_RIGIDBODY_SET_FREEZEROTATION_OFFSET UNITYSDK_OFFSET(0x21642730)
#define UNITYENGINE_RIGIDBODY_GET_CONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x21642740)
#define UNITYENGINE_RIGIDBODY_SET_CONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x21642750)
#define UNITYENGINE_RIGIDBODY_GET_COLLISIONDETECTIONMODE_OFFSET UNITYSDK_OFFSET(0x21642760)
#define UNITYENGINE_RIGIDBODY_SET_COLLISIONDETECTIONMODE_OFFSET UNITYSDK_OFFSET(0x21642770)
#define UNITYENGINE_RIGIDBODY_GET_CENTEROFMASS_OFFSET UNITYSDK_OFFSET(0x21642780)
#define UNITYENGINE_RIGIDBODY_SET_CENTEROFMASS_OFFSET UNITYSDK_OFFSET(0x216427E0)
#define UNITYENGINE_RIGIDBODY_GET_WORLDCENTEROFMASS_OFFSET UNITYSDK_OFFSET(0x21642800)
#define UNITYENGINE_RIGIDBODY_GET_INERTIATENSORROTATION_OFFSET UNITYSDK_OFFSET(0x21642860)
#define UNITYENGINE_RIGIDBODY_SET_INERTIATENSORROTATION_OFFSET UNITYSDK_OFFSET(0x216428B0)
#define UNITYENGINE_RIGIDBODY_GET_INERTIATENSOR_OFFSET UNITYSDK_OFFSET(0x216428D0)
#define UNITYENGINE_RIGIDBODY_SET_INERTIATENSOR_OFFSET UNITYSDK_OFFSET(0x21642930)
#define UNITYENGINE_RIGIDBODY_GET_DETECTCOLLISIONS_OFFSET UNITYSDK_OFFSET(0x21642950)
#define UNITYENGINE_RIGIDBODY_SET_DETECTCOLLISIONS_OFFSET UNITYSDK_OFFSET(0x21642960)
#define UNITYENGINE_RIGIDBODY_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x21642970)
#define UNITYENGINE_RIGIDBODY_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x216429D0)
#define UNITYENGINE_RIGIDBODY_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x216429F0)
#define UNITYENGINE_RIGIDBODY_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0x21642A40)
#define UNITYENGINE_RIGIDBODY_GET_INTERPOLATION_OFFSET UNITYSDK_OFFSET(0x21642A60)
#define UNITYENGINE_RIGIDBODY_SET_INTERPOLATION_OFFSET UNITYSDK_OFFSET(0x21642A70)
#define UNITYENGINE_RIGIDBODY_GET_SOLVERITERATIONS_OFFSET UNITYSDK_OFFSET(0x21642A80)
#define UNITYENGINE_RIGIDBODY_SET_SOLVERITERATIONS_OFFSET UNITYSDK_OFFSET(0x21642A90)
#define UNITYENGINE_RIGIDBODY_GET_SLEEPTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x21642AA0)
#define UNITYENGINE_RIGIDBODY_SET_SLEEPTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x21642AB0)
#define UNITYENGINE_RIGIDBODY_GET_MAXANGULARVELOCITY_OFFSET UNITYSDK_OFFSET(0x21642AC0)
#define UNITYENGINE_RIGIDBODY_SET_MAXANGULARVELOCITY_OFFSET UNITYSDK_OFFSET(0x21642AD0)
#define UNITYENGINE_RIGIDBODY_MOVEPOSITION_OFFSET UNITYSDK_OFFSET(0x21642AE0)
#define UNITYENGINE_RIGIDBODY_MOVEROTATION_OFFSET UNITYSDK_OFFSET(0x21642B00)
#define UNITYENGINE_RIGIDBODY_SLEEP_OFFSET UNITYSDK_OFFSET(0x21642B20)
#define UNITYENGINE_RIGIDBODY_ISSLEEPING_OFFSET UNITYSDK_OFFSET(0x21642B30)
#define UNITYENGINE_RIGIDBODY_WAKEUP_OFFSET UNITYSDK_OFFSET(0x21642B40)
#define UNITYENGINE_RIGIDBODY_RESETCENTEROFMASS_OFFSET UNITYSDK_OFFSET(0x21642B50)
#define UNITYENGINE_RIGIDBODY_RESETINERTIATENSOR_OFFSET UNITYSDK_OFFSET(0x21642B60)
#define UNITYENGINE_RIGIDBODY_GETRELATIVEPOINTVELOCITY_OFFSET UNITYSDK_OFFSET(0x21642B70)
#define UNITYENGINE_RIGIDBODY_GETPOINTVELOCITY_OFFSET UNITYSDK_OFFSET(0x21642BD0)
#define UNITYENGINE_RIGIDBODY_GET_SOLVERVELOCITYITERATIONS_OFFSET UNITYSDK_OFFSET(0x21642C30)
#define UNITYENGINE_RIGIDBODY_SET_SOLVERVELOCITYITERATIONS_OFFSET UNITYSDK_OFFSET(0x21642C40)
#define UNITYENGINE_RIGIDBODY_GET_SLEEPVELOCITY_OFFSET UNITYSDK_OFFSET(0x21642C50)
#define UNITYENGINE_RIGIDBODY_SET_SLEEPVELOCITY_OFFSET UNITYSDK_OFFSET(0x21642C60)
#define UNITYENGINE_RIGIDBODY_GET_SLEEPANGULARVELOCITY_OFFSET UNITYSDK_OFFSET(0x21642C70)
#define UNITYENGINE_RIGIDBODY_SET_SLEEPANGULARVELOCITY_OFFSET UNITYSDK_OFFSET(0x21642C80)
#define UNITYENGINE_RIGIDBODY_SETMAXANGULARVELOCITY_OFFSET UNITYSDK_OFFSET(0x21642C90)
#define UNITYENGINE_RIGIDBODY_GET_USECONEFRICTION_OFFSET UNITYSDK_OFFSET(0x21642CA0)
#define UNITYENGINE_RIGIDBODY_SET_USECONEFRICTION_OFFSET UNITYSDK_OFFSET(0x21642CB0)
#define UNITYENGINE_RIGIDBODY_GET_SOLVERITERATIONCOUNT_OFFSET UNITYSDK_OFFSET(0x21642CC0)
#define UNITYENGINE_RIGIDBODY_SET_SOLVERITERATIONCOUNT_OFFSET UNITYSDK_OFFSET(0x21642CD0)
#define UNITYENGINE_RIGIDBODY_GET_SOLVERVELOCITYITERATIONCOUNT_OFFSET UNITYSDK_OFFSET(0x21642CE0)
#define UNITYENGINE_RIGIDBODY_SET_SOLVERVELOCITYITERATIONCOUNT_OFFSET UNITYSDK_OFFSET(0x21642CF0)
#define UNITYENGINE_RIGIDBODY_ADDFORCE_OFFSET UNITYSDK_OFFSET(0x21642D00)
#define UNITYENGINE_RIGIDBODY_ADDFORCE_OFFSET_2 UNITYSDK_OFFSET(0x21642D20)
#define UNITYENGINE_RIGIDBODY_ADDFORCE_OFFSET_3 UNITYSDK_OFFSET(0x21642D50)
#define UNITYENGINE_RIGIDBODY_ADDFORCE_OFFSET_4 UNITYSDK_OFFSET(0x21642D80)
#define UNITYENGINE_RIGIDBODY_ADDRELATIVEFORCE_OFFSET UNITYSDK_OFFSET(0x21642DB0)
#define UNITYENGINE_RIGIDBODY_ADDRELATIVEFORCE_OFFSET_2 UNITYSDK_OFFSET(0x21642DD0)
#define UNITYENGINE_RIGIDBODY_ADDRELATIVEFORCE_OFFSET_3 UNITYSDK_OFFSET(0x21642E00)
#define UNITYENGINE_RIGIDBODY_ADDRELATIVEFORCE_OFFSET_4 UNITYSDK_OFFSET(0x21642E30)
#define UNITYENGINE_RIGIDBODY_ADDTORQUE_OFFSET UNITYSDK_OFFSET(0x21642E60)
#define UNITYENGINE_RIGIDBODY_ADDTORQUE_OFFSET_2 UNITYSDK_OFFSET(0x21642E80)
#define UNITYENGINE_RIGIDBODY_ADDTORQUE_OFFSET_3 UNITYSDK_OFFSET(0x21642EB0)
#define UNITYENGINE_RIGIDBODY_ADDTORQUE_OFFSET_4 UNITYSDK_OFFSET(0x21642EE0)
#define UNITYENGINE_RIGIDBODY_ADDRELATIVETORQUE_OFFSET UNITYSDK_OFFSET(0x21642F10)
#define UNITYENGINE_RIGIDBODY_ADDRELATIVETORQUE_OFFSET_2 UNITYSDK_OFFSET(0x21642F30)
#define UNITYENGINE_RIGIDBODY_ADDRELATIVETORQUE_OFFSET_3 UNITYSDK_OFFSET(0x21642F60)
#define UNITYENGINE_RIGIDBODY_ADDRELATIVETORQUE_OFFSET_4 UNITYSDK_OFFSET(0x21642F90)
#define UNITYENGINE_RIGIDBODY_ADDFORCEATPOSITION_OFFSET UNITYSDK_OFFSET(0x21642FC0)
#define UNITYENGINE_RIGIDBODY_ADDFORCEATPOSITION_OFFSET_2 UNITYSDK_OFFSET(0x21642FE0)
#define UNITYENGINE_RIGIDBODY_ADDEXPLOSIONFORCE_OFFSET UNITYSDK_OFFSET(0x21643020)
#define UNITYENGINE_RIGIDBODY_ADDEXPLOSIONFORCE_OFFSET_2 UNITYSDK_OFFSET(0x21643040)
#define UNITYENGINE_RIGIDBODY_ADDEXPLOSIONFORCE_OFFSET_3 UNITYSDK_OFFSET(0x21643080)
#define UNITYENGINE_RIGIDBODY_INTERNAL_CLOSESTPOINTONBOUNDS_OFFSET UNITYSDK_OFFSET(0x216430C0)
#define UNITYENGINE_RIGIDBODY_CLOSESTPOINTONBOUNDS_OFFSET UNITYSDK_OFFSET(0x216430E0)
#define UNITYENGINE_RIGIDBODY_SWEEPTEST_OFFSET UNITYSDK_OFFSET(0x21643150)
#define UNITYENGINE_RIGIDBODY_SWEEPTEST_OFFSET_2 UNITYSDK_OFFSET(0x216431D0)
#define UNITYENGINE_RIGIDBODY_SWEEPTEST_OFFSET_3 UNITYSDK_OFFSET(0x21643300)
#define UNITYENGINE_RIGIDBODY_SWEEPTEST_OFFSET_4 UNITYSDK_OFFSET(0x21643440)
#define UNITYENGINE_RIGIDBODY_INTERNAL_SWEEPTESTALL_OFFSET UNITYSDK_OFFSET(0x21643570)
#define UNITYENGINE_RIGIDBODY_SWEEPTESTALL_OFFSET UNITYSDK_OFFSET(0x21643590)
#define UNITYENGINE_RIGIDBODY_SWEEPTESTALL_OFFSET_2 UNITYSDK_OFFSET(0x21643650)
#define UNITYENGINE_RIGIDBODY_SWEEPTESTALL_OFFSET_3 UNITYSDK_OFFSET(0x21643720)
#define UNITYENGINE_RIGIDBODY_GET_VELOCITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x216425A0)
#define UNITYENGINE_RIGIDBODY_SET_VELOCITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x216425C0)
#define UNITYENGINE_RIGIDBODY_GET_ANGULARVELOCITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x21642620)
#define UNITYENGINE_RIGIDBODY_SET_ANGULARVELOCITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x21642640)
#define UNITYENGINE_RIGIDBODY_GET_CENTEROFMASS_INJECTED_OFFSET UNITYSDK_OFFSET(0x216427D0)
#define UNITYENGINE_RIGIDBODY_SET_CENTEROFMASS_INJECTED_OFFSET UNITYSDK_OFFSET(0x216427F0)
#define UNITYENGINE_RIGIDBODY_GET_WORLDCENTEROFMASS_INJECTED_OFFSET UNITYSDK_OFFSET(0x21642850)
#define UNITYENGINE_RIGIDBODY_GET_INERTIATENSORROTATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x216428A0)
#define UNITYENGINE_RIGIDBODY_SET_INERTIATENSORROTATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x216428C0)
#define UNITYENGINE_RIGIDBODY_GET_INERTIATENSOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x21642920)
#define UNITYENGINE_RIGIDBODY_SET_INERTIATENSOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x21642940)
#define UNITYENGINE_RIGIDBODY_GET_POSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x216429C0)
#define UNITYENGINE_RIGIDBODY_SET_POSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x216429E0)
#define UNITYENGINE_RIGIDBODY_GET_ROTATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21642A30)
#define UNITYENGINE_RIGIDBODY_SET_ROTATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21642A50)
#define UNITYENGINE_RIGIDBODY_MOVEPOSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21642AF0)
#define UNITYENGINE_RIGIDBODY_MOVEROTATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21642B10)
#define UNITYENGINE_RIGIDBODY_GETRELATIVEPOINTVELOCITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x21642BC0)
#define UNITYENGINE_RIGIDBODY_GETPOINTVELOCITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x21642C20)
#define UNITYENGINE_RIGIDBODY_ADDFORCE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21642D10)
#define UNITYENGINE_RIGIDBODY_ADDRELATIVEFORCE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21642DC0)
#define UNITYENGINE_RIGIDBODY_ADDTORQUE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21642E70)
#define UNITYENGINE_RIGIDBODY_ADDRELATIVETORQUE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21642F20)
#define UNITYENGINE_RIGIDBODY_ADDFORCEATPOSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21642FD0)
#define UNITYENGINE_RIGIDBODY_ADDEXPLOSIONFORCE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21643030)
#define UNITYENGINE_RIGIDBODY_INTERNAL_CLOSESTPOINTONBOUNDS_INJECTED_OFFSET UNITYSDK_OFFSET(0x216430D0)
#define UNITYENGINE_RIGIDBODY_SWEEPTEST_INJECTED_OFFSET UNITYSDK_OFFSET(0x216431C0)
#define UNITYENGINE_RIGIDBODY_INTERNAL_SWEEPTESTALL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21643580)

namespace UnityEngine {
namespace offsets {
struct Rigidbody_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5330u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216437E0u;
    static constexpr ::std::uintptr_t kRva_get_velocity = 0x21642550u;
    static constexpr ::std::uintptr_t kRva_set_velocity = 0x216425B0u;
    static constexpr ::std::uintptr_t kRva_get_angularVelocity = 0x216425D0u;
    static constexpr ::std::uintptr_t kRva_set_angularVelocity = 0x21642630u;
    static constexpr ::std::uintptr_t kRva_get_drag = 0x21642650u;
    static constexpr ::std::uintptr_t kRva_set_drag = 0x21642660u;
    static constexpr ::std::uintptr_t kRva_get_angularDrag = 0x21642670u;
    static constexpr ::std::uintptr_t kRva_set_angularDrag = 0x21642680u;
    static constexpr ::std::uintptr_t kRva_get_mass = 0x21642690u;
    static constexpr ::std::uintptr_t kRva_set_mass = 0x216426A0u;
    static constexpr ::std::uintptr_t kRva_SetDensity = 0x216426B0u;
    static constexpr ::std::uintptr_t kRva_get_useGravity = 0x216426C0u;
    static constexpr ::std::uintptr_t kRva_set_useGravity = 0x216426D0u;
    static constexpr ::std::uintptr_t kRva_get_maxDepenetrationVelocity = 0x216426E0u;
    static constexpr ::std::uintptr_t kRva_set_maxDepenetrationVelocity = 0x216426F0u;
    static constexpr ::std::uintptr_t kRva_get_isKinematic = 0x21642700u;
    static constexpr ::std::uintptr_t kRva_set_isKinematic = 0x21642710u;
    static constexpr ::std::uintptr_t kRva_get_freezeRotation = 0x21642720u;
    static constexpr ::std::uintptr_t kRva_set_freezeRotation = 0x21642730u;
    static constexpr ::std::uintptr_t kRva_get_constraints = 0x21642740u;
    static constexpr ::std::uintptr_t kRva_set_constraints = 0x21642750u;
    static constexpr ::std::uintptr_t kRva_get_collisionDetectionMode = 0x21642760u;
    static constexpr ::std::uintptr_t kRva_set_collisionDetectionMode = 0x21642770u;
    static constexpr ::std::uintptr_t kRva_get_centerOfMass = 0x21642780u;
    static constexpr ::std::uintptr_t kRva_set_centerOfMass = 0x216427E0u;
    static constexpr ::std::uintptr_t kRva_get_worldCenterOfMass = 0x21642800u;
    static constexpr ::std::uintptr_t kRva_get_inertiaTensorRotation = 0x21642860u;
    static constexpr ::std::uintptr_t kRva_set_inertiaTensorRotation = 0x216428B0u;
    static constexpr ::std::uintptr_t kRva_get_inertiaTensor = 0x216428D0u;
    static constexpr ::std::uintptr_t kRva_set_inertiaTensor = 0x21642930u;
    static constexpr ::std::uintptr_t kRva_get_detectCollisions = 0x21642950u;
    static constexpr ::std::uintptr_t kRva_set_detectCollisions = 0x21642960u;
    static constexpr ::std::uintptr_t kRva_get_position = 0x21642970u;
    static constexpr ::std::uintptr_t kRva_set_position = 0x216429D0u;
    static constexpr ::std::uintptr_t kRva_get_rotation = 0x216429F0u;
    static constexpr ::std::uintptr_t kRva_set_rotation = 0x21642A40u;
    static constexpr ::std::uintptr_t kRva_get_interpolation = 0x21642A60u;
    static constexpr ::std::uintptr_t kRva_set_interpolation = 0x21642A70u;
    static constexpr ::std::uintptr_t kRva_get_solverIterations = 0x21642A80u;
    static constexpr ::std::uintptr_t kRva_set_solverIterations = 0x21642A90u;
    static constexpr ::std::uintptr_t kRva_get_sleepThreshold = 0x21642AA0u;
    static constexpr ::std::uintptr_t kRva_set_sleepThreshold = 0x21642AB0u;
    static constexpr ::std::uintptr_t kRva_get_maxAngularVelocity = 0x21642AC0u;
    static constexpr ::std::uintptr_t kRva_set_maxAngularVelocity = 0x21642AD0u;
    static constexpr ::std::uintptr_t kRva_MovePosition = 0x21642AE0u;
    static constexpr ::std::uintptr_t kRva_MoveRotation = 0x21642B00u;
    static constexpr ::std::uintptr_t kRva_Sleep_ = 0x21642B20u;
    static constexpr ::std::uintptr_t kRva_IsSleeping = 0x21642B30u;
    static constexpr ::std::uintptr_t kRva_WakeUp = 0x21642B40u;
    static constexpr ::std::uintptr_t kRva_ResetCenterOfMass = 0x21642B50u;
    static constexpr ::std::uintptr_t kRva_ResetInertiaTensor = 0x21642B60u;
    static constexpr ::std::uintptr_t kRva_GetRelativePointVelocity = 0x21642B70u;
    static constexpr ::std::uintptr_t kRva_GetPointVelocity = 0x21642BD0u;
    static constexpr ::std::uintptr_t kRva_get_solverVelocityIterations = 0x21642C30u;
    static constexpr ::std::uintptr_t kRva_set_solverVelocityIterations = 0x21642C40u;
    static constexpr ::std::uintptr_t kRva_get_sleepVelocity = 0x21642C50u;
    static constexpr ::std::uintptr_t kRva_set_sleepVelocity = 0x21642C60u;
    static constexpr ::std::uintptr_t kRva_get_sleepAngularVelocity = 0x21642C70u;
    static constexpr ::std::uintptr_t kRva_set_sleepAngularVelocity = 0x21642C80u;
    static constexpr ::std::uintptr_t kRva_SetMaxAngularVelocity = 0x21642C90u;
    static constexpr ::std::uintptr_t kRva_get_useConeFriction = 0x21642CA0u;
    static constexpr ::std::uintptr_t kRva_set_useConeFriction = 0x21642CB0u;
    static constexpr ::std::uintptr_t kRva_get_solverIterationCount = 0x21642CC0u;
    static constexpr ::std::uintptr_t kRva_set_solverIterationCount = 0x21642CD0u;
    static constexpr ::std::uintptr_t kRva_get_solverVelocityIterationCount = 0x21642CE0u;
    static constexpr ::std::uintptr_t kRva_set_solverVelocityIterationCount = 0x21642CF0u;
    static constexpr ::std::uintptr_t kRva_AddForce = 0x21642D00u;
    static constexpr ::std::uintptr_t kRva_AddForce_2 = 0x21642D20u;
    static constexpr ::std::uintptr_t kRva_AddForce_3 = 0x21642D50u;
    static constexpr ::std::uintptr_t kRva_AddForce_4 = 0x21642D80u;
    static constexpr ::std::uintptr_t kRva_AddRelativeForce = 0x21642DB0u;
    static constexpr ::std::uintptr_t kRva_AddRelativeForce_2 = 0x21642DD0u;
    static constexpr ::std::uintptr_t kRva_AddRelativeForce_3 = 0x21642E00u;
    static constexpr ::std::uintptr_t kRva_AddRelativeForce_4 = 0x21642E30u;
    static constexpr ::std::uintptr_t kRva_AddTorque = 0x21642E60u;
    static constexpr ::std::uintptr_t kRva_AddTorque_2 = 0x21642E80u;
    static constexpr ::std::uintptr_t kRva_AddTorque_3 = 0x21642EB0u;
    static constexpr ::std::uintptr_t kRva_AddTorque_4 = 0x21642EE0u;
    static constexpr ::std::uintptr_t kRva_AddRelativeTorque = 0x21642F10u;
    static constexpr ::std::uintptr_t kRva_AddRelativeTorque_2 = 0x21642F30u;
    static constexpr ::std::uintptr_t kRva_AddRelativeTorque_3 = 0x21642F60u;
    static constexpr ::std::uintptr_t kRva_AddRelativeTorque_4 = 0x21642F90u;
    static constexpr ::std::uintptr_t kRva_AddForceAtPosition = 0x21642FC0u;
    static constexpr ::std::uintptr_t kRva_AddForceAtPosition_2 = 0x21642FE0u;
    static constexpr ::std::uintptr_t kRva_AddExplosionForce = 0x21643020u;
    static constexpr ::std::uintptr_t kRva_AddExplosionForce_2 = 0x21643040u;
    static constexpr ::std::uintptr_t kRva_AddExplosionForce_3 = 0x21643080u;
    static constexpr ::std::uintptr_t kRva_Internal_ClosestPointOnBounds = 0x216430C0u;
    static constexpr ::std::uintptr_t kRva_ClosestPointOnBounds = 0x216430E0u;
    static constexpr ::std::uintptr_t kRva_SweepTest = 0x21643150u;
    static constexpr ::std::uintptr_t kRva_SweepTest_2 = 0x216431D0u;
    static constexpr ::std::uintptr_t kRva_SweepTest_3 = 0x21643300u;
    static constexpr ::std::uintptr_t kRva_SweepTest_4 = 0x21643440u;
    static constexpr ::std::uintptr_t kRva_Internal_SweepTestAll = 0x21643570u;
    static constexpr ::std::uintptr_t kRva_SweepTestAll = 0x21643590u;
    static constexpr ::std::uintptr_t kRva_SweepTestAll_2 = 0x21643650u;
    static constexpr ::std::uintptr_t kRva_SweepTestAll_3 = 0x21643720u;
    static constexpr ::std::uintptr_t kRva_get_velocity_Injected = 0x216425A0u;
    static constexpr ::std::uintptr_t kRva_set_velocity_Injected = 0x216425C0u;
    static constexpr ::std::uintptr_t kRva_get_angularVelocity_Injected = 0x21642620u;
    static constexpr ::std::uintptr_t kRva_set_angularVelocity_Injected = 0x21642640u;
    static constexpr ::std::uintptr_t kRva_get_centerOfMass_Injected = 0x216427D0u;
    static constexpr ::std::uintptr_t kRva_set_centerOfMass_Injected = 0x216427F0u;
    static constexpr ::std::uintptr_t kRva_get_worldCenterOfMass_Injected = 0x21642850u;
    static constexpr ::std::uintptr_t kRva_get_inertiaTensorRotation_Injected = 0x216428A0u;
    static constexpr ::std::uintptr_t kRva_set_inertiaTensorRotation_Injected = 0x216428C0u;
    static constexpr ::std::uintptr_t kRva_get_inertiaTensor_Injected = 0x21642920u;
    static constexpr ::std::uintptr_t kRva_set_inertiaTensor_Injected = 0x21642940u;
    static constexpr ::std::uintptr_t kRva_get_position_Injected = 0x216429C0u;
    static constexpr ::std::uintptr_t kRva_set_position_Injected = 0x216429E0u;
    static constexpr ::std::uintptr_t kRva_get_rotation_Injected = 0x21642A30u;
    static constexpr ::std::uintptr_t kRva_set_rotation_Injected = 0x21642A50u;
    static constexpr ::std::uintptr_t kRva_MovePosition_Injected = 0x21642AF0u;
    static constexpr ::std::uintptr_t kRva_MoveRotation_Injected = 0x21642B10u;
    static constexpr ::std::uintptr_t kRva_GetRelativePointVelocity_Injected = 0x21642BC0u;
    static constexpr ::std::uintptr_t kRva_GetPointVelocity_Injected = 0x21642C20u;
    static constexpr ::std::uintptr_t kRva_AddForce_Injected = 0x21642D10u;
    static constexpr ::std::uintptr_t kRva_AddRelativeForce_Injected = 0x21642DC0u;
    static constexpr ::std::uintptr_t kRva_AddTorque_Injected = 0x21642E70u;
    static constexpr ::std::uintptr_t kRva_AddRelativeTorque_Injected = 0x21642F20u;
    static constexpr ::std::uintptr_t kRva_AddForceAtPosition_Injected = 0x21642FD0u;
    static constexpr ::std::uintptr_t kRva_AddExplosionForce_Injected = 0x21643030u;
    static constexpr ::std::uintptr_t kRva_Internal_ClosestPointOnBounds_Injected = 0x216430D0u;
    static constexpr ::std::uintptr_t kRva_SweepTest_Injected = 0x216431C0u;
    static constexpr ::std::uintptr_t kRva_Internal_SweepTestAll_Injected = 0x21643580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Rigidbody_TypeDefinitionIndex = 5330u;
#pragma pack(push, 1)
class Rigidbody : public ::UnityEngine::Component {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216437E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_velocity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_velocity { static constexpr ::std::uintptr_t rva = 0x21642550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_velocity"; using Fn = Fn_get_velocity; };
    ::UnityEngine::Vector3 get_velocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_VELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_VELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_velocity = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_velocity { static constexpr ::std::uintptr_t rva = 0x216425B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_velocity"; using Fn = Fn_set_velocity; };
    ::System::Void set_velocity(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_VELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_VELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_angularVelocity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_angularVelocity { static constexpr ::std::uintptr_t rva = 0x216425D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_angularVelocity"; using Fn = Fn_get_angularVelocity; };
    ::UnityEngine::Vector3 get_angularVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_ANGULARVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_ANGULARVELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_angularVelocity = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_angularVelocity { static constexpr ::std::uintptr_t rva = 0x21642630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_angularVelocity"; using Fn = Fn_set_angularVelocity; };
    ::System::Void set_angularVelocity(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_ANGULARVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_ANGULARVELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_drag = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_drag { static constexpr ::std::uintptr_t rva = 0x21642650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_drag"; using Fn = Fn_get_drag; };
    ::System::Single get_drag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_DRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_DRAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_drag = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_drag { static constexpr ::std::uintptr_t rva = 0x21642660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_drag"; using Fn = Fn_set_drag; };
    ::System::Void set_drag(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_DRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_DRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_angularDrag = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_angularDrag { static constexpr ::std::uintptr_t rva = 0x21642670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_angularDrag"; using Fn = Fn_get_angularDrag; };
    ::System::Single get_angularDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_ANGULARDRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_ANGULARDRAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_angularDrag = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_angularDrag { static constexpr ::std::uintptr_t rva = 0x21642680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_angularDrag"; using Fn = Fn_set_angularDrag; };
    ::System::Void set_angularDrag(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_ANGULARDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_ANGULARDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_mass = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_mass { static constexpr ::std::uintptr_t rva = 0x21642690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mass"; using Fn = Fn_get_mass; };
    ::System::Single get_mass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_MASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_MASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_mass = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_mass { static constexpr ::std::uintptr_t rva = 0x216426A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mass"; using Fn = Fn_set_mass; };
    ::System::Void set_mass(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_MASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_MASS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDensity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetDensity { static constexpr ::std::uintptr_t rva = 0x216426B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDensity"; using Fn = Fn_SetDensity; };
    ::System::Void SetDensity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SETDENSITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SETDENSITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useGravity = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useGravity { static constexpr ::std::uintptr_t rva = 0x216426C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useGravity"; using Fn = Fn_get_useGravity; };
    ::System::Boolean get_useGravity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_USEGRAVITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_USEGRAVITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useGravity = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useGravity { static constexpr ::std::uintptr_t rva = 0x216426D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useGravity"; using Fn = Fn_set_useGravity; };
    ::System::Void set_useGravity(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_USEGRAVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_USEGRAVITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_maxDepenetrationVelocity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxDepenetrationVelocity { static constexpr ::std::uintptr_t rva = 0x216426E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxDepenetrationVelocity"; using Fn = Fn_get_maxDepenetrationVelocity; };
    ::System::Single get_maxDepenetrationVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_MAXDEPENETRATIONVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_MAXDEPENETRATIONVELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_maxDepenetrationVelocity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_maxDepenetrationVelocity { static constexpr ::std::uintptr_t rva = 0x216426F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maxDepenetrationVelocity"; using Fn = Fn_set_maxDepenetrationVelocity; };
    ::System::Void set_maxDepenetrationVelocity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_MAXDEPENETRATIONVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_MAXDEPENETRATIONVELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isKinematic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isKinematic { static constexpr ::std::uintptr_t rva = 0x21642700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isKinematic"; using Fn = Fn_get_isKinematic; };
    ::System::Boolean get_isKinematic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_ISKINEMATIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_ISKINEMATIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isKinematic = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isKinematic { static constexpr ::std::uintptr_t rva = 0x21642710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isKinematic"; using Fn = Fn_set_isKinematic; };
    ::System::Void set_isKinematic(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_ISKINEMATIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_ISKINEMATIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_freezeRotation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_freezeRotation { static constexpr ::std::uintptr_t rva = 0x21642720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_freezeRotation"; using Fn = Fn_get_freezeRotation; };
    ::System::Boolean get_freezeRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_FREEZEROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_FREEZEROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_freezeRotation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_freezeRotation { static constexpr ::std::uintptr_t rva = 0x21642730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_freezeRotation"; using Fn = Fn_set_freezeRotation; };
    ::System::Void set_freezeRotation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_FREEZEROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_FREEZEROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_constraints = ::UnityEngine::RigidbodyConstraints (*)(void*, const ::MethodInfo*);
    struct Hook_get_constraints { static constexpr ::std::uintptr_t rva = 0x21642740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_constraints"; using Fn = Fn_get_constraints; };
    ::UnityEngine::RigidbodyConstraints get_constraints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_CONSTRAINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RigidbodyConstraints (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_CONSTRAINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_constraints = ::System::Void (*)(void*, ::UnityEngine::RigidbodyConstraints, const ::MethodInfo*);
    struct Hook_set_constraints { static constexpr ::std::uintptr_t rva = 0x21642750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_constraints"; using Fn = Fn_set_constraints; };
    ::System::Void set_constraints(::UnityEngine::RigidbodyConstraints a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_CONSTRAINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RigidbodyConstraints, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_CONSTRAINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_collisionDetectionMode = ::UnityEngine::CollisionDetectionMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_collisionDetectionMode { static constexpr ::std::uintptr_t rva = 0x21642760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_collisionDetectionMode"; using Fn = Fn_get_collisionDetectionMode; };
    ::UnityEngine::CollisionDetectionMode get_collisionDetectionMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_COLLISIONDETECTIONMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::CollisionDetectionMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_COLLISIONDETECTIONMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_collisionDetectionMode = ::System::Void (*)(void*, ::UnityEngine::CollisionDetectionMode, const ::MethodInfo*);
    struct Hook_set_collisionDetectionMode { static constexpr ::std::uintptr_t rva = 0x21642770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_collisionDetectionMode"; using Fn = Fn_set_collisionDetectionMode; };
    ::System::Void set_collisionDetectionMode(::UnityEngine::CollisionDetectionMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_COLLISIONDETECTIONMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::CollisionDetectionMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_COLLISIONDETECTIONMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_centerOfMass = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_centerOfMass { static constexpr ::std::uintptr_t rva = 0x21642780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_centerOfMass"; using Fn = Fn_get_centerOfMass; };
    ::UnityEngine::Vector3 get_centerOfMass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_CENTEROFMASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_CENTEROFMASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_centerOfMass = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_centerOfMass { static constexpr ::std::uintptr_t rva = 0x216427E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_centerOfMass"; using Fn = Fn_set_centerOfMass; };
    ::System::Void set_centerOfMass(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_CENTEROFMASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_CENTEROFMASS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_worldCenterOfMass = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_worldCenterOfMass { static constexpr ::std::uintptr_t rva = 0x21642800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_worldCenterOfMass"; using Fn = Fn_get_worldCenterOfMass; };
    ::UnityEngine::Vector3 get_worldCenterOfMass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_WORLDCENTEROFMASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_WORLDCENTEROFMASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_inertiaTensorRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_inertiaTensorRotation { static constexpr ::std::uintptr_t rva = 0x21642860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inertiaTensorRotation"; using Fn = Fn_get_inertiaTensorRotation; };
    ::UnityEngine::Quaternion get_inertiaTensorRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_INERTIATENSORROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_INERTIATENSORROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_inertiaTensorRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_inertiaTensorRotation { static constexpr ::std::uintptr_t rva = 0x216428B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_inertiaTensorRotation"; using Fn = Fn_set_inertiaTensorRotation; };
    ::System::Void set_inertiaTensorRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_INERTIATENSORROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_INERTIATENSORROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_inertiaTensor = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_inertiaTensor { static constexpr ::std::uintptr_t rva = 0x216428D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inertiaTensor"; using Fn = Fn_get_inertiaTensor; };
    ::UnityEngine::Vector3 get_inertiaTensor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_INERTIATENSOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_INERTIATENSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_inertiaTensor = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_inertiaTensor { static constexpr ::std::uintptr_t rva = 0x21642930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_inertiaTensor"; using Fn = Fn_set_inertiaTensor; };
    ::System::Void set_inertiaTensor(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_INERTIATENSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_INERTIATENSOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_detectCollisions = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_detectCollisions { static constexpr ::std::uintptr_t rva = 0x21642950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_detectCollisions"; using Fn = Fn_get_detectCollisions; };
    ::System::Boolean get_detectCollisions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_DETECTCOLLISIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_DETECTCOLLISIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_detectCollisions = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_detectCollisions { static constexpr ::std::uintptr_t rva = 0x21642960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_detectCollisions"; using Fn = Fn_set_detectCollisions; };
    ::System::Void set_detectCollisions(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_DETECTCOLLISIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_DETECTCOLLISIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_position { static constexpr ::std::uintptr_t rva = 0x21642970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_position"; using Fn = Fn_get_position; };
    ::UnityEngine::Vector3 get_position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_position { static constexpr ::std::uintptr_t rva = 0x216429D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_position"; using Fn = Fn_set_position; };
    ::System::Void set_position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotation { static constexpr ::std::uintptr_t rva = 0x216429F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotation"; using Fn = Fn_get_rotation; };
    ::UnityEngine::Quaternion get_rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_rotation { static constexpr ::std::uintptr_t rva = 0x21642A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotation"; using Fn = Fn_set_rotation; };
    ::System::Void set_rotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_interpolation = ::UnityEngine::RigidbodyInterpolation (*)(void*, const ::MethodInfo*);
    struct Hook_get_interpolation { static constexpr ::std::uintptr_t rva = 0x21642A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_interpolation"; using Fn = Fn_get_interpolation; };
    ::UnityEngine::RigidbodyInterpolation get_interpolation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_INTERPOLATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RigidbodyInterpolation (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_INTERPOLATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_interpolation = ::System::Void (*)(void*, ::UnityEngine::RigidbodyInterpolation, const ::MethodInfo*);
    struct Hook_set_interpolation { static constexpr ::std::uintptr_t rva = 0x21642A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_interpolation"; using Fn = Fn_set_interpolation; };
    ::System::Void set_interpolation(::UnityEngine::RigidbodyInterpolation a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_INTERPOLATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RigidbodyInterpolation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_INTERPOLATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_solverIterations = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_solverIterations { static constexpr ::std::uintptr_t rva = 0x21642A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_solverIterations"; using Fn = Fn_get_solverIterations; };
    ::System::Int32 get_solverIterations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_SOLVERITERATIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_SOLVERITERATIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_solverIterations = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_solverIterations { static constexpr ::std::uintptr_t rva = 0x21642A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_solverIterations"; using Fn = Fn_set_solverIterations; };
    ::System::Void set_solverIterations(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_SOLVERITERATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_SOLVERITERATIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sleepThreshold = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_sleepThreshold { static constexpr ::std::uintptr_t rva = 0x21642AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sleepThreshold"; using Fn = Fn_get_sleepThreshold; };
    ::System::Single get_sleepThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_SLEEPTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_SLEEPTHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sleepThreshold = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_sleepThreshold { static constexpr ::std::uintptr_t rva = 0x21642AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sleepThreshold"; using Fn = Fn_set_sleepThreshold; };
    ::System::Void set_sleepThreshold(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_SLEEPTHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_SLEEPTHRESHOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_maxAngularVelocity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxAngularVelocity { static constexpr ::std::uintptr_t rva = 0x21642AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxAngularVelocity"; using Fn = Fn_get_maxAngularVelocity; };
    ::System::Single get_maxAngularVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_MAXANGULARVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_MAXANGULARVELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_maxAngularVelocity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_maxAngularVelocity { static constexpr ::std::uintptr_t rva = 0x21642AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maxAngularVelocity"; using Fn = Fn_set_maxAngularVelocity; };
    ::System::Void set_maxAngularVelocity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_MAXANGULARVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_MAXANGULARVELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MovePosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MovePosition { static constexpr ::std::uintptr_t rva = 0x21642AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MovePosition"; using Fn = Fn_MovePosition; };
    ::System::Void MovePosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_MOVEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_MOVEPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_MoveRotation { static constexpr ::std::uintptr_t rva = 0x21642B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveRotation"; using Fn = Fn_MoveRotation; };
    ::System::Void MoveRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_MOVEROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_MOVEROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sleep_ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Sleep_ { static constexpr ::std::uintptr_t rva = 0x21642B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sleep"; using Fn = Fn_Sleep_; };
    ::System::Void Sleep_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SLEEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SLEEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSleeping = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSleeping { static constexpr ::std::uintptr_t rva = 0x21642B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSleeping"; using Fn = Fn_IsSleeping; };
    ::System::Boolean IsSleeping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ISSLEEPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ISSLEEPING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WakeUp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WakeUp { static constexpr ::std::uintptr_t rva = 0x21642B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WakeUp"; using Fn = Fn_WakeUp; };
    ::System::Void WakeUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_WAKEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_WAKEUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetCenterOfMass = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCenterOfMass { static constexpr ::std::uintptr_t rva = 0x21642B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCenterOfMass"; using Fn = Fn_ResetCenterOfMass; };
    ::System::Void ResetCenterOfMass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_RESETCENTEROFMASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_RESETCENTEROFMASS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetInertiaTensor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetInertiaTensor { static constexpr ::std::uintptr_t rva = 0x21642B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetInertiaTensor"; using Fn = Fn_ResetInertiaTensor; };
    ::System::Void ResetInertiaTensor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_RESETINERTIATENSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_RESETINERTIATENSOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRelativePointVelocity = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetRelativePointVelocity { static constexpr ::std::uintptr_t rva = 0x21642B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelativePointVelocity"; using Fn = Fn_GetRelativePointVelocity; };
    ::UnityEngine::Vector3 GetRelativePointVelocity(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GETRELATIVEPOINTVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GETRELATIVEPOINTVELOCITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPointVelocity = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetPointVelocity { static constexpr ::std::uintptr_t rva = 0x21642BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPointVelocity"; using Fn = Fn_GetPointVelocity; };
    ::UnityEngine::Vector3 GetPointVelocity(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GETPOINTVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GETPOINTVELOCITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_solverVelocityIterations = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_solverVelocityIterations { static constexpr ::std::uintptr_t rva = 0x21642C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_solverVelocityIterations"; using Fn = Fn_get_solverVelocityIterations; };
    ::System::Int32 get_solverVelocityIterations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_SOLVERVELOCITYITERATIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_SOLVERVELOCITYITERATIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_solverVelocityIterations = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_solverVelocityIterations { static constexpr ::std::uintptr_t rva = 0x21642C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_solverVelocityIterations"; using Fn = Fn_set_solverVelocityIterations; };
    ::System::Void set_solverVelocityIterations(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_SOLVERVELOCITYITERATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_SOLVERVELOCITYITERATIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sleepVelocity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_sleepVelocity { static constexpr ::std::uintptr_t rva = 0x21642C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sleepVelocity"; using Fn = Fn_get_sleepVelocity; };
    ::System::Single get_sleepVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_SLEEPVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_SLEEPVELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sleepVelocity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_sleepVelocity { static constexpr ::std::uintptr_t rva = 0x21642C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sleepVelocity"; using Fn = Fn_set_sleepVelocity; };
    ::System::Void set_sleepVelocity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_SLEEPVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_SLEEPVELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sleepAngularVelocity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_sleepAngularVelocity { static constexpr ::std::uintptr_t rva = 0x21642C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sleepAngularVelocity"; using Fn = Fn_get_sleepAngularVelocity; };
    ::System::Single get_sleepAngularVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_SLEEPANGULARVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_SLEEPANGULARVELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sleepAngularVelocity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_sleepAngularVelocity { static constexpr ::std::uintptr_t rva = 0x21642C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sleepAngularVelocity"; using Fn = Fn_set_sleepAngularVelocity; };
    ::System::Void set_sleepAngularVelocity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_SLEEPANGULARVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_SLEEPANGULARVELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMaxAngularVelocity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetMaxAngularVelocity { static constexpr ::std::uintptr_t rva = 0x21642C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaxAngularVelocity"; using Fn = Fn_SetMaxAngularVelocity; };
    ::System::Void SetMaxAngularVelocity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SETMAXANGULARVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SETMAXANGULARVELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useConeFriction = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useConeFriction { static constexpr ::std::uintptr_t rva = 0x21642CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useConeFriction"; using Fn = Fn_get_useConeFriction; };
    ::System::Boolean get_useConeFriction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_USECONEFRICTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_USECONEFRICTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useConeFriction = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useConeFriction { static constexpr ::std::uintptr_t rva = 0x21642CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useConeFriction"; using Fn = Fn_set_useConeFriction; };
    ::System::Void set_useConeFriction(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_USECONEFRICTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_USECONEFRICTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_solverIterationCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_solverIterationCount { static constexpr ::std::uintptr_t rva = 0x21642CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_solverIterationCount"; using Fn = Fn_get_solverIterationCount; };
    ::System::Int32 get_solverIterationCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_SOLVERITERATIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_SOLVERITERATIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_solverIterationCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_solverIterationCount { static constexpr ::std::uintptr_t rva = 0x21642CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_solverIterationCount"; using Fn = Fn_set_solverIterationCount; };
    ::System::Void set_solverIterationCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_SOLVERITERATIONCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_SOLVERITERATIONCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_solverVelocityIterationCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_solverVelocityIterationCount { static constexpr ::std::uintptr_t rva = 0x21642CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_solverVelocityIterationCount"; using Fn = Fn_get_solverVelocityIterationCount; };
    ::System::Int32 get_solverVelocityIterationCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_SOLVERVELOCITYITERATIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_SOLVERVELOCITYITERATIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_solverVelocityIterationCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_solverVelocityIterationCount { static constexpr ::std::uintptr_t rva = 0x21642CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_solverVelocityIterationCount"; using Fn = Fn_set_solverVelocityIterationCount; };
    ::System::Void set_solverVelocityIterationCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_SOLVERVELOCITYITERATIONCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_SOLVERVELOCITYITERATIONCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddForce = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::ForceMode, const ::MethodInfo*);
    struct Hook_AddForce { static constexpr ::std::uintptr_t rva = 0x21642D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddForce"; using Fn = Fn_AddForce; };
    ::System::Void AddForce(::UnityEngine::Vector3 a1, ::UnityEngine::ForceMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ADDFORCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::ForceMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ADDFORCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddForce_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AddForce_2 { static constexpr ::std::uintptr_t rva = 0x21642D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddForce"; using Fn = Fn_AddForce_2; };
    ::System::Void AddForce_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ADDFORCE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ADDFORCE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddForce_3 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::ForceMode, const ::MethodInfo*);
    struct Hook_AddForce_3 { static constexpr ::std::uintptr_t rva = 0x21642D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddForce"; using Fn = Fn_AddForce_3; };
    ::System::Void AddForce_3(::System::Single a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::ForceMode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ADDFORCE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::ForceMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ADDFORCE_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddForce_4 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AddForce_4 { static constexpr ::std::uintptr_t rva = 0x21642D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddForce"; using Fn = Fn_AddForce_4; };
    ::System::Void AddForce_4(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ADDFORCE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ADDFORCE_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddRelativeForce = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::ForceMode, const ::MethodInfo*);
    struct Hook_AddRelativeForce { static constexpr ::std::uintptr_t rva = 0x21642DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRelativeForce"; using Fn = Fn_AddRelativeForce; };
    ::System::Void AddRelativeForce(::UnityEngine::Vector3 a1, ::UnityEngine::ForceMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ADDRELATIVEFORCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::ForceMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ADDRELATIVEFORCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddRelativeForce_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AddRelativeForce_2 { static constexpr ::std::uintptr_t rva = 0x21642DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRelativeForce"; using Fn = Fn_AddRelativeForce_2; };
    ::System::Void AddRelativeForce_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ADDRELATIVEFORCE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ADDRELATIVEFORCE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddRelativeForce_3 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::ForceMode, const ::MethodInfo*);
    struct Hook_AddRelativeForce_3 { static constexpr ::std::uintptr_t rva = 0x21642E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRelativeForce"; using Fn = Fn_AddRelativeForce_3; };
    ::System::Void AddRelativeForce_3(::System::Single a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::ForceMode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ADDRELATIVEFORCE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::ForceMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ADDRELATIVEFORCE_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddRelativeForce_4 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AddRelativeForce_4 { static constexpr ::std::uintptr_t rva = 0x21642E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRelativeForce"; using Fn = Fn_AddRelativeForce_4; };
    ::System::Void AddRelativeForce_4(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ADDRELATIVEFORCE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ADDRELATIVEFORCE_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddTorque = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::ForceMode, const ::MethodInfo*);
    struct Hook_AddTorque { static constexpr ::std::uintptr_t rva = 0x21642E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTorque"; using Fn = Fn_AddTorque; };
    ::System::Void AddTorque(::UnityEngine::Vector3 a1, ::UnityEngine::ForceMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ADDTORQUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::ForceMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ADDTORQUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddTorque_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AddTorque_2 { static constexpr ::std::uintptr_t rva = 0x21642E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTorque"; using Fn = Fn_AddTorque_2; };
    ::System::Void AddTorque_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ADDTORQUE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ADDTORQUE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddTorque_3 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::ForceMode, const ::MethodInfo*);
    struct Hook_AddTorque_3 { static constexpr ::std::uintptr_t rva = 0x21642EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTorque"; using Fn = Fn_AddTorque_3; };
    ::System::Void AddTorque_3(::System::Single a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::ForceMode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ADDTORQUE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::ForceMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ADDTORQUE_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddTorque_4 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AddTorque_4 { static constexpr ::std::uintptr_t rva = 0x21642EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTorque"; using Fn = Fn_AddTorque_4; };
    ::System::Void AddTorque_4(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ADDTORQUE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ADDTORQUE_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddRelativeTorque = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::ForceMode, const ::MethodInfo*);
    struct Hook_AddRelativeTorque { static constexpr ::std::uintptr_t rva = 0x21642F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRelativeTorque"; using Fn = Fn_AddRelativeTorque; };
    ::System::Void AddRelativeTorque(::UnityEngine::Vector3 a1, ::UnityEngine::ForceMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ADDRELATIVETORQUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::ForceMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ADDRELATIVETORQUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddRelativeTorque_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AddRelativeTorque_2 { static constexpr ::std::uintptr_t rva = 0x21642F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRelativeTorque"; using Fn = Fn_AddRelativeTorque_2; };
    ::System::Void AddRelativeTorque_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ADDRELATIVETORQUE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ADDRELATIVETORQUE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddRelativeTorque_3 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::ForceMode, const ::MethodInfo*);
    struct Hook_AddRelativeTorque_3 { static constexpr ::std::uintptr_t rva = 0x21642F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRelativeTorque"; using Fn = Fn_AddRelativeTorque_3; };
    ::System::Void AddRelativeTorque_3(::System::Single a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::ForceMode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ADDRELATIVETORQUE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::ForceMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ADDRELATIVETORQUE_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddRelativeTorque_4 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AddRelativeTorque_4 { static constexpr ::std::uintptr_t rva = 0x21642F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRelativeTorque"; using Fn = Fn_AddRelativeTorque_4; };
    ::System::Void AddRelativeTorque_4(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ADDRELATIVETORQUE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ADDRELATIVETORQUE_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddForceAtPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::ForceMode, const ::MethodInfo*);
    struct Hook_AddForceAtPosition { static constexpr ::std::uintptr_t rva = 0x21642FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddForceAtPosition"; using Fn = Fn_AddForceAtPosition; };
    ::System::Void AddForceAtPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::ForceMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ADDFORCEATPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::ForceMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ADDFORCEATPOSITION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddForceAtPosition_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AddForceAtPosition_2 { static constexpr ::std::uintptr_t rva = 0x21642FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddForceAtPosition"; using Fn = Fn_AddForceAtPosition_2; };
    ::System::Void AddForceAtPosition_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ADDFORCEATPOSITION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ADDFORCEATPOSITION_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddExplosionForce = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::ForceMode, const ::MethodInfo*);
    struct Hook_AddExplosionForce { static constexpr ::std::uintptr_t rva = 0x21643020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddExplosionForce"; using Fn = Fn_AddExplosionForce; };
    ::System::Void AddExplosionForce(::System::Single a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::ForceMode a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ADDEXPLOSIONFORCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::ForceMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ADDEXPLOSIONFORCE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AddExplosionForce_2 = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AddExplosionForce_2 { static constexpr ::std::uintptr_t rva = 0x21643040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddExplosionForce"; using Fn = Fn_AddExplosionForce_2; };
    ::System::Void AddExplosionForce_2(::System::Single a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ADDEXPLOSIONFORCE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ADDEXPLOSIONFORCE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddExplosionForce_3 = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_AddExplosionForce_3 { static constexpr ::std::uintptr_t rva = 0x21643080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddExplosionForce"; using Fn = Fn_AddExplosionForce_3; };
    ::System::Void AddExplosionForce_3(::System::Single a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ADDEXPLOSIONFORCE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ADDEXPLOSIONFORCE_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Internal_ClosestPointOnBounds = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*);
    struct Hook_Internal_ClosestPointOnBounds { static constexpr ::std::uintptr_t rva = 0x216430C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_ClosestPointOnBounds"; using Fn = Fn_Internal_ClosestPointOnBounds; };
    ::System::Void Internal_ClosestPointOnBounds(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_INTERNAL_CLOSESTPOINTONBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_INTERNAL_CLOSESTPOINTONBOUNDS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ClosestPointOnBounds = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ClosestPointOnBounds { static constexpr ::std::uintptr_t rva = 0x216430E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClosestPointOnBounds"; using Fn = Fn_ClosestPointOnBounds; };
    ::UnityEngine::Vector3 ClosestPointOnBounds(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_CLOSESTPOINTONBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_CLOSESTPOINTONBOUNDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SweepTest = ::UnityEngine::RaycastHit (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::QueryTriggerInteraction, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_SweepTest { static constexpr ::std::uintptr_t rva = 0x21643150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SweepTest"; using Fn = Fn_SweepTest; };
    ::UnityEngine::RaycastHit SweepTest(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::QueryTriggerInteraction a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SWEEPTEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RaycastHit (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::QueryTriggerInteraction, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SWEEPTEST_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SweepTest_2 = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit*, ::System::Single, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_SweepTest_2 { static constexpr ::std::uintptr_t rva = 0x216431D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SweepTest"; using Fn = Fn_SweepTest_2; };
    ::System::Boolean SweepTest_2(::UnityEngine::Vector3 a1, ::UnityEngine::RaycastHit* a2, ::System::Single a3, ::UnityEngine::QueryTriggerInteraction a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SWEEPTEST_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit*, ::System::Single, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SWEEPTEST_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SweepTest_3 = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit*, ::System::Single, const ::MethodInfo*);
    struct Hook_SweepTest_3 { static constexpr ::std::uintptr_t rva = 0x21643300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SweepTest"; using Fn = Fn_SweepTest_3; };
    ::System::Boolean SweepTest_3(::UnityEngine::Vector3 a1, ::UnityEngine::RaycastHit* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SWEEPTEST_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SWEEPTEST_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SweepTest_4 = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit*, const ::MethodInfo*);
    struct Hook_SweepTest_4 { static constexpr ::std::uintptr_t rva = 0x21643440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SweepTest"; using Fn = Fn_SweepTest_4; };
    ::System::Boolean SweepTest_4(::UnityEngine::Vector3 a1, ::UnityEngine::RaycastHit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SWEEPTEST_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SWEEPTEST_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Internal_SweepTestAll = ::Il2CppArray<::UnityEngine::RaycastHit>* (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_Internal_SweepTestAll { static constexpr ::std::uintptr_t rva = 0x21643570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SweepTestAll"; using Fn = Fn_Internal_SweepTestAll; };
    ::Il2CppArray<::UnityEngine::RaycastHit>* Internal_SweepTestAll(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::QueryTriggerInteraction a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_INTERNAL_SWEEPTESTALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::RaycastHit>* (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_INTERNAL_SWEEPTESTALL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SweepTestAll = ::Il2CppArray<::UnityEngine::RaycastHit>* (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_SweepTestAll { static constexpr ::std::uintptr_t rva = 0x21643590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SweepTestAll"; using Fn = Fn_SweepTestAll; };
    ::Il2CppArray<::UnityEngine::RaycastHit>* SweepTestAll(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::QueryTriggerInteraction a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SWEEPTESTALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::RaycastHit>* (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SWEEPTESTALL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SweepTestAll_2 = ::Il2CppArray<::UnityEngine::RaycastHit>* (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_SweepTestAll_2 { static constexpr ::std::uintptr_t rva = 0x21643650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SweepTestAll"; using Fn = Fn_SweepTestAll_2; };
    ::Il2CppArray<::UnityEngine::RaycastHit>* SweepTestAll_2(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SWEEPTESTALL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::RaycastHit>* (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SWEEPTESTALL_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SweepTestAll_3 = ::Il2CppArray<::UnityEngine::RaycastHit>* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SweepTestAll_3 { static constexpr ::std::uintptr_t rva = 0x21643720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SweepTestAll"; using Fn = Fn_SweepTestAll_3; };
    ::Il2CppArray<::UnityEngine::RaycastHit>* SweepTestAll_3(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SWEEPTESTALL_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::RaycastHit>* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SWEEPTESTALL_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_velocity_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_velocity_Injected { static constexpr ::std::uintptr_t rva = 0x216425A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_velocity_Injected"; using Fn = Fn_get_velocity_Injected; };
    ::System::Void get_velocity_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_VELOCITY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_VELOCITY_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_velocity_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_velocity_Injected { static constexpr ::std::uintptr_t rva = 0x216425C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_velocity_Injected"; using Fn = Fn_set_velocity_Injected; };
    ::System::Void set_velocity_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_VELOCITY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_VELOCITY_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_angularVelocity_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_angularVelocity_Injected { static constexpr ::std::uintptr_t rva = 0x21642620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_angularVelocity_Injected"; using Fn = Fn_get_angularVelocity_Injected; };
    ::System::Void get_angularVelocity_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_ANGULARVELOCITY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_ANGULARVELOCITY_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_angularVelocity_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_angularVelocity_Injected { static constexpr ::std::uintptr_t rva = 0x21642640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_angularVelocity_Injected"; using Fn = Fn_set_angularVelocity_Injected; };
    ::System::Void set_angularVelocity_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_ANGULARVELOCITY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_ANGULARVELOCITY_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_centerOfMass_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_centerOfMass_Injected { static constexpr ::std::uintptr_t rva = 0x216427D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_centerOfMass_Injected"; using Fn = Fn_get_centerOfMass_Injected; };
    ::System::Void get_centerOfMass_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_CENTEROFMASS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_CENTEROFMASS_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_centerOfMass_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_centerOfMass_Injected { static constexpr ::std::uintptr_t rva = 0x216427F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_centerOfMass_Injected"; using Fn = Fn_set_centerOfMass_Injected; };
    ::System::Void set_centerOfMass_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_CENTEROFMASS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_CENTEROFMASS_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_worldCenterOfMass_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_worldCenterOfMass_Injected { static constexpr ::std::uintptr_t rva = 0x21642850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_worldCenterOfMass_Injected"; using Fn = Fn_get_worldCenterOfMass_Injected; };
    ::System::Void get_worldCenterOfMass_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_WORLDCENTEROFMASS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_WORLDCENTEROFMASS_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_inertiaTensorRotation_Injected = ::System::Void (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_get_inertiaTensorRotation_Injected { static constexpr ::std::uintptr_t rva = 0x216428A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inertiaTensorRotation_Injected"; using Fn = Fn_get_inertiaTensorRotation_Injected; };
    ::System::Void get_inertiaTensorRotation_Injected(::UnityEngine::Quaternion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_INERTIATENSORROTATION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_INERTIATENSORROTATION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_inertiaTensorRotation_Injected = ::System::Void (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_set_inertiaTensorRotation_Injected { static constexpr ::std::uintptr_t rva = 0x216428C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_inertiaTensorRotation_Injected"; using Fn = Fn_set_inertiaTensorRotation_Injected; };
    ::System::Void set_inertiaTensorRotation_Injected(::UnityEngine::Quaternion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_INERTIATENSORROTATION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_INERTIATENSORROTATION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_inertiaTensor_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_inertiaTensor_Injected { static constexpr ::std::uintptr_t rva = 0x21642920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inertiaTensor_Injected"; using Fn = Fn_get_inertiaTensor_Injected; };
    ::System::Void get_inertiaTensor_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_INERTIATENSOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_INERTIATENSOR_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_inertiaTensor_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_inertiaTensor_Injected { static constexpr ::std::uintptr_t rva = 0x21642940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_inertiaTensor_Injected"; using Fn = Fn_set_inertiaTensor_Injected; };
    ::System::Void set_inertiaTensor_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_INERTIATENSOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_INERTIATENSOR_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_position_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_position_Injected { static constexpr ::std::uintptr_t rva = 0x216429C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_position_Injected"; using Fn = Fn_get_position_Injected; };
    ::System::Void get_position_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_POSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_POSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_position_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_position_Injected { static constexpr ::std::uintptr_t rva = 0x216429E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_position_Injected"; using Fn = Fn_set_position_Injected; };
    ::System::Void set_position_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_POSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_POSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotation_Injected = ::System::Void (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_get_rotation_Injected { static constexpr ::std::uintptr_t rva = 0x21642A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotation_Injected"; using Fn = Fn_get_rotation_Injected; };
    ::System::Void get_rotation_Injected(::UnityEngine::Quaternion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GET_ROTATION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GET_ROTATION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_rotation_Injected = ::System::Void (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_set_rotation_Injected { static constexpr ::std::uintptr_t rva = 0x21642A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotation_Injected"; using Fn = Fn_set_rotation_Injected; };
    ::System::Void set_rotation_Injected(::UnityEngine::Quaternion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SET_ROTATION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SET_ROTATION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MovePosition_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_MovePosition_Injected { static constexpr ::std::uintptr_t rva = 0x21642AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MovePosition_Injected"; using Fn = Fn_MovePosition_Injected; };
    ::System::Void MovePosition_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_MOVEPOSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_MOVEPOSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveRotation_Injected = ::System::Void (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_MoveRotation_Injected { static constexpr ::std::uintptr_t rva = 0x21642B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveRotation_Injected"; using Fn = Fn_MoveRotation_Injected; };
    ::System::Void MoveRotation_Injected(::UnityEngine::Quaternion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_MOVEROTATION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_MOVEROTATION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRelativePointVelocity_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetRelativePointVelocity_Injected { static constexpr ::std::uintptr_t rva = 0x21642BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelativePointVelocity_Injected"; using Fn = Fn_GetRelativePointVelocity_Injected; };
    ::System::Void GetRelativePointVelocity_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GETRELATIVEPOINTVELOCITY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GETRELATIVEPOINTVELOCITY_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPointVelocity_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetPointVelocity_Injected { static constexpr ::std::uintptr_t rva = 0x21642C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPointVelocity_Injected"; using Fn = Fn_GetPointVelocity_Injected; };
    ::System::Void GetPointVelocity_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_GETPOINTVELOCITY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_GETPOINTVELOCITY_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddForce_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::ForceMode, const ::MethodInfo*);
    struct Hook_AddForce_Injected { static constexpr ::std::uintptr_t rva = 0x21642D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddForce_Injected"; using Fn = Fn_AddForce_Injected; };
    ::System::Void AddForce_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::ForceMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ADDFORCE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::ForceMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ADDFORCE_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddRelativeForce_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::ForceMode, const ::MethodInfo*);
    struct Hook_AddRelativeForce_Injected { static constexpr ::std::uintptr_t rva = 0x21642DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRelativeForce_Injected"; using Fn = Fn_AddRelativeForce_Injected; };
    ::System::Void AddRelativeForce_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::ForceMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ADDRELATIVEFORCE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::ForceMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ADDRELATIVEFORCE_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddTorque_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::ForceMode, const ::MethodInfo*);
    struct Hook_AddTorque_Injected { static constexpr ::std::uintptr_t rva = 0x21642E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTorque_Injected"; using Fn = Fn_AddTorque_Injected; };
    ::System::Void AddTorque_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::ForceMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ADDTORQUE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::ForceMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ADDTORQUE_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddRelativeTorque_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::ForceMode, const ::MethodInfo*);
    struct Hook_AddRelativeTorque_Injected { static constexpr ::std::uintptr_t rva = 0x21642F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRelativeTorque_Injected"; using Fn = Fn_AddRelativeTorque_Injected; };
    ::System::Void AddRelativeTorque_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::ForceMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ADDRELATIVETORQUE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::ForceMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ADDRELATIVETORQUE_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddForceAtPosition_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::ForceMode, const ::MethodInfo*);
    struct Hook_AddForceAtPosition_Injected { static constexpr ::std::uintptr_t rva = 0x21642FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddForceAtPosition_Injected"; using Fn = Fn_AddForceAtPosition_Injected; };
    ::System::Void AddForceAtPosition_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::ForceMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ADDFORCEATPOSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::ForceMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ADDFORCEATPOSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddExplosionForce_Injected = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::System::Single, ::System::Single, ::UnityEngine::ForceMode, const ::MethodInfo*);
    struct Hook_AddExplosionForce_Injected { static constexpr ::std::uintptr_t rva = 0x21643030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddExplosionForce_Injected"; using Fn = Fn_AddExplosionForce_Injected; };
    ::System::Void AddExplosionForce_Injected(::System::Single a1, ::UnityEngine::Vector3* a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::ForceMode a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_ADDEXPLOSIONFORCE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::System::Single, ::System::Single, ::UnityEngine::ForceMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_ADDEXPLOSIONFORCE_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Internal_ClosestPointOnBounds_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*);
    struct Hook_Internal_ClosestPointOnBounds_Injected { static constexpr ::std::uintptr_t rva = 0x216430D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_ClosestPointOnBounds_Injected"; using Fn = Fn_Internal_ClosestPointOnBounds_Injected; };
    ::System::Void Internal_ClosestPointOnBounds_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_INTERNAL_CLOSESTPOINTONBOUNDS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_INTERNAL_CLOSESTPOINTONBOUNDS_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SweepTest_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::QueryTriggerInteraction, ::System::Boolean*, ::UnityEngine::RaycastHit*, const ::MethodInfo*);
    struct Hook_SweepTest_Injected { static constexpr ::std::uintptr_t rva = 0x216431C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SweepTest_Injected"; using Fn = Fn_SweepTest_Injected; };
    ::System::Void SweepTest_Injected(::UnityEngine::Vector3* a1, ::System::Single a2, ::UnityEngine::QueryTriggerInteraction a3, ::System::Boolean* a4, ::UnityEngine::RaycastHit* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_SWEEPTEST_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::QueryTriggerInteraction, ::System::Boolean*, ::UnityEngine::RaycastHit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_SWEEPTEST_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Internal_SweepTestAll_Injected = ::Il2CppArray<::UnityEngine::RaycastHit>* (*)(void*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_Internal_SweepTestAll_Injected { static constexpr ::std::uintptr_t rva = 0x21643580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SweepTestAll_Injected"; using Fn = Fn_Internal_SweepTestAll_Injected; };
    ::Il2CppArray<::UnityEngine::RaycastHit>* Internal_SweepTestAll_Injected(::UnityEngine::Vector3* a1, ::System::Single a2, ::UnityEngine::QueryTriggerInteraction a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY_INTERNAL_SWEEPTESTALL_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::RaycastHit>* (*)(void*, ::UnityEngine::Vector3*, ::System::Single, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY_INTERNAL_SWEEPTESTALL_INJECTED_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Rigidbody) == 0x18, "Rigidbody size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
