#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2BodyId.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2DistanceJointDef.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ExplosionDef.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2JointDef.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2JointId.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2JointPair.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2MotorJointDef.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2MouseJointDef.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2PrismaticJointDef.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2RevoluteJointDef.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Transform.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2WeldJointDef.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2WheelJointDef.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/b2FilterJointDef.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTJOINTDEF_OFFSET UNITYSDK_OFFSET(0x1E802DB0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTDISTANCEJOINTDEF_OFFSET UNITYSDK_OFFSET(0x1E802E40)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTMOTORJOINTDEF_OFFSET UNITYSDK_OFFSET(0x1E802FF0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTMOUSEJOINTDEF_OFFSET UNITYSDK_OFFSET(0x1E8030B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTFILTERJOINTDEF_OFFSET UNITYSDK_OFFSET(0x1E803170)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTPRISMATICJOINTDEF_OFFSET UNITYSDK_OFFSET(0x1E803220)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTREVOLUTEJOINTDEF_OFFSET UNITYSDK_OFFSET(0x1E8032D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTWELDJOINTDEF_OFFSET UNITYSDK_OFFSET(0x1E803380)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTWHEELJOINTDEF_OFFSET UNITYSDK_OFFSET(0x1E803430)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTEXPLOSIONDEF_OFFSET UNITYSDK_OFFSET(0x1E803510)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2GETJOINTFULLID_OFFSET UNITYSDK_OFFSET(0x1E803530)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2GETJOINTSIM_OFFSET UNITYSDK_OFFSET(0x1E803560)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2GETJOINTSIMCHECKTYPE_OFFSET UNITYSDK_OFFSET(0x1E7EA090)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DESTROYCONTACTSBETWEENBODIES_OFFSET UNITYSDK_OFFSET(0x1E803600)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2CREATEJOINT_OFFSET UNITYSDK_OFFSET(0x1E803830)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2CREATEDISTANCEJOINT_OFFSET UNITYSDK_OFFSET(0x1E8045C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2CREATEMOTORJOINT_OFFSET UNITYSDK_OFFSET(0x1E804870)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2CREATEMOUSEJOINT_OFFSET UNITYSDK_OFFSET(0x1E804A00)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2CREATEFILTERJOINT_OFFSET UNITYSDK_OFFSET(0x1E804B40)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2CREATEPRISMATICJOINT_OFFSET UNITYSDK_OFFSET(0x1E804C40)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2CREATEREVOLUTEJOINT_OFFSET UNITYSDK_OFFSET(0x1E804DD0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2CREATEWELDJOINT_OFFSET UNITYSDK_OFFSET(0x1E804FA0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2CREATEWHEELJOINT_OFFSET UNITYSDK_OFFSET(0x1E805110)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DESTROYJOINTINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E7C64E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DESTROYJOINT_OFFSET UNITYSDK_OFFSET(0x1E805280)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETTYPE_OFFSET UNITYSDK_OFFSET(0x1E8052D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETBODYA_OFFSET UNITYSDK_OFFSET(0x1E805310)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETBODYB_OFFSET UNITYSDK_OFFSET(0x1E805490)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_SETLOCALFRAMEA_OFFSET UNITYSDK_OFFSET(0x1E805610)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETLOCALFRAMEA_OFFSET UNITYSDK_OFFSET(0x1E805670)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_SETLOCALFRAMEB_OFFSET UNITYSDK_OFFSET(0x1E8056D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETLOCALFRAMEB_OFFSET UNITYSDK_OFFSET(0x1E805730)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_SETCOLLIDECONNECTED_OFFSET UNITYSDK_OFFSET(0x1E805790)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETCOLLIDECONNECTED_OFFSET UNITYSDK_OFFSET(0x1E8059C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_SETUSERDATA_OFFSET UNITYSDK_OFFSET(0x1E805A00)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETUSERDATA_OFFSET UNITYSDK_OFFSET(0x1E805A50)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_WAKEBODIES_OFFSET UNITYSDK_OFFSET(0x1E805A90)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2GETJOINTREACTION_OFFSET UNITYSDK_OFFSET(0x1E805CB0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2GETJOINTCONSTRAINTFORCE_OFFSET UNITYSDK_OFFSET(0x1E805FD0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2GETJOINTCONSTRAINTTORQUE_OFFSET UNITYSDK_OFFSET(0x1E806590)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETCONSTRAINTFORCE_OFFSET UNITYSDK_OFFSET(0x1E806790)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETCONSTRAINTTORQUE_OFFSET UNITYSDK_OFFSET(0x1E8067D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETLINEARSEPARATION_OFFSET UNITYSDK_OFFSET(0x1E806810)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETANGULARSEPARATION_OFFSET UNITYSDK_OFFSET(0x1E806DE0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_SETCONSTRAINTTUNING_OFFSET UNITYSDK_OFFSET(0x1E807060)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETCONSTRAINTTUNING_OFFSET UNITYSDK_OFFSET(0x1E8070D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_SETFORCETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1E807140)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETFORCETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1E8071A0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_SETTORQUETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1E8071F0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETTORQUETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1E807250)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2PREPAREJOINT_OFFSET UNITYSDK_OFFSET(0x1E8072A0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2WARMSTARTJOINT_OFFSET UNITYSDK_OFFSET(0x1E8088E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2SOLVEJOINT_OFFSET UNITYSDK_OFFSET(0x1E809890)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2PREPAREOVERFLOWJOINTS_OFFSET UNITYSDK_OFFSET(0x1E80BFC0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2WARMSTARTOVERFLOWJOINTS_OFFSET UNITYSDK_OFFSET(0x1E80C040)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2SOLVEOVERFLOWJOINTS_OFFSET UNITYSDK_OFFSET(0x1E80C0C0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Joints_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38291u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_b2DefaultJointDef = 0x1E802DB0u;
    static constexpr ::std::uintptr_t kRva_b2DefaultDistanceJointDef = 0x1E802E40u;
    static constexpr ::std::uintptr_t kRva_b2DefaultMotorJointDef = 0x1E802FF0u;
    static constexpr ::std::uintptr_t kRva_b2DefaultMouseJointDef = 0x1E8030B0u;
    static constexpr ::std::uintptr_t kRva_b2DefaultFilterJointDef = 0x1E803170u;
    static constexpr ::std::uintptr_t kRva_b2DefaultPrismaticJointDef = 0x1E803220u;
    static constexpr ::std::uintptr_t kRva_b2DefaultRevoluteJointDef = 0x1E8032D0u;
    static constexpr ::std::uintptr_t kRva_b2DefaultWeldJointDef = 0x1E803380u;
    static constexpr ::std::uintptr_t kRva_b2DefaultWheelJointDef = 0x1E803430u;
    static constexpr ::std::uintptr_t kRva_b2DefaultExplosionDef = 0x1E803510u;
    static constexpr ::std::uintptr_t kRva_b2GetJointFullId = 0x1E803530u;
    static constexpr ::std::uintptr_t kRva_b2GetJointSim = 0x1E803560u;
    static constexpr ::std::uintptr_t kRva_b2GetJointSimCheckType = 0x1E7EA090u;
    static constexpr ::std::uintptr_t kRva_b2DestroyContactsBetweenBodies = 0x1E803600u;
    static constexpr ::std::uintptr_t kRva_b2CreateJoint = 0x1E803830u;
    static constexpr ::std::uintptr_t kRva_b2CreateDistanceJoint = 0x1E8045C0u;
    static constexpr ::std::uintptr_t kRva_b2CreateMotorJoint = 0x1E804870u;
    static constexpr ::std::uintptr_t kRva_b2CreateMouseJoint = 0x1E804A00u;
    static constexpr ::std::uintptr_t kRva_b2CreateFilterJoint = 0x1E804B40u;
    static constexpr ::std::uintptr_t kRva_b2CreatePrismaticJoint = 0x1E804C40u;
    static constexpr ::std::uintptr_t kRva_b2CreateRevoluteJoint = 0x1E804DD0u;
    static constexpr ::std::uintptr_t kRva_b2CreateWeldJoint = 0x1E804FA0u;
    static constexpr ::std::uintptr_t kRva_b2CreateWheelJoint = 0x1E805110u;
    static constexpr ::std::uintptr_t kRva_b2DestroyJointInternal = 0x1E7C64E0u;
    static constexpr ::std::uintptr_t kRva_b2DestroyJoint = 0x1E805280u;
    static constexpr ::std::uintptr_t kRva_b2Joint_GetType = 0x1E8052D0u;
    static constexpr ::std::uintptr_t kRva_b2Joint_GetBodyA = 0x1E805310u;
    static constexpr ::std::uintptr_t kRva_b2Joint_GetBodyB = 0x1E805490u;
    static constexpr ::std::uintptr_t kRva_b2Joint_SetLocalFrameA = 0x1E805610u;
    static constexpr ::std::uintptr_t kRva_b2Joint_GetLocalFrameA = 0x1E805670u;
    static constexpr ::std::uintptr_t kRva_b2Joint_SetLocalFrameB = 0x1E8056D0u;
    static constexpr ::std::uintptr_t kRva_b2Joint_GetLocalFrameB = 0x1E805730u;
    static constexpr ::std::uintptr_t kRva_b2Joint_SetCollideConnected = 0x1E805790u;
    static constexpr ::std::uintptr_t kRva_b2Joint_GetCollideConnected = 0x1E8059C0u;
    static constexpr ::std::uintptr_t kRva_b2Joint_SetUserData = 0x1E805A00u;
    static constexpr ::std::uintptr_t kRva_b2Joint_GetUserData = 0x1E805A50u;
    static constexpr ::std::uintptr_t kRva_b2Joint_WakeBodies = 0x1E805A90u;
    static constexpr ::std::uintptr_t kRva_b2GetJointReaction = 0x1E805CB0u;
    static constexpr ::std::uintptr_t kRva_b2GetJointConstraintForce = 0x1E805FD0u;
    static constexpr ::std::uintptr_t kRva_b2GetJointConstraintTorque = 0x1E806590u;
    static constexpr ::std::uintptr_t kRva_b2Joint_GetConstraintForce = 0x1E806790u;
    static constexpr ::std::uintptr_t kRva_b2Joint_GetConstraintTorque = 0x1E8067D0u;
    static constexpr ::std::uintptr_t kRva_b2Joint_GetLinearSeparation = 0x1E806810u;
    static constexpr ::std::uintptr_t kRva_b2Joint_GetAngularSeparation = 0x1E806DE0u;
    static constexpr ::std::uintptr_t kRva_b2Joint_SetConstraintTuning = 0x1E807060u;
    static constexpr ::std::uintptr_t kRva_b2Joint_GetConstraintTuning = 0x1E8070D0u;
    static constexpr ::std::uintptr_t kRva_b2Joint_SetForceThreshold = 0x1E807140u;
    static constexpr ::std::uintptr_t kRva_b2Joint_GetForceThreshold = 0x1E8071A0u;
    static constexpr ::std::uintptr_t kRva_b2Joint_SetTorqueThreshold = 0x1E8071F0u;
    static constexpr ::std::uintptr_t kRva_b2Joint_GetTorqueThreshold = 0x1E807250u;
    static constexpr ::std::uintptr_t kRva_b2PrepareJoint = 0x1E8072A0u;
    static constexpr ::std::uintptr_t kRva_b2WarmStartJoint = 0x1E8088E0u;
    static constexpr ::std::uintptr_t kRva_b2SolveJoint = 0x1E809890u;
    static constexpr ::std::uintptr_t kRva_b2PrepareOverflowJoints = 0x1E80BFC0u;
    static constexpr ::std::uintptr_t kRva_b2WarmStartOverflowJoints = 0x1E80C040u;
    static constexpr ::std::uintptr_t kRva_b2SolveOverflowJoints = 0x1E80C0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Joints_TypeDefinitionIndex = 38291u;
