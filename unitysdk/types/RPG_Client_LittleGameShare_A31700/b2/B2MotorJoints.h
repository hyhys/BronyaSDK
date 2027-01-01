#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2JointId.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2MOTORJOINT_SETMAXFORCE_OFFSET UNITYSDK_OFFSET(0x1E810560)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2MOTORJOINT_GETMAXFORCE_OFFSET UNITYSDK_OFFSET(0x1E810610)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2MOTORJOINT_SETMAXTORQUE_OFFSET UNITYSDK_OFFSET(0x1E810660)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2MOTORJOINT_GETMAXTORQUE_OFFSET UNITYSDK_OFFSET(0x1E810710)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2MOTORJOINT_SETCORRECTIONFACTOR_OFFSET UNITYSDK_OFFSET(0x1E810760)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2MOTORJOINT_GETCORRECTIONFACTOR_OFFSET UNITYSDK_OFFSET(0x1E810830)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2GETMOTORJOINTFORCE_OFFSET UNITYSDK_OFFSET(0x1E806250)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2GETMOTORJOINTTORQUE_OFFSET UNITYSDK_OFFSET(0x1E8066C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2PREPAREMOTORJOINT_OFFSET UNITYSDK_OFFSET(0x1E807510)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2WARMSTARTMOTORJOINT_OFFSET UNITYSDK_OFFSET(0x1E808980)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2SOLVEMOTORJOINT_OFFSET UNITYSDK_OFFSET(0x1E809930)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2MotorJoints_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38302u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_b2MotorJoint_SetMaxForce = 0x1E810560u;
    static constexpr ::std::uintptr_t kRva_b2MotorJoint_GetMaxForce = 0x1E810610u;
    static constexpr ::std::uintptr_t kRva_b2MotorJoint_SetMaxTorque = 0x1E810660u;
    static constexpr ::std::uintptr_t kRva_b2MotorJoint_GetMaxTorque = 0x1E810710u;
    static constexpr ::std::uintptr_t kRva_b2MotorJoint_SetCorrectionFactor = 0x1E810760u;
    static constexpr ::std::uintptr_t kRva_b2MotorJoint_GetCorrectionFactor = 0x1E810830u;
    static constexpr ::std::uintptr_t kRva_b2GetMotorJointForce = 0x1E806250u;
    static constexpr ::std::uintptr_t kRva_b2GetMotorJointTorque = 0x1E8066C0u;
    static constexpr ::std::uintptr_t kRva_b2PrepareMotorJoint = 0x1E807510u;
    static constexpr ::std::uintptr_t kRva_b2WarmStartMotorJoint = 0x1E808980u;
    static constexpr ::std::uintptr_t kRva_b2SolveMotorJoint = 0x1E809930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2MotorJoints_TypeDefinitionIndex = 38302u;
#pragma pack(push, 1)
class B2MotorJoints : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_b2MotorJoint_SetMaxForce = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2MotorJoint_SetMaxForce { static constexpr ::std::uintptr_t rva = 0x1E810560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MotorJoint_SetMaxForce"; using Fn = Fn_b2MotorJoint_SetMaxForce; };
    static ::System::Void b2MotorJoint_SetMaxForce(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2MOTORJOINT_SETMAXFORCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2MOTORJOINT_SETMAXFORCE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MotorJoint_GetMaxForce = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2MotorJoint_GetMaxForce { static constexpr ::std::uintptr_t rva = 0x1E810610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MotorJoint_GetMaxForce"; using Fn = Fn_b2MotorJoint_GetMaxForce; };
    static ::System::Single b2MotorJoint_GetMaxForce(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2MOTORJOINT_GETMAXFORCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2MOTORJOINT_GETMAXFORCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2MotorJoint_SetMaxTorque = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2MotorJoint_SetMaxTorque { static constexpr ::std::uintptr_t rva = 0x1E810660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MotorJoint_SetMaxTorque"; using Fn = Fn_b2MotorJoint_SetMaxTorque; };
    static ::System::Void b2MotorJoint_SetMaxTorque(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2MOTORJOINT_SETMAXTORQUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2MOTORJOINT_SETMAXTORQUE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MotorJoint_GetMaxTorque = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2MotorJoint_GetMaxTorque { static constexpr ::std::uintptr_t rva = 0x1E810710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MotorJoint_GetMaxTorque"; using Fn = Fn_b2MotorJoint_GetMaxTorque; };
    static ::System::Single b2MotorJoint_GetMaxTorque(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2MOTORJOINT_GETMAXTORQUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2MOTORJOINT_GETMAXTORQUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2MotorJoint_SetCorrectionFactor = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2MotorJoint_SetCorrectionFactor { static constexpr ::std::uintptr_t rva = 0x1E810760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MotorJoint_SetCorrectionFactor"; using Fn = Fn_b2MotorJoint_SetCorrectionFactor; };
    static ::System::Void b2MotorJoint_SetCorrectionFactor(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2MOTORJOINT_SETCORRECTIONFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2MOTORJOINT_SETCORRECTIONFACTOR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MotorJoint_GetCorrectionFactor = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2MotorJoint_GetCorrectionFactor { static constexpr ::std::uintptr_t rva = 0x1E810830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MotorJoint_GetCorrectionFactor"; using Fn = Fn_b2MotorJoint_GetCorrectionFactor; };
    static ::System::Single b2MotorJoint_GetCorrectionFactor(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2MOTORJOINT_GETCORRECTIONFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2MOTORJOINT_GETCORRECTIONFACTOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2GetMotorJointForce = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, const ::MethodInfo*);
    struct Hook_b2GetMotorJointForce { static constexpr ::std::uintptr_t rva = 0x1E806250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetMotorJointForce"; using Fn = Fn_b2GetMotorJointForce; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2GetMotorJointForce(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2GETMOTORJOINTFORCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2GETMOTORJOINTFORCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2GetMotorJointTorque = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, const ::MethodInfo*);
    struct Hook_b2GetMotorJointTorque { static constexpr ::std::uintptr_t rva = 0x1E8066C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetMotorJointTorque"; using Fn = Fn_b2GetMotorJointTorque; };
    static ::System::Single b2GetMotorJointTorque(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2GETMOTORJOINTTORQUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2GETMOTORJOINTTORQUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2PrepareMotorJoint = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*);
    struct Hook_b2PrepareMotorJoint { static constexpr ::std::uintptr_t rva = 0x1E807510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2PrepareMotorJoint"; using Fn = Fn_b2PrepareMotorJoint; };
    static ::System::Void b2PrepareMotorJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2PREPAREMOTORJOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2PREPAREMOTORJOINT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2WarmStartMotorJoint = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*);
    struct Hook_b2WarmStartMotorJoint { static constexpr ::std::uintptr_t rva = 0x1E808980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2WarmStartMotorJoint"; using Fn = Fn_b2WarmStartMotorJoint; };
    static ::System::Void b2WarmStartMotorJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2WARMSTARTMOTORJOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2WARMSTARTMOTORJOINT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2SolveMotorJoint = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*);
    struct Hook_b2SolveMotorJoint { static constexpr ::std::uintptr_t rva = 0x1E809930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SolveMotorJoint"; using Fn = Fn_b2SolveMotorJoint; };
    static ::System::Void b2SolveMotorJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2SOLVEMOTORJOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOTORJOINTS_B2SOLVEMOTORJOINT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2MotorJoints) == 0x10, "B2MotorJoints size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
