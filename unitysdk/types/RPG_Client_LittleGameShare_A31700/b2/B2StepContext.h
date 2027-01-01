#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2AtomicInt.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2AtomicU32.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ConstraintGraph.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Softness.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2STEPCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E82A7D0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2StepContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38372u;
    static constexpr ::std::size_t kSize = 0x160u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enlargedShapes = 0x10u;
    static constexpr ::std::size_t kField_joints = 0x18u;
    static constexpr ::std::size_t kField_graph = 0x28u;
    static constexpr ::std::size_t kField_contacts = 0x30u;
    static constexpr ::std::size_t kField_stages = 0x40u;
    static constexpr ::std::size_t kField_simdContactConstraints = 0x50u;
    static constexpr ::std::size_t kField_sims = 0x60u;
    static constexpr ::std::size_t kField_world = 0x68u;
    static constexpr ::std::size_t kField_bulletBodies = 0x70u;
    static constexpr ::std::size_t kField_states = 0x80u;
    static constexpr ::std::size_t kField_enlargedShapeCount = 0x88u;
    static constexpr ::std::size_t kField_inv_dt = 0x8Cu;
    static constexpr ::std::size_t kField_atomicSyncBits = 0x90u;
    static constexpr ::std::size_t kField_inv_h = 0x98u;
    static constexpr ::std::size_t kField_subStepCount = 0x9Cu;
    static constexpr ::std::size_t kField_contactSoftness = 0xA0u;
    static constexpr ::std::size_t kField_workerCount = 0xACu;
    static constexpr ::std::size_t kField_bulletBodyCount = 0xB0u;
    static constexpr ::std::size_t kField_staticSoftness = 0xB4u;
    static constexpr ::std::size_t kField_stageCount = 0xC0u;
    static constexpr ::std::size_t kField_enableWarmStarting = 0xC4u;
    static constexpr ::std::size_t kField_dummy2 = 0xC5u;
    static constexpr ::std::size_t kField_dummy1 = 0x105u;
    static constexpr ::std::size_t kField_h = 0x148u;
    static constexpr ::std::size_t kField_dt = 0x14Cu;
    static constexpr ::std::size_t kField_maxLinearVelocity = 0x150u;
    static constexpr ::std::size_t kField_restitutionThreshold = 0x154u;
    static constexpr ::std::size_t kField_activeColorCount = 0x158u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E82A7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2StepContext_TypeDefinitionIndex = 38372u;
#pragma pack(push, 1)
class B2StepContext : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* enlargedShapes; // 0x10
    ::std::uint8_t joints[0x10]; // 0x18 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2ArraySegment<RPG.LittleGameShare.HoyoPhysics.Box2D.B2JointSim>)
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ConstraintGraph graph; // 0x28
    ::std::uint8_t contacts[0x10]; // 0x30 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2ArraySegment<RPG.LittleGameShare.HoyoPhysics.Box2D.B2ContactSim>)
    ::std::uint8_t stages[0x10]; // 0x40 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2ArraySegment<RPG.LittleGameShare.HoyoPhysics.Box2D.B2SolverStage>)
    ::std::uint8_t simdContactConstraints[0x10]; // 0x50 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2ArraySegment<RPG.LittleGameShare.HoyoPhysics.Box2D.B2ContactConstraintSIMD>)
    ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodySim*>* sims; // 0x60
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* world; // 0x68
    ::std::uint8_t bulletBodies[0x10]; // 0x70 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2ArraySegment<System.Int32>)
    ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyState*>* states; // 0x80
    ::System::Int32 enlargedShapeCount; // 0x88
    ::System::Single inv_dt; // 0x8C
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AtomicU32 atomicSyncBits; // 0x90
    ::System::Single inv_h; // 0x98
    ::System::Int32 subStepCount; // 0x9C
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Softness contactSoftness; // 0xA0
    ::System::Int32 workerCount; // 0xAC
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AtomicInt bulletBodyCount; // 0xB0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Softness staticSoftness; // 0xB4
    ::System::Int32 stageCount; // 0xC0
    ::System::Boolean enableWarmStarting; // 0xC4
    ::std::uint8_t dummy2[0x40]; // 0xC5 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2FixedArray64<System.Byte>)
    ::std::uint8_t dummy1[0x40]; // 0x105 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2FixedArray64<System.Byte>)
    ::std::uint8_t _pad_0x145[0x3];
    ::System::Single h; // 0x148
    ::System::Single dt; // 0x14C
    ::System::Single maxLinearVelocity; // 0x150
    ::System::Single restitutionThreshold; // 0x154
    ::System::Int32 activeColorCount; // 0x158
    ::std::uint8_t _tail_pad_0x15C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E82A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2STEPCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2STEPCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2StepContext) == 0x160, "B2StepContext size mismatch");
