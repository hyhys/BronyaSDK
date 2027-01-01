#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2AABB.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2BodyId.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2MassData.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2MotionLocks.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Rot.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Sweep.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Transform.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E7CF940)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2MAKESWEEP_OFFSET UNITYSDK_OFFSET(0x1E7C40C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2LIMITVELOCITY_OFFSET UNITYSDK_OFFSET(0x1E7C4100)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2GETBODYFULLID_OFFSET UNITYSDK_OFFSET(0x1E7C4200)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2GETBODYTRANSFORMQUICK_OFFSET UNITYSDK_OFFSET(0x1E7C4230)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2GETBODYTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1E7C42B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2MAKEBODYID_OFFSET UNITYSDK_OFFSET(0x1E7C4380)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2GETBODYSIM_OFFSET UNITYSDK_OFFSET(0x1E7C4400)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2GETBODYSTATE_OFFSET UNITYSDK_OFFSET(0x1E7C4460)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2CREATEISLANDFORBODY_OFFSET UNITYSDK_OFFSET(0x1E7C44D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2REMOVEBODYFROMISLAND_OFFSET UNITYSDK_OFFSET(0x1E7C47D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2DESTROYBODYCONTACTS_OFFSET UNITYSDK_OFFSET(0x1E7C4A70)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2CREATEBODY_OFFSET UNITYSDK_OFFSET(0x1E7C5490)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2WAKEBODY_OFFSET UNITYSDK_OFFSET(0x1E7C5F10)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2DESTROYBODY_OFFSET UNITYSDK_OFFSET(0x1E7C5F40)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETCONTACTCAPACITY_OFFSET UNITYSDK_OFFSET(0x1E7C71A0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETCONTACTDATA_OFFSET UNITYSDK_OFFSET(0x1E7C7230)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_COMPUTEAABB_OFFSET UNITYSDK_OFFSET(0x1E7C77E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2UPDATEBODYMASSDATA_OFFSET UNITYSDK_OFFSET(0x1E7C79F0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETPOSITION_OFFSET UNITYSDK_OFFSET(0x1E7C88F0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETROTATION_OFFSET UNITYSDK_OFFSET(0x1E7C89B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1E7C8A70)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETLOCALPOINT_OFFSET UNITYSDK_OFFSET(0x1E7C8B50)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETWORLDPOINT_OFFSET UNITYSDK_OFFSET(0x1E7C8CA0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETLOCALVECTOR_OFFSET UNITYSDK_OFFSET(0x1E7C8E20)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETWORLDVECTOR_OFFSET UNITYSDK_OFFSET(0x1E7C8F70)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1E7C90C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETLINEARVELOCITY_OFFSET UNITYSDK_OFFSET(0x1E7C9700)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETANGULARVELOCITY_OFFSET UNITYSDK_OFFSET(0x1E7C9800)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETLINEARVELOCITY_OFFSET UNITYSDK_OFFSET(0x1E7C98E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETANGULARVELOCITY_OFFSET UNITYSDK_OFFSET(0x1E7C9A70)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETTARGETTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1E7C9BD0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETLOCALPOINTVELOCITY_OFFSET UNITYSDK_OFFSET(0x1E7CA110)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETWORLDPOINTVELOCITY_OFFSET UNITYSDK_OFFSET(0x1E7CA2F0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_APPLYFORCE_OFFSET UNITYSDK_OFFSET(0x1E7CA4A0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_APPLYFORCETOCENTER_OFFSET UNITYSDK_OFFSET(0x1E7CA680)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_APPLYTORQUE_OFFSET UNITYSDK_OFFSET(0x1E7CA830)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_APPLYLINEARIMPULSE_OFFSET UNITYSDK_OFFSET(0x1E7CA9A0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_APPLYLINEARIMPULSETOCENTER_OFFSET UNITYSDK_OFFSET(0x1E7CACC0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_APPLYANGULARIMPULSE_OFFSET UNITYSDK_OFFSET(0x1E7CAFA0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETTYPE_OFFSET UNITYSDK_OFFSET(0x1E7CB110)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETTYPE_OFFSET UNITYSDK_OFFSET(0x1E7CB190)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETNAME_OFFSET UNITYSDK_OFFSET(0x1E7CC710)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETNAME_OFFSET UNITYSDK_OFFSET(0x1E7CC7B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETUSERDATA_OFFSET UNITYSDK_OFFSET(0x1E7CC830)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETUSERDATA_OFFSET UNITYSDK_OFFSET(0x1E7CC8C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETMASS_OFFSET UNITYSDK_OFFSET(0x1E7CC940)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETROTATIONALINERTIA_OFFSET UNITYSDK_OFFSET(0x1E7CC9C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETLOCALCENTEROFMASS_OFFSET UNITYSDK_OFFSET(0x1E7CCA40)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETWORLDCENTEROFMASS_OFFSET UNITYSDK_OFFSET(0x1E7CCB00)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETMASSDATA_OFFSET UNITYSDK_OFFSET(0x1E7CCBC0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETMASSDATA_OFFSET UNITYSDK_OFFSET(0x1E7CCD60)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_APPLYMASSFROMSHAPES_OFFSET UNITYSDK_OFFSET(0x1E7CCE60)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETLINEARDAMPING_OFFSET UNITYSDK_OFFSET(0x1E7CCEF0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETLINEARDAMPING_OFFSET UNITYSDK_OFFSET(0x1E7CCFE0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETANGULARDAMPING_OFFSET UNITYSDK_OFFSET(0x1E7CD0A0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETANGULARDAMPING_OFFSET UNITYSDK_OFFSET(0x1E7CD190)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETGRAVITYSCALE_OFFSET UNITYSDK_OFFSET(0x1E7CD250)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETGRAVITYSCALE_OFFSET UNITYSDK_OFFSET(0x1E7CD340)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_ISAWAKE_OFFSET UNITYSDK_OFFSET(0x1E7CD400)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETAWAKE_OFFSET UNITYSDK_OFFSET(0x1E7CD490)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_ISENABLED_OFFSET UNITYSDK_OFFSET(0x1E7CE3F0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_ISSLEEPENABLED_OFFSET UNITYSDK_OFFSET(0x1E7CE480)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETSLEEPTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1E7CE500)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETSLEEPTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1E7CE590)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_ENABLESLEEP_OFFSET UNITYSDK_OFFSET(0x1E7CE610)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_DISABLE_OFFSET UNITYSDK_OFFSET(0x1E7CE6E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_ENABLE_OFFSET UNITYSDK_OFFSET(0x1E7CE9A0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETMOTIONLOCKS_OFFSET UNITYSDK_OFFSET(0x1E7CEEC0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETMOTIONLOCKS_OFFSET UNITYSDK_OFFSET(0x1E7CF0A0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETBULLET_OFFSET UNITYSDK_OFFSET(0x1E7CF140)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_ISBULLET_OFFSET UNITYSDK_OFFSET(0x1E7CF240)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_ENABLECONTACTEVENTS_OFFSET UNITYSDK_OFFSET(0x1E7CF310)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_ENABLEHITEVENTS_OFFSET UNITYSDK_OFFSET(0x1E7CF3D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETSHAPECOUNT_OFFSET UNITYSDK_OFFSET(0x1E7CF490)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETSHAPES_OFFSET UNITYSDK_OFFSET(0x1E7CF510)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETJOINTCOUNT_OFFSET UNITYSDK_OFFSET(0x1E7CF690)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETJOINTS_OFFSET UNITYSDK_OFFSET(0x1E7CF710)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2SHOULDBODIESCOLLIDE_OFFSET UNITYSDK_OFFSET(0x1E7C2180)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Bodies_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38178u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_b2_identityBodyState = 0x6A8A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E7CF940u;
    static constexpr ::std::uintptr_t kRva_b2MakeSweep = 0x1E7C40C0u;
    static constexpr ::std::uintptr_t kRva_b2LimitVelocity = 0x1E7C4100u;
    static constexpr ::std::uintptr_t kRva_b2GetBodyFullId = 0x1E7C4200u;
    static constexpr ::std::uintptr_t kRva_b2GetBodyTransformQuick = 0x1E7C4230u;
    static constexpr ::std::uintptr_t kRva_b2GetBodyTransform = 0x1E7C42B0u;
    static constexpr ::std::uintptr_t kRva_b2MakeBodyId = 0x1E7C4380u;
    static constexpr ::std::uintptr_t kRva_b2GetBodySim = 0x1E7C4400u;
    static constexpr ::std::uintptr_t kRva_b2GetBodyState = 0x1E7C4460u;
    static constexpr ::std::uintptr_t kRva_b2CreateIslandForBody = 0x1E7C44D0u;
    static constexpr ::std::uintptr_t kRva_b2RemoveBodyFromIsland = 0x1E7C47D0u;
    static constexpr ::std::uintptr_t kRva_b2DestroyBodyContacts = 0x1E7C4A70u;
    static constexpr ::std::uintptr_t kRva_b2CreateBody = 0x1E7C5490u;
    static constexpr ::std::uintptr_t kRva_b2WakeBody = 0x1E7C5F10u;
    static constexpr ::std::uintptr_t kRva_b2DestroyBody = 0x1E7C5F40u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetContactCapacity = 0x1E7C71A0u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetContactData = 0x1E7C7230u;
    static constexpr ::std::uintptr_t kRva_b2Body_ComputeAABB = 0x1E7C77E0u;
    static constexpr ::std::uintptr_t kRva_b2UpdateBodyMassData = 0x1E7C79F0u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetPosition = 0x1E7C88F0u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetRotation = 0x1E7C89B0u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetTransform = 0x1E7C8A70u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetLocalPoint = 0x1E7C8B50u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetWorldPoint = 0x1E7C8CA0u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetLocalVector = 0x1E7C8E20u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetWorldVector = 0x1E7C8F70u;
    static constexpr ::std::uintptr_t kRva_b2Body_SetTransform = 0x1E7C90C0u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetLinearVelocity = 0x1E7C9700u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetAngularVelocity = 0x1E7C9800u;
    static constexpr ::std::uintptr_t kRva_b2Body_SetLinearVelocity = 0x1E7C98E0u;
    static constexpr ::std::uintptr_t kRva_b2Body_SetAngularVelocity = 0x1E7C9A70u;
    static constexpr ::std::uintptr_t kRva_b2Body_SetTargetTransform = 0x1E7C9BD0u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetLocalPointVelocity = 0x1E7CA110u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetWorldPointVelocity = 0x1E7CA2F0u;
    static constexpr ::std::uintptr_t kRva_b2Body_ApplyForce = 0x1E7CA4A0u;
    static constexpr ::std::uintptr_t kRva_b2Body_ApplyForceToCenter = 0x1E7CA680u;
    static constexpr ::std::uintptr_t kRva_b2Body_ApplyTorque = 0x1E7CA830u;
    static constexpr ::std::uintptr_t kRva_b2Body_ApplyLinearImpulse = 0x1E7CA9A0u;
    static constexpr ::std::uintptr_t kRva_b2Body_ApplyLinearImpulseToCenter = 0x1E7CACC0u;
    static constexpr ::std::uintptr_t kRva_b2Body_ApplyAngularImpulse = 0x1E7CAFA0u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetType = 0x1E7CB110u;
    static constexpr ::std::uintptr_t kRva_b2Body_SetType = 0x1E7CB190u;
    static constexpr ::std::uintptr_t kRva_b2Body_SetName = 0x1E7CC710u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetName = 0x1E7CC7B0u;
    static constexpr ::std::uintptr_t kRva_b2Body_SetUserData = 0x1E7CC830u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetUserData = 0x1E7CC8C0u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetMass = 0x1E7CC940u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetRotationalInertia = 0x1E7CC9C0u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetLocalCenterOfMass = 0x1E7CCA40u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetWorldCenterOfMass = 0x1E7CCB00u;
    static constexpr ::std::uintptr_t kRva_b2Body_SetMassData = 0x1E7CCBC0u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetMassData = 0x1E7CCD60u;
    static constexpr ::std::uintptr_t kRva_b2Body_ApplyMassFromShapes = 0x1E7CCE60u;
    static constexpr ::std::uintptr_t kRva_b2Body_SetLinearDamping = 0x1E7CCEF0u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetLinearDamping = 0x1E7CCFE0u;
    static constexpr ::std::uintptr_t kRva_b2Body_SetAngularDamping = 0x1E7CD0A0u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetAngularDamping = 0x1E7CD190u;
    static constexpr ::std::uintptr_t kRva_b2Body_SetGravityScale = 0x1E7CD250u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetGravityScale = 0x1E7CD340u;
    static constexpr ::std::uintptr_t kRva_b2Body_IsAwake = 0x1E7CD400u;
    static constexpr ::std::uintptr_t kRva_b2Body_SetAwake = 0x1E7CD490u;
    static constexpr ::std::uintptr_t kRva_b2Body_IsEnabled = 0x1E7CE3F0u;
    static constexpr ::std::uintptr_t kRva_b2Body_IsSleepEnabled = 0x1E7CE480u;
    static constexpr ::std::uintptr_t kRva_b2Body_SetSleepThreshold = 0x1E7CE500u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetSleepThreshold = 0x1E7CE590u;
    static constexpr ::std::uintptr_t kRva_b2Body_EnableSleep = 0x1E7CE610u;
    static constexpr ::std::uintptr_t kRva_b2Body_Disable = 0x1E7CE6E0u;
    static constexpr ::std::uintptr_t kRva_b2Body_Enable = 0x1E7CE9A0u;
    static constexpr ::std::uintptr_t kRva_b2Body_SetMotionLocks = 0x1E7CEEC0u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetMotionLocks = 0x1E7CF0A0u;
    static constexpr ::std::uintptr_t kRva_b2Body_SetBullet = 0x1E7CF140u;
    static constexpr ::std::uintptr_t kRva_b2Body_IsBullet = 0x1E7CF240u;
    static constexpr ::std::uintptr_t kRva_b2Body_EnableContactEvents = 0x1E7CF310u;
    static constexpr ::std::uintptr_t kRva_b2Body_EnableHitEvents = 0x1E7CF3D0u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetShapeCount = 0x1E7CF490u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetShapes = 0x1E7CF510u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetJointCount = 0x1E7CF690u;
    static constexpr ::std::uintptr_t kRva_b2Body_GetJoints = 0x1E7CF710u;
    static constexpr ::std::uintptr_t kRva_b2ShouldBodiesCollide = 0x1E7C2180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Bodies_TypeDefinitionIndex = 38178u;
