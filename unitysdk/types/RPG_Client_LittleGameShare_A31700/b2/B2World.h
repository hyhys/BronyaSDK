#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ConstraintGraph.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Profile.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E82EE70)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLD_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E82EC10)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2World_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38402u;
    static constexpr ::std::size_t kSize = 0x268u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_frictionCallback = 0x10u;
    static constexpr ::std::size_t kField_tempWorkerContext = 0x18u;
    static constexpr ::std::size_t kField_bodyMoveEvents = 0x20u;
    static constexpr ::std::size_t kField_chainIdPool = 0x30u;
    static constexpr ::std::size_t kField_customFilterFcn = 0x38u;
    static constexpr ::std::size_t kField_finishTaskFcn = 0x40u;
    static constexpr ::std::size_t kField_solverSetIdPool = 0x48u;
    static constexpr ::std::size_t kField_contactHitEvents = 0x50u;
    static constexpr ::std::size_t kField_enqueueTaskFcn = 0x60u;
    static constexpr ::std::size_t kField_shapeIdPool = 0x68u;
    static constexpr ::std::size_t kField_sensors = 0x70u;
    static constexpr ::std::size_t kField_islands = 0x80u;
    static constexpr ::std::size_t kField_jointEvents = 0x90u;
    static constexpr ::std::size_t kField_contactEndEvents = 0xA0u;
    static constexpr ::std::size_t kField_sensorTaskContexts = 0xA8u;
    static constexpr ::std::size_t kField_userTaskContext = 0xB8u;
    static constexpr ::std::size_t kField_customFilterContext = 0xC0u;
    static constexpr ::std::size_t kField_jointIdPool = 0xC8u;
    static constexpr ::std::size_t kField_constraintGraph = 0xD0u;
    static constexpr ::std::size_t kField_broadPhase = 0xD8u;
    static constexpr ::std::size_t kField_taskContexts = 0xE0u;
    static constexpr ::std::size_t kField_restitutionCallback = 0xF0u;
    static constexpr ::std::size_t kField_sensorEndEvents = 0xF8u;
    static constexpr ::std::size_t kField_sensorBeginEvents = 0x100u;
    static constexpr ::std::size_t kField_preSolveContext = 0x110u;
    static constexpr ::std::size_t kField_solverSets = 0x118u;
    static constexpr ::std::size_t kField_userTreeTask = 0x128u;
    static constexpr ::std::size_t kField_arena = 0x130u;
    static constexpr ::std::size_t kField_islandIdPool = 0x138u;
    static constexpr ::std::size_t kField_bodies = 0x140u;
    static constexpr ::std::size_t kField_preSolveFcn = 0x150u;
    static constexpr ::std::size_t kField_joints = 0x158u;
    static constexpr ::std::size_t kField_contactIdPool = 0x168u;
    static constexpr ::std::size_t kField_contactBeginEvents = 0x170u;
    static constexpr ::std::size_t kField_userData = 0x180u;
    static constexpr ::std::size_t kField_bodyIdPool = 0x188u;
    static constexpr ::std::size_t kField_chainShapes = 0x190u;
    static constexpr ::std::size_t kField_contacts = 0x1A0u;
    static constexpr ::std::size_t kField_shapes = 0x1B0u;
    static constexpr ::std::size_t kField_hitEventThreshold = 0x1C0u;
    static constexpr ::std::size_t kField_inv_h = 0x1C4u;
    static constexpr ::std::size_t kField_contactHertz = 0x1C8u;
    static constexpr ::std::size_t kField_activeTaskCount = 0x1CCu;
    static constexpr ::std::size_t kField_maxLinearSpeed = 0x1D0u;
    static constexpr ::std::size_t kField_contactSpeed = 0x1D4u;
    static constexpr ::std::size_t kField_stepIndex = 0x1D8u;
    static constexpr ::std::size_t kField_gravity = 0x1E0u;
    static constexpr ::std::size_t kField_splitIslandId = 0x1E8u;
    static constexpr ::std::size_t kField_taskCount = 0x1ECu;
    static constexpr ::std::size_t kField_locked = 0x1F0u;
    static constexpr ::std::size_t kField_enableContinuous = 0x1F1u;
    static constexpr ::std::size_t kField_worldId = 0x1F2u;
    static constexpr ::std::size_t kField_endEventArrayIndex = 0x1F4u;
    static constexpr ::std::size_t kField_enableWarmStarting = 0x1F8u;
    static constexpr ::std::size_t kField_enableSpeculative = 0x1F9u;
    static constexpr ::std::size_t kField_enableSleep = 0x1FAu;
    static constexpr ::std::size_t kField_profile = 0x1FCu;
    static constexpr ::std::size_t kField_restitutionThreshold = 0x25Cu;
    static constexpr ::std::size_t kField_contactDampingRatio = 0x260u;
    static constexpr ::std::size_t kField_workerCount = 0x264u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E82EE70u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E82EC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2World_TypeDefinitionIndex = 38402u;