static_assert(offsetof(B2StepContext, enlargedShapes) == 0x10, "B2StepContext.enlargedShapes offset mismatch");
static_assert(offsetof(B2StepContext, joints) == 0x18, "B2StepContext.joints offset mismatch");
static_assert(offsetof(B2StepContext, graph) == 0x28, "B2StepContext.graph offset mismatch");
static_assert(offsetof(B2StepContext, contacts) == 0x30, "B2StepContext.contacts offset mismatch");
static_assert(offsetof(B2StepContext, stages) == 0x40, "B2StepContext.stages offset mismatch");
static_assert(offsetof(B2StepContext, simdContactConstraints) == 0x50, "B2StepContext.simdContactConstraints offset mismatch");
static_assert(offsetof(B2StepContext, sims) == 0x60, "B2StepContext.sims offset mismatch");
static_assert(offsetof(B2StepContext, world) == 0x68, "B2StepContext.world offset mismatch");
static_assert(offsetof(B2StepContext, bulletBodies) == 0x70, "B2StepContext.bulletBodies offset mismatch");
static_assert(offsetof(B2StepContext, states) == 0x80, "B2StepContext.states offset mismatch");
static_assert(offsetof(B2StepContext, enlargedShapeCount) == 0x88, "B2StepContext.enlargedShapeCount offset mismatch");
static_assert(offsetof(B2StepContext, inv_dt) == 0x8C, "B2StepContext.inv_dt offset mismatch");
static_assert(offsetof(B2StepContext, atomicSyncBits) == 0x90, "B2StepContext.atomicSyncBits offset mismatch");
static_assert(offsetof(B2StepContext, inv_h) == 0x98, "B2StepContext.inv_h offset mismatch");
static_assert(offsetof(B2StepContext, subStepCount) == 0x9C, "B2StepContext.subStepCount offset mismatch");
static_assert(offsetof(B2StepContext, contactSoftness) == 0xA0, "B2StepContext.contactSoftness offset mismatch");
static_assert(offsetof(B2StepContext, workerCount) == 0xAC, "B2StepContext.workerCount offset mismatch");
static_assert(offsetof(B2StepContext, bulletBodyCount) == 0xB0, "B2StepContext.bulletBodyCount offset mismatch");
static_assert(offsetof(B2StepContext, staticSoftness) == 0xB4, "B2StepContext.staticSoftness offset mismatch");
static_assert(offsetof(B2StepContext, stageCount) == 0xC0, "B2StepContext.stageCount offset mismatch");
static_assert(offsetof(B2StepContext, enableWarmStarting) == 0xC4, "B2StepContext.enableWarmStarting offset mismatch");
static_assert(offsetof(B2StepContext, dummy2) == 0xC5, "B2StepContext.dummy2 offset mismatch");
static_assert(offsetof(B2StepContext, dummy1) == 0x105, "B2StepContext.dummy1 offset mismatch");
static_assert(offsetof(B2StepContext, h) == 0x148, "B2StepContext.h offset mismatch");
static_assert(offsetof(B2StepContext, dt) == 0x14C, "B2StepContext.dt offset mismatch");
static_assert(offsetof(B2StepContext, maxLinearVelocity) == 0x150, "B2StepContext.maxLinearVelocity offset mismatch");
static_assert(offsetof(B2StepContext, restitutionThreshold) == 0x154, "B2StepContext.restitutionThreshold offset mismatch");
static_assert(offsetof(B2StepContext, activeColorCount) == 0x158, "B2StepContext.activeColorCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
