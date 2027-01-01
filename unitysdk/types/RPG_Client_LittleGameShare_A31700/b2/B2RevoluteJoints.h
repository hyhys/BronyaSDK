#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2JointId.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_ENABLESPRING_OFFSET UNITYSDK_OFFSET(0x1E812380)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_ISSPRINGENABLED_OFFSET UNITYSDK_OFFSET(0x1E8123F0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_SETSPRINGHERTZ_OFFSET UNITYSDK_OFFSET(0x1E812450)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_GETSPRINGHERTZ_OFFSET UNITYSDK_OFFSET(0x1E8124B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_SETSPRINGDAMPINGRATIO_OFFSET UNITYSDK_OFFSET(0x1E812500)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_GETSPRINGDAMPINGRATIO_OFFSET UNITYSDK_OFFSET(0x1E812560)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_SETTARGETANGLE_OFFSET UNITYSDK_OFFSET(0x1E8125B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_GETTARGETANGLE_OFFSET UNITYSDK_OFFSET(0x1E812610)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_GETANGLE_OFFSET UNITYSDK_OFFSET(0x1E812660)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_ENABLELIMIT_OFFSET UNITYSDK_OFFSET(0x1E812800)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_ISLIMITENABLED_OFFSET UNITYSDK_OFFSET(0x1E812870)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_GETLOWERLIMIT_OFFSET UNITYSDK_OFFSET(0x1E8128D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_GETUPPERLIMIT_OFFSET UNITYSDK_OFFSET(0x1E812920)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_SETLIMITS_OFFSET UNITYSDK_OFFSET(0x1E812970)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_ENABLEMOTOR_OFFSET UNITYSDK_OFFSET(0x1E812A60)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_ISMOTORENABLED_OFFSET UNITYSDK_OFFSET(0x1E812AD0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_SETMOTORSPEED_OFFSET UNITYSDK_OFFSET(0x1E812B30)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_GETMOTORSPEED_OFFSET UNITYSDK_OFFSET(0x1E812B90)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_GETMOTORTORQUE_OFFSET UNITYSDK_OFFSET(0x1E812BE0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_SETMAXMOTORTORQUE_OFFSET UNITYSDK_OFFSET(0x1E812C40)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_GETMAXMOTORTORQUE_OFFSET UNITYSDK_OFFSET(0x1E812CA0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2GETREVOLUTEJOINTFORCE_OFFSET UNITYSDK_OFFSET(0x1E8064F0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2GETREVOLUTEJOINTTORQUE_OFFSET UNITYSDK_OFFSET(0x1E806750)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2PREPAREREVOLUTEJOINT_OFFSET UNITYSDK_OFFSET(0x1E808490)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2WARMSTARTREVOLUTEJOINT_OFFSET UNITYSDK_OFFSET(0x1E809500)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2SOLVEREVOLUTEJOINT_OFFSET UNITYSDK_OFFSET(0x1E80B5B0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2RevoluteJoints_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38328u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_b2RevoluteJoint_EnableSpring = 0x1E812380u;
    static constexpr ::std::uintptr_t kRva_b2RevoluteJoint_IsSpringEnabled = 0x1E8123F0u;
    static constexpr ::std::uintptr_t kRva_b2RevoluteJoint_SetSpringHertz = 0x1E812450u;
    static constexpr ::std::uintptr_t kRva_b2RevoluteJoint_GetSpringHertz = 0x1E8124B0u;
    static constexpr ::std::uintptr_t kRva_b2RevoluteJoint_SetSpringDampingRatio = 0x1E812500u;
    static constexpr ::std::uintptr_t kRva_b2RevoluteJoint_GetSpringDampingRatio = 0x1E812560u;
    static constexpr ::std::uintptr_t kRva_b2RevoluteJoint_SetTargetAngle = 0x1E8125B0u;
    static constexpr ::std::uintptr_t kRva_b2RevoluteJoint_GetTargetAngle = 0x1E812610u;
    static constexpr ::std::uintptr_t kRva_b2RevoluteJoint_GetAngle = 0x1E812660u;
    static constexpr ::std::uintptr_t kRva_b2RevoluteJoint_EnableLimit = 0x1E812800u;
    static constexpr ::std::uintptr_t kRva_b2RevoluteJoint_IsLimitEnabled = 0x1E812870u;
    static constexpr ::std::uintptr_t kRva_b2RevoluteJoint_GetLowerLimit = 0x1E8128D0u;
    static constexpr ::std::uintptr_t kRva_b2RevoluteJoint_GetUpperLimit = 0x1E812920u;
    static constexpr ::std::uintptr_t kRva_b2RevoluteJoint_SetLimits = 0x1E812970u;
    static constexpr ::std::uintptr_t kRva_b2RevoluteJoint_EnableMotor = 0x1E812A60u;
    static constexpr ::std::uintptr_t kRva_b2RevoluteJoint_IsMotorEnabled = 0x1E812AD0u;
    static constexpr ::std::uintptr_t kRva_b2RevoluteJoint_SetMotorSpeed = 0x1E812B30u;
    static constexpr ::std::uintptr_t kRva_b2RevoluteJoint_GetMotorSpeed = 0x1E812B90u;
    static constexpr ::std::uintptr_t kRva_b2RevoluteJoint_GetMotorTorque = 0x1E812BE0u;
    static constexpr ::std::uintptr_t kRva_b2RevoluteJoint_SetMaxMotorTorque = 0x1E812C40u;
    static constexpr ::std::uintptr_t kRva_b2RevoluteJoint_GetMaxMotorTorque = 0x1E812CA0u;
    static constexpr ::std::uintptr_t kRva_b2GetRevoluteJointForce = 0x1E8064F0u;
    static constexpr ::std::uintptr_t kRva_b2GetRevoluteJointTorque = 0x1E806750u;
    static constexpr ::std::uintptr_t kRva_b2PrepareRevoluteJoint = 0x1E808490u;
    static constexpr ::std::uintptr_t kRva_b2WarmStartRevoluteJoint = 0x1E809500u;
    static constexpr ::std::uintptr_t kRva_b2SolveRevoluteJoint = 0x1E80B5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2RevoluteJoints_TypeDefinitionIndex = 38328u;