#pragma pack(push, 1)
class B2Bodies : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyState** StaticGet_b2_identityBodyState() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyState**>(::Il2CppClass::GetStaticFieldFromIndex(B2Bodies_TypeDefinitionIndex, 0x6A8A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E7CF940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_b2MakeSweep = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Sweep (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodySim*, const ::MethodInfo*);
    struct Hook_b2MakeSweep { static constexpr ::std::uintptr_t rva = 0x1E7C40C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MakeSweep"; using Fn = Fn_b2MakeSweep; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Sweep b2MakeSweep(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodySim* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2MAKESWEEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Sweep (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodySim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2MAKESWEEP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2LimitVelocity = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyState*, ::System::Single, const ::MethodInfo*);
    struct Hook_b2LimitVelocity { static constexpr ::std::uintptr_t rva = 0x1E7C4100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2LimitVelocity"; using Fn = Fn_b2LimitVelocity; };
    static ::System::Void b2LimitVelocity(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyState* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2LIMITVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2LIMITVELOCITY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2GetBodyFullId = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2GetBodyFullId { static constexpr ::std::uintptr_t rva = 0x1E7C4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetBodyFullId"; using Fn = Fn_b2GetBodyFullId; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body* b2GetBodyFullId(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2GETBODYFULLID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2GETBODYFULLID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2GetBodyTransformQuick = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, const ::MethodInfo*);
    struct Hook_b2GetBodyTransformQuick { static constexpr ::std::uintptr_t rva = 0x1E7C4230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetBodyTransformQuick"; using Fn = Fn_b2GetBodyTransformQuick; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform b2GetBodyTransformQuick(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2GETBODYTRANSFORMQUICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2GETBODYTRANSFORMQUICK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2GetBodyTransform = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2GetBodyTransform { static constexpr ::std::uintptr_t rva = 0x1E7C42B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetBodyTransform"; using Fn = Fn_b2GetBodyTransform; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform b2GetBodyTransform(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2GETBODYTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2GETBODYTRANSFORM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MakeBodyId = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2MakeBodyId { static constexpr ::std::uintptr_t rva = 0x1E7C4380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MakeBodyId"; using Fn = Fn_b2MakeBodyId; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId b2MakeBodyId(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2MAKEBODYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2MAKEBODYID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2GetBodySim = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodySim* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, const ::MethodInfo*);
    struct Hook_b2GetBodySim { static constexpr ::std::uintptr_t rva = 0x1E7C4400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetBodySim"; using Fn = Fn_b2GetBodySim; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodySim* b2GetBodySim(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2GETBODYSIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodySim* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2GETBODYSIM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2GetBodyState = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyState* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, const ::MethodInfo*);
    struct Hook_b2GetBodyState { static constexpr ::std::uintptr_t rva = 0x1E7C4460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetBodyState"; using Fn = Fn_b2GetBodyState; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyState* b2GetBodyState(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2GETBODYSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyState* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2GETBODYSTATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2CreateIslandForBody = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, const ::MethodInfo*);
    struct Hook_b2CreateIslandForBody { static constexpr ::std::uintptr_t rva = 0x1E7C44D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateIslandForBody"; using Fn = Fn_b2CreateIslandForBody; };
    static ::System::Void b2CreateIslandForBody(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::System::Int32 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2CREATEISLANDFORBODY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2CREATEISLANDFORBODY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2RemoveBodyFromIsland = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, const ::MethodInfo*);
    struct Hook_b2RemoveBodyFromIsland { static constexpr ::std::uintptr_t rva = 0x1E7C47D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RemoveBodyFromIsland"; using Fn = Fn_b2RemoveBodyFromIsland; };
    static ::System::Void b2RemoveBodyFromIsland(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2REMOVEBODYFROMISLAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2REMOVEBODYFROMISLAND_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2DestroyBodyContacts = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2DestroyBodyContacts { static constexpr ::std::uintptr_t rva = 0x1E7C4A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DestroyBodyContacts"; using Fn = Fn_b2DestroyBodyContacts; };
    static ::System::Void b2DestroyBodyContacts(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2DESTROYBODYCONTACTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2DESTROYBODYCONTACTS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2CreateBody = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyDef*, const ::MethodInfo*);
    struct Hook_b2CreateBody { static constexpr ::std::uintptr_t rva = 0x1E7C5490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateBody"; using Fn = Fn_b2CreateBody; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId b2CreateBody(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2CREATEBODY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2CREATEBODY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2WakeBody = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, const ::MethodInfo*);
    struct Hook_b2WakeBody { static constexpr ::std::uintptr_t rva = 0x1E7C5F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2WakeBody"; using Fn = Fn_b2WakeBody; };
    static ::System::Boolean b2WakeBody(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2WAKEBODY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2WAKEBODY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2DestroyBody = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2DestroyBody { static constexpr ::std::uintptr_t rva = 0x1E7C5F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DestroyBody"; using Fn = Fn_b2DestroyBody; };
    static ::System::Void b2DestroyBody(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2DESTROYBODY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2DESTROYBODY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_GetContactCapacity = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_GetContactCapacity { static constexpr ::std::uintptr_t rva = 0x1E7C71A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetContactCapacity"; using Fn = Fn_b2Body_GetContactCapacity; };
    static ::System::Int32 b2Body_GetContactCapacity(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETCONTACTCAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETCONTACTCAPACITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_GetContactData = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2Body_GetContactData { static constexpr ::std::uintptr_t rva = 0x1E7C7230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetContactData"; using Fn = Fn_b2Body_GetContactData; };
    static ::System::Int32 b2Body_GetContactData(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::Il2CppObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETCONTACTDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETCONTACTDATA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2Body_ComputeAABB = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_ComputeAABB { static constexpr ::std::uintptr_t rva = 0x1E7C77E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_ComputeAABB"; using Fn = Fn_b2Body_ComputeAABB; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB b2Body_ComputeAABB(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_COMPUTEAABB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_COMPUTEAABB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2UpdateBodyMassData = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, const ::MethodInfo*);
    struct Hook_b2UpdateBodyMassData { static constexpr ::std::uintptr_t rva = 0x1E7C79F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2UpdateBodyMassData"; using Fn = Fn_b2UpdateBodyMassData; };
    static ::System::Void b2UpdateBodyMassData(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2UPDATEBODYMASSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2UPDATEBODYMASSDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Body_GetPosition = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_GetPosition { static constexpr ::std::uintptr_t rva = 0x1E7C88F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetPosition"; using Fn = Fn_b2Body_GetPosition; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2Body_GetPosition(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETPOSITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_GetRotation = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_GetRotation { static constexpr ::std::uintptr_t rva = 0x1E7C89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetRotation"; using Fn = Fn_b2Body_GetRotation; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot b2Body_GetRotation(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETROTATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_GetTransform = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_GetTransform { static constexpr ::std::uintptr_t rva = 0x1E7C8A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetTransform"; using Fn = Fn_b2Body_GetTransform; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform b2Body_GetTransform(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETTRANSFORM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_GetLocalPoint = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2Body_GetLocalPoint { static constexpr ::std::uintptr_t rva = 0x1E7C8B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetLocalPoint"; using Fn = Fn_b2Body_GetLocalPoint; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2Body_GetLocalPoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETLOCALPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETLOCALPOINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Body_GetWorldPoint = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2Body_GetWorldPoint { static constexpr ::std::uintptr_t rva = 0x1E7C8CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetWorldPoint"; using Fn = Fn_b2Body_GetWorldPoint; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2Body_GetWorldPoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETWORLDPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETWORLDPOINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Body_GetLocalVector = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2Body_GetLocalVector { static constexpr ::std::uintptr_t rva = 0x1E7C8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetLocalVector"; using Fn = Fn_b2Body_GetLocalVector; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2Body_GetLocalVector(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETLOCALVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETLOCALVECTOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Body_GetWorldVector = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2Body_GetWorldVector { static constexpr ::std::uintptr_t rva = 0x1E7C8F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetWorldVector"; using Fn = Fn_b2Body_GetWorldVector; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2Body_GetWorldVector(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETWORLDVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETWORLDVECTOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Body_SetTransform = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*);
    struct Hook_b2Body_SetTransform { static constexpr ::std::uintptr_t rva = 0x1E7C90C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_SetTransform"; using Fn = Fn_b2Body_SetTransform; };
    static ::System::Void b2Body_SetTransform(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETTRANSFORM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2Body_GetLinearVelocity = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_GetLinearVelocity { static constexpr ::std::uintptr_t rva = 0x1E7C9700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetLinearVelocity"; using Fn = Fn_b2Body_GetLinearVelocity; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2Body_GetLinearVelocity(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETLINEARVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETLINEARVELOCITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_GetAngularVelocity = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_GetAngularVelocity { static constexpr ::std::uintptr_t rva = 0x1E7C9800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetAngularVelocity"; using Fn = Fn_b2Body_GetAngularVelocity; };
    static ::System::Single b2Body_GetAngularVelocity(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETANGULARVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETANGULARVELOCITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_SetLinearVelocity = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2Body_SetLinearVelocity { static constexpr ::std::uintptr_t rva = 0x1E7C98E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_SetLinearVelocity"; using Fn = Fn_b2Body_SetLinearVelocity; };
    static ::System::Void b2Body_SetLinearVelocity(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETLINEARVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETLINEARVELOCITY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Body_SetAngularVelocity = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2Body_SetAngularVelocity { static constexpr ::std::uintptr_t rva = 0x1E7C9A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_SetAngularVelocity"; using Fn = Fn_b2Body_SetAngularVelocity; };
    static ::System::Void b2Body_SetAngularVelocity(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETANGULARVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETANGULARVELOCITY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Body_SetTargetTransform = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::System::Single, const ::MethodInfo*);
    struct Hook_b2Body_SetTargetTransform { static constexpr ::std::uintptr_t rva = 0x1E7C9BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_SetTargetTransform"; using Fn = Fn_b2Body_SetTargetTransform; };
    static ::System::Void b2Body_SetTargetTransform(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETTARGETTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETTARGETTRANSFORM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2Body_GetLocalPointVelocity = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2Body_GetLocalPointVelocity { static constexpr ::std::uintptr_t rva = 0x1E7CA110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetLocalPointVelocity"; using Fn = Fn_b2Body_GetLocalPointVelocity; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2Body_GetLocalPointVelocity(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETLOCALPOINTVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETLOCALPOINTVELOCITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Body_GetWorldPointVelocity = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2Body_GetWorldPointVelocity { static constexpr ::std::uintptr_t rva = 0x1E7CA2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetWorldPointVelocity"; using Fn = Fn_b2Body_GetWorldPointVelocity; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2Body_GetWorldPointVelocity(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETWORLDPOINTVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETWORLDPOINTVELOCITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Body_ApplyForce = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2Body_ApplyForce { static constexpr ::std::uintptr_t rva = 0x1E7CA4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_ApplyForce"; using Fn = Fn_b2Body_ApplyForce; };
    static ::System::Void b2Body_ApplyForce(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_APPLYFORCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_APPLYFORCE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2Body_ApplyForceToCenter = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2Body_ApplyForceToCenter { static constexpr ::std::uintptr_t rva = 0x1E7CA680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_ApplyForceToCenter"; using Fn = Fn_b2Body_ApplyForceToCenter; };
    static ::System::Void b2Body_ApplyForceToCenter(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_APPLYFORCETOCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_APPLYFORCETOCENTER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2Body_ApplyTorque = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2Body_ApplyTorque { static constexpr ::std::uintptr_t rva = 0x1E7CA830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_ApplyTorque"; using Fn = Fn_b2Body_ApplyTorque; };
    static ::System::Void b2Body_ApplyTorque(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_APPLYTORQUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_APPLYTORQUE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2Body_ApplyLinearImpulse = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2Body_ApplyLinearImpulse { static constexpr ::std::uintptr_t rva = 0x1E7CA9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_ApplyLinearImpulse"; using Fn = Fn_b2Body_ApplyLinearImpulse; };
    static ::System::Void b2Body_ApplyLinearImpulse(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_APPLYLINEARIMPULSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_APPLYLINEARIMPULSE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2Body_ApplyLinearImpulseToCenter = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2Body_ApplyLinearImpulseToCenter { static constexpr ::std::uintptr_t rva = 0x1E7CACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_ApplyLinearImpulseToCenter"; using Fn = Fn_b2Body_ApplyLinearImpulseToCenter; };
    static ::System::Void b2Body_ApplyLinearImpulseToCenter(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_APPLYLINEARIMPULSETOCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_APPLYLINEARIMPULSETOCENTER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2Body_ApplyAngularImpulse = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2Body_ApplyAngularImpulse { static constexpr ::std::uintptr_t rva = 0x1E7CAFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_ApplyAngularImpulse"; using Fn = Fn_b2Body_ApplyAngularImpulse; };
    static ::System::Void b2Body_ApplyAngularImpulse(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_APPLYANGULARIMPULSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_APPLYANGULARIMPULSE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2Body_GetType = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_GetType { static constexpr ::std::uintptr_t rva = 0x1E7CB110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetType"; using Fn = Fn_b2Body_GetType; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType b2Body_GetType(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_SetType = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType, const ::MethodInfo*);
    struct Hook_b2Body_SetType { static constexpr ::std::uintptr_t rva = 0x1E7CB190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_SetType"; using Fn = Fn_b2Body_SetType; };
    static ::System::Void b2Body_SetType(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETTYPE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Body_SetName = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::System::String*, const ::MethodInfo*);
    struct Hook_b2Body_SetName { static constexpr ::std::uintptr_t rva = 0x1E7CC710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_SetName"; using Fn = Fn_b2Body_SetName; };
    static ::System::Void b2Body_SetName(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETNAME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Body_GetName = ::System::String* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_GetName { static constexpr ::std::uintptr_t rva = 0x1E7CC7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetName"; using Fn = Fn_b2Body_GetName; };
    static ::System::String* b2Body_GetName(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_SetUserData = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2Body_SetUserData { static constexpr ::std::uintptr_t rva = 0x1E7CC830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_SetUserData"; using Fn = Fn_b2Body_SetUserData; };
    static ::System::Void b2Body_SetUserData(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETUSERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETUSERDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Body_GetUserData = ::Il2CppObject* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_GetUserData { static constexpr ::std::uintptr_t rva = 0x1E7CC8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetUserData"; using Fn = Fn_b2Body_GetUserData; };
    static ::Il2CppObject* b2Body_GetUserData(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETUSERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETUSERDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_GetMass = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_GetMass { static constexpr ::std::uintptr_t rva = 0x1E7CC940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetMass"; using Fn = Fn_b2Body_GetMass; };
    static ::System::Single b2Body_GetMass(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETMASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETMASS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_GetRotationalInertia = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_GetRotationalInertia { static constexpr ::std::uintptr_t rva = 0x1E7CC9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetRotationalInertia"; using Fn = Fn_b2Body_GetRotationalInertia; };
    static ::System::Single b2Body_GetRotationalInertia(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETROTATIONALINERTIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETROTATIONALINERTIA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_GetLocalCenterOfMass = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_GetLocalCenterOfMass { static constexpr ::std::uintptr_t rva = 0x1E7CCA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetLocalCenterOfMass"; using Fn = Fn_b2Body_GetLocalCenterOfMass; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2Body_GetLocalCenterOfMass(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETLOCALCENTEROFMASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETLOCALCENTEROFMASS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_GetWorldCenterOfMass = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_GetWorldCenterOfMass { static constexpr ::std::uintptr_t rva = 0x1E7CCB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetWorldCenterOfMass"; using Fn = Fn_b2Body_GetWorldCenterOfMass; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2Body_GetWorldCenterOfMass(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETWORLDCENTEROFMASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETWORLDCENTEROFMASS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_SetMassData = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MassData, const ::MethodInfo*);
    struct Hook_b2Body_SetMassData { static constexpr ::std::uintptr_t rva = 0x1E7CCBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_SetMassData"; using Fn = Fn_b2Body_SetMassData; };
    static ::System::Void b2Body_SetMassData(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MassData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETMASSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MassData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETMASSDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Body_GetMassData = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MassData (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_GetMassData { static constexpr ::std::uintptr_t rva = 0x1E7CCD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetMassData"; using Fn = Fn_b2Body_GetMassData; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MassData b2Body_GetMassData(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETMASSDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MassData (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETMASSDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_ApplyMassFromShapes = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_ApplyMassFromShapes { static constexpr ::std::uintptr_t rva = 0x1E7CCE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_ApplyMassFromShapes"; using Fn = Fn_b2Body_ApplyMassFromShapes; };
    static ::System::Void b2Body_ApplyMassFromShapes(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_APPLYMASSFROMSHAPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_APPLYMASSFROMSHAPES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_SetLinearDamping = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2Body_SetLinearDamping { static constexpr ::std::uintptr_t rva = 0x1E7CCEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_SetLinearDamping"; using Fn = Fn_b2Body_SetLinearDamping; };
    static ::System::Void b2Body_SetLinearDamping(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETLINEARDAMPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETLINEARDAMPING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Body_GetLinearDamping = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_GetLinearDamping { static constexpr ::std::uintptr_t rva = 0x1E7CCFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetLinearDamping"; using Fn = Fn_b2Body_GetLinearDamping; };
    static ::System::Single b2Body_GetLinearDamping(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETLINEARDAMPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETLINEARDAMPING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_SetAngularDamping = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2Body_SetAngularDamping { static constexpr ::std::uintptr_t rva = 0x1E7CD0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_SetAngularDamping"; using Fn = Fn_b2Body_SetAngularDamping; };
    static ::System::Void b2Body_SetAngularDamping(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETANGULARDAMPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETANGULARDAMPING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Body_GetAngularDamping = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_GetAngularDamping { static constexpr ::std::uintptr_t rva = 0x1E7CD190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetAngularDamping"; using Fn = Fn_b2Body_GetAngularDamping; };
    static ::System::Single b2Body_GetAngularDamping(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETANGULARDAMPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETANGULARDAMPING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_SetGravityScale = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2Body_SetGravityScale { static constexpr ::std::uintptr_t rva = 0x1E7CD250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_SetGravityScale"; using Fn = Fn_b2Body_SetGravityScale; };
    static ::System::Void b2Body_SetGravityScale(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETGRAVITYSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETGRAVITYSCALE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Body_GetGravityScale = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_GetGravityScale { static constexpr ::std::uintptr_t rva = 0x1E7CD340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetGravityScale"; using Fn = Fn_b2Body_GetGravityScale; };
    static ::System::Single b2Body_GetGravityScale(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETGRAVITYSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETGRAVITYSCALE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_IsAwake = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_IsAwake { static constexpr ::std::uintptr_t rva = 0x1E7CD400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_IsAwake"; using Fn = Fn_b2Body_IsAwake; };
    static ::System::Boolean b2Body_IsAwake(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_ISAWAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_ISAWAKE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_SetAwake = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2Body_SetAwake { static constexpr ::std::uintptr_t rva = 0x1E7CD490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_SetAwake"; using Fn = Fn_b2Body_SetAwake; };
    static ::System::Void b2Body_SetAwake(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETAWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETAWAKE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Body_IsEnabled = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_IsEnabled { static constexpr ::std::uintptr_t rva = 0x1E7CE3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_IsEnabled"; using Fn = Fn_b2Body_IsEnabled; };
    static ::System::Boolean b2Body_IsEnabled(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_ISENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_ISENABLED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_IsSleepEnabled = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_IsSleepEnabled { static constexpr ::std::uintptr_t rva = 0x1E7CE480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_IsSleepEnabled"; using Fn = Fn_b2Body_IsSleepEnabled; };
    static ::System::Boolean b2Body_IsSleepEnabled(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_ISSLEEPENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_ISSLEEPENABLED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_SetSleepThreshold = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2Body_SetSleepThreshold { static constexpr ::std::uintptr_t rva = 0x1E7CE500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_SetSleepThreshold"; using Fn = Fn_b2Body_SetSleepThreshold; };
    static ::System::Void b2Body_SetSleepThreshold(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETSLEEPTHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETSLEEPTHRESHOLD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Body_GetSleepThreshold = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_GetSleepThreshold { static constexpr ::std::uintptr_t rva = 0x1E7CE590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetSleepThreshold"; using Fn = Fn_b2Body_GetSleepThreshold; };
    static ::System::Single b2Body_GetSleepThreshold(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETSLEEPTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETSLEEPTHRESHOLD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_EnableSleep = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2Body_EnableSleep { static constexpr ::std::uintptr_t rva = 0x1E7CE610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_EnableSleep"; using Fn = Fn_b2Body_EnableSleep; };
    static ::System::Void b2Body_EnableSleep(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_ENABLESLEEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_ENABLESLEEP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Body_Disable = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_Disable { static constexpr ::std::uintptr_t rva = 0x1E7CE6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_Disable"; using Fn = Fn_b2Body_Disable; };
    static ::System::Void b2Body_Disable(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_DISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_DISABLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_Enable = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_Enable { static constexpr ::std::uintptr_t rva = 0x1E7CE9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_Enable"; using Fn = Fn_b2Body_Enable; };
    static ::System::Void b2Body_Enable(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_ENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_ENABLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_SetMotionLocks = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MotionLocks, const ::MethodInfo*);
    struct Hook_b2Body_SetMotionLocks { static constexpr ::std::uintptr_t rva = 0x1E7CEEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_SetMotionLocks"; using Fn = Fn_b2Body_SetMotionLocks; };
    static ::System::Void b2Body_SetMotionLocks(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MotionLocks a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETMOTIONLOCKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MotionLocks, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETMOTIONLOCKS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Body_GetMotionLocks = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MotionLocks (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_GetMotionLocks { static constexpr ::std::uintptr_t rva = 0x1E7CF0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetMotionLocks"; using Fn = Fn_b2Body_GetMotionLocks; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MotionLocks b2Body_GetMotionLocks(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETMOTIONLOCKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MotionLocks (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETMOTIONLOCKS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_SetBullet = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2Body_SetBullet { static constexpr ::std::uintptr_t rva = 0x1E7CF140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_SetBullet"; using Fn = Fn_b2Body_SetBullet; };
    static ::System::Void b2Body_SetBullet(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETBULLET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_SETBULLET_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Body_IsBullet = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_IsBullet { static constexpr ::std::uintptr_t rva = 0x1E7CF240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_IsBullet"; using Fn = Fn_b2Body_IsBullet; };
    static ::System::Boolean b2Body_IsBullet(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_ISBULLET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_ISBULLET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_EnableContactEvents = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2Body_EnableContactEvents { static constexpr ::std::uintptr_t rva = 0x1E7CF310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_EnableContactEvents"; using Fn = Fn_b2Body_EnableContactEvents; };
    static ::System::Void b2Body_EnableContactEvents(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_ENABLECONTACTEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_ENABLECONTACTEVENTS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Body_EnableHitEvents = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2Body_EnableHitEvents { static constexpr ::std::uintptr_t rva = 0x1E7CF3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_EnableHitEvents"; using Fn = Fn_b2Body_EnableHitEvents; };
    static ::System::Void b2Body_EnableHitEvents(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_ENABLEHITEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_ENABLEHITEVENTS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Body_GetShapeCount = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_GetShapeCount { static constexpr ::std::uintptr_t rva = 0x1E7CF490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetShapeCount"; using Fn = Fn_b2Body_GetShapeCount; };
    static ::System::Int32 b2Body_GetShapeCount(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETSHAPECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETSHAPECOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_GetShapes = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2Body_GetShapes { static constexpr ::std::uintptr_t rva = 0x1E7CF510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetShapes"; using Fn = Fn_b2Body_GetShapes; };
    static ::System::Int32 b2Body_GetShapes(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::Il2CppObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETSHAPES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETSHAPES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2Body_GetJointCount = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_GetJointCount { static constexpr ::std::uintptr_t rva = 0x1E7CF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetJointCount"; using Fn = Fn_b2Body_GetJointCount; };
    static ::System::Int32 b2Body_GetJointCount(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETJOINTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETJOINTCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_GetJoints = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2Body_GetJoints { static constexpr ::std::uintptr_t rva = 0x1E7CF710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_GetJoints"; using Fn = Fn_b2Body_GetJoints; };
    static ::System::Int32 b2Body_GetJoints(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::Il2CppObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETJOINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2BODY_GETJOINTS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2ShouldBodiesCollide = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, const ::MethodInfo*);
    struct Hook_b2ShouldBodiesCollide { static constexpr ::std::uintptr_t rva = 0x1E7C2180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ShouldBodiesCollide"; using Fn = Fn_b2ShouldBodiesCollide; };
    static ::System::Boolean b2ShouldBodiesCollide(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2SHOULDBODIESCOLLIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODIES_B2SHOULDBODIESCOLLIDE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Bodies) == 0x10, "B2Bodies size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
