#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Component.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_Physics2DModule_2DF2B2/ColliderDistance2D.h"
#include "unitysdk/types/UnityEngine_Physics2DModule_2DF2B2/ContactFilter2D.h"

#define UNITYENGINE_RIGIDBODY2D_CTOR_OFFSET UNITYSDK_OFFSET(0x2162A0C0)
#define UNITYENGINE_RIGIDBODY2D_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x216288A0)
#define UNITYENGINE_RIGIDBODY2D_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x216288E0)
#define UNITYENGINE_RIGIDBODY2D_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x21628910)
#define UNITYENGINE_RIGIDBODY2D_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0x21628920)
#define UNITYENGINE_RIGIDBODY2D_SETROTATION_OFFSET UNITYSDK_OFFSET(0x21628930)
#define UNITYENGINE_RIGIDBODY2D_SETROTATION_ANGLE_OFFSET UNITYSDK_OFFSET(0x21628940)
#define UNITYENGINE_RIGIDBODY2D_SETROTATION_OFFSET_2 UNITYSDK_OFFSET(0x21628950)
#define UNITYENGINE_RIGIDBODY2D_SETROTATION_QUATERNION_OFFSET UNITYSDK_OFFSET(0x21628970)
#define UNITYENGINE_RIGIDBODY2D_MOVEPOSITION_OFFSET UNITYSDK_OFFSET(0x21628990)
#define UNITYENGINE_RIGIDBODY2D_MOVEROTATION_OFFSET UNITYSDK_OFFSET(0x216289C0)
#define UNITYENGINE_RIGIDBODY2D_MOVEROTATION_ANGLE_OFFSET UNITYSDK_OFFSET(0x216289D0)
#define UNITYENGINE_RIGIDBODY2D_MOVEROTATION_OFFSET_2 UNITYSDK_OFFSET(0x216289E0)
#define UNITYENGINE_RIGIDBODY2D_MOVEROTATION_QUATERNION_OFFSET UNITYSDK_OFFSET(0x21628A00)
#define UNITYENGINE_RIGIDBODY2D_GET_VELOCITY_OFFSET UNITYSDK_OFFSET(0x21628A20)
#define UNITYENGINE_RIGIDBODY2D_SET_VELOCITY_OFFSET UNITYSDK_OFFSET(0x21628A60)
#define UNITYENGINE_RIGIDBODY2D_GET_ANGULARVELOCITY_OFFSET UNITYSDK_OFFSET(0x21628A90)
#define UNITYENGINE_RIGIDBODY2D_SET_ANGULARVELOCITY_OFFSET UNITYSDK_OFFSET(0x21628AA0)
#define UNITYENGINE_RIGIDBODY2D_GET_USEAUTOMASS_OFFSET UNITYSDK_OFFSET(0x21628AB0)
#define UNITYENGINE_RIGIDBODY2D_SET_USEAUTOMASS_OFFSET UNITYSDK_OFFSET(0x21628AC0)
#define UNITYENGINE_RIGIDBODY2D_GET_MASS_OFFSET UNITYSDK_OFFSET(0x21628AD0)
#define UNITYENGINE_RIGIDBODY2D_SET_MASS_OFFSET UNITYSDK_OFFSET(0x21628AE0)
#define UNITYENGINE_RIGIDBODY2D_GET_SHAREDMATERIAL_OFFSET UNITYSDK_OFFSET(0x21628AF0)
#define UNITYENGINE_RIGIDBODY2D_SET_SHAREDMATERIAL_OFFSET UNITYSDK_OFFSET(0x21628B00)
#define UNITYENGINE_RIGIDBODY2D_GET_CENTEROFMASS_OFFSET UNITYSDK_OFFSET(0x21628B10)
#define UNITYENGINE_RIGIDBODY2D_SET_CENTEROFMASS_OFFSET UNITYSDK_OFFSET(0x21628B50)
#define UNITYENGINE_RIGIDBODY2D_GET_WORLDCENTEROFMASS_OFFSET UNITYSDK_OFFSET(0x21628B80)
#define UNITYENGINE_RIGIDBODY2D_GET_INERTIA_OFFSET UNITYSDK_OFFSET(0x21628BC0)
#define UNITYENGINE_RIGIDBODY2D_SET_INERTIA_OFFSET UNITYSDK_OFFSET(0x21628BD0)
#define UNITYENGINE_RIGIDBODY2D_GET_DRAG_OFFSET UNITYSDK_OFFSET(0x21628BE0)
#define UNITYENGINE_RIGIDBODY2D_SET_DRAG_OFFSET UNITYSDK_OFFSET(0x21628BF0)
#define UNITYENGINE_RIGIDBODY2D_GET_ANGULARDRAG_OFFSET UNITYSDK_OFFSET(0x21628C00)
#define UNITYENGINE_RIGIDBODY2D_SET_ANGULARDRAG_OFFSET UNITYSDK_OFFSET(0x21628C10)
#define UNITYENGINE_RIGIDBODY2D_GET_GRAVITYSCALE_OFFSET UNITYSDK_OFFSET(0x21628C20)
#define UNITYENGINE_RIGIDBODY2D_SET_GRAVITYSCALE_OFFSET UNITYSDK_OFFSET(0x21628C30)
#define UNITYENGINE_RIGIDBODY2D_GET_BODYTYPE_OFFSET UNITYSDK_OFFSET(0x21628C40)
#define UNITYENGINE_RIGIDBODY2D_SET_BODYTYPE_OFFSET UNITYSDK_OFFSET(0x21628C50)
#define UNITYENGINE_RIGIDBODY2D_SETDRAGBEHAVIOUR_OFFSET UNITYSDK_OFFSET(0x21628C60)
#define UNITYENGINE_RIGIDBODY2D_GET_USEFULLKINEMATICCONTACTS_OFFSET UNITYSDK_OFFSET(0x21628C70)
#define UNITYENGINE_RIGIDBODY2D_SET_USEFULLKINEMATICCONTACTS_OFFSET UNITYSDK_OFFSET(0x21628C80)
#define UNITYENGINE_RIGIDBODY2D_GET_ISKINEMATIC_OFFSET UNITYSDK_OFFSET(0x21628C90)
#define UNITYENGINE_RIGIDBODY2D_SET_ISKINEMATIC_OFFSET UNITYSDK_OFFSET(0x21628CB0)
#define UNITYENGINE_RIGIDBODY2D_GET_FIXEDANGLE_OFFSET UNITYSDK_OFFSET(0x21628CD0)
#define UNITYENGINE_RIGIDBODY2D_SET_FIXEDANGLE_OFFSET UNITYSDK_OFFSET(0x21628CE0)
#define UNITYENGINE_RIGIDBODY2D_GET_FREEZEROTATION_OFFSET UNITYSDK_OFFSET(0x21628CF0)
#define UNITYENGINE_RIGIDBODY2D_SET_FREEZEROTATION_OFFSET UNITYSDK_OFFSET(0x21628D00)
#define UNITYENGINE_RIGIDBODY2D_GET_CONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x21628D10)
#define UNITYENGINE_RIGIDBODY2D_SET_CONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x21628D20)
#define UNITYENGINE_RIGIDBODY2D_ISSLEEPING_OFFSET UNITYSDK_OFFSET(0x21628D30)
#define UNITYENGINE_RIGIDBODY2D_ISAWAKE_OFFSET UNITYSDK_OFFSET(0x21628D40)
#define UNITYENGINE_RIGIDBODY2D_SLEEP_OFFSET UNITYSDK_OFFSET(0x21628D50)
#define UNITYENGINE_RIGIDBODY2D_WAKEUP_OFFSET UNITYSDK_OFFSET(0x21628D60)
#define UNITYENGINE_RIGIDBODY2D_GET_SIMULATED_OFFSET UNITYSDK_OFFSET(0x21628D70)
#define UNITYENGINE_RIGIDBODY2D_SET_SIMULATED_OFFSET UNITYSDK_OFFSET(0x21628D80)
#define UNITYENGINE_RIGIDBODY2D_GET_INTERPOLATION_OFFSET UNITYSDK_OFFSET(0x21628D90)
#define UNITYENGINE_RIGIDBODY2D_SET_INTERPOLATION_OFFSET UNITYSDK_OFFSET(0x21628DA0)
#define UNITYENGINE_RIGIDBODY2D_GET_SLEEPMODE_OFFSET UNITYSDK_OFFSET(0x21628DB0)
#define UNITYENGINE_RIGIDBODY2D_SET_SLEEPMODE_OFFSET UNITYSDK_OFFSET(0x21628DC0)
#define UNITYENGINE_RIGIDBODY2D_GET_COLLISIONDETECTIONMODE_OFFSET UNITYSDK_OFFSET(0x21628DD0)
#define UNITYENGINE_RIGIDBODY2D_SET_COLLISIONDETECTIONMODE_OFFSET UNITYSDK_OFFSET(0x21628DE0)
#define UNITYENGINE_RIGIDBODY2D_GET_ATTACHEDCOLLIDERCOUNT_OFFSET UNITYSDK_OFFSET(0x21628DF0)
#define UNITYENGINE_RIGIDBODY2D_ISTOUCHING_OFFSET UNITYSDK_OFFSET(0x21628E00)
#define UNITYENGINE_RIGIDBODY2D_ISTOUCHING_OFFSET_2 UNITYSDK_OFFSET(0x21628E10)
#define UNITYENGINE_RIGIDBODY2D_ISTOUCHING_OTHERCOLLIDERWITHFILTER_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21628E40)
#define UNITYENGINE_RIGIDBODY2D_ISTOUCHING_OFFSET_3 UNITYSDK_OFFSET(0x21628E60)
#define UNITYENGINE_RIGIDBODY2D_ISTOUCHING_ANYCOLLIDERWITHFILTER_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21628E90)
#define UNITYENGINE_RIGIDBODY2D_ISTOUCHINGLAYERS_OFFSET UNITYSDK_OFFSET(0x21628EB0)
#define UNITYENGINE_RIGIDBODY2D_ISTOUCHINGLAYERS_OFFSET_2 UNITYSDK_OFFSET(0x21628EC0)
#define UNITYENGINE_RIGIDBODY2D_OVERLAPPOINT_OFFSET UNITYSDK_OFFSET(0x21628ED0)
#define UNITYENGINE_RIGIDBODY2D_DISTANCE_OFFSET UNITYSDK_OFFSET(0x21628F00)
#define UNITYENGINE_RIGIDBODY2D_DISTANCE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21629020)
#define UNITYENGINE_RIGIDBODY2D_CLOSESTPOINT_OFFSET UNITYSDK_OFFSET(0x21629080)
#define UNITYENGINE_RIGIDBODY2D_ADDFORCE_OFFSET UNITYSDK_OFFSET(0x216290E0)
#define UNITYENGINE_RIGIDBODY2D_ADDFORCE_OFFSET_2 UNITYSDK_OFFSET(0x21629100)
#define UNITYENGINE_RIGIDBODY2D_ADDRELATIVEFORCE_OFFSET UNITYSDK_OFFSET(0x21629130)
#define UNITYENGINE_RIGIDBODY2D_ADDRELATIVEFORCE_OFFSET_2 UNITYSDK_OFFSET(0x21629150)
#define UNITYENGINE_RIGIDBODY2D_ADDFORCEATPOSITION_OFFSET UNITYSDK_OFFSET(0x21629180)
#define UNITYENGINE_RIGIDBODY2D_ADDFORCEATPOSITION_OFFSET_2 UNITYSDK_OFFSET(0x216291B0)
#define UNITYENGINE_RIGIDBODY2D_ADDTORQUE_OFFSET UNITYSDK_OFFSET(0x216291F0)
#define UNITYENGINE_RIGIDBODY2D_ADDTORQUE_OFFSET_2 UNITYSDK_OFFSET(0x21629200)
#define UNITYENGINE_RIGIDBODY2D_GETPOINT_OFFSET UNITYSDK_OFFSET(0x21629210)
#define UNITYENGINE_RIGIDBODY2D_GETRELATIVEPOINT_OFFSET UNITYSDK_OFFSET(0x21629250)
#define UNITYENGINE_RIGIDBODY2D_GETVECTOR_OFFSET UNITYSDK_OFFSET(0x21629290)
#define UNITYENGINE_RIGIDBODY2D_GETRELATIVEVECTOR_OFFSET UNITYSDK_OFFSET(0x216292D0)
#define UNITYENGINE_RIGIDBODY2D_GETPOINTVELOCITY_OFFSET UNITYSDK_OFFSET(0x21629310)
#define UNITYENGINE_RIGIDBODY2D_GETRELATIVEPOINTVELOCITY_OFFSET UNITYSDK_OFFSET(0x21629350)
#define UNITYENGINE_RIGIDBODY2D_OVERLAPCOLLIDER_OFFSET UNITYSDK_OFFSET(0x21629390)
#define UNITYENGINE_RIGIDBODY2D_OVERLAPCOLLIDERARRAY_INTERNAL_OFFSET UNITYSDK_OFFSET(0x216293C0)
#define UNITYENGINE_RIGIDBODY2D_OVERLAPCOLLIDER_OFFSET_2 UNITYSDK_OFFSET(0x216293E0)
#define UNITYENGINE_RIGIDBODY2D_OVERLAPCOLLIDERLIST_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21629410)
#define UNITYENGINE_RIGIDBODY2D_GETCONTACTS_OFFSET UNITYSDK_OFFSET(0x21629430)
#define UNITYENGINE_RIGIDBODY2D_GETCONTACTS_OFFSET_2 UNITYSDK_OFFSET(0x21629580)
#define UNITYENGINE_RIGIDBODY2D_GETCONTACTS_OFFSET_3 UNITYSDK_OFFSET(0x216296D0)
#define UNITYENGINE_RIGIDBODY2D_GETCONTACTS_OFFSET_4 UNITYSDK_OFFSET(0x21629810)
#define UNITYENGINE_RIGIDBODY2D_GETCONTACTS_OFFSET_5 UNITYSDK_OFFSET(0x21629950)
#define UNITYENGINE_RIGIDBODY2D_GETCONTACTS_OFFSET_6 UNITYSDK_OFFSET(0x21629AA0)
#define UNITYENGINE_RIGIDBODY2D_GETCONTACTS_OFFSET_7 UNITYSDK_OFFSET(0x21629BF0)
#define UNITYENGINE_RIGIDBODY2D_GETCONTACTS_OFFSET_8 UNITYSDK_OFFSET(0x21629D30)
#define UNITYENGINE_RIGIDBODY2D_GETATTACHEDCOLLIDERS_OFFSET UNITYSDK_OFFSET(0x21629E70)
#define UNITYENGINE_RIGIDBODY2D_GETATTACHEDCOLLIDERSARRAY_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21629E80)
#define UNITYENGINE_RIGIDBODY2D_GETATTACHEDCOLLIDERS_OFFSET_2 UNITYSDK_OFFSET(0x21629E90)
#define UNITYENGINE_RIGIDBODY2D_GETATTACHEDCOLLIDERSLIST_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21629EA0)
#define UNITYENGINE_RIGIDBODY2D_CAST_OFFSET UNITYSDK_OFFSET(0x21629EB0)
#define UNITYENGINE_RIGIDBODY2D_CAST_OFFSET_2 UNITYSDK_OFFSET(0x21629F00)
#define UNITYENGINE_RIGIDBODY2D_CASTARRAY_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21629EE0)
#define UNITYENGINE_RIGIDBODY2D_CAST_OFFSET_3 UNITYSDK_OFFSET(0x21629F30)
#define UNITYENGINE_RIGIDBODY2D_CASTLIST_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21629F50)
#define UNITYENGINE_RIGIDBODY2D_CAST_OFFSET_4 UNITYSDK_OFFSET(0x21629F80)
#define UNITYENGINE_RIGIDBODY2D_CAST_OFFSET_5 UNITYSDK_OFFSET(0x21629FF0)
#define UNITYENGINE_RIGIDBODY2D_CASTFILTEREDARRAY_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21629FC0)
#define UNITYENGINE_RIGIDBODY2D_CAST_OFFSET_6 UNITYSDK_OFFSET(0x2162A040)
#define UNITYENGINE_RIGIDBODY2D_CASTFILTEREDLIST_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2162A080)
#define UNITYENGINE_RIGIDBODY2D_GET_POSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x216288D0)
#define UNITYENGINE_RIGIDBODY2D_SET_POSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21628900)
#define UNITYENGINE_RIGIDBODY2D_SETROTATION_QUATERNION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21628980)
#define UNITYENGINE_RIGIDBODY2D_MOVEPOSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x216289B0)
#define UNITYENGINE_RIGIDBODY2D_MOVEROTATION_QUATERNION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21628A10)
#define UNITYENGINE_RIGIDBODY2D_GET_VELOCITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x21628A50)
#define UNITYENGINE_RIGIDBODY2D_SET_VELOCITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x21628A80)
#define UNITYENGINE_RIGIDBODY2D_GET_CENTEROFMASS_INJECTED_OFFSET UNITYSDK_OFFSET(0x21628B40)
#define UNITYENGINE_RIGIDBODY2D_SET_CENTEROFMASS_INJECTED_OFFSET UNITYSDK_OFFSET(0x21628B70)
#define UNITYENGINE_RIGIDBODY2D_GET_WORLDCENTEROFMASS_INJECTED_OFFSET UNITYSDK_OFFSET(0x21628BB0)
#define UNITYENGINE_RIGIDBODY2D_ISTOUCHING_OTHERCOLLIDERWITHFILTER_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21628E50)
#define UNITYENGINE_RIGIDBODY2D_ISTOUCHING_ANYCOLLIDERWITHFILTER_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21628EA0)
#define UNITYENGINE_RIGIDBODY2D_OVERLAPPOINT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21628EF0)
#define UNITYENGINE_RIGIDBODY2D_DISTANCE_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21629070)
#define UNITYENGINE_RIGIDBODY2D_ADDFORCE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21629120)
#define UNITYENGINE_RIGIDBODY2D_ADDRELATIVEFORCE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21629170)
#define UNITYENGINE_RIGIDBODY2D_ADDFORCEATPOSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x216291E0)
#define UNITYENGINE_RIGIDBODY2D_GETPOINT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21629240)
#define UNITYENGINE_RIGIDBODY2D_GETRELATIVEPOINT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21629280)
#define UNITYENGINE_RIGIDBODY2D_GETVECTOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x216292C0)
#define UNITYENGINE_RIGIDBODY2D_GETRELATIVEVECTOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x21629300)
#define UNITYENGINE_RIGIDBODY2D_GETPOINTVELOCITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x21629340)
#define UNITYENGINE_RIGIDBODY2D_GETRELATIVEPOINTVELOCITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x21629380)
#define UNITYENGINE_RIGIDBODY2D_OVERLAPCOLLIDERARRAY_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x216293D0)
#define UNITYENGINE_RIGIDBODY2D_OVERLAPCOLLIDERLIST_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21629420)
#define UNITYENGINE_RIGIDBODY2D_CASTARRAY_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21629F20)
#define UNITYENGINE_RIGIDBODY2D_CASTLIST_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21629F70)
#define UNITYENGINE_RIGIDBODY2D_CASTFILTEREDARRAY_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x2162A030)
#define UNITYENGINE_RIGIDBODY2D_CASTFILTEREDLIST_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x2162A0B0)