#pragma pack(push, 1)
class B2World : public ::Il2CppObject {
public:
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2FrictionCallback* frictionCallback; // 0x10
    ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorkerContext*>* tempWorkerContext; // 0x18
    ::std::uint8_t bodyMoveEvents[0x10]; // 0x20 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<RPG.LittleGameShare.HoyoPhysics.Box2D.B2BodyMoveEvent>)
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool* chainIdPool; // 0x30
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2CustomFilterFcn* customFilterFcn; // 0x38
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2FinishTaskCallback* finishTaskFcn; // 0x40
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool* solverSetIdPool; // 0x48
    ::std::uint8_t contactHitEvents[0x10]; // 0x50 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<RPG.LittleGameShare.HoyoPhysics.Box2D.B2ContactHitEvent>)
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2EnqueueTaskCallback* enqueueTaskFcn; // 0x60
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool* shapeIdPool; // 0x68
    ::std::uint8_t sensors[0x10]; // 0x70 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<RPG.LittleGameShare.HoyoPhysics.Box2D.B2Sensor>)
    ::std::uint8_t islands[0x10]; // 0x80 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<RPG.LittleGameShare.HoyoPhysics.Box2D.B2Island>)
    ::std::uint8_t jointEvents[0x10]; // 0x90 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<RPG.LittleGameShare.HoyoPhysics.Box2D.B2JointEvent>)
    ::Il2CppArray<::Il2CppObject*>* contactEndEvents; // 0xA0
    ::std::uint8_t sensorTaskContexts[0x10]; // 0xA8 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<RPG.LittleGameShare.HoyoPhysics.Box2D.B2SensorTaskContext>)
    ::Il2CppObject* userTaskContext; // 0xB8
    ::Il2CppObject* customFilterContext; // 0xC0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool* jointIdPool; // 0xC8
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ConstraintGraph constraintGraph; // 0xD0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase* broadPhase; // 0xD8
    ::std::uint8_t taskContexts[0x10]; // 0xE0 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<RPG.LittleGameShare.HoyoPhysics.Box2D.B2TaskContext>)
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2RestitutionCallback* restitutionCallback; // 0xF0
    ::Il2CppArray<::Il2CppObject*>* sensorEndEvents; // 0xF8
    ::std::uint8_t sensorBeginEvents[0x10]; // 0x100 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<RPG.LittleGameShare.HoyoPhysics.Box2D.B2SensorBeginTouchEvent>)
    ::Il2CppObject* preSolveContext; // 0x110
    ::std::uint8_t solverSets[0x10]; // 0x118 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<RPG.LittleGameShare.HoyoPhysics.Box2D.B2SolverSet>)
    ::Il2CppObject* userTreeTask; // 0x128
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ArenaAllocator* arena; // 0x130
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool* islandIdPool; // 0x138
    ::std::uint8_t bodies[0x10]; // 0x140 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<RPG.LittleGameShare.HoyoPhysics.Box2D.B2Body>)
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2PreSolveFcn* preSolveFcn; // 0x150
    ::std::uint8_t joints[0x10]; // 0x158 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<RPG.LittleGameShare.HoyoPhysics.Box2D.B2Joint>)
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool* contactIdPool; // 0x168
    ::std::uint8_t contactBeginEvents[0x10]; // 0x170 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<RPG.LittleGameShare.HoyoPhysics.Box2D.B2ContactBeginTouchEvent>)
    ::Il2CppObject* userData; // 0x180
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool* bodyIdPool; // 0x188
    ::std::uint8_t chainShapes[0x10]; // 0x190 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<RPG.LittleGameShare.HoyoPhysics.Box2D.B2ChainShape>)
    ::std::uint8_t contacts[0x10]; // 0x1A0 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<RPG.LittleGameShare.HoyoPhysics.Box2D.B2Contact>)
    ::std::uint8_t shapes[0x10]; // 0x1B0 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<RPG.LittleGameShare.HoyoPhysics.Box2D.B2Shape>)
    ::System::Single hitEventThreshold; // 0x1C0
    ::System::Single inv_h; // 0x1C4
    ::System::Single contactHertz; // 0x1C8
    ::System::Int32 activeTaskCount; // 0x1CC
    ::System::Single maxLinearSpeed; // 0x1D0
    ::System::Single contactSpeed; // 0x1D4
    ::System::UInt64 stepIndex; // 0x1D8
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 gravity; // 0x1E0
    ::System::Int32 splitIslandId; // 0x1E8
    ::System::Int32 taskCount; // 0x1EC
    ::System::Boolean locked; // 0x1F0
    ::System::Boolean enableContinuous; // 0x1F1
    ::System::UInt16 worldId; // 0x1F2
    ::System::Int32 endEventArrayIndex; // 0x1F4
    ::System::Boolean enableWarmStarting; // 0x1F8
    ::System::Boolean enableSpeculative; // 0x1F9
    ::System::Boolean enableSleep; // 0x1FA
    ::std::uint8_t _pad_0x1FB[0x1];
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Profile profile; // 0x1FC
    ::System::Single restitutionThreshold; // 0x25C
    ::System::Single contactDampingRatio; // 0x260
    ::System::Int32 workerCount; // 0x264
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E82EE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E82EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLD_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLD_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2World) == 0x268, "B2World size mismatch");
static_assert(offsetof(B2World, frictionCallback) == 0x10, "B2World.frictionCallback offset mismatch");
static_assert(offsetof(B2World, tempWorkerContext) == 0x18, "B2World.tempWorkerContext offset mismatch");
static_assert(offsetof(B2World, bodyMoveEvents) == 0x20, "B2World.bodyMoveEvents offset mismatch");
static_assert(offsetof(B2World, chainIdPool) == 0x30, "B2World.chainIdPool offset mismatch");
static_assert(offsetof(B2World, customFilterFcn) == 0x38, "B2World.customFilterFcn offset mismatch");
static_assert(offsetof(B2World, finishTaskFcn) == 0x40, "B2World.finishTaskFcn offset mismatch");
static_assert(offsetof(B2World, solverSetIdPool) == 0x48, "B2World.solverSetIdPool offset mismatch");
static_assert(offsetof(B2World, contactHitEvents) == 0x50, "B2World.contactHitEvents offset mismatch");
static_assert(offsetof(B2World, enqueueTaskFcn) == 0x60, "B2World.enqueueTaskFcn offset mismatch");
static_assert(offsetof(B2World, shapeIdPool) == 0x68, "B2World.shapeIdPool offset mismatch");
static_assert(offsetof(B2World, sensors) == 0x70, "B2World.sensors offset mismatch");
static_assert(offsetof(B2World, islands) == 0x80, "B2World.islands offset mismatch");
static_assert(offsetof(B2World, jointEvents) == 0x90, "B2World.jointEvents offset mismatch");
static_assert(offsetof(B2World, contactEndEvents) == 0xA0, "B2World.contactEndEvents offset mismatch");
static_assert(offsetof(B2World, sensorTaskContexts) == 0xA8, "B2World.sensorTaskContexts offset mismatch");
static_assert(offsetof(B2World, userTaskContext) == 0xB8, "B2World.userTaskContext offset mismatch");
static_assert(offsetof(B2World, customFilterContext) == 0xC0, "B2World.customFilterContext offset mismatch");
static_assert(offsetof(B2World, jointIdPool) == 0xC8, "B2World.jointIdPool offset mismatch");
static_assert(offsetof(B2World, constraintGraph) == 0xD0, "B2World.constraintGraph offset mismatch");
static_assert(offsetof(B2World, broadPhase) == 0xD8, "B2World.broadPhase offset mismatch");
static_assert(offsetof(B2World, taskContexts) == 0xE0, "B2World.taskContexts offset mismatch");
static_assert(offsetof(B2World, restitutionCallback) == 0xF0, "B2World.restitutionCallback offset mismatch");
static_assert(offsetof(B2World, sensorEndEvents) == 0xF8, "B2World.sensorEndEvents offset mismatch");
static_assert(offsetof(B2World, sensorBeginEvents) == 0x100, "B2World.sensorBeginEvents offset mismatch");
static_assert(offsetof(B2World, preSolveContext) == 0x110, "B2World.preSolveContext offset mismatch");
static_assert(offsetof(B2World, solverSets) == 0x118, "B2World.solverSets offset mismatch");
static_assert(offsetof(B2World, userTreeTask) == 0x128, "B2World.userTreeTask offset mismatch");
static_assert(offsetof(B2World, arena) == 0x130, "B2World.arena offset mismatch");
static_assert(offsetof(B2World, islandIdPool) == 0x138, "B2World.islandIdPool offset mismatch");
static_assert(offsetof(B2World, bodies) == 0x140, "B2World.bodies offset mismatch");
static_assert(offsetof(B2World, preSolveFcn) == 0x150, "B2World.preSolveFcn offset mismatch");
static_assert(offsetof(B2World, joints) == 0x158, "B2World.joints offset mismatch");
static_assert(offsetof(B2World, contactIdPool) == 0x168, "B2World.contactIdPool offset mismatch");
static_assert(offsetof(B2World, contactBeginEvents) == 0x170, "B2World.contactBeginEvents offset mismatch");
static_assert(offsetof(B2World, userData) == 0x180, "B2World.userData offset mismatch");
static_assert(offsetof(B2World, bodyIdPool) == 0x188, "B2World.bodyIdPool offset mismatch");
static_assert(offsetof(B2World, chainShapes) == 0x190, "B2World.chainShapes offset mismatch");
static_assert(offsetof(B2World, contacts) == 0x1A0, "B2World.contacts offset mismatch");
static_assert(offsetof(B2World, shapes) == 0x1B0, "B2World.shapes offset mismatch");
static_assert(offsetof(B2World, hitEventThreshold) == 0x1C0, "B2World.hitEventThreshold offset mismatch");
static_assert(offsetof(B2World, inv_h) == 0x1C4, "B2World.inv_h offset mismatch");
static_assert(offsetof(B2World, contactHertz) == 0x1C8, "B2World.contactHertz offset mismatch");
static_assert(offsetof(B2World, activeTaskCount) == 0x1CC, "B2World.activeTaskCount offset mismatch");
static_assert(offsetof(B2World, maxLinearSpeed) == 0x1D0, "B2World.maxLinearSpeed offset mismatch");
static_assert(offsetof(B2World, contactSpeed) == 0x1D4, "B2World.contactSpeed offset mismatch");
static_assert(offsetof(B2World, stepIndex) == 0x1D8, "B2World.stepIndex offset mismatch");
static_assert(offsetof(B2World, gravity) == 0x1E0, "B2World.gravity offset mismatch");
static_assert(offsetof(B2World, splitIslandId) == 0x1E8, "B2World.splitIslandId offset mismatch");
static_assert(offsetof(B2World, taskCount) == 0x1EC, "B2World.taskCount offset mismatch");
static_assert(offsetof(B2World, locked) == 0x1F0, "B2World.locked offset mismatch");
static_assert(offsetof(B2World, enableContinuous) == 0x1F1, "B2World.enableContinuous offset mismatch");
static_assert(offsetof(B2World, worldId) == 0x1F2, "B2World.worldId offset mismatch");
static_assert(offsetof(B2World, endEventArrayIndex) == 0x1F4, "B2World.endEventArrayIndex offset mismatch");
static_assert(offsetof(B2World, enableWarmStarting) == 0x1F8, "B2World.enableWarmStarting offset mismatch");
static_assert(offsetof(B2World, enableSpeculative) == 0x1F9, "B2World.enableSpeculative offset mismatch");
static_assert(offsetof(B2World, enableSleep) == 0x1FA, "B2World.enableSleep offset mismatch");
static_assert(offsetof(B2World, profile) == 0x1FC, "B2World.profile offset mismatch");
static_assert(offsetof(B2World, restitutionThreshold) == 0x25C, "B2World.restitutionThreshold offset mismatch");
static_assert(offsetof(B2World, contactDampingRatio) == 0x260, "B2World.contactDampingRatio offset mismatch");
static_assert(offsetof(B2World, workerCount) == 0x264, "B2World.workerCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