#pragma pack(push, 1)
class B2Joints : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_b2DefaultJointDef = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointDef (*)(const ::MethodInfo*);
    struct Hook_b2DefaultJointDef { static constexpr ::std::uintptr_t rva = 0x1E802DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DefaultJointDef"; using Fn = Fn_b2DefaultJointDef; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointDef b2DefaultJointDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTJOINTDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointDef (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTJOINTDEF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_b2DefaultDistanceJointDef = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DistanceJointDef (*)(const ::MethodInfo*);
    struct Hook_b2DefaultDistanceJointDef { static constexpr ::std::uintptr_t rva = 0x1E802E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DefaultDistanceJointDef"; using Fn = Fn_b2DefaultDistanceJointDef; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DistanceJointDef b2DefaultDistanceJointDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTDISTANCEJOINTDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DistanceJointDef (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTDISTANCEJOINTDEF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_b2DefaultMotorJointDef = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MotorJointDef (*)(const ::MethodInfo*);
    struct Hook_b2DefaultMotorJointDef { static constexpr ::std::uintptr_t rva = 0x1E802FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DefaultMotorJointDef"; using Fn = Fn_b2DefaultMotorJointDef; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MotorJointDef b2DefaultMotorJointDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTMOTORJOINTDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MotorJointDef (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTMOTORJOINTDEF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_b2DefaultMouseJointDef = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MouseJointDef (*)(const ::MethodInfo*);
    struct Hook_b2DefaultMouseJointDef { static constexpr ::std::uintptr_t rva = 0x1E8030B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DefaultMouseJointDef"; using Fn = Fn_b2DefaultMouseJointDef; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MouseJointDef b2DefaultMouseJointDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTMOUSEJOINTDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MouseJointDef (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTMOUSEJOINTDEF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_b2DefaultFilterJointDef = ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2FilterJointDef (*)(const ::MethodInfo*);
    struct Hook_b2DefaultFilterJointDef { static constexpr ::std::uintptr_t rva = 0x1E803170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DefaultFilterJointDef"; using Fn = Fn_b2DefaultFilterJointDef; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2FilterJointDef b2DefaultFilterJointDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTFILTERJOINTDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::b2FilterJointDef (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTFILTERJOINTDEF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_b2DefaultPrismaticJointDef = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PrismaticJointDef (*)(const ::MethodInfo*);
    struct Hook_b2DefaultPrismaticJointDef { static constexpr ::std::uintptr_t rva = 0x1E803220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DefaultPrismaticJointDef"; using Fn = Fn_b2DefaultPrismaticJointDef; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PrismaticJointDef b2DefaultPrismaticJointDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTPRISMATICJOINTDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PrismaticJointDef (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTPRISMATICJOINTDEF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_b2DefaultRevoluteJointDef = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RevoluteJointDef (*)(const ::MethodInfo*);
    struct Hook_b2DefaultRevoluteJointDef { static constexpr ::std::uintptr_t rva = 0x1E8032D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DefaultRevoluteJointDef"; using Fn = Fn_b2DefaultRevoluteJointDef; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RevoluteJointDef b2DefaultRevoluteJointDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTREVOLUTEJOINTDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RevoluteJointDef (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTREVOLUTEJOINTDEF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_b2DefaultWeldJointDef = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WeldJointDef (*)(const ::MethodInfo*);
    struct Hook_b2DefaultWeldJointDef { static constexpr ::std::uintptr_t rva = 0x1E803380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DefaultWeldJointDef"; using Fn = Fn_b2DefaultWeldJointDef; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WeldJointDef b2DefaultWeldJointDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTWELDJOINTDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WeldJointDef (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTWELDJOINTDEF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_b2DefaultWheelJointDef = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WheelJointDef (*)(const ::MethodInfo*);
    struct Hook_b2DefaultWheelJointDef { static constexpr ::std::uintptr_t rva = 0x1E803430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DefaultWheelJointDef"; using Fn = Fn_b2DefaultWheelJointDef; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WheelJointDef b2DefaultWheelJointDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTWHEELJOINTDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WheelJointDef (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTWHEELJOINTDEF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_b2DefaultExplosionDef = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ExplosionDef (*)(const ::MethodInfo*);
    struct Hook_b2DefaultExplosionDef { static constexpr ::std::uintptr_t rva = 0x1E803510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DefaultExplosionDef"; using Fn = Fn_b2DefaultExplosionDef; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ExplosionDef b2DefaultExplosionDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTEXPLOSIONDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ExplosionDef (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DEFAULTEXPLOSIONDEF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_b2GetJointFullId = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2GetJointFullId { static constexpr ::std::uintptr_t rva = 0x1E803530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetJointFullId"; using Fn = Fn_b2GetJointFullId; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint* b2GetJointFullId(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2GETJOINTFULLID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2GETJOINTFULLID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2GetJointSim = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint*, const ::MethodInfo*);
    struct Hook_b2GetJointSim { static constexpr ::std::uintptr_t rva = 0x1E803560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetJointSim"; using Fn = Fn_b2GetJointSim; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* b2GetJointSim(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2GETJOINTSIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2GETJOINTSIM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2GetJointSimCheckType = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointType, const ::MethodInfo*);
    struct Hook_b2GetJointSimCheckType { static constexpr ::std::uintptr_t rva = 0x1E7EA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetJointSimCheckType"; using Fn = Fn_b2GetJointSimCheckType; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* b2GetJointSimCheckType(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2GETJOINTSIMCHECKTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2GETJOINTSIMCHECKTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2DestroyContactsBetweenBodies = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, const ::MethodInfo*);
    struct Hook_b2DestroyContactsBetweenBodies { static constexpr ::std::uintptr_t rva = 0x1E803600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DestroyContactsBetweenBodies"; using Fn = Fn_b2DestroyContactsBetweenBodies; };
    static ::System::Void b2DestroyContactsBetweenBodies(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DESTROYCONTACTSBETWEENBODIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DESTROYCONTACTSBETWEENBODIES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2CreateJoint = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointPair (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointDef*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointType, const ::MethodInfo*);
    struct Hook_b2CreateJoint { static constexpr ::std::uintptr_t rva = 0x1E803830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateJoint"; using Fn = Fn_b2CreateJoint; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointPair b2CreateJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointDef* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2CREATEJOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointPair (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointDef*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2CREATEJOINT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2CreateDistanceJoint = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DistanceJointDef*, const ::MethodInfo*);
    struct Hook_b2CreateDistanceJoint { static constexpr ::std::uintptr_t rva = 0x1E8045C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateDistanceJoint"; using Fn = Fn_b2CreateDistanceJoint; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId b2CreateDistanceJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DistanceJointDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2CREATEDISTANCEJOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DistanceJointDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2CREATEDISTANCEJOINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2CreateMotorJoint = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MotorJointDef*, const ::MethodInfo*);
    struct Hook_b2CreateMotorJoint { static constexpr ::std::uintptr_t rva = 0x1E804870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateMotorJoint"; using Fn = Fn_b2CreateMotorJoint; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId b2CreateMotorJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MotorJointDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2CREATEMOTORJOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MotorJointDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2CREATEMOTORJOINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2CreateMouseJoint = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MouseJointDef*, const ::MethodInfo*);
    struct Hook_b2CreateMouseJoint { static constexpr ::std::uintptr_t rva = 0x1E804A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateMouseJoint"; using Fn = Fn_b2CreateMouseJoint; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId b2CreateMouseJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MouseJointDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2CREATEMOUSEJOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MouseJointDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2CREATEMOUSEJOINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2CreateFilterJoint = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2FilterJointDef*, const ::MethodInfo*);
    struct Hook_b2CreateFilterJoint { static constexpr ::std::uintptr_t rva = 0x1E804B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateFilterJoint"; using Fn = Fn_b2CreateFilterJoint; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId b2CreateFilterJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2FilterJointDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2CREATEFILTERJOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2FilterJointDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2CREATEFILTERJOINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2CreatePrismaticJoint = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PrismaticJointDef*, const ::MethodInfo*);
    struct Hook_b2CreatePrismaticJoint { static constexpr ::std::uintptr_t rva = 0x1E804C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreatePrismaticJoint"; using Fn = Fn_b2CreatePrismaticJoint; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId b2CreatePrismaticJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PrismaticJointDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2CREATEPRISMATICJOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PrismaticJointDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2CREATEPRISMATICJOINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2CreateRevoluteJoint = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RevoluteJointDef*, const ::MethodInfo*);
    struct Hook_b2CreateRevoluteJoint { static constexpr ::std::uintptr_t rva = 0x1E804DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateRevoluteJoint"; using Fn = Fn_b2CreateRevoluteJoint; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId b2CreateRevoluteJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RevoluteJointDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2CREATEREVOLUTEJOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RevoluteJointDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2CREATEREVOLUTEJOINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2CreateWeldJoint = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WeldJointDef*, const ::MethodInfo*);
    struct Hook_b2CreateWeldJoint { static constexpr ::std::uintptr_t rva = 0x1E804FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateWeldJoint"; using Fn = Fn_b2CreateWeldJoint; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId b2CreateWeldJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WeldJointDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2CREATEWELDJOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WeldJointDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2CREATEWELDJOINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2CreateWheelJoint = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WheelJointDef*, const ::MethodInfo*);
    struct Hook_b2CreateWheelJoint { static constexpr ::std::uintptr_t rva = 0x1E805110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateWheelJoint"; using Fn = Fn_b2CreateWheelJoint; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId b2CreateWheelJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WheelJointDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2CREATEWHEELJOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WheelJointDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2CREATEWHEELJOINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2DestroyJointInternal = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2DestroyJointInternal { static constexpr ::std::uintptr_t rva = 0x1E7C64E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DestroyJointInternal"; using Fn = Fn_b2DestroyJointInternal; };
    static ::System::Void b2DestroyJointInternal(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DESTROYJOINTINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DESTROYJOINTINTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2DestroyJoint = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2DestroyJoint { static constexpr ::std::uintptr_t rva = 0x1E805280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DestroyJoint"; using Fn = Fn_b2DestroyJoint; };
    static ::System::Void b2DestroyJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DESTROYJOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2DESTROYJOINT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Joint_GetType = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointType (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2Joint_GetType { static constexpr ::std::uintptr_t rva = 0x1E8052D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Joint_GetType"; using Fn = Fn_b2Joint_GetType; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointType b2Joint_GetType(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointType (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Joint_GetBodyA = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2Joint_GetBodyA { static constexpr ::std::uintptr_t rva = 0x1E805310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Joint_GetBodyA"; using Fn = Fn_b2Joint_GetBodyA; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId b2Joint_GetBodyA(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETBODYA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETBODYA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Joint_GetBodyB = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2Joint_GetBodyB { static constexpr ::std::uintptr_t rva = 0x1E805490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Joint_GetBodyB"; using Fn = Fn_b2Joint_GetBodyB; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId b2Joint_GetBodyB(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETBODYB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETBODYB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Joint_SetLocalFrameA = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*);
    struct Hook_b2Joint_SetLocalFrameA { static constexpr ::std::uintptr_t rva = 0x1E805610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Joint_SetLocalFrameA"; using Fn = Fn_b2Joint_SetLocalFrameA; };
    static ::System::Void b2Joint_SetLocalFrameA(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_SETLOCALFRAMEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_SETLOCALFRAMEA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Joint_GetLocalFrameA = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2Joint_GetLocalFrameA { static constexpr ::std::uintptr_t rva = 0x1E805670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Joint_GetLocalFrameA"; using Fn = Fn_b2Joint_GetLocalFrameA; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform b2Joint_GetLocalFrameA(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETLOCALFRAMEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETLOCALFRAMEA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Joint_SetLocalFrameB = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*);
    struct Hook_b2Joint_SetLocalFrameB { static constexpr ::std::uintptr_t rva = 0x1E8056D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Joint_SetLocalFrameB"; using Fn = Fn_b2Joint_SetLocalFrameB; };
    static ::System::Void b2Joint_SetLocalFrameB(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_SETLOCALFRAMEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_SETLOCALFRAMEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Joint_GetLocalFrameB = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2Joint_GetLocalFrameB { static constexpr ::std::uintptr_t rva = 0x1E805730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Joint_GetLocalFrameB"; using Fn = Fn_b2Joint_GetLocalFrameB; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform b2Joint_GetLocalFrameB(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETLOCALFRAMEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETLOCALFRAMEB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Joint_SetCollideConnected = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2Joint_SetCollideConnected { static constexpr ::std::uintptr_t rva = 0x1E805790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Joint_SetCollideConnected"; using Fn = Fn_b2Joint_SetCollideConnected; };
    static ::System::Void b2Joint_SetCollideConnected(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_SETCOLLIDECONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_SETCOLLIDECONNECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Joint_GetCollideConnected = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2Joint_GetCollideConnected { static constexpr ::std::uintptr_t rva = 0x1E8059C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Joint_GetCollideConnected"; using Fn = Fn_b2Joint_GetCollideConnected; };
    static ::System::Boolean b2Joint_GetCollideConnected(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETCOLLIDECONNECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETCOLLIDECONNECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Joint_SetUserData = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2Joint_SetUserData { static constexpr ::std::uintptr_t rva = 0x1E805A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Joint_SetUserData"; using Fn = Fn_b2Joint_SetUserData; };
    static ::System::Void b2Joint_SetUserData(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_SETUSERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_SETUSERDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Joint_GetUserData = ::Il2CppObject* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2Joint_GetUserData { static constexpr ::std::uintptr_t rva = 0x1E805A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Joint_GetUserData"; using Fn = Fn_b2Joint_GetUserData; };
    static ::Il2CppObject* b2Joint_GetUserData(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETUSERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETUSERDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Joint_WakeBodies = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2Joint_WakeBodies { static constexpr ::std::uintptr_t rva = 0x1E805A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Joint_WakeBodies"; using Fn = Fn_b2Joint_WakeBodies; };
    static ::System::Void b2Joint_WakeBodies(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_WAKEBODIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_WAKEBODIES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2GetJointReaction = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::System::Single, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_b2GetJointReaction { static constexpr ::std::uintptr_t rva = 0x1E805CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetJointReaction"; using Fn = Fn_b2GetJointReaction; };
    static ::System::Void b2GetJointReaction(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* a1, ::System::Single a2, ::System::Single* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2GETJOINTREACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::System::Single, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2GETJOINTREACTION_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2GetJointConstraintForce = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint*, const ::MethodInfo*);
    struct Hook_b2GetJointConstraintForce { static constexpr ::std::uintptr_t rva = 0x1E805FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetJointConstraintForce"; using Fn = Fn_b2GetJointConstraintForce; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2GetJointConstraintForce(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2GETJOINTCONSTRAINTFORCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2GETJOINTCONSTRAINTFORCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2GetJointConstraintTorque = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint*, const ::MethodInfo*);
    struct Hook_b2GetJointConstraintTorque { static constexpr ::std::uintptr_t rva = 0x1E806590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetJointConstraintTorque"; using Fn = Fn_b2GetJointConstraintTorque; };
    static ::System::Single b2GetJointConstraintTorque(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2GETJOINTCONSTRAINTTORQUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2GETJOINTCONSTRAINTTORQUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Joint_GetConstraintForce = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2Joint_GetConstraintForce { static constexpr ::std::uintptr_t rva = 0x1E806790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Joint_GetConstraintForce"; using Fn = Fn_b2Joint_GetConstraintForce; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2Joint_GetConstraintForce(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETCONSTRAINTFORCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETCONSTRAINTFORCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Joint_GetConstraintTorque = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2Joint_GetConstraintTorque { static constexpr ::std::uintptr_t rva = 0x1E8067D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Joint_GetConstraintTorque"; using Fn = Fn_b2Joint_GetConstraintTorque; };
    static ::System::Single b2Joint_GetConstraintTorque(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETCONSTRAINTTORQUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETCONSTRAINTTORQUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Joint_GetLinearSeparation = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2Joint_GetLinearSeparation { static constexpr ::std::uintptr_t rva = 0x1E806810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Joint_GetLinearSeparation"; using Fn = Fn_b2Joint_GetLinearSeparation; };
    static ::System::Single b2Joint_GetLinearSeparation(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETLINEARSEPARATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETLINEARSEPARATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Joint_GetAngularSeparation = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2Joint_GetAngularSeparation { static constexpr ::std::uintptr_t rva = 0x1E806DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Joint_GetAngularSeparation"; using Fn = Fn_b2Joint_GetAngularSeparation; };
    static ::System::Single b2Joint_GetAngularSeparation(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETANGULARSEPARATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETANGULARSEPARATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Joint_SetConstraintTuning = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_b2Joint_SetConstraintTuning { static constexpr ::std::uintptr_t rva = 0x1E807060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Joint_SetConstraintTuning"; using Fn = Fn_b2Joint_SetConstraintTuning; };
    static ::System::Void b2Joint_SetConstraintTuning(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_SETCONSTRAINTTUNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_SETCONSTRAINTTUNING_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2Joint_GetConstraintTuning = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_b2Joint_GetConstraintTuning { static constexpr ::std::uintptr_t rva = 0x1E8070D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Joint_GetConstraintTuning"; using Fn = Fn_b2Joint_GetConstraintTuning; };
    static ::System::Void b2Joint_GetConstraintTuning(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Single* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETCONSTRAINTTUNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETCONSTRAINTTUNING_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2Joint_SetForceThreshold = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2Joint_SetForceThreshold { static constexpr ::std::uintptr_t rva = 0x1E807140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Joint_SetForceThreshold"; using Fn = Fn_b2Joint_SetForceThreshold; };
    static ::System::Void b2Joint_SetForceThreshold(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_SETFORCETHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_SETFORCETHRESHOLD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Joint_GetForceThreshold = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2Joint_GetForceThreshold { static constexpr ::std::uintptr_t rva = 0x1E8071A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Joint_GetForceThreshold"; using Fn = Fn_b2Joint_GetForceThreshold; };
    static ::System::Single b2Joint_GetForceThreshold(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETFORCETHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETFORCETHRESHOLD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Joint_SetTorqueThreshold = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2Joint_SetTorqueThreshold { static constexpr ::std::uintptr_t rva = 0x1E8071F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Joint_SetTorqueThreshold"; using Fn = Fn_b2Joint_SetTorqueThreshold; };
    static ::System::Void b2Joint_SetTorqueThreshold(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_SETTORQUETHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_SETTORQUETHRESHOLD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Joint_GetTorqueThreshold = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2Joint_GetTorqueThreshold { static constexpr ::std::uintptr_t rva = 0x1E807250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Joint_GetTorqueThreshold"; using Fn = Fn_b2Joint_GetTorqueThreshold; };
    static ::System::Single b2Joint_GetTorqueThreshold(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETTORQUETHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2JOINT_GETTORQUETHRESHOLD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2PrepareJoint = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*);
    struct Hook_b2PrepareJoint { static constexpr ::std::uintptr_t rva = 0x1E8072A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2PrepareJoint"; using Fn = Fn_b2PrepareJoint; };
    static ::System::Void b2PrepareJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2PREPAREJOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2PREPAREJOINT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2WarmStartJoint = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*);
    struct Hook_b2WarmStartJoint { static constexpr ::std::uintptr_t rva = 0x1E8088E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2WarmStartJoint"; using Fn = Fn_b2WarmStartJoint; };
    static ::System::Void b2WarmStartJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2WARMSTARTJOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2WARMSTARTJOINT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2SolveJoint = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2SolveJoint { static constexpr ::std::uintptr_t rva = 0x1E809890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SolveJoint"; using Fn = Fn_b2SolveJoint; };
    static ::System::Void b2SolveJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2SOLVEJOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2SOLVEJOINT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2PrepareOverflowJoints = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*);
    struct Hook_b2PrepareOverflowJoints { static constexpr ::std::uintptr_t rva = 0x1E80BFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2PrepareOverflowJoints"; using Fn = Fn_b2PrepareOverflowJoints; };
    static ::System::Void b2PrepareOverflowJoints(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2PREPAREOVERFLOWJOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2PREPAREOVERFLOWJOINTS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2WarmStartOverflowJoints = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*);
    struct Hook_b2WarmStartOverflowJoints { static constexpr ::std::uintptr_t rva = 0x1E80C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2WarmStartOverflowJoints"; using Fn = Fn_b2WarmStartOverflowJoints; };
    static ::System::Void b2WarmStartOverflowJoints(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2WARMSTARTOVERFLOWJOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2WARMSTARTOVERFLOWJOINTS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2SolveOverflowJoints = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2SolveOverflowJoints { static constexpr ::std::uintptr_t rva = 0x1E80C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SolveOverflowJoints"; using Fn = Fn_b2SolveOverflowJoints; };
    static ::System::Void b2SolveOverflowJoints(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2SOLVEOVERFLOWJOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTS_B2SOLVEOVERFLOWJOINTS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Joints) == 0x10, "B2Joints size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