namespace UnityEngine {
namespace offsets {
struct Rigidbody2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5833u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2162A0C0u;
    static constexpr ::std::uintptr_t kRva_get_position = 0x216288A0u;
    static constexpr ::std::uintptr_t kRva_set_position = 0x216288E0u;
    static constexpr ::std::uintptr_t kRva_get_rotation = 0x21628910u;
    static constexpr ::std::uintptr_t kRva_set_rotation = 0x21628920u;
    static constexpr ::std::uintptr_t kRva_SetRotation = 0x21628930u;
    static constexpr ::std::uintptr_t kRva_SetRotation_Angle = 0x21628940u;
    static constexpr ::std::uintptr_t kRva_SetRotation_2 = 0x21628950u;
    static constexpr ::std::uintptr_t kRva_SetRotation_Quaternion = 0x21628970u;
    static constexpr ::std::uintptr_t kRva_MovePosition = 0x21628990u;
    static constexpr ::std::uintptr_t kRva_MoveRotation = 0x216289C0u;
    static constexpr ::std::uintptr_t kRva_MoveRotation_Angle = 0x216289D0u;
    static constexpr ::std::uintptr_t kRva_MoveRotation_2 = 0x216289E0u;
    static constexpr ::std::uintptr_t kRva_MoveRotation_Quaternion = 0x21628A00u;
    static constexpr ::std::uintptr_t kRva_get_velocity = 0x21628A20u;
    static constexpr ::std::uintptr_t kRva_set_velocity = 0x21628A60u;
    static constexpr ::std::uintptr_t kRva_get_angularVelocity = 0x21628A90u;
    static constexpr ::std::uintptr_t kRva_set_angularVelocity = 0x21628AA0u;
    static constexpr ::std::uintptr_t kRva_get_useAutoMass = 0x21628AB0u;
    static constexpr ::std::uintptr_t kRva_set_useAutoMass = 0x21628AC0u;
    static constexpr ::std::uintptr_t kRva_get_mass = 0x21628AD0u;
    static constexpr ::std::uintptr_t kRva_set_mass = 0x21628AE0u;
    static constexpr ::std::uintptr_t kRva_get_sharedMaterial = 0x21628AF0u;
    static constexpr ::std::uintptr_t kRva_set_sharedMaterial = 0x21628B00u;
    static constexpr ::std::uintptr_t kRva_get_centerOfMass = 0x21628B10u;
    static constexpr ::std::uintptr_t kRva_set_centerOfMass = 0x21628B50u;
    static constexpr ::std::uintptr_t kRva_get_worldCenterOfMass = 0x21628B80u;
    static constexpr ::std::uintptr_t kRva_get_inertia = 0x21628BC0u;
    static constexpr ::std::uintptr_t kRva_set_inertia = 0x21628BD0u;
    static constexpr ::std::uintptr_t kRva_get_drag = 0x21628BE0u;
    static constexpr ::std::uintptr_t kRva_set_drag = 0x21628BF0u;
    static constexpr ::std::uintptr_t kRva_get_angularDrag = 0x21628C00u;
    static constexpr ::std::uintptr_t kRva_set_angularDrag = 0x21628C10u;
    static constexpr ::std::uintptr_t kRva_get_gravityScale = 0x21628C20u;
    static constexpr ::std::uintptr_t kRva_set_gravityScale = 0x21628C30u;
    static constexpr ::std::uintptr_t kRva_get_bodyType = 0x21628C40u;
    static constexpr ::std::uintptr_t kRva_set_bodyType = 0x21628C50u;
    static constexpr ::std::uintptr_t kRva_SetDragBehaviour = 0x21628C60u;
    static constexpr ::std::uintptr_t kRva_get_useFullKinematicContacts = 0x21628C70u;
    static constexpr ::std::uintptr_t kRva_set_useFullKinematicContacts = 0x21628C80u;
    static constexpr ::std::uintptr_t kRva_get_isKinematic = 0x21628C90u;
    static constexpr ::std::uintptr_t kRva_set_isKinematic = 0x21628CB0u;
    static constexpr ::std::uintptr_t kRva_get_fixedAngle = 0x21628CD0u;
    static constexpr ::std::uintptr_t kRva_set_fixedAngle = 0x21628CE0u;
    static constexpr ::std::uintptr_t kRva_get_freezeRotation = 0x21628CF0u;
    static constexpr ::std::uintptr_t kRva_set_freezeRotation = 0x21628D00u;
    static constexpr ::std::uintptr_t kRva_get_constraints = 0x21628D10u;
    static constexpr ::std::uintptr_t kRva_set_constraints = 0x21628D20u;
    static constexpr ::std::uintptr_t kRva_IsSleeping = 0x21628D30u;
    static constexpr ::std::uintptr_t kRva_IsAwake = 0x21628D40u;
    static constexpr ::std::uintptr_t kRva_Sleep_ = 0x21628D50u;
    static constexpr ::std::uintptr_t kRva_WakeUp = 0x21628D60u;
    static constexpr ::std::uintptr_t kRva_get_simulated = 0x21628D70u;
    static constexpr ::std::uintptr_t kRva_set_simulated = 0x21628D80u;
    static constexpr ::std::uintptr_t kRva_get_interpolation = 0x21628D90u;
    static constexpr ::std::uintptr_t kRva_set_interpolation = 0x21628DA0u;
    static constexpr ::std::uintptr_t kRva_get_sleepMode = 0x21628DB0u;
    static constexpr ::std::uintptr_t kRva_set_sleepMode = 0x21628DC0u;
    static constexpr ::std::uintptr_t kRva_get_collisionDetectionMode = 0x21628DD0u;
    static constexpr ::std::uintptr_t kRva_set_collisionDetectionMode = 0x21628DE0u;
    static constexpr ::std::uintptr_t kRva_get_attachedColliderCount = 0x21628DF0u;
    static constexpr ::std::uintptr_t kRva_IsTouching = 0x21628E00u;
    static constexpr ::std::uintptr_t kRva_IsTouching_2 = 0x21628E10u;
    static constexpr ::std::uintptr_t kRva_IsTouching_OtherColliderWithFilter_Internal = 0x21628E40u;
    static constexpr ::std::uintptr_t kRva_IsTouching_3 = 0x21628E60u;
    static constexpr ::std::uintptr_t kRva_IsTouching_AnyColliderWithFilter_Internal = 0x21628E90u;
    static constexpr ::std::uintptr_t kRva_IsTouchingLayers = 0x21628EB0u;
    static constexpr ::std::uintptr_t kRva_IsTouchingLayers_2 = 0x21628EC0u;
    static constexpr ::std::uintptr_t kRva_OverlapPoint = 0x21628ED0u;
    static constexpr ::std::uintptr_t kRva_Distance = 0x21628F00u;
    static constexpr ::std::uintptr_t kRva_Distance_Internal = 0x21629020u;
    static constexpr ::std::uintptr_t kRva_ClosestPoint = 0x21629080u;
    static constexpr ::std::uintptr_t kRva_AddForce = 0x216290E0u;
    static constexpr ::std::uintptr_t kRva_AddForce_2 = 0x21629100u;
    static constexpr ::std::uintptr_t kRva_AddRelativeForce = 0x21629130u;
    static constexpr ::std::uintptr_t kRva_AddRelativeForce_2 = 0x21629150u;
    static constexpr ::std::uintptr_t kRva_AddForceAtPosition = 0x21629180u;
    static constexpr ::std::uintptr_t kRva_AddForceAtPosition_2 = 0x216291B0u;
    static constexpr ::std::uintptr_t kRva_AddTorque = 0x216291F0u;
    static constexpr ::std::uintptr_t kRva_AddTorque_2 = 0x21629200u;
    static constexpr ::std::uintptr_t kRva_GetPoint = 0x21629210u;
    static constexpr ::std::uintptr_t kRva_GetRelativePoint = 0x21629250u;
    static constexpr ::std::uintptr_t kRva_GetVector = 0x21629290u;
    static constexpr ::std::uintptr_t kRva_GetRelativeVector = 0x216292D0u;
    static constexpr ::std::uintptr_t kRva_GetPointVelocity = 0x21629310u;
    static constexpr ::std::uintptr_t kRva_GetRelativePointVelocity = 0x21629350u;
    static constexpr ::std::uintptr_t kRva_OverlapCollider = 0x21629390u;
    static constexpr ::std::uintptr_t kRva_OverlapColliderArray_Internal = 0x216293C0u;
    static constexpr ::std::uintptr_t kRva_OverlapCollider_2 = 0x216293E0u;
    static constexpr ::std::uintptr_t kRva_OverlapColliderList_Internal = 0x21629410u;
    static constexpr ::std::uintptr_t kRva_GetContacts = 0x21629430u;
    static constexpr ::std::uintptr_t kRva_GetContacts_2 = 0x21629580u;
    static constexpr ::std::uintptr_t kRva_GetContacts_3 = 0x216296D0u;
    static constexpr ::std::uintptr_t kRva_GetContacts_4 = 0x21629810u;
    static constexpr ::std::uintptr_t kRva_GetContacts_5 = 0x21629950u;
    static constexpr ::std::uintptr_t kRva_GetContacts_6 = 0x21629AA0u;
    static constexpr ::std::uintptr_t kRva_GetContacts_7 = 0x21629BF0u;
    static constexpr ::std::uintptr_t kRva_GetContacts_8 = 0x21629D30u;
    static constexpr ::std::uintptr_t kRva_GetAttachedColliders = 0x21629E70u;
    static constexpr ::std::uintptr_t kRva_GetAttachedCollidersArray_Internal = 0x21629E80u;
    static constexpr ::std::uintptr_t kRva_GetAttachedColliders_2 = 0x21629E90u;
    static constexpr ::std::uintptr_t kRva_GetAttachedCollidersList_Internal = 0x21629EA0u;
    static constexpr ::std::uintptr_t kRva_Cast = 0x21629EB0u;
    static constexpr ::std::uintptr_t kRva_Cast_2 = 0x21629F00u;
    static constexpr ::std::uintptr_t kRva_CastArray_Internal = 0x21629EE0u;
    static constexpr ::std::uintptr_t kRva_Cast_3 = 0x21629F30u;
    static constexpr ::std::uintptr_t kRva_CastList_Internal = 0x21629F50u;
    static constexpr ::std::uintptr_t kRva_Cast_4 = 0x21629F80u;
    static constexpr ::std::uintptr_t kRva_Cast_5 = 0x21629FF0u;
    static constexpr ::std::uintptr_t kRva_CastFilteredArray_Internal = 0x21629FC0u;
    static constexpr ::std::uintptr_t kRva_Cast_6 = 0x2162A040u;
    static constexpr ::std::uintptr_t kRva_CastFilteredList_Internal = 0x2162A080u;
    static constexpr ::std::uintptr_t kRva_get_position_Injected = 0x216288D0u;
    static constexpr ::std::uintptr_t kRva_set_position_Injected = 0x21628900u;
    static constexpr ::std::uintptr_t kRva_SetRotation_Quaternion_Injected = 0x21628980u;
    static constexpr ::std::uintptr_t kRva_MovePosition_Injected = 0x216289B0u;
    static constexpr ::std::uintptr_t kRva_MoveRotation_Quaternion_Injected = 0x21628A10u;
    static constexpr ::std::uintptr_t kRva_get_velocity_Injected = 0x21628A50u;
    static constexpr ::std::uintptr_t kRva_set_velocity_Injected = 0x21628A80u;
    static constexpr ::std::uintptr_t kRva_get_centerOfMass_Injected = 0x21628B40u;
    static constexpr ::std::uintptr_t kRva_set_centerOfMass_Injected = 0x21628B70u;
    static constexpr ::std::uintptr_t kRva_get_worldCenterOfMass_Injected = 0x21628BB0u;
    static constexpr ::std::uintptr_t kRva_IsTouching_OtherColliderWithFilter_Internal_Injected = 0x21628E50u;
    static constexpr ::std::uintptr_t kRva_IsTouching_AnyColliderWithFilter_Internal_Injected = 0x21628EA0u;
    static constexpr ::std::uintptr_t kRva_OverlapPoint_Injected = 0x21628EF0u;
    static constexpr ::std::uintptr_t kRva_Distance_Internal_Injected = 0x21629070u;
    static constexpr ::std::uintptr_t kRva_AddForce_Injected = 0x21629120u;
    static constexpr ::std::uintptr_t kRva_AddRelativeForce_Injected = 0x21629170u;
    static constexpr ::std::uintptr_t kRva_AddForceAtPosition_Injected = 0x216291E0u;
    static constexpr ::std::uintptr_t kRva_GetPoint_Injected = 0x21629240u;
    static constexpr ::std::uintptr_t kRva_GetRelativePoint_Injected = 0x21629280u;
    static constexpr ::std::uintptr_t kRva_GetVector_Injected = 0x216292C0u;
    static constexpr ::std::uintptr_t kRva_GetRelativeVector_Injected = 0x21629300u;
    static constexpr ::std::uintptr_t kRva_GetPointVelocity_Injected = 0x21629340u;
    static constexpr ::std::uintptr_t kRva_GetRelativePointVelocity_Injected = 0x21629380u;
    static constexpr ::std::uintptr_t kRva_OverlapColliderArray_Internal_Injected = 0x216293D0u;
    static constexpr ::std::uintptr_t kRva_OverlapColliderList_Internal_Injected = 0x21629420u;
    static constexpr ::std::uintptr_t kRva_CastArray_Internal_Injected = 0x21629F20u;
    static constexpr ::std::uintptr_t kRva_CastList_Internal_Injected = 0x21629F70u;
    static constexpr ::std::uintptr_t kRva_CastFilteredArray_Internal_Injected = 0x2162A030u;
    static constexpr ::std::uintptr_t kRva_CastFilteredList_Internal_Injected = 0x2162A0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Rigidbody2D_TypeDefinitionIndex = 5833u;
#pragma pack(push, 1)
class Rigidbody2D : public ::UnityEngine::Component {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2162A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_position = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_position { static constexpr ::std::uintptr_t rva = 0x216288A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_position"; using Fn = Fn_get_position; };
    ::UnityEngine::Vector2 get_position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_position = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_position { static constexpr ::std::uintptr_t rva = 0x216288E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_position"; using Fn = Fn_set_position; };
    ::System::Void set_position(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotation = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotation { static constexpr ::std::uintptr_t rva = 0x21628910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotation"; using Fn = Fn_get_rotation; };
    ::System::Single get_rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rotation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_rotation { static constexpr ::std::uintptr_t rva = 0x21628920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotation"; using Fn = Fn_set_rotation; };
    ::System::Void set_rotation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRotation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetRotation { static constexpr ::std::uintptr_t rva = 0x21628930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRotation"; using Fn = Fn_SetRotation; };
    ::System::Void SetRotation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SETROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SETROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRotation_Angle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetRotation_Angle { static constexpr ::std::uintptr_t rva = 0x21628940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRotation_Angle"; using Fn = Fn_SetRotation_Angle; };
    ::System::Void SetRotation_Angle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SETROTATION_ANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SETROTATION_ANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRotation_2 = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SetRotation_2 { static constexpr ::std::uintptr_t rva = 0x21628950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRotation"; using Fn = Fn_SetRotation_2; };
    ::System::Void SetRotation_2(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SETROTATION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SETROTATION_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRotation_Quaternion = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SetRotation_Quaternion { static constexpr ::std::uintptr_t rva = 0x21628970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRotation_Quaternion"; using Fn = Fn_SetRotation_Quaternion; };
    ::System::Void SetRotation_Quaternion(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SETROTATION_QUATERNION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SETROTATION_QUATERNION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MovePosition = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_MovePosition { static constexpr ::std::uintptr_t rva = 0x21628990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MovePosition"; using Fn = Fn_MovePosition; };
    ::System::Void MovePosition(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_MOVEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_MOVEPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveRotation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MoveRotation { static constexpr ::std::uintptr_t rva = 0x216289C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveRotation"; using Fn = Fn_MoveRotation; };
    ::System::Void MoveRotation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_MOVEROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_MOVEROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveRotation_Angle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MoveRotation_Angle { static constexpr ::std::uintptr_t rva = 0x216289D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveRotation_Angle"; using Fn = Fn_MoveRotation_Angle; };
    ::System::Void MoveRotation_Angle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_MOVEROTATION_ANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_MOVEROTATION_ANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveRotation_2 = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_MoveRotation_2 { static constexpr ::std::uintptr_t rva = 0x216289E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveRotation"; using Fn = Fn_MoveRotation_2; };
    ::System::Void MoveRotation_2(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_MOVEROTATION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_MOVEROTATION_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveRotation_Quaternion = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_MoveRotation_Quaternion { static constexpr ::std::uintptr_t rva = 0x21628A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveRotation_Quaternion"; using Fn = Fn_MoveRotation_Quaternion; };
    ::System::Void MoveRotation_Quaternion(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_MOVEROTATION_QUATERNION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_MOVEROTATION_QUATERNION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_velocity = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_velocity { static constexpr ::std::uintptr_t rva = 0x21628A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_velocity"; using Fn = Fn_get_velocity; };
    ::UnityEngine::Vector2 get_velocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_VELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_VELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_velocity = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_velocity { static constexpr ::std::uintptr_t rva = 0x21628A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_velocity"; using Fn = Fn_set_velocity; };
    ::System::Void set_velocity(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SET_VELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SET_VELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_angularVelocity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_angularVelocity { static constexpr ::std::uintptr_t rva = 0x21628A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_angularVelocity"; using Fn = Fn_get_angularVelocity; };
    ::System::Single get_angularVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_ANGULARVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_ANGULARVELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_angularVelocity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_angularVelocity { static constexpr ::std::uintptr_t rva = 0x21628AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_angularVelocity"; using Fn = Fn_set_angularVelocity; };
    ::System::Void set_angularVelocity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SET_ANGULARVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SET_ANGULARVELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useAutoMass = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useAutoMass { static constexpr ::std::uintptr_t rva = 0x21628AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useAutoMass"; using Fn = Fn_get_useAutoMass; };
    ::System::Boolean get_useAutoMass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_USEAUTOMASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_USEAUTOMASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useAutoMass = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useAutoMass { static constexpr ::std::uintptr_t rva = 0x21628AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useAutoMass"; using Fn = Fn_set_useAutoMass; };
    ::System::Void set_useAutoMass(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SET_USEAUTOMASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SET_USEAUTOMASS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_mass = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_mass { static constexpr ::std::uintptr_t rva = 0x21628AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mass"; using Fn = Fn_get_mass; };
    ::System::Single get_mass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_MASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_MASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_mass = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_mass { static constexpr ::std::uintptr_t rva = 0x21628AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mass"; using Fn = Fn_set_mass; };
    ::System::Void set_mass(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SET_MASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SET_MASS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sharedMaterial = ::UnityEngine::PhysicsMaterial2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sharedMaterial { static constexpr ::std::uintptr_t rva = 0x21628AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sharedMaterial"; using Fn = Fn_get_sharedMaterial; };
    ::UnityEngine::PhysicsMaterial2D* get_sharedMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_SHAREDMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::PhysicsMaterial2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_SHAREDMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sharedMaterial = ::System::Void (*)(void*, ::UnityEngine::PhysicsMaterial2D*, const ::MethodInfo*);
    struct Hook_set_sharedMaterial { static constexpr ::std::uintptr_t rva = 0x21628B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sharedMaterial"; using Fn = Fn_set_sharedMaterial; };
    ::System::Void set_sharedMaterial(::UnityEngine::PhysicsMaterial2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SET_SHAREDMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::PhysicsMaterial2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SET_SHAREDMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_centerOfMass = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_centerOfMass { static constexpr ::std::uintptr_t rva = 0x21628B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_centerOfMass"; using Fn = Fn_get_centerOfMass; };
    ::UnityEngine::Vector2 get_centerOfMass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_CENTEROFMASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_CENTEROFMASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_centerOfMass = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_centerOfMass { static constexpr ::std::uintptr_t rva = 0x21628B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_centerOfMass"; using Fn = Fn_set_centerOfMass; };
    ::System::Void set_centerOfMass(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SET_CENTEROFMASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SET_CENTEROFMASS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_worldCenterOfMass = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_worldCenterOfMass { static constexpr ::std::uintptr_t rva = 0x21628B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_worldCenterOfMass"; using Fn = Fn_get_worldCenterOfMass; };
    ::UnityEngine::Vector2 get_worldCenterOfMass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_WORLDCENTEROFMASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_WORLDCENTEROFMASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_inertia = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_inertia { static constexpr ::std::uintptr_t rva = 0x21628BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inertia"; using Fn = Fn_get_inertia; };
    ::System::Single get_inertia(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_INERTIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_INERTIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_inertia = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_inertia { static constexpr ::std::uintptr_t rva = 0x21628BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_inertia"; using Fn = Fn_set_inertia; };
    ::System::Void set_inertia(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SET_INERTIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SET_INERTIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_drag = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_drag { static constexpr ::std::uintptr_t rva = 0x21628BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_drag"; using Fn = Fn_get_drag; };
    ::System::Single get_drag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_DRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_DRAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_drag = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_drag { static constexpr ::std::uintptr_t rva = 0x21628BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_drag"; using Fn = Fn_set_drag; };
    ::System::Void set_drag(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SET_DRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SET_DRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_angularDrag = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_angularDrag { static constexpr ::std::uintptr_t rva = 0x21628C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_angularDrag"; using Fn = Fn_get_angularDrag; };
    ::System::Single get_angularDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_ANGULARDRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_ANGULARDRAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_angularDrag = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_angularDrag { static constexpr ::std::uintptr_t rva = 0x21628C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_angularDrag"; using Fn = Fn_set_angularDrag; };
    ::System::Void set_angularDrag(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SET_ANGULARDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SET_ANGULARDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_gravityScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_gravityScale { static constexpr ::std::uintptr_t rva = 0x21628C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gravityScale"; using Fn = Fn_get_gravityScale; };
    ::System::Single get_gravityScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_GRAVITYSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_GRAVITYSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_gravityScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_gravityScale { static constexpr ::std::uintptr_t rva = 0x21628C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_gravityScale"; using Fn = Fn_set_gravityScale; };
    ::System::Void set_gravityScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SET_GRAVITYSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SET_GRAVITYSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bodyType = ::UnityEngine::RigidbodyType2D (*)(void*, const ::MethodInfo*);
    struct Hook_get_bodyType { static constexpr ::std::uintptr_t rva = 0x21628C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bodyType"; using Fn = Fn_get_bodyType; };
    ::UnityEngine::RigidbodyType2D get_bodyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_BODYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RigidbodyType2D (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_BODYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bodyType = ::System::Void (*)(void*, ::UnityEngine::RigidbodyType2D, const ::MethodInfo*);
    struct Hook_set_bodyType { static constexpr ::std::uintptr_t rva = 0x21628C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bodyType"; using Fn = Fn_set_bodyType; };
    ::System::Void set_bodyType(::UnityEngine::RigidbodyType2D a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SET_BODYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RigidbodyType2D, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SET_BODYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDragBehaviour = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDragBehaviour { static constexpr ::std::uintptr_t rva = 0x21628C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDragBehaviour"; using Fn = Fn_SetDragBehaviour; };
    ::System::Void SetDragBehaviour(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SETDRAGBEHAVIOUR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SETDRAGBEHAVIOUR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useFullKinematicContacts = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useFullKinematicContacts { static constexpr ::std::uintptr_t rva = 0x21628C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useFullKinematicContacts"; using Fn = Fn_get_useFullKinematicContacts; };
    ::System::Boolean get_useFullKinematicContacts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_USEFULLKINEMATICCONTACTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_USEFULLKINEMATICCONTACTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useFullKinematicContacts = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useFullKinematicContacts { static constexpr ::std::uintptr_t rva = 0x21628C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useFullKinematicContacts"; using Fn = Fn_set_useFullKinematicContacts; };
    ::System::Void set_useFullKinematicContacts(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SET_USEFULLKINEMATICCONTACTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SET_USEFULLKINEMATICCONTACTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isKinematic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isKinematic { static constexpr ::std::uintptr_t rva = 0x21628C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isKinematic"; using Fn = Fn_get_isKinematic; };
    ::System::Boolean get_isKinematic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_ISKINEMATIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_ISKINEMATIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isKinematic = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isKinematic { static constexpr ::std::uintptr_t rva = 0x21628CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isKinematic"; using Fn = Fn_set_isKinematic; };
    ::System::Void set_isKinematic(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SET_ISKINEMATIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SET_ISKINEMATIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fixedAngle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_fixedAngle { static constexpr ::std::uintptr_t rva = 0x21628CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fixedAngle"; using Fn = Fn_get_fixedAngle; };
    ::System::Boolean get_fixedAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_FIXEDANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_FIXEDANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fixedAngle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_fixedAngle { static constexpr ::std::uintptr_t rva = 0x21628CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fixedAngle"; using Fn = Fn_set_fixedAngle; };
    ::System::Void set_fixedAngle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SET_FIXEDANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SET_FIXEDANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_freezeRotation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_freezeRotation { static constexpr ::std::uintptr_t rva = 0x21628CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_freezeRotation"; using Fn = Fn_get_freezeRotation; };
    ::System::Boolean get_freezeRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_FREEZEROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_FREEZEROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_freezeRotation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_freezeRotation { static constexpr ::std::uintptr_t rva = 0x21628D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_freezeRotation"; using Fn = Fn_set_freezeRotation; };
    ::System::Void set_freezeRotation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SET_FREEZEROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SET_FREEZEROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_constraints = ::UnityEngine::RigidbodyConstraints2D (*)(void*, const ::MethodInfo*);
    struct Hook_get_constraints { static constexpr ::std::uintptr_t rva = 0x21628D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_constraints"; using Fn = Fn_get_constraints; };
    ::UnityEngine::RigidbodyConstraints2D get_constraints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_CONSTRAINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RigidbodyConstraints2D (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_CONSTRAINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_constraints = ::System::Void (*)(void*, ::UnityEngine::RigidbodyConstraints2D, const ::MethodInfo*);
    struct Hook_set_constraints { static constexpr ::std::uintptr_t rva = 0x21628D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_constraints"; using Fn = Fn_set_constraints; };
    ::System::Void set_constraints(::UnityEngine::RigidbodyConstraints2D a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SET_CONSTRAINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RigidbodyConstraints2D, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SET_CONSTRAINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSleeping = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSleeping { static constexpr ::std::uintptr_t rva = 0x21628D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSleeping"; using Fn = Fn_IsSleeping; };
    ::System::Boolean IsSleeping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_ISSLEEPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_ISSLEEPING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAwake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAwake { static constexpr ::std::uintptr_t rva = 0x21628D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAwake"; using Fn = Fn_IsAwake; };
    ::System::Boolean IsAwake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_ISAWAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_ISAWAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Sleep_ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Sleep_ { static constexpr ::std::uintptr_t rva = 0x21628D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sleep"; using Fn = Fn_Sleep_; };
    ::System::Void Sleep_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SLEEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SLEEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WakeUp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WakeUp { static constexpr ::std::uintptr_t rva = 0x21628D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WakeUp"; using Fn = Fn_WakeUp; };
    ::System::Void WakeUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_WAKEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_WAKEUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_simulated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_simulated { static constexpr ::std::uintptr_t rva = 0x21628D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_simulated"; using Fn = Fn_get_simulated; };
    ::System::Boolean get_simulated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_SIMULATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_SIMULATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_simulated = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_simulated { static constexpr ::std::uintptr_t rva = 0x21628D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_simulated"; using Fn = Fn_set_simulated; };
    ::System::Void set_simulated(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SET_SIMULATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SET_SIMULATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_interpolation = ::UnityEngine::RigidbodyInterpolation2D (*)(void*, const ::MethodInfo*);
    struct Hook_get_interpolation { static constexpr ::std::uintptr_t rva = 0x21628D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_interpolation"; using Fn = Fn_get_interpolation; };
    ::UnityEngine::RigidbodyInterpolation2D get_interpolation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_INTERPOLATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RigidbodyInterpolation2D (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_INTERPOLATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_interpolation = ::System::Void (*)(void*, ::UnityEngine::RigidbodyInterpolation2D, const ::MethodInfo*);
    struct Hook_set_interpolation { static constexpr ::std::uintptr_t rva = 0x21628DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_interpolation"; using Fn = Fn_set_interpolation; };
    ::System::Void set_interpolation(::UnityEngine::RigidbodyInterpolation2D a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SET_INTERPOLATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RigidbodyInterpolation2D, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SET_INTERPOLATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sleepMode = ::UnityEngine::RigidbodySleepMode2D (*)(void*, const ::MethodInfo*);
    struct Hook_get_sleepMode { static constexpr ::std::uintptr_t rva = 0x21628DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sleepMode"; using Fn = Fn_get_sleepMode; };
    ::UnityEngine::RigidbodySleepMode2D get_sleepMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_SLEEPMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RigidbodySleepMode2D (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_SLEEPMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sleepMode = ::System::Void (*)(void*, ::UnityEngine::RigidbodySleepMode2D, const ::MethodInfo*);
    struct Hook_set_sleepMode { static constexpr ::std::uintptr_t rva = 0x21628DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sleepMode"; using Fn = Fn_set_sleepMode; };
    ::System::Void set_sleepMode(::UnityEngine::RigidbodySleepMode2D a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SET_SLEEPMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RigidbodySleepMode2D, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SET_SLEEPMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_collisionDetectionMode = ::UnityEngine::CollisionDetectionMode2D (*)(void*, const ::MethodInfo*);
    struct Hook_get_collisionDetectionMode { static constexpr ::std::uintptr_t rva = 0x21628DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_collisionDetectionMode"; using Fn = Fn_get_collisionDetectionMode; };
    ::UnityEngine::CollisionDetectionMode2D get_collisionDetectionMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_COLLISIONDETECTIONMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::CollisionDetectionMode2D (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_COLLISIONDETECTIONMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_collisionDetectionMode = ::System::Void (*)(void*, ::UnityEngine::CollisionDetectionMode2D, const ::MethodInfo*);
    struct Hook_set_collisionDetectionMode { static constexpr ::std::uintptr_t rva = 0x21628DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_collisionDetectionMode"; using Fn = Fn_set_collisionDetectionMode; };
    ::System::Void set_collisionDetectionMode(::UnityEngine::CollisionDetectionMode2D a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SET_COLLISIONDETECTIONMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::CollisionDetectionMode2D, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SET_COLLISIONDETECTIONMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_attachedColliderCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_attachedColliderCount { static constexpr ::std::uintptr_t rva = 0x21628DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_attachedColliderCount"; using Fn = Fn_get_attachedColliderCount; };
    ::System::Int32 get_attachedColliderCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_ATTACHEDCOLLIDERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_ATTACHEDCOLLIDERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsTouching = ::System::Boolean (*)(void*, ::UnityEngine::Collider2D*, const ::MethodInfo*);
    struct Hook_IsTouching { static constexpr ::std::uintptr_t rva = 0x21628E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTouching"; using Fn = Fn_IsTouching; };
    ::System::Boolean IsTouching(::UnityEngine::Collider2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_ISTOUCHING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Collider2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_ISTOUCHING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTouching_2 = ::System::Boolean (*)(void*, ::UnityEngine::Collider2D*, ::UnityEngine::ContactFilter2D, const ::MethodInfo*);
    struct Hook_IsTouching_2 { static constexpr ::std::uintptr_t rva = 0x21628E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTouching"; using Fn = Fn_IsTouching_2; };
    ::System::Boolean IsTouching_2(::UnityEngine::Collider2D* a1, ::UnityEngine::ContactFilter2D a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_ISTOUCHING_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Collider2D*, ::UnityEngine::ContactFilter2D, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_ISTOUCHING_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsTouching_OtherColliderWithFilter_Internal = ::System::Boolean (*)(void*, ::UnityEngine::Collider2D*, ::UnityEngine::ContactFilter2D, const ::MethodInfo*);
    struct Hook_IsTouching_OtherColliderWithFilter_Internal { static constexpr ::std::uintptr_t rva = 0x21628E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTouching_OtherColliderWithFilter_Internal"; using Fn = Fn_IsTouching_OtherColliderWithFilter_Internal; };
    ::System::Boolean IsTouching_OtherColliderWithFilter_Internal(::UnityEngine::Collider2D* a1, ::UnityEngine::ContactFilter2D a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_ISTOUCHING_OTHERCOLLIDERWITHFILTER_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Collider2D*, ::UnityEngine::ContactFilter2D, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_ISTOUCHING_OTHERCOLLIDERWITHFILTER_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsTouching_3 = ::System::Boolean (*)(void*, ::UnityEngine::ContactFilter2D, const ::MethodInfo*);
    struct Hook_IsTouching_3 { static constexpr ::std::uintptr_t rva = 0x21628E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTouching"; using Fn = Fn_IsTouching_3; };
    ::System::Boolean IsTouching_3(::UnityEngine::ContactFilter2D a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_ISTOUCHING_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ContactFilter2D, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_ISTOUCHING_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTouching_AnyColliderWithFilter_Internal = ::System::Boolean (*)(void*, ::UnityEngine::ContactFilter2D, const ::MethodInfo*);
    struct Hook_IsTouching_AnyColliderWithFilter_Internal { static constexpr ::std::uintptr_t rva = 0x21628E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTouching_AnyColliderWithFilter_Internal"; using Fn = Fn_IsTouching_AnyColliderWithFilter_Internal; };
    ::System::Boolean IsTouching_AnyColliderWithFilter_Internal(::UnityEngine::ContactFilter2D a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_ISTOUCHING_ANYCOLLIDERWITHFILTER_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ContactFilter2D, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_ISTOUCHING_ANYCOLLIDERWITHFILTER_INTERNAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTouchingLayers = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTouchingLayers { static constexpr ::std::uintptr_t rva = 0x21628EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTouchingLayers"; using Fn = Fn_IsTouchingLayers; };
    ::System::Boolean IsTouchingLayers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_ISTOUCHINGLAYERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_ISTOUCHINGLAYERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsTouchingLayers_2 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsTouchingLayers_2 { static constexpr ::std::uintptr_t rva = 0x21628EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTouchingLayers"; using Fn = Fn_IsTouchingLayers_2; };
    ::System::Boolean IsTouchingLayers_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_ISTOUCHINGLAYERS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_ISTOUCHINGLAYERS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OverlapPoint = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_OverlapPoint { static constexpr ::std::uintptr_t rva = 0x21628ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapPoint"; using Fn = Fn_OverlapPoint; };
    ::System::Boolean OverlapPoint(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_OVERLAPPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_OVERLAPPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Distance = ::UnityEngine::ColliderDistance2D (*)(void*, ::UnityEngine::Collider2D*, const ::MethodInfo*);
    struct Hook_Distance { static constexpr ::std::uintptr_t rva = 0x21628F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Distance"; using Fn = Fn_Distance; };
    ::UnityEngine::ColliderDistance2D Distance(::UnityEngine::Collider2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_DISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ColliderDistance2D (*)(void*, ::UnityEngine::Collider2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_DISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Distance_Internal = ::UnityEngine::ColliderDistance2D (*)(void*, ::UnityEngine::Collider2D*, const ::MethodInfo*);
    struct Hook_Distance_Internal { static constexpr ::std::uintptr_t rva = 0x21629020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Distance_Internal"; using Fn = Fn_Distance_Internal; };
    ::UnityEngine::ColliderDistance2D Distance_Internal(::UnityEngine::Collider2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_DISTANCE_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ColliderDistance2D (*)(void*, ::UnityEngine::Collider2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_DISTANCE_INTERNAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClosestPoint = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ClosestPoint { static constexpr ::std::uintptr_t rva = 0x21629080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClosestPoint"; using Fn = Fn_ClosestPoint; };
    ::UnityEngine::Vector2 ClosestPoint(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_CLOSESTPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_CLOSESTPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddForce = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_AddForce { static constexpr ::std::uintptr_t rva = 0x216290E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddForce"; using Fn = Fn_AddForce; };
    ::System::Void AddForce(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_ADDFORCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_ADDFORCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddForce_2 = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::ForceMode2D, const ::MethodInfo*);
    struct Hook_AddForce_2 { static constexpr ::std::uintptr_t rva = 0x21629100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddForce"; using Fn = Fn_AddForce_2; };
    ::System::Void AddForce_2(::UnityEngine::Vector2 a1, ::UnityEngine::ForceMode2D a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_ADDFORCE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::ForceMode2D, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_ADDFORCE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddRelativeForce = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_AddRelativeForce { static constexpr ::std::uintptr_t rva = 0x21629130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRelativeForce"; using Fn = Fn_AddRelativeForce; };
    ::System::Void AddRelativeForce(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_ADDRELATIVEFORCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_ADDRELATIVEFORCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddRelativeForce_2 = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::ForceMode2D, const ::MethodInfo*);
    struct Hook_AddRelativeForce_2 { static constexpr ::std::uintptr_t rva = 0x21629150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRelativeForce"; using Fn = Fn_AddRelativeForce_2; };
    ::System::Void AddRelativeForce_2(::UnityEngine::Vector2 a1, ::UnityEngine::ForceMode2D a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_ADDRELATIVEFORCE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::ForceMode2D, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_ADDRELATIVEFORCE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddForceAtPosition = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_AddForceAtPosition { static constexpr ::std::uintptr_t rva = 0x21629180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddForceAtPosition"; using Fn = Fn_AddForceAtPosition; };
    ::System::Void AddForceAtPosition(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_ADDFORCEATPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_ADDFORCEATPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddForceAtPosition_2 = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::ForceMode2D, const ::MethodInfo*);
    struct Hook_AddForceAtPosition_2 { static constexpr ::std::uintptr_t rva = 0x216291B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddForceAtPosition"; using Fn = Fn_AddForceAtPosition_2; };
    ::System::Void AddForceAtPosition_2(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::ForceMode2D a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_ADDFORCEATPOSITION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::ForceMode2D, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_ADDFORCEATPOSITION_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddTorque = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AddTorque { static constexpr ::std::uintptr_t rva = 0x216291F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTorque"; using Fn = Fn_AddTorque; };
    ::System::Void AddTorque(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_ADDTORQUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_ADDTORQUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddTorque_2 = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::ForceMode2D, const ::MethodInfo*);
    struct Hook_AddTorque_2 { static constexpr ::std::uintptr_t rva = 0x21629200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTorque"; using Fn = Fn_AddTorque_2; };
    ::System::Void AddTorque_2(::System::Single a1, ::UnityEngine::ForceMode2D a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_ADDTORQUE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::ForceMode2D, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_ADDTORQUE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPoint = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetPoint { static constexpr ::std::uintptr_t rva = 0x21629210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPoint"; using Fn = Fn_GetPoint; };
    ::UnityEngine::Vector2 GetPoint(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GETPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GETPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRelativePoint = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetRelativePoint { static constexpr ::std::uintptr_t rva = 0x21629250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelativePoint"; using Fn = Fn_GetRelativePoint; };
    ::UnityEngine::Vector2 GetRelativePoint(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GETRELATIVEPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GETRELATIVEPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVector = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetVector { static constexpr ::std::uintptr_t rva = 0x21629290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVector"; using Fn = Fn_GetVector; };
    ::UnityEngine::Vector2 GetVector(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GETVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GETVECTOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRelativeVector = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetRelativeVector { static constexpr ::std::uintptr_t rva = 0x216292D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelativeVector"; using Fn = Fn_GetRelativeVector; };
    ::UnityEngine::Vector2 GetRelativeVector(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GETRELATIVEVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GETRELATIVEVECTOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPointVelocity = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetPointVelocity { static constexpr ::std::uintptr_t rva = 0x21629310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPointVelocity"; using Fn = Fn_GetPointVelocity; };
    ::UnityEngine::Vector2 GetPointVelocity(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GETPOINTVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GETPOINTVELOCITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRelativePointVelocity = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetRelativePointVelocity { static constexpr ::std::uintptr_t rva = 0x21629350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelativePointVelocity"; using Fn = Fn_GetRelativePointVelocity; };
    ::UnityEngine::Vector2 GetRelativePointVelocity(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GETRELATIVEPOINTVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GETRELATIVEPOINTVELOCITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OverlapCollider = ::System::Int32 (*)(void*, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::Collider2D*>*, const ::MethodInfo*);
    struct Hook_OverlapCollider { static constexpr ::std::uintptr_t rva = 0x21629390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapCollider"; using Fn = Fn_OverlapCollider; };
    ::System::Int32 OverlapCollider(::UnityEngine::ContactFilter2D a1, ::Il2CppArray<::UnityEngine::Collider2D*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_OVERLAPCOLLIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::Collider2D*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_OVERLAPCOLLIDER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OverlapColliderArray_Internal = ::System::Int32 (*)(void*, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::Collider2D*>*, const ::MethodInfo*);
    struct Hook_OverlapColliderArray_Internal { static constexpr ::std::uintptr_t rva = 0x216293C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapColliderArray_Internal"; using Fn = Fn_OverlapColliderArray_Internal; };
    ::System::Int32 OverlapColliderArray_Internal(::UnityEngine::ContactFilter2D a1, ::Il2CppArray<::UnityEngine::Collider2D*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_OVERLAPCOLLIDERARRAY_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::Collider2D*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_OVERLAPCOLLIDERARRAY_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OverlapCollider_2 = ::System::Int32 (*)(void*, ::UnityEngine::ContactFilter2D, ::Il2CppList<::UnityEngine::Collider2D*>*, const ::MethodInfo*);
    struct Hook_OverlapCollider_2 { static constexpr ::std::uintptr_t rva = 0x216293E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapCollider"; using Fn = Fn_OverlapCollider_2; };
    ::System::Int32 OverlapCollider_2(::UnityEngine::ContactFilter2D a1, ::Il2CppList<::UnityEngine::Collider2D*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_OVERLAPCOLLIDER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::ContactFilter2D, ::Il2CppList<::UnityEngine::Collider2D*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_OVERLAPCOLLIDER_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OverlapColliderList_Internal = ::System::Int32 (*)(void*, ::UnityEngine::ContactFilter2D, ::Il2CppList<::UnityEngine::Collider2D*>*, const ::MethodInfo*);
    struct Hook_OverlapColliderList_Internal { static constexpr ::std::uintptr_t rva = 0x21629410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapColliderList_Internal"; using Fn = Fn_OverlapColliderList_Internal; };
    ::System::Int32 OverlapColliderList_Internal(::UnityEngine::ContactFilter2D a1, ::Il2CppList<::UnityEngine::Collider2D*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_OVERLAPCOLLIDERLIST_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::ContactFilter2D, ::Il2CppList<::UnityEngine::Collider2D*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_OVERLAPCOLLIDERLIST_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetContacts = ::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::ContactPoint2D>*, const ::MethodInfo*);
    struct Hook_GetContacts { static constexpr ::std::uintptr_t rva = 0x21629430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContacts"; using Fn = Fn_GetContacts; };
    ::System::Int32 GetContacts(::Il2CppArray<::UnityEngine::ContactPoint2D>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GETCONTACTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::ContactPoint2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GETCONTACTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetContacts_2 = ::System::Int32 (*)(void*, ::Il2CppList<::UnityEngine::ContactPoint2D>*, const ::MethodInfo*);
    struct Hook_GetContacts_2 { static constexpr ::std::uintptr_t rva = 0x21629580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContacts"; using Fn = Fn_GetContacts_2; };
    ::System::Int32 GetContacts_2(::Il2CppList<::UnityEngine::ContactPoint2D>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GETCONTACTS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppList<::UnityEngine::ContactPoint2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GETCONTACTS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetContacts_3 = ::System::Int32 (*)(void*, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::ContactPoint2D>*, const ::MethodInfo*);
    struct Hook_GetContacts_3 { static constexpr ::std::uintptr_t rva = 0x216296D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContacts"; using Fn = Fn_GetContacts_3; };
    ::System::Int32 GetContacts_3(::UnityEngine::ContactFilter2D a1, ::Il2CppArray<::UnityEngine::ContactPoint2D>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GETCONTACTS_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::ContactPoint2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GETCONTACTS_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetContacts_4 = ::System::Int32 (*)(void*, ::UnityEngine::ContactFilter2D, ::Il2CppList<::UnityEngine::ContactPoint2D>*, const ::MethodInfo*);
    struct Hook_GetContacts_4 { static constexpr ::std::uintptr_t rva = 0x21629810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContacts"; using Fn = Fn_GetContacts_4; };
    ::System::Int32 GetContacts_4(::UnityEngine::ContactFilter2D a1, ::Il2CppList<::UnityEngine::ContactPoint2D>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GETCONTACTS_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::ContactFilter2D, ::Il2CppList<::UnityEngine::ContactPoint2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GETCONTACTS_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetContacts_5 = ::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::Collider2D*>*, const ::MethodInfo*);
    struct Hook_GetContacts_5 { static constexpr ::std::uintptr_t rva = 0x21629950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContacts"; using Fn = Fn_GetContacts_5; };
    ::System::Int32 GetContacts_5(::Il2CppArray<::UnityEngine::Collider2D*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GETCONTACTS_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::Collider2D*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GETCONTACTS_OFFSET_5);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetContacts_6 = ::System::Int32 (*)(void*, ::Il2CppList<::UnityEngine::Collider2D*>*, const ::MethodInfo*);
    struct Hook_GetContacts_6 { static constexpr ::std::uintptr_t rva = 0x21629AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContacts"; using Fn = Fn_GetContacts_6; };
    ::System::Int32 GetContacts_6(::Il2CppList<::UnityEngine::Collider2D*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GETCONTACTS_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppList<::UnityEngine::Collider2D*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GETCONTACTS_OFFSET_6);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetContacts_7 = ::System::Int32 (*)(void*, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::Collider2D*>*, const ::MethodInfo*);
    struct Hook_GetContacts_7 { static constexpr ::std::uintptr_t rva = 0x21629BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContacts"; using Fn = Fn_GetContacts_7; };
    ::System::Int32 GetContacts_7(::UnityEngine::ContactFilter2D a1, ::Il2CppArray<::UnityEngine::Collider2D*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GETCONTACTS_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::Collider2D*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GETCONTACTS_OFFSET_7);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetContacts_8 = ::System::Int32 (*)(void*, ::UnityEngine::ContactFilter2D, ::Il2CppList<::UnityEngine::Collider2D*>*, const ::MethodInfo*);
    struct Hook_GetContacts_8 { static constexpr ::std::uintptr_t rva = 0x21629D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContacts"; using Fn = Fn_GetContacts_8; };
    ::System::Int32 GetContacts_8(::UnityEngine::ContactFilter2D a1, ::Il2CppList<::UnityEngine::Collider2D*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GETCONTACTS_OFFSET_8 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::ContactFilter2D, ::Il2CppList<::UnityEngine::Collider2D*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GETCONTACTS_OFFSET_8);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAttachedColliders = ::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::Collider2D*>*, const ::MethodInfo*);
    struct Hook_GetAttachedColliders { static constexpr ::std::uintptr_t rva = 0x21629E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttachedColliders"; using Fn = Fn_GetAttachedColliders; };
    ::System::Int32 GetAttachedColliders(::Il2CppArray<::UnityEngine::Collider2D*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GETATTACHEDCOLLIDERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::Collider2D*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GETATTACHEDCOLLIDERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAttachedCollidersArray_Internal = ::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::Collider2D*>*, const ::MethodInfo*);
    struct Hook_GetAttachedCollidersArray_Internal { static constexpr ::std::uintptr_t rva = 0x21629E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttachedCollidersArray_Internal"; using Fn = Fn_GetAttachedCollidersArray_Internal; };
    ::System::Int32 GetAttachedCollidersArray_Internal(::Il2CppArray<::UnityEngine::Collider2D*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GETATTACHEDCOLLIDERSARRAY_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::Collider2D*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GETATTACHEDCOLLIDERSARRAY_INTERNAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAttachedColliders_2 = ::System::Int32 (*)(void*, ::Il2CppList<::UnityEngine::Collider2D*>*, const ::MethodInfo*);
    struct Hook_GetAttachedColliders_2 { static constexpr ::std::uintptr_t rva = 0x21629E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttachedColliders"; using Fn = Fn_GetAttachedColliders_2; };
    ::System::Int32 GetAttachedColliders_2(::Il2CppList<::UnityEngine::Collider2D*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GETATTACHEDCOLLIDERS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppList<::UnityEngine::Collider2D*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GETATTACHEDCOLLIDERS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAttachedCollidersList_Internal = ::System::Int32 (*)(void*, ::Il2CppList<::UnityEngine::Collider2D*>*, const ::MethodInfo*);
    struct Hook_GetAttachedCollidersList_Internal { static constexpr ::std::uintptr_t rva = 0x21629EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttachedCollidersList_Internal"; using Fn = Fn_GetAttachedCollidersList_Internal; };
    ::System::Int32 GetAttachedCollidersList_Internal(::Il2CppList<::UnityEngine::Collider2D*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GETATTACHEDCOLLIDERSLIST_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppList<::UnityEngine::Collider2D*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GETATTACHEDCOLLIDERSLIST_INTERNAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Cast = ::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*);
    struct Hook_Cast { static constexpr ::std::uintptr_t rva = 0x21629EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cast"; using Fn = Fn_Cast; };
    ::System::Int32 Cast(::UnityEngine::Vector2 a1, ::Il2CppArray<::UnityEngine::RaycastHit2D>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_CAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_CAST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Cast_2 = ::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, ::System::Single, const ::MethodInfo*);
    struct Hook_Cast_2 { static constexpr ::std::uintptr_t rva = 0x21629F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cast"; using Fn = Fn_Cast_2; };
    ::System::Int32 Cast_2(::UnityEngine::Vector2 a1, ::Il2CppArray<::UnityEngine::RaycastHit2D>* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_CAST_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_CAST_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CastArray_Internal = ::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*);
    struct Hook_CastArray_Internal { static constexpr ::std::uintptr_t rva = 0x21629EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CastArray_Internal"; using Fn = Fn_CastArray_Internal; };
    ::System::Int32 CastArray_Internal(::UnityEngine::Vector2 a1, ::System::Single a2, ::Il2CppArray<::UnityEngine::RaycastHit2D>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_CASTARRAY_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_CASTARRAY_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Cast_3 = ::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::Il2CppList<::UnityEngine::RaycastHit2D>*, ::System::Single, const ::MethodInfo*);
    struct Hook_Cast_3 { static constexpr ::std::uintptr_t rva = 0x21629F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cast"; using Fn = Fn_Cast_3; };
    ::System::Int32 Cast_3(::UnityEngine::Vector2 a1, ::Il2CppList<::UnityEngine::RaycastHit2D>* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_CAST_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::Il2CppList<::UnityEngine::RaycastHit2D>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_CAST_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CastList_Internal = ::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::Il2CppList<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*);
    struct Hook_CastList_Internal { static constexpr ::std::uintptr_t rva = 0x21629F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CastList_Internal"; using Fn = Fn_CastList_Internal; };
    ::System::Int32 CastList_Internal(::UnityEngine::Vector2 a1, ::System::Single a2, ::Il2CppList<::UnityEngine::RaycastHit2D>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_CASTLIST_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::Il2CppList<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_CASTLIST_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Cast_4 = ::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*);
    struct Hook_Cast_4 { static constexpr ::std::uintptr_t rva = 0x21629F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cast"; using Fn = Fn_Cast_4; };
    ::System::Int32 Cast_4(::UnityEngine::Vector2 a1, ::UnityEngine::ContactFilter2D a2, ::Il2CppArray<::UnityEngine::RaycastHit2D>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_CAST_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_CAST_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Cast_5 = ::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, ::System::Single, const ::MethodInfo*);
    struct Hook_Cast_5 { static constexpr ::std::uintptr_t rva = 0x21629FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cast"; using Fn = Fn_Cast_5; };
    ::System::Int32 Cast_5(::UnityEngine::Vector2 a1, ::UnityEngine::ContactFilter2D a2, ::Il2CppArray<::UnityEngine::RaycastHit2D>* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_CAST_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_CAST_OFFSET_5);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CastFilteredArray_Internal = ::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*);
    struct Hook_CastFilteredArray_Internal { static constexpr ::std::uintptr_t rva = 0x21629FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CastFilteredArray_Internal"; using Fn = Fn_CastFilteredArray_Internal; };
    ::System::Int32 CastFilteredArray_Internal(::UnityEngine::Vector2 a1, ::System::Single a2, ::UnityEngine::ContactFilter2D a3, ::Il2CppArray<::UnityEngine::RaycastHit2D>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_CASTFILTEREDARRAY_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_CASTFILTEREDARRAY_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Cast_6 = ::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::ContactFilter2D, ::Il2CppList<::UnityEngine::RaycastHit2D>*, ::System::Single, const ::MethodInfo*);
    struct Hook_Cast_6 { static constexpr ::std::uintptr_t rva = 0x2162A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cast"; using Fn = Fn_Cast_6; };
    ::System::Int32 Cast_6(::UnityEngine::Vector2 a1, ::UnityEngine::ContactFilter2D a2, ::Il2CppList<::UnityEngine::RaycastHit2D>* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_CAST_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::ContactFilter2D, ::Il2CppList<::UnityEngine::RaycastHit2D>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_CAST_OFFSET_6);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CastFilteredList_Internal = ::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::ContactFilter2D, ::Il2CppList<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*);
    struct Hook_CastFilteredList_Internal { static constexpr ::std::uintptr_t rva = 0x2162A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CastFilteredList_Internal"; using Fn = Fn_CastFilteredList_Internal; };
    ::System::Int32 CastFilteredList_Internal(::UnityEngine::Vector2 a1, ::System::Single a2, ::UnityEngine::ContactFilter2D a3, ::Il2CppList<::UnityEngine::RaycastHit2D>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_CASTFILTEREDLIST_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::ContactFilter2D, ::Il2CppList<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_CASTFILTEREDLIST_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_position_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_position_Injected { static constexpr ::std::uintptr_t rva = 0x216288D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_position_Injected"; using Fn = Fn_get_position_Injected; };
    ::System::Void get_position_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_POSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_POSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_position_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_set_position_Injected { static constexpr ::std::uintptr_t rva = 0x21628900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_position_Injected"; using Fn = Fn_set_position_Injected; };
    ::System::Void set_position_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SET_POSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SET_POSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRotation_Quaternion_Injected = ::System::Void (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_SetRotation_Quaternion_Injected { static constexpr ::std::uintptr_t rva = 0x21628980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRotation_Quaternion_Injected"; using Fn = Fn_SetRotation_Quaternion_Injected; };
    ::System::Void SetRotation_Quaternion_Injected(::UnityEngine::Quaternion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SETROTATION_QUATERNION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SETROTATION_QUATERNION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MovePosition_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_MovePosition_Injected { static constexpr ::std::uintptr_t rva = 0x216289B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MovePosition_Injected"; using Fn = Fn_MovePosition_Injected; };
    ::System::Void MovePosition_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_MOVEPOSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_MOVEPOSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveRotation_Quaternion_Injected = ::System::Void (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_MoveRotation_Quaternion_Injected { static constexpr ::std::uintptr_t rva = 0x21628A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveRotation_Quaternion_Injected"; using Fn = Fn_MoveRotation_Quaternion_Injected; };
    ::System::Void MoveRotation_Quaternion_Injected(::UnityEngine::Quaternion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_MOVEROTATION_QUATERNION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_MOVEROTATION_QUATERNION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_velocity_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_velocity_Injected { static constexpr ::std::uintptr_t rva = 0x21628A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_velocity_Injected"; using Fn = Fn_get_velocity_Injected; };
    ::System::Void get_velocity_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_VELOCITY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_VELOCITY_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_velocity_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_set_velocity_Injected { static constexpr ::std::uintptr_t rva = 0x21628A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_velocity_Injected"; using Fn = Fn_set_velocity_Injected; };
    ::System::Void set_velocity_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SET_VELOCITY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SET_VELOCITY_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_centerOfMass_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_centerOfMass_Injected { static constexpr ::std::uintptr_t rva = 0x21628B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_centerOfMass_Injected"; using Fn = Fn_get_centerOfMass_Injected; };
    ::System::Void get_centerOfMass_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_CENTEROFMASS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_CENTEROFMASS_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_centerOfMass_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_set_centerOfMass_Injected { static constexpr ::std::uintptr_t rva = 0x21628B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_centerOfMass_Injected"; using Fn = Fn_set_centerOfMass_Injected; };
    ::System::Void set_centerOfMass_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_SET_CENTEROFMASS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_SET_CENTEROFMASS_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_worldCenterOfMass_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_worldCenterOfMass_Injected { static constexpr ::std::uintptr_t rva = 0x21628BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_worldCenterOfMass_Injected"; using Fn = Fn_get_worldCenterOfMass_Injected; };
    ::System::Void get_worldCenterOfMass_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GET_WORLDCENTEROFMASS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GET_WORLDCENTEROFMASS_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTouching_OtherColliderWithFilter_Internal_Injected = ::System::Boolean (*)(void*, ::UnityEngine::Collider2D*, ::UnityEngine::ContactFilter2D*, const ::MethodInfo*);
    struct Hook_IsTouching_OtherColliderWithFilter_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x21628E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTouching_OtherColliderWithFilter_Internal_Injected"; using Fn = Fn_IsTouching_OtherColliderWithFilter_Internal_Injected; };
    ::System::Boolean IsTouching_OtherColliderWithFilter_Internal_Injected(::UnityEngine::Collider2D* a1, ::UnityEngine::ContactFilter2D* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_ISTOUCHING_OTHERCOLLIDERWITHFILTER_INTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Collider2D*, ::UnityEngine::ContactFilter2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_ISTOUCHING_OTHERCOLLIDERWITHFILTER_INTERNAL_INJECTED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsTouching_AnyColliderWithFilter_Internal_Injected = ::System::Boolean (*)(void*, ::UnityEngine::ContactFilter2D*, const ::MethodInfo*);
    struct Hook_IsTouching_AnyColliderWithFilter_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x21628EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTouching_AnyColliderWithFilter_Internal_Injected"; using Fn = Fn_IsTouching_AnyColliderWithFilter_Internal_Injected; };
    ::System::Boolean IsTouching_AnyColliderWithFilter_Internal_Injected(::UnityEngine::ContactFilter2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_ISTOUCHING_ANYCOLLIDERWITHFILTER_INTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ContactFilter2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_ISTOUCHING_ANYCOLLIDERWITHFILTER_INTERNAL_INJECTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OverlapPoint_Injected = ::System::Boolean (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_OverlapPoint_Injected { static constexpr ::std::uintptr_t rva = 0x21628EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapPoint_Injected"; using Fn = Fn_OverlapPoint_Injected; };
    ::System::Boolean OverlapPoint_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_OVERLAPPOINT_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_OVERLAPPOINT_INJECTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Distance_Internal_Injected = ::System::Void (*)(void*, ::UnityEngine::Collider2D*, ::UnityEngine::ColliderDistance2D*, const ::MethodInfo*);
    struct Hook_Distance_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x21629070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Distance_Internal_Injected"; using Fn = Fn_Distance_Internal_Injected; };
    ::System::Void Distance_Internal_Injected(::UnityEngine::Collider2D* a1, ::UnityEngine::ColliderDistance2D* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_DISTANCE_INTERNAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider2D*, ::UnityEngine::ColliderDistance2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_DISTANCE_INTERNAL_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddForce_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, ::UnityEngine::ForceMode2D, const ::MethodInfo*);
    struct Hook_AddForce_Injected { static constexpr ::std::uintptr_t rva = 0x21629120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddForce_Injected"; using Fn = Fn_AddForce_Injected; };
    ::System::Void AddForce_Injected(::UnityEngine::Vector2* a1, ::UnityEngine::ForceMode2D a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_ADDFORCE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, ::UnityEngine::ForceMode2D, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_ADDFORCE_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddRelativeForce_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, ::UnityEngine::ForceMode2D, const ::MethodInfo*);
    struct Hook_AddRelativeForce_Injected { static constexpr ::std::uintptr_t rva = 0x21629170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRelativeForce_Injected"; using Fn = Fn_AddRelativeForce_Injected; };
    ::System::Void AddRelativeForce_Injected(::UnityEngine::Vector2* a1, ::UnityEngine::ForceMode2D a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_ADDRELATIVEFORCE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, ::UnityEngine::ForceMode2D, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_ADDRELATIVEFORCE_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddForceAtPosition_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::UnityEngine::ForceMode2D, const ::MethodInfo*);
    struct Hook_AddForceAtPosition_Injected { static constexpr ::std::uintptr_t rva = 0x216291E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddForceAtPosition_Injected"; using Fn = Fn_AddForceAtPosition_Injected; };
    ::System::Void AddForceAtPosition_Injected(::UnityEngine::Vector2* a1, ::UnityEngine::Vector2* a2, ::UnityEngine::ForceMode2D a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_ADDFORCEATPOSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::UnityEngine::ForceMode2D, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_ADDFORCEATPOSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPoint_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_GetPoint_Injected { static constexpr ::std::uintptr_t rva = 0x21629240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPoint_Injected"; using Fn = Fn_GetPoint_Injected; };
    ::System::Void GetPoint_Injected(::UnityEngine::Vector2* a1, ::UnityEngine::Vector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GETPOINT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GETPOINT_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRelativePoint_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_GetRelativePoint_Injected { static constexpr ::std::uintptr_t rva = 0x21629280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelativePoint_Injected"; using Fn = Fn_GetRelativePoint_Injected; };
    ::System::Void GetRelativePoint_Injected(::UnityEngine::Vector2* a1, ::UnityEngine::Vector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GETRELATIVEPOINT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GETRELATIVEPOINT_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetVector_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_GetVector_Injected { static constexpr ::std::uintptr_t rva = 0x216292C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVector_Injected"; using Fn = Fn_GetVector_Injected; };
    ::System::Void GetVector_Injected(::UnityEngine::Vector2* a1, ::UnityEngine::Vector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GETVECTOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GETVECTOR_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRelativeVector_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_GetRelativeVector_Injected { static constexpr ::std::uintptr_t rva = 0x21629300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelativeVector_Injected"; using Fn = Fn_GetRelativeVector_Injected; };
    ::System::Void GetRelativeVector_Injected(::UnityEngine::Vector2* a1, ::UnityEngine::Vector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GETRELATIVEVECTOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GETRELATIVEVECTOR_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPointVelocity_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_GetPointVelocity_Injected { static constexpr ::std::uintptr_t rva = 0x21629340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPointVelocity_Injected"; using Fn = Fn_GetPointVelocity_Injected; };
    ::System::Void GetPointVelocity_Injected(::UnityEngine::Vector2* a1, ::UnityEngine::Vector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GETPOINTVELOCITY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GETPOINTVELOCITY_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRelativePointVelocity_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_GetRelativePointVelocity_Injected { static constexpr ::std::uintptr_t rva = 0x21629380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelativePointVelocity_Injected"; using Fn = Fn_GetRelativePointVelocity_Injected; };
    ::System::Void GetRelativePointVelocity_Injected(::UnityEngine::Vector2* a1, ::UnityEngine::Vector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_GETRELATIVEPOINTVELOCITY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_GETRELATIVEPOINTVELOCITY_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OverlapColliderArray_Internal_Injected = ::System::Int32 (*)(void*, ::UnityEngine::ContactFilter2D*, ::Il2CppArray<::UnityEngine::Collider2D*>*, const ::MethodInfo*);
    struct Hook_OverlapColliderArray_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x216293D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapColliderArray_Internal_Injected"; using Fn = Fn_OverlapColliderArray_Internal_Injected; };
    ::System::Int32 OverlapColliderArray_Internal_Injected(::UnityEngine::ContactFilter2D* a1, ::Il2CppArray<::UnityEngine::Collider2D*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_OVERLAPCOLLIDERARRAY_INTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::ContactFilter2D*, ::Il2CppArray<::UnityEngine::Collider2D*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_OVERLAPCOLLIDERARRAY_INTERNAL_INJECTED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OverlapColliderList_Internal_Injected = ::System::Int32 (*)(void*, ::UnityEngine::ContactFilter2D*, ::Il2CppList<::UnityEngine::Collider2D*>*, const ::MethodInfo*);
    struct Hook_OverlapColliderList_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x21629420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlapColliderList_Internal_Injected"; using Fn = Fn_OverlapColliderList_Internal_Injected; };
    ::System::Int32 OverlapColliderList_Internal_Injected(::UnityEngine::ContactFilter2D* a1, ::Il2CppList<::UnityEngine::Collider2D*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_OVERLAPCOLLIDERLIST_INTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::ContactFilter2D*, ::Il2CppList<::UnityEngine::Collider2D*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_OVERLAPCOLLIDERLIST_INTERNAL_INJECTED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CastArray_Internal_Injected = ::System::Int32 (*)(void*, ::UnityEngine::Vector2*, ::System::Single, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*);
    struct Hook_CastArray_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x21629F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CastArray_Internal_Injected"; using Fn = Fn_CastArray_Internal_Injected; };
    ::System::Int32 CastArray_Internal_Injected(::UnityEngine::Vector2* a1, ::System::Single a2, ::Il2CppArray<::UnityEngine::RaycastHit2D>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_CASTARRAY_INTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2*, ::System::Single, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_CASTARRAY_INTERNAL_INJECTED_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CastList_Internal_Injected = ::System::Int32 (*)(void*, ::UnityEngine::Vector2*, ::System::Single, ::Il2CppList<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*);
    struct Hook_CastList_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x21629F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CastList_Internal_Injected"; using Fn = Fn_CastList_Internal_Injected; };
    ::System::Int32 CastList_Internal_Injected(::UnityEngine::Vector2* a1, ::System::Single a2, ::Il2CppList<::UnityEngine::RaycastHit2D>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_CASTLIST_INTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2*, ::System::Single, ::Il2CppList<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_CASTLIST_INTERNAL_INJECTED_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CastFilteredArray_Internal_Injected = ::System::Int32 (*)(void*, ::UnityEngine::Vector2*, ::System::Single, ::UnityEngine::ContactFilter2D*, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*);
    struct Hook_CastFilteredArray_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x2162A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CastFilteredArray_Internal_Injected"; using Fn = Fn_CastFilteredArray_Internal_Injected; };
    ::System::Int32 CastFilteredArray_Internal_Injected(::UnityEngine::Vector2* a1, ::System::Single a2, ::UnityEngine::ContactFilter2D* a3, ::Il2CppArray<::UnityEngine::RaycastHit2D>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_CASTFILTEREDARRAY_INTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2*, ::System::Single, ::UnityEngine::ContactFilter2D*, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_CASTFILTEREDARRAY_INTERNAL_INJECTED_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CastFilteredList_Internal_Injected = ::System::Int32 (*)(void*, ::UnityEngine::Vector2*, ::System::Single, ::UnityEngine::ContactFilter2D*, ::Il2CppList<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*);
    struct Hook_CastFilteredList_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x2162A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CastFilteredList_Internal_Injected"; using Fn = Fn_CastFilteredList_Internal_Injected; };
    ::System::Int32 CastFilteredList_Internal_Injected(::UnityEngine::Vector2* a1, ::System::Single a2, ::UnityEngine::ContactFilter2D* a3, ::Il2CppList<::UnityEngine::RaycastHit2D>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RIGIDBODY2D_CASTFILTEREDLIST_INTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2*, ::System::Single, ::UnityEngine::ContactFilter2D*, ::Il2CppList<::UnityEngine::RaycastHit2D>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RIGIDBODY2D_CASTFILTEREDLIST_INTERNAL_INJECTED_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Rigidbody2D) == 0x18, "Rigidbody2D size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