#pragma pack(push, 1)
class B2RevoluteJoints : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_b2RevoluteJoint_EnableSpring = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2RevoluteJoint_EnableSpring { static constexpr ::std::uintptr_t rva = 0x1E812380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RevoluteJoint_EnableSpring"; using Fn = Fn_b2RevoluteJoint_EnableSpring; };
    static ::System::Void b2RevoluteJoint_EnableSpring(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_ENABLESPRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_ENABLESPRING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2RevoluteJoint_IsSpringEnabled = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2RevoluteJoint_IsSpringEnabled { static constexpr ::std::uintptr_t rva = 0x1E8123F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RevoluteJoint_IsSpringEnabled"; using Fn = Fn_b2RevoluteJoint_IsSpringEnabled; };
    static ::System::Boolean b2RevoluteJoint_IsSpringEnabled(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_ISSPRINGENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_ISSPRINGENABLED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2RevoluteJoint_SetSpringHertz = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2RevoluteJoint_SetSpringHertz { static constexpr ::std::uintptr_t rva = 0x1E812450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RevoluteJoint_SetSpringHertz"; using Fn = Fn_b2RevoluteJoint_SetSpringHertz; };
    static ::System::Void b2RevoluteJoint_SetSpringHertz(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_SETSPRINGHERTZ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_SETSPRINGHERTZ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2RevoluteJoint_GetSpringHertz = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2RevoluteJoint_GetSpringHertz { static constexpr ::std::uintptr_t rva = 0x1E8124B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RevoluteJoint_GetSpringHertz"; using Fn = Fn_b2RevoluteJoint_GetSpringHertz; };
    static ::System::Single b2RevoluteJoint_GetSpringHertz(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_GETSPRINGHERTZ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_GETSPRINGHERTZ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2RevoluteJoint_SetSpringDampingRatio = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2RevoluteJoint_SetSpringDampingRatio { static constexpr ::std::uintptr_t rva = 0x1E812500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RevoluteJoint_SetSpringDampingRatio"; using Fn = Fn_b2RevoluteJoint_SetSpringDampingRatio; };
    static ::System::Void b2RevoluteJoint_SetSpringDampingRatio(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_SETSPRINGDAMPINGRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_SETSPRINGDAMPINGRATIO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2RevoluteJoint_GetSpringDampingRatio = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2RevoluteJoint_GetSpringDampingRatio { static constexpr ::std::uintptr_t rva = 0x1E812560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RevoluteJoint_GetSpringDampingRatio"; using Fn = Fn_b2RevoluteJoint_GetSpringDampingRatio; };
    static ::System::Single b2RevoluteJoint_GetSpringDampingRatio(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_GETSPRINGDAMPINGRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_GETSPRINGDAMPINGRATIO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2RevoluteJoint_SetTargetAngle = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2RevoluteJoint_SetTargetAngle { static constexpr ::std::uintptr_t rva = 0x1E8125B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RevoluteJoint_SetTargetAngle"; using Fn = Fn_b2RevoluteJoint_SetTargetAngle; };
    static ::System::Void b2RevoluteJoint_SetTargetAngle(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_SETTARGETANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_SETTARGETANGLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2RevoluteJoint_GetTargetAngle = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2RevoluteJoint_GetTargetAngle { static constexpr ::std::uintptr_t rva = 0x1E812610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RevoluteJoint_GetTargetAngle"; using Fn = Fn_b2RevoluteJoint_GetTargetAngle; };
    static ::System::Single b2RevoluteJoint_GetTargetAngle(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_GETTARGETANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_GETTARGETANGLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2RevoluteJoint_GetAngle = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2RevoluteJoint_GetAngle { static constexpr ::std::uintptr_t rva = 0x1E812660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RevoluteJoint_GetAngle"; using Fn = Fn_b2RevoluteJoint_GetAngle; };
    static ::System::Single b2RevoluteJoint_GetAngle(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_GETANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_GETANGLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2RevoluteJoint_EnableLimit = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2RevoluteJoint_EnableLimit { static constexpr ::std::uintptr_t rva = 0x1E812800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RevoluteJoint_EnableLimit"; using Fn = Fn_b2RevoluteJoint_EnableLimit; };
    static ::System::Void b2RevoluteJoint_EnableLimit(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_ENABLELIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_ENABLELIMIT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2RevoluteJoint_IsLimitEnabled = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2RevoluteJoint_IsLimitEnabled { static constexpr ::std::uintptr_t rva = 0x1E812870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RevoluteJoint_IsLimitEnabled"; using Fn = Fn_b2RevoluteJoint_IsLimitEnabled; };
    static ::System::Boolean b2RevoluteJoint_IsLimitEnabled(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_ISLIMITENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_ISLIMITENABLED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2RevoluteJoint_GetLowerLimit = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2RevoluteJoint_GetLowerLimit { static constexpr ::std::uintptr_t rva = 0x1E8128D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RevoluteJoint_GetLowerLimit"; using Fn = Fn_b2RevoluteJoint_GetLowerLimit; };
    static ::System::Single b2RevoluteJoint_GetLowerLimit(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_GETLOWERLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_GETLOWERLIMIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2RevoluteJoint_GetUpperLimit = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2RevoluteJoint_GetUpperLimit { static constexpr ::std::uintptr_t rva = 0x1E812920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RevoluteJoint_GetUpperLimit"; using Fn = Fn_b2RevoluteJoint_GetUpperLimit; };
    static ::System::Single b2RevoluteJoint_GetUpperLimit(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_GETUPPERLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_GETUPPERLIMIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2RevoluteJoint_SetLimits = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_b2RevoluteJoint_SetLimits { static constexpr ::std::uintptr_t rva = 0x1E812970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RevoluteJoint_SetLimits"; using Fn = Fn_b2RevoluteJoint_SetLimits; };
    static ::System::Void b2RevoluteJoint_SetLimits(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_SETLIMITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_SETLIMITS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2RevoluteJoint_EnableMotor = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2RevoluteJoint_EnableMotor { static constexpr ::std::uintptr_t rva = 0x1E812A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RevoluteJoint_EnableMotor"; using Fn = Fn_b2RevoluteJoint_EnableMotor; };
    static ::System::Void b2RevoluteJoint_EnableMotor(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_ENABLEMOTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_ENABLEMOTOR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2RevoluteJoint_IsMotorEnabled = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2RevoluteJoint_IsMotorEnabled { static constexpr ::std::uintptr_t rva = 0x1E812AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RevoluteJoint_IsMotorEnabled"; using Fn = Fn_b2RevoluteJoint_IsMotorEnabled; };
    static ::System::Boolean b2RevoluteJoint_IsMotorEnabled(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_ISMOTORENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_ISMOTORENABLED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2RevoluteJoint_SetMotorSpeed = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2RevoluteJoint_SetMotorSpeed { static constexpr ::std::uintptr_t rva = 0x1E812B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RevoluteJoint_SetMotorSpeed"; using Fn = Fn_b2RevoluteJoint_SetMotorSpeed; };
    static ::System::Void b2RevoluteJoint_SetMotorSpeed(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_SETMOTORSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_SETMOTORSPEED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2RevoluteJoint_GetMotorSpeed = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2RevoluteJoint_GetMotorSpeed { static constexpr ::std::uintptr_t rva = 0x1E812B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RevoluteJoint_GetMotorSpeed"; using Fn = Fn_b2RevoluteJoint_GetMotorSpeed; };
    static ::System::Single b2RevoluteJoint_GetMotorSpeed(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_GETMOTORSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_GETMOTORSPEED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2RevoluteJoint_GetMotorTorque = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2RevoluteJoint_GetMotorTorque { static constexpr ::std::uintptr_t rva = 0x1E812BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RevoluteJoint_GetMotorTorque"; using Fn = Fn_b2RevoluteJoint_GetMotorTorque; };
    static ::System::Single b2RevoluteJoint_GetMotorTorque(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_GETMOTORTORQUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_GETMOTORTORQUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2RevoluteJoint_SetMaxMotorTorque = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2RevoluteJoint_SetMaxMotorTorque { static constexpr ::std::uintptr_t rva = 0x1E812C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RevoluteJoint_SetMaxMotorTorque"; using Fn = Fn_b2RevoluteJoint_SetMaxMotorTorque; };
    static ::System::Void b2RevoluteJoint_SetMaxMotorTorque(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_SETMAXMOTORTORQUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_SETMAXMOTORTORQUE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2RevoluteJoint_GetMaxMotorTorque = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2RevoluteJoint_GetMaxMotorTorque { static constexpr ::std::uintptr_t rva = 0x1E812CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RevoluteJoint_GetMaxMotorTorque"; using Fn = Fn_b2RevoluteJoint_GetMaxMotorTorque; };
    static ::System::Single b2RevoluteJoint_GetMaxMotorTorque(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_GETMAXMOTORTORQUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2REVOLUTEJOINT_GETMAXMOTORTORQUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2GetRevoluteJointForce = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, const ::MethodInfo*);
    struct Hook_b2GetRevoluteJointForce { static constexpr ::std::uintptr_t rva = 0x1E8064F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetRevoluteJointForce"; using Fn = Fn_b2GetRevoluteJointForce; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2GetRevoluteJointForce(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2GETREVOLUTEJOINTFORCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2GETREVOLUTEJOINTFORCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2GetRevoluteJointTorque = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, const ::MethodInfo*);
    struct Hook_b2GetRevoluteJointTorque { static constexpr ::std::uintptr_t rva = 0x1E806750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetRevoluteJointTorque"; using Fn = Fn_b2GetRevoluteJointTorque; };
    static ::System::Single b2GetRevoluteJointTorque(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2GETREVOLUTEJOINTTORQUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2GETREVOLUTEJOINTTORQUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2PrepareRevoluteJoint = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*);
    struct Hook_b2PrepareRevoluteJoint { static constexpr ::std::uintptr_t rva = 0x1E808490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2PrepareRevoluteJoint"; using Fn = Fn_b2PrepareRevoluteJoint; };
    static ::System::Void b2PrepareRevoluteJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2PREPAREREVOLUTEJOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2PREPAREREVOLUTEJOINT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2WarmStartRevoluteJoint = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*);
    struct Hook_b2WarmStartRevoluteJoint { static constexpr ::std::uintptr_t rva = 0x1E809500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2WarmStartRevoluteJoint"; using Fn = Fn_b2WarmStartRevoluteJoint; };
    static ::System::Void b2WarmStartRevoluteJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2WARMSTARTREVOLUTEJOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2WARMSTARTREVOLUTEJOINT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2SolveRevoluteJoint = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2SolveRevoluteJoint { static constexpr ::std::uintptr_t rva = 0x1E80B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SolveRevoluteJoint"; using Fn = Fn_b2SolveRevoluteJoint; };
    static ::System::Void b2SolveRevoluteJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2SOLVEREVOLUTEJOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2REVOLUTEJOINTS_B2SOLVEREVOLUTEJOINT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2RevoluteJoints) == 0x10, "B2RevoluteJoints size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
