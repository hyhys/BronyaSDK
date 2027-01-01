#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2AABB.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2BodyEvents.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2BodyId.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ChainId.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ContactEvents.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ContactId.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Counters.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2JointEvents.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2JointId.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Profile.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2QueryFilter.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2RayResult.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2SensorEvents.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ShapeId.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2TreeStats.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2GETWORLDLOCKED_OFFSET UNITYSDK_OFFSET(0x1E81C550)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2DEFAULTADDTASKFCN_OFFSET UNITYSDK_OFFSET(0x1E82EFC0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2DEFAULTFINISHTASKFCN_OFFSET UNITYSDK_OFFSET(0x1E82F030)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2DEFAULTFRICTIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E82F040)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2DEFAULTRESTITUTIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E82F060)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2CREATEWORLD_OFFSET UNITYSDK_OFFSET(0x1E82F0D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2INITWORLD_OFFSET UNITYSDK_OFFSET(0x1E82F190)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2DESTROYWORLD_OFFSET UNITYSDK_OFFSET(0x1E831410)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2COLLIDETASK_OFFSET UNITYSDK_OFFSET(0x1E832590)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2UPDATETREESTASK_OFFSET UNITYSDK_OFFSET(0x1E832BE0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2ADDNONTOUCHINGCONTACT_OFFSET UNITYSDK_OFFSET(0x1E832C50)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2REMOVENONTOUCHINGCONTACT_OFFSET UNITYSDK_OFFSET(0x1E832E80)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2COLLIDE_OFFSET UNITYSDK_OFFSET(0x1E832F60)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_STEP_OFFSET UNITYSDK_OFFSET(0x1E8346C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETBODYEVENTS_OFFSET UNITYSDK_OFFSET(0x1E834BD0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETSENSOREVENTS_OFFSET UNITYSDK_OFFSET(0x1E834C20)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETCONTACTEVENTS_OFFSET UNITYSDK_OFFSET(0x1E834CB0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETJOINTEVENTS_OFFSET UNITYSDK_OFFSET(0x1E834D60)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2BODY_ISVALID_OFFSET UNITYSDK_OFFSET(0x1E834DB0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2SHAPE_ISVALID_OFFSET UNITYSDK_OFFSET(0x1E834E20)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2CHAIN_ISVALID_OFFSET UNITYSDK_OFFSET(0x1E834EA0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2JOINT_ISVALID_OFFSET UNITYSDK_OFFSET(0x1E834F10)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_ENABLESLEEPING_OFFSET UNITYSDK_OFFSET(0x1E834F80)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_ISSLEEPINGENABLED_OFFSET UNITYSDK_OFFSET(0x1E835020)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_ENABLEWARMSTARTING_OFFSET UNITYSDK_OFFSET(0x1E835040)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_ISWARMSTARTINGENABLED_OFFSET UNITYSDK_OFFSET(0x1E835070)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETAWAKEBODYCOUNT_OFFSET UNITYSDK_OFFSET(0x1E835090)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_ENABLECONTINUOUS_OFFSET UNITYSDK_OFFSET(0x1E8350D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_ISCONTINUOUSENABLED_OFFSET UNITYSDK_OFFSET(0x1E835100)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETRESTITUTIONTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1E835120)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETRESTITUTIONTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1E8351B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETHITEVENTTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1E8351D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETHITEVENTTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1E835260)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETCONTACTTUNING_OFFSET UNITYSDK_OFFSET(0x1E835280)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETMAXIMUMLINEARSPEED_OFFSET UNITYSDK_OFFSET(0x1E835370)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETMAXIMUMLINEARSPEED_OFFSET UNITYSDK_OFFSET(0x1E8353A0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETPROFILE_OFFSET UNITYSDK_OFFSET(0x1E8353C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETCOUNTERS_OFFSET UNITYSDK_OFFSET(0x1E835420)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETUSERDATA_OFFSET UNITYSDK_OFFSET(0x1E835810)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETUSERDATA_OFFSET UNITYSDK_OFFSET(0x1E835830)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETFRICTIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E835850)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETRESTITUTIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E835910)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_DUMPMEMORYSTATS_OFFSET UNITYSDK_OFFSET(0x1E8359E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_TREEQUERYCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E837430)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_OVERLAPAABB_OFFSET UNITYSDK_OFFSET(0x1E837510)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_TREEOVERLAPCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E8378F0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_OVERLAPSHAPE_OFFSET UNITYSDK_OFFSET(0x1E837C40)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_RAYCASTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E838400)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_CASTRAY_OFFSET UNITYSDK_OFFSET(0x1E838660)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_RAYCASTCLOSESTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E838A60)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_CASTRAYCLOSEST_OFFSET UNITYSDK_OFFSET(0x1E838C40)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_SHAPECASTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E839100)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_CASTSHAPE_OFFSET UNITYSDK_OFFSET(0x1E839300)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_MOVERCASTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E839740)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_CASTMOVER_OFFSET UNITYSDK_OFFSET(0x1E8398B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_TREECOLLIDECALLBACK_OFFSET UNITYSDK_OFFSET(0x1E839DA0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_COLLIDEMOVER_OFFSET UNITYSDK_OFFSET(0x1E83A080)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETCUSTOMFILTERCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E83A590)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETPRESOLVECALLBACK_OFFSET UNITYSDK_OFFSET(0x1E83A5B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETGRAVITY_OFFSET UNITYSDK_OFFSET(0x1E83A5E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETGRAVITY_OFFSET UNITYSDK_OFFSET(0x1E83A600)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_EXPLOSIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E83A620)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_EXPLODE_OFFSET UNITYSDK_OFFSET(0x1E83ADE0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_REBUILDSTATICTREE_OFFSET UNITYSDK_OFFSET(0x1E83AFA0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_ENABLESPECULATIVE_OFFSET UNITYSDK_OFFSET(0x1E83B040)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2VALIDATECONNECTIVITY_OFFSET UNITYSDK_OFFSET(0x1E83B060)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2VALIDATESOLVERSETS_OFFSET UNITYSDK_OFFSET(0x1E81C4A0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2VALIDATECONTACTS_OFFSET UNITYSDK_OFFSET(0x1E8346B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2CONTACT_ISVALID_OFFSET UNITYSDK_OFFSET(0x1E83B070)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Worlds_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38409u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_b2GetWorldLocked = 0x1E81C550u;
    static constexpr ::std::uintptr_t kRva_b2DefaultAddTaskFcn = 0x1E82EFC0u;
    static constexpr ::std::uintptr_t kRva_b2DefaultFinishTaskFcn = 0x1E82F030u;
    static constexpr ::std::uintptr_t kRva_b2DefaultFrictionCallback = 0x1E82F040u;
    static constexpr ::std::uintptr_t kRva_b2DefaultRestitutionCallback = 0x1E82F060u;
    static constexpr ::std::uintptr_t kRva_b2CreateWorld = 0x1E82F0D0u;
    static constexpr ::std::uintptr_t kRva_b2InitWorld = 0x1E82F190u;
    static constexpr ::std::uintptr_t kRva_b2DestroyWorld = 0x1E831410u;
    static constexpr ::std::uintptr_t kRva_b2CollideTask = 0x1E832590u;
    static constexpr ::std::uintptr_t kRva_b2UpdateTreesTask = 0x1E832BE0u;
    static constexpr ::std::uintptr_t kRva_b2AddNonTouchingContact = 0x1E832C50u;
    static constexpr ::std::uintptr_t kRva_b2RemoveNonTouchingContact = 0x1E832E80u;
    static constexpr ::std::uintptr_t kRva_b2Collide = 0x1E832F60u;
    static constexpr ::std::uintptr_t kRva_b2World_Step = 0x1E8346C0u;
    static constexpr ::std::uintptr_t kRva_b2World_GetBodyEvents = 0x1E834BD0u;
    static constexpr ::std::uintptr_t kRva_b2World_GetSensorEvents = 0x1E834C20u;
    static constexpr ::std::uintptr_t kRva_b2World_GetContactEvents = 0x1E834CB0u;
    static constexpr ::std::uintptr_t kRva_b2World_GetJointEvents = 0x1E834D60u;
    static constexpr ::std::uintptr_t kRva_b2Body_IsValid = 0x1E834DB0u;
    static constexpr ::std::uintptr_t kRva_b2Shape_IsValid = 0x1E834E20u;
    static constexpr ::std::uintptr_t kRva_b2Chain_IsValid = 0x1E834EA0u;
    static constexpr ::std::uintptr_t kRva_b2Joint_IsValid = 0x1E834F10u;
    static constexpr ::std::uintptr_t kRva_b2World_EnableSleeping = 0x1E834F80u;
    static constexpr ::std::uintptr_t kRva_b2World_IsSleepingEnabled = 0x1E835020u;
    static constexpr ::std::uintptr_t kRva_b2World_EnableWarmStarting = 0x1E835040u;
    static constexpr ::std::uintptr_t kRva_b2World_IsWarmStartingEnabled = 0x1E835070u;
    static constexpr ::std::uintptr_t kRva_b2World_GetAwakeBodyCount = 0x1E835090u;
    static constexpr ::std::uintptr_t kRva_b2World_EnableContinuous = 0x1E8350D0u;
    static constexpr ::std::uintptr_t kRva_b2World_IsContinuousEnabled = 0x1E835100u;
    static constexpr ::std::uintptr_t kRva_b2World_SetRestitutionThreshold = 0x1E835120u;
    static constexpr ::std::uintptr_t kRva_b2World_GetRestitutionThreshold = 0x1E8351B0u;
    static constexpr ::std::uintptr_t kRva_b2World_SetHitEventThreshold = 0x1E8351D0u;
    static constexpr ::std::uintptr_t kRva_b2World_GetHitEventThreshold = 0x1E835260u;
    static constexpr ::std::uintptr_t kRva_b2World_SetContactTuning = 0x1E835280u;
    static constexpr ::std::uintptr_t kRva_b2World_SetMaximumLinearSpeed = 0x1E835370u;
    static constexpr ::std::uintptr_t kRva_b2World_GetMaximumLinearSpeed = 0x1E8353A0u;
    static constexpr ::std::uintptr_t kRva_b2World_GetProfile = 0x1E8353C0u;
    static constexpr ::std::uintptr_t kRva_b2World_GetCounters = 0x1E835420u;
    static constexpr ::std::uintptr_t kRva_b2World_SetUserData = 0x1E835810u;
    static constexpr ::std::uintptr_t kRva_b2World_GetUserData = 0x1E835830u;
    static constexpr ::std::uintptr_t kRva_b2World_SetFrictionCallback = 0x1E835850u;
    static constexpr ::std::uintptr_t kRva_b2World_SetRestitutionCallback = 0x1E835910u;
    static constexpr ::std::uintptr_t kRva_b2World_DumpMemoryStats = 0x1E8359E0u;
    static constexpr ::std::uintptr_t kRva_TreeQueryCallback = 0x1E837430u;
    static constexpr ::std::uintptr_t kRva_b2World_OverlapAABB = 0x1E837510u;
    static constexpr ::std::uintptr_t kRva_TreeOverlapCallback = 0x1E8378F0u;
    static constexpr ::std::uintptr_t kRva_b2World_OverlapShape = 0x1E837C40u;
    static constexpr ::std::uintptr_t kRva_RayCastCallback = 0x1E838400u;
    static constexpr ::std::uintptr_t kRva_b2World_CastRay = 0x1E838660u;
    static constexpr ::std::uintptr_t kRva_RayCastClosestCallback = 0x1E838A60u;
    static constexpr ::std::uintptr_t kRva_b2World_CastRayClosest = 0x1E838C40u;
    static constexpr ::std::uintptr_t kRva_ShapeCastCallback = 0x1E839100u;
    static constexpr ::std::uintptr_t kRva_b2World_CastShape = 0x1E839300u;
    static constexpr ::std::uintptr_t kRva_MoverCastCallback = 0x1E839740u;
    static constexpr ::std::uintptr_t kRva_b2World_CastMover = 0x1E8398B0u;
    static constexpr ::std::uintptr_t kRva_TreeCollideCallback = 0x1E839DA0u;
    static constexpr ::std::uintptr_t kRva_b2World_CollideMover = 0x1E83A080u;
    static constexpr ::std::uintptr_t kRva_b2World_SetCustomFilterCallback = 0x1E83A590u;
    static constexpr ::std::uintptr_t kRva_b2World_SetPreSolveCallback = 0x1E83A5B0u;
    static constexpr ::std::uintptr_t kRva_b2World_SetGravity = 0x1E83A5E0u;
    static constexpr ::std::uintptr_t kRva_b2World_GetGravity = 0x1E83A600u;
    static constexpr ::std::uintptr_t kRva_ExplosionCallback = 0x1E83A620u;
    static constexpr ::std::uintptr_t kRva_b2World_Explode = 0x1E83ADE0u;
    static constexpr ::std::uintptr_t kRva_b2World_RebuildStaticTree = 0x1E83AFA0u;
    static constexpr ::std::uintptr_t kRva_b2World_EnableSpeculative = 0x1E83B040u;
    static constexpr ::std::uintptr_t kRva_b2ValidateConnectivity = 0x1E83B060u;
    static constexpr ::std::uintptr_t kRva_b2ValidateSolverSets = 0x1E81C4A0u;
    static constexpr ::std::uintptr_t kRva_b2ValidateContacts = 0x1E8346B0u;
    static constexpr ::std::uintptr_t kRva_b2Contact_IsValid = 0x1E83B070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Worlds_TypeDefinitionIndex = 38409u;
#pragma pack(push, 1)
class B2Worlds : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Worlds__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_b2GetWorldLocked = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_b2GetWorldLocked { static constexpr ::std::uintptr_t rva = 0x1E81C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetWorldLocked"; using Fn = Fn_b2GetWorldLocked; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* b2GetWorldLocked(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2GETWORLDLOCKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2GETWORLDLOCKED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2DefaultAddTaskFcn = ::Il2CppObject* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::b2TaskCallback*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2DefaultAddTaskFcn { static constexpr ::std::uintptr_t rva = 0x1E82EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DefaultAddTaskFcn"; using Fn = Fn_b2DefaultAddTaskFcn; };
    static ::Il2CppObject* b2DefaultAddTaskFcn(::RPG::LittleGameShare::HoyoPhysics::Box2D::b2TaskCallback* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2DEFAULTADDTASKFCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::b2TaskCallback*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2DEFAULTADDTASKFCN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_b2DefaultFinishTaskFcn = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2DefaultFinishTaskFcn { static constexpr ::std::uintptr_t rva = 0x1E82F030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DefaultFinishTaskFcn"; using Fn = Fn_b2DefaultFinishTaskFcn; };
    static ::System::Void b2DefaultFinishTaskFcn(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2DEFAULTFINISHTASKFCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2DEFAULTFINISHTASKFCN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2DefaultFrictionCallback = ::System::Single (*)(::System::Single, ::System::Int32, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2DefaultFrictionCallback { static constexpr ::std::uintptr_t rva = 0x1E82F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DefaultFrictionCallback"; using Fn = Fn_b2DefaultFrictionCallback; };
    static ::System::Single b2DefaultFrictionCallback(::System::Single a1, ::System::Int32 a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2DEFAULTFRICTIONCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Int32, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2DEFAULTFRICTIONCALLBACK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2DefaultRestitutionCallback = ::System::Single (*)(::System::Single, ::System::Int32, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2DefaultRestitutionCallback { static constexpr ::std::uintptr_t rva = 0x1E82F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DefaultRestitutionCallback"; using Fn = Fn_b2DefaultRestitutionCallback; };
    static ::System::Single b2DefaultRestitutionCallback(::System::Single a1, ::System::Int32 a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2DEFAULTRESTITUTIONCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Int32, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2DEFAULTRESTITUTIONCALLBACK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2CreateWorld = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldDef*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_b2CreateWorld { static constexpr ::std::uintptr_t rva = 0x1E82F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateWorld"; using Fn = Fn_b2CreateWorld; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* b2CreateWorld(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldDef* a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2CREATEWORLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldDef*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2CREATEWORLD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2InitWorld = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldDef*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_b2InitWorld { static constexpr ::std::uintptr_t rva = 0x1E82F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2InitWorld"; using Fn = Fn_b2InitWorld; };
    static ::System::Void b2InitWorld(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldDef* a2, ::System::UInt16 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2INITWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldDef*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2INITWORLD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2DestroyWorld = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_b2DestroyWorld { static constexpr ::std::uintptr_t rva = 0x1E831410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DestroyWorld"; using Fn = Fn_b2DestroyWorld; };
    static ::System::Void b2DestroyWorld(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2DESTROYWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2DESTROYWORLD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2CollideTask = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2CollideTask { static constexpr ::std::uintptr_t rva = 0x1E832590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CollideTask"; using Fn = Fn_b2CollideTask; };
    static ::System::Void b2CollideTask(::System::Int32 a1, ::System::Int32 a2, ::System::UInt32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2COLLIDETASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2COLLIDETASK_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2UpdateTreesTask = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2UpdateTreesTask { static constexpr ::std::uintptr_t rva = 0x1E832BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2UpdateTreesTask"; using Fn = Fn_b2UpdateTreesTask; };
    static ::System::Void b2UpdateTreesTask(::System::Int32 a1, ::System::Int32 a2, ::System::UInt32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2UPDATETREESTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2UPDATETREESTASK_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2AddNonTouchingContact = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Contact*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactSim*, const ::MethodInfo*);
    struct Hook_b2AddNonTouchingContact { static constexpr ::std::uintptr_t rva = 0x1E832C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AddNonTouchingContact"; using Fn = Fn_b2AddNonTouchingContact; };
    static ::System::Void b2AddNonTouchingContact(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Contact* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactSim* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2ADDNONTOUCHINGCONTACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Contact*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactSim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2ADDNONTOUCHINGCONTACT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2RemoveNonTouchingContact = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2RemoveNonTouchingContact { static constexpr ::std::uintptr_t rva = 0x1E832E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RemoveNonTouchingContact"; using Fn = Fn_b2RemoveNonTouchingContact; };
    static ::System::Void b2RemoveNonTouchingContact(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2REMOVENONTOUCHINGCONTACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2REMOVENONTOUCHINGCONTACT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2Collide = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*);
    struct Hook_b2Collide { static constexpr ::std::uintptr_t rva = 0x1E832F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Collide"; using Fn = Fn_b2Collide; };
    static ::System::Void b2Collide(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2COLLIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2COLLIDE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2World_Step = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2World_Step { static constexpr ::std::uintptr_t rva = 0x1E8346C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_Step"; using Fn = Fn_b2World_Step; };
    static ::System::Void b2World_Step(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_STEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_STEP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2World_GetBodyEvents = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyEvents (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_b2World_GetBodyEvents { static constexpr ::std::uintptr_t rva = 0x1E834BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_GetBodyEvents"; using Fn = Fn_b2World_GetBodyEvents; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyEvents b2World_GetBodyEvents(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETBODYEVENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyEvents (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETBODYEVENTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2World_GetSensorEvents = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SensorEvents (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_b2World_GetSensorEvents { static constexpr ::std::uintptr_t rva = 0x1E834C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_GetSensorEvents"; using Fn = Fn_b2World_GetSensorEvents; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SensorEvents b2World_GetSensorEvents(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETSENSOREVENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SensorEvents (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETSENSOREVENTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2World_GetContactEvents = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactEvents (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_b2World_GetContactEvents { static constexpr ::std::uintptr_t rva = 0x1E834CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_GetContactEvents"; using Fn = Fn_b2World_GetContactEvents; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactEvents b2World_GetContactEvents(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETCONTACTEVENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactEvents (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETCONTACTEVENTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2World_GetJointEvents = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointEvents (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_b2World_GetJointEvents { static constexpr ::std::uintptr_t rva = 0x1E834D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_GetJointEvents"; using Fn = Fn_b2World_GetJointEvents; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointEvents b2World_GetJointEvents(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETJOINTEVENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointEvents (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETJOINTEVENTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Body_IsValid = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2Body_IsValid { static constexpr ::std::uintptr_t rva = 0x1E834DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Body_IsValid"; using Fn = Fn_b2Body_IsValid; };
    static ::System::Boolean b2Body_IsValid(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2BODY_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2BODY_ISVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Shape_IsValid = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2Shape_IsValid { static constexpr ::std::uintptr_t rva = 0x1E834E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Shape_IsValid"; using Fn = Fn_b2Shape_IsValid; };
    static ::System::Boolean b2Shape_IsValid(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2SHAPE_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2SHAPE_ISVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Chain_IsValid = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, const ::MethodInfo*);
    struct Hook_b2Chain_IsValid { static constexpr ::std::uintptr_t rva = 0x1E834EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Chain_IsValid"; using Fn = Fn_b2Chain_IsValid; };
    static ::System::Boolean b2Chain_IsValid(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2CHAIN_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2CHAIN_ISVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Joint_IsValid = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2Joint_IsValid { static constexpr ::std::uintptr_t rva = 0x1E834F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Joint_IsValid"; using Fn = Fn_b2Joint_IsValid; };
    static ::System::Boolean b2Joint_IsValid(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2JOINT_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2JOINT_ISVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2World_EnableSleeping = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2World_EnableSleeping { static constexpr ::std::uintptr_t rva = 0x1E834F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_EnableSleeping"; using Fn = Fn_b2World_EnableSleeping; };
    static ::System::Void b2World_EnableSleeping(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_ENABLESLEEPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_ENABLESLEEPING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2World_IsSleepingEnabled = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_b2World_IsSleepingEnabled { static constexpr ::std::uintptr_t rva = 0x1E835020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_IsSleepingEnabled"; using Fn = Fn_b2World_IsSleepingEnabled; };
    static ::System::Boolean b2World_IsSleepingEnabled(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_ISSLEEPINGENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_ISSLEEPINGENABLED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2World_EnableWarmStarting = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2World_EnableWarmStarting { static constexpr ::std::uintptr_t rva = 0x1E835040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_EnableWarmStarting"; using Fn = Fn_b2World_EnableWarmStarting; };
    static ::System::Void b2World_EnableWarmStarting(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_ENABLEWARMSTARTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_ENABLEWARMSTARTING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2World_IsWarmStartingEnabled = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_b2World_IsWarmStartingEnabled { static constexpr ::std::uintptr_t rva = 0x1E835070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_IsWarmStartingEnabled"; using Fn = Fn_b2World_IsWarmStartingEnabled; };
    static ::System::Boolean b2World_IsWarmStartingEnabled(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_ISWARMSTARTINGENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_ISWARMSTARTINGENABLED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2World_GetAwakeBodyCount = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_b2World_GetAwakeBodyCount { static constexpr ::std::uintptr_t rva = 0x1E835090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_GetAwakeBodyCount"; using Fn = Fn_b2World_GetAwakeBodyCount; };
    static ::System::Int32 b2World_GetAwakeBodyCount(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETAWAKEBODYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETAWAKEBODYCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2World_EnableContinuous = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2World_EnableContinuous { static constexpr ::std::uintptr_t rva = 0x1E8350D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_EnableContinuous"; using Fn = Fn_b2World_EnableContinuous; };
    static ::System::Void b2World_EnableContinuous(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_ENABLECONTINUOUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_ENABLECONTINUOUS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2World_IsContinuousEnabled = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_b2World_IsContinuousEnabled { static constexpr ::std::uintptr_t rva = 0x1E835100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_IsContinuousEnabled"; using Fn = Fn_b2World_IsContinuousEnabled; };
    static ::System::Boolean b2World_IsContinuousEnabled(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_ISCONTINUOUSENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_ISCONTINUOUSENABLED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2World_SetRestitutionThreshold = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Single, const ::MethodInfo*);
    struct Hook_b2World_SetRestitutionThreshold { static constexpr ::std::uintptr_t rva = 0x1E835120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_SetRestitutionThreshold"; using Fn = Fn_b2World_SetRestitutionThreshold; };
    static ::System::Void b2World_SetRestitutionThreshold(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETRESTITUTIONTHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETRESTITUTIONTHRESHOLD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2World_GetRestitutionThreshold = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_b2World_GetRestitutionThreshold { static constexpr ::std::uintptr_t rva = 0x1E8351B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_GetRestitutionThreshold"; using Fn = Fn_b2World_GetRestitutionThreshold; };
    static ::System::Single b2World_GetRestitutionThreshold(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETRESTITUTIONTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETRESTITUTIONTHRESHOLD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2World_SetHitEventThreshold = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Single, const ::MethodInfo*);
    struct Hook_b2World_SetHitEventThreshold { static constexpr ::std::uintptr_t rva = 0x1E8351D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_SetHitEventThreshold"; using Fn = Fn_b2World_SetHitEventThreshold; };
    static ::System::Void b2World_SetHitEventThreshold(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETHITEVENTTHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETHITEVENTTHRESHOLD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2World_GetHitEventThreshold = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_b2World_GetHitEventThreshold { static constexpr ::std::uintptr_t rva = 0x1E835260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_GetHitEventThreshold"; using Fn = Fn_b2World_GetHitEventThreshold; };
    static ::System::Single b2World_GetHitEventThreshold(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETHITEVENTTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETHITEVENTTHRESHOLD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2World_SetContactTuning = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_b2World_SetContactTuning { static constexpr ::std::uintptr_t rva = 0x1E835280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_SetContactTuning"; using Fn = Fn_b2World_SetContactTuning; };
    static ::System::Void b2World_SetContactTuning(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETCONTACTTUNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETCONTACTTUNING_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2World_SetMaximumLinearSpeed = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Single, const ::MethodInfo*);
    struct Hook_b2World_SetMaximumLinearSpeed { static constexpr ::std::uintptr_t rva = 0x1E835370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_SetMaximumLinearSpeed"; using Fn = Fn_b2World_SetMaximumLinearSpeed; };
    static ::System::Void b2World_SetMaximumLinearSpeed(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETMAXIMUMLINEARSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETMAXIMUMLINEARSPEED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2World_GetMaximumLinearSpeed = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_b2World_GetMaximumLinearSpeed { static constexpr ::std::uintptr_t rva = 0x1E8353A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_GetMaximumLinearSpeed"; using Fn = Fn_b2World_GetMaximumLinearSpeed; };
    static ::System::Single b2World_GetMaximumLinearSpeed(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETMAXIMUMLINEARSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETMAXIMUMLINEARSPEED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2World_GetProfile = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Profile (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_b2World_GetProfile { static constexpr ::std::uintptr_t rva = 0x1E8353C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_GetProfile"; using Fn = Fn_b2World_GetProfile; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Profile b2World_GetProfile(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETPROFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Profile (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETPROFILE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2World_GetCounters = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Counters (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_b2World_GetCounters { static constexpr ::std::uintptr_t rva = 0x1E835420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_GetCounters"; using Fn = Fn_b2World_GetCounters; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Counters b2World_GetCounters(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETCOUNTERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Counters (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETCOUNTERS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2World_SetUserData = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2World_SetUserData { static constexpr ::std::uintptr_t rva = 0x1E835810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_SetUserData"; using Fn = Fn_b2World_SetUserData; };
    static ::System::Void b2World_SetUserData(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETUSERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETUSERDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2World_GetUserData = ::Il2CppObject* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_b2World_GetUserData { static constexpr ::std::uintptr_t rva = 0x1E835830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_GetUserData"; using Fn = Fn_b2World_GetUserData; };
    static ::Il2CppObject* b2World_GetUserData(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETUSERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETUSERDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2World_SetFrictionCallback = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2FrictionCallback*, const ::MethodInfo*);
    struct Hook_b2World_SetFrictionCallback { static constexpr ::std::uintptr_t rva = 0x1E835850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_SetFrictionCallback"; using Fn = Fn_b2World_SetFrictionCallback; };
    static ::System::Void b2World_SetFrictionCallback(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2FrictionCallback* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETFRICTIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2FrictionCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETFRICTIONCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2World_SetRestitutionCallback = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2RestitutionCallback*, const ::MethodInfo*);
    struct Hook_b2World_SetRestitutionCallback { static constexpr ::std::uintptr_t rva = 0x1E835910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_SetRestitutionCallback"; using Fn = Fn_b2World_SetRestitutionCallback; };
    static ::System::Void b2World_SetRestitutionCallback(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2RestitutionCallback* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETRESTITUTIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2RestitutionCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETRESTITUTIONCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2World_DumpMemoryStats = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_b2World_DumpMemoryStats { static constexpr ::std::uintptr_t rva = 0x1E8359E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_DumpMemoryStats"; using Fn = Fn_b2World_DumpMemoryStats; };
    static ::System::Void b2World_DumpMemoryStats(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_DUMPMEMORYSTATS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_DUMPMEMORYSTATS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TreeQueryCallback = ::System::Boolean (*)(::System::Int32, ::System::UInt64, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldQueryContext*, const ::MethodInfo*);
    struct Hook_TreeQueryCallback { static constexpr ::std::uintptr_t rva = 0x1E837430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TreeQueryCallback"; using Fn = Fn_TreeQueryCallback; };
    static ::System::Boolean TreeQueryCallback(::System::Int32 a1, ::System::UInt64 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldQueryContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_TREEQUERYCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::UInt64, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldQueryContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_TREEQUERYCALLBACK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2World_OverlapAABB = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TreeStats (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2OverlapResultFcn*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2World_OverlapAABB { static constexpr ::std::uintptr_t rva = 0x1E837510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_OverlapAABB"; using Fn = Fn_b2World_OverlapAABB; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TreeStats b2World_OverlapAABB(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2OverlapResultFcn* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_OVERLAPAABB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TreeStats (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2OverlapResultFcn*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_OVERLAPAABB_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TreeOverlapCallback = ::System::Boolean (*)(::System::Int32, ::System::UInt64, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldOverlapContext*, const ::MethodInfo*);
    struct Hook_TreeOverlapCallback { static constexpr ::std::uintptr_t rva = 0x1E8378F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TreeOverlapCallback"; using Fn = Fn_TreeOverlapCallback; };
    static ::System::Boolean TreeOverlapCallback(::System::Int32 a1, ::System::UInt64 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldOverlapContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_TREEOVERLAPCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::UInt64, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldOverlapContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_TREEOVERLAPCALLBACK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2World_OverlapShape = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TreeStats (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2OverlapResultFcn*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2World_OverlapShape { static constexpr ::std::uintptr_t rva = 0x1E837C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_OverlapShape"; using Fn = Fn_b2World_OverlapShape; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TreeStats b2World_OverlapShape(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2OverlapResultFcn* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_OVERLAPSHAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TreeStats (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2OverlapResultFcn*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_OVERLAPSHAPE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_RayCastCallback = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayCastInput*, ::System::Int32, ::System::UInt64, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldRayCastContext*, const ::MethodInfo*);
    struct Hook_RayCastCallback { static constexpr ::std::uintptr_t rva = 0x1E838400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RayCastCallback"; using Fn = Fn_RayCastCallback; };
    static ::System::Single RayCastCallback(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayCastInput* a1, ::System::Int32 a2, ::System::UInt64 a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldRayCastContext* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_RAYCASTCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayCastInput*, ::System::Int32, ::System::UInt64, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldRayCastContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_RAYCASTCALLBACK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2World_CastRay = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TreeStats (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2CastResultFcn*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2World_CastRay { static constexpr ::std::uintptr_t rva = 0x1E838660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_CastRay"; using Fn = Fn_b2World_CastRay; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TreeStats b2World_CastRay(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter a4, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2CastResultFcn* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_CASTRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TreeStats (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2CastResultFcn*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_CASTRAY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_RayCastClosestCallback = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayCastInput*, ::System::Int32, ::System::UInt64, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldRayCastContext*, const ::MethodInfo*);
    struct Hook_RayCastClosestCallback { static constexpr ::std::uintptr_t rva = 0x1E838A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RayCastClosestCallback"; using Fn = Fn_RayCastClosestCallback; };
    static ::System::Single RayCastClosestCallback(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayCastInput* a1, ::System::Int32 a2, ::System::UInt64 a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldRayCastContext* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_RAYCASTCLOSESTCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayCastInput*, ::System::Int32, ::System::UInt64, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldRayCastContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_RAYCASTCLOSESTCALLBACK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2World_CastRayClosest = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayResult (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2World_CastRayClosest { static constexpr ::std::uintptr_t rva = 0x1E838C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_CastRayClosest"; using Fn = Fn_b2World_CastRayClosest; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayResult b2World_CastRayClosest(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_CASTRAYCLOSEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayResult (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_CASTRAYCLOSEST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ShapeCastCallback = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeCastInput*, ::System::Int32, ::System::UInt64, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldRayCastContext*, const ::MethodInfo*);
    struct Hook_ShapeCastCallback { static constexpr ::std::uintptr_t rva = 0x1E839100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShapeCastCallback"; using Fn = Fn_ShapeCastCallback; };
    static ::System::Single ShapeCastCallback(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeCastInput* a1, ::System::Int32 a2, ::System::UInt64 a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldRayCastContext* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_SHAPECASTCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeCastInput*, ::System::Int32, ::System::UInt64, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldRayCastContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_SHAPECASTCALLBACK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2World_CastShape = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TreeStats (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2CastResultFcn*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2World_CastShape { static constexpr ::std::uintptr_t rva = 0x1E839300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_CastShape"; using Fn = Fn_b2World_CastShape; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TreeStats b2World_CastShape(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter a4, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2CastResultFcn* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_CASTSHAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TreeStats (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2CastResultFcn*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_CASTSHAPE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_MoverCastCallback = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeCastInput*, ::System::Int32, ::System::UInt64, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldMoverCastContext*, const ::MethodInfo*);
    struct Hook_MoverCastCallback { static constexpr ::std::uintptr_t rva = 0x1E839740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoverCastCallback"; using Fn = Fn_MoverCastCallback; };
    static ::System::Single MoverCastCallback(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeCastInput* a1, ::System::Int32 a2, ::System::UInt64 a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldMoverCastContext* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_MOVERCASTCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeCastInput*, ::System::Int32, ::System::UInt64, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldMoverCastContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_MOVERCASTCALLBACK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2World_CastMover = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter, const ::MethodInfo*);
    struct Hook_b2World_CastMover { static constexpr ::std::uintptr_t rva = 0x1E8398B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_CastMover"; using Fn = Fn_b2World_CastMover; };
    static ::System::Single b2World_CastMover(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_CASTMOVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_CASTMOVER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TreeCollideCallback = ::System::Boolean (*)(::System::Int32, ::System::UInt64, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldMoverContext*, const ::MethodInfo*);
    struct Hook_TreeCollideCallback { static constexpr ::std::uintptr_t rva = 0x1E839DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TreeCollideCallback"; using Fn = Fn_TreeCollideCallback; };
    static ::System::Boolean TreeCollideCallback(::System::Int32 a1, ::System::UInt64 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldMoverContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_TREECOLLIDECALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::UInt64, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldMoverContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_TREECOLLIDECALLBACK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2World_CollideMover = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2PlaneResultFcn*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2World_CollideMover { static constexpr ::std::uintptr_t rva = 0x1E83A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_CollideMover"; using Fn = Fn_b2World_CollideMover; };
    static ::System::Void b2World_CollideMover(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2PlaneResultFcn* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_COLLIDEMOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2PlaneResultFcn*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_COLLIDEMOVER_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_b2World_SetCustomFilterCallback = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2CustomFilterFcn*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2World_SetCustomFilterCallback { static constexpr ::std::uintptr_t rva = 0x1E83A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_SetCustomFilterCallback"; using Fn = Fn_b2World_SetCustomFilterCallback; };
    static ::System::Void b2World_SetCustomFilterCallback(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2CustomFilterFcn* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETCUSTOMFILTERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2CustomFilterFcn*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETCUSTOMFILTERCALLBACK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2World_SetPreSolveCallback = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2PreSolveFcn*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2World_SetPreSolveCallback { static constexpr ::std::uintptr_t rva = 0x1E83A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_SetPreSolveCallback"; using Fn = Fn_b2World_SetPreSolveCallback; };
    static ::System::Void b2World_SetPreSolveCallback(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2PreSolveFcn* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETPRESOLVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2PreSolveFcn*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETPRESOLVECALLBACK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2World_SetGravity = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2World_SetGravity { static constexpr ::std::uintptr_t rva = 0x1E83A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_SetGravity"; using Fn = Fn_b2World_SetGravity; };
    static ::System::Void b2World_SetGravity(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETGRAVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_SETGRAVITY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2World_GetGravity = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_b2World_GetGravity { static constexpr ::std::uintptr_t rva = 0x1E83A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_GetGravity"; using Fn = Fn_b2World_GetGravity; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2World_GetGravity(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETGRAVITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_GETGRAVITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ExplosionCallback = ::System::Boolean (*)(::System::Int32, ::System::UInt64, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ExplosionContext*, const ::MethodInfo*);
    struct Hook_ExplosionCallback { static constexpr ::std::uintptr_t rva = 0x1E83A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExplosionCallback"; using Fn = Fn_ExplosionCallback; };
    static ::System::Boolean ExplosionCallback(::System::Int32 a1, ::System::UInt64 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ExplosionContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_EXPLOSIONCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::UInt64, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ExplosionContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_EXPLOSIONCALLBACK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2World_Explode = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ExplosionDef*, const ::MethodInfo*);
    struct Hook_b2World_Explode { static constexpr ::std::uintptr_t rva = 0x1E83ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_Explode"; using Fn = Fn_b2World_Explode; };
    static ::System::Void b2World_Explode(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ExplosionDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_EXPLODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ExplosionDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_EXPLODE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2World_RebuildStaticTree = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_b2World_RebuildStaticTree { static constexpr ::std::uintptr_t rva = 0x1E83AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_RebuildStaticTree"; using Fn = Fn_b2World_RebuildStaticTree; };
    static ::System::Void b2World_RebuildStaticTree(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_REBUILDSTATICTREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_REBUILDSTATICTREE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2World_EnableSpeculative = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2World_EnableSpeculative { static constexpr ::std::uintptr_t rva = 0x1E83B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2World_EnableSpeculative"; using Fn = Fn_b2World_EnableSpeculative; };
    static ::System::Void b2World_EnableSpeculative(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_ENABLESPECULATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2WORLD_ENABLESPECULATIVE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2ValidateConnectivity = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_b2ValidateConnectivity { static constexpr ::std::uintptr_t rva = 0x1E83B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ValidateConnectivity"; using Fn = Fn_b2ValidateConnectivity; };
    static ::System::Void b2ValidateConnectivity(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2VALIDATECONNECTIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2VALIDATECONNECTIVITY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2ValidateSolverSets = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_b2ValidateSolverSets { static constexpr ::std::uintptr_t rva = 0x1E81C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ValidateSolverSets"; using Fn = Fn_b2ValidateSolverSets; };
    static ::System::Void b2ValidateSolverSets(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2VALIDATESOLVERSETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2VALIDATESOLVERSETS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2ValidateContacts = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_b2ValidateContacts { static constexpr ::std::uintptr_t rva = 0x1E8346B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ValidateContacts"; using Fn = Fn_b2ValidateContacts; };
    static ::System::Void b2ValidateContacts(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2VALIDATECONTACTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2VALIDATECONTACTS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Contact_IsValid = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactId, const ::MethodInfo*);
    struct Hook_b2Contact_IsValid { static constexpr ::std::uintptr_t rva = 0x1E83B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Contact_IsValid"; using Fn = Fn_b2Contact_IsValid; };
    static ::System::Boolean b2Contact_IsValid(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2CONTACT_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDS_B2CONTACT_ISVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Worlds) == 0x10, "B2Worlds size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
