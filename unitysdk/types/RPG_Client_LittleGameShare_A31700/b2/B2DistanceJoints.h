#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2JointId.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_SETLENGTH_OFFSET UNITYSDK_OFFSET(0x1E7E9E80)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_GETLENGTH_OFFSET UNITYSDK_OFFSET(0x1E7EA0E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_ENABLELIMIT_OFFSET UNITYSDK_OFFSET(0x1E7EA130)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_ISLIMITENABLED_OFFSET UNITYSDK_OFFSET(0x1E7EA190)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_SETLENGTHRANGE_OFFSET UNITYSDK_OFFSET(0x1E7EA1E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_GETMINLENGTH_OFFSET UNITYSDK_OFFSET(0x1E7EA500)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_GETMAXLENGTH_OFFSET UNITYSDK_OFFSET(0x1E7EA550)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_GETCURRENTLENGTH_OFFSET UNITYSDK_OFFSET(0x1E7EA5A0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_ENABLESPRING_OFFSET UNITYSDK_OFFSET(0x1E7EA7B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_ISSPRINGENABLED_OFFSET UNITYSDK_OFFSET(0x1E7EA810)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_SETSPRINGHERTZ_OFFSET UNITYSDK_OFFSET(0x1E7EA860)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_SETSPRINGDAMPINGRATIO_OFFSET UNITYSDK_OFFSET(0x1E7EA8C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_GETSPRINGHERTZ_OFFSET UNITYSDK_OFFSET(0x1E7EA920)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_GETSPRINGDAMPINGRATIO_OFFSET UNITYSDK_OFFSET(0x1E7EA970)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_ENABLEMOTOR_OFFSET UNITYSDK_OFFSET(0x1E7EA9C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_ISMOTORENABLED_OFFSET UNITYSDK_OFFSET(0x1E7EAA20)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_SETMOTORSPEED_OFFSET UNITYSDK_OFFSET(0x1E7EAA70)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_GETMOTORSPEED_OFFSET UNITYSDK_OFFSET(0x1E7EAAD0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_GETMOTORFORCE_OFFSET UNITYSDK_OFFSET(0x1E7EAB20)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_SETMAXMOTORFORCE_OFFSET UNITYSDK_OFFSET(0x1E7EAB80)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_GETMAXMOTORFORCE_OFFSET UNITYSDK_OFFSET(0x1E7EABE0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2GETDISTANCEJOINTFORCE_OFFSET UNITYSDK_OFFSET(0x1E7EAC30)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2PREPAREDISTANCEJOINT_OFFSET UNITYSDK_OFFSET(0x1E7EAE50)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2WARMSTARTDISTANCEJOINT_OFFSET UNITYSDK_OFFSET(0x1E7EB320)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2SOLVEDISTANCEJOINT_OFFSET UNITYSDK_OFFSET(0x1E7EB7A0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2DistanceJoints_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38248u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_b2DistanceJoint_SetLength = 0x1E7E9E80u;
    static constexpr ::std::uintptr_t kRva_b2DistanceJoint_GetLength = 0x1E7EA0E0u;
    static constexpr ::std::uintptr_t kRva_b2DistanceJoint_EnableLimit = 0x1E7EA130u;
    static constexpr ::std::uintptr_t kRva_b2DistanceJoint_IsLimitEnabled = 0x1E7EA190u;
    static constexpr ::std::uintptr_t kRva_b2DistanceJoint_SetLengthRange = 0x1E7EA1E0u;
    static constexpr ::std::uintptr_t kRva_b2DistanceJoint_GetMinLength = 0x1E7EA500u;
    static constexpr ::std::uintptr_t kRva_b2DistanceJoint_GetMaxLength = 0x1E7EA550u;
    static constexpr ::std::uintptr_t kRva_b2DistanceJoint_GetCurrentLength = 0x1E7EA5A0u;
    static constexpr ::std::uintptr_t kRva_b2DistanceJoint_EnableSpring = 0x1E7EA7B0u;
    static constexpr ::std::uintptr_t kRva_b2DistanceJoint_IsSpringEnabled = 0x1E7EA810u;
    static constexpr ::std::uintptr_t kRva_b2DistanceJoint_SetSpringHertz = 0x1E7EA860u;
    static constexpr ::std::uintptr_t kRva_b2DistanceJoint_SetSpringDampingRatio = 0x1E7EA8C0u;
    static constexpr ::std::uintptr_t kRva_b2DistanceJoint_GetSpringHertz = 0x1E7EA920u;
    static constexpr ::std::uintptr_t kRva_b2DistanceJoint_GetSpringDampingRatio = 0x1E7EA970u;
    static constexpr ::std::uintptr_t kRva_b2DistanceJoint_EnableMotor = 0x1E7EA9C0u;
    static constexpr ::std::uintptr_t kRva_b2DistanceJoint_IsMotorEnabled = 0x1E7EAA20u;
    static constexpr ::std::uintptr_t kRva_b2DistanceJoint_SetMotorSpeed = 0x1E7EAA70u;
    static constexpr ::std::uintptr_t kRva_b2DistanceJoint_GetMotorSpeed = 0x1E7EAAD0u;
    static constexpr ::std::uintptr_t kRva_b2DistanceJoint_GetMotorForce = 0x1E7EAB20u;
    static constexpr ::std::uintptr_t kRva_b2DistanceJoint_SetMaxMotorForce = 0x1E7EAB80u;
    static constexpr ::std::uintptr_t kRva_b2DistanceJoint_GetMaxMotorForce = 0x1E7EABE0u;
    static constexpr ::std::uintptr_t kRva_b2GetDistanceJointForce = 0x1E7EAC30u;
    static constexpr ::std::uintptr_t kRva_b2PrepareDistanceJoint = 0x1E7EAE50u;
    static constexpr ::std::uintptr_t kRva_b2WarmStartDistanceJoint = 0x1E7EB320u;
    static constexpr ::std::uintptr_t kRva_b2SolveDistanceJoint = 0x1E7EB7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2DistanceJoints_TypeDefinitionIndex = 38248u;
#pragma pack(push, 1)
class B2DistanceJoints : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_b2DistanceJoint_SetLength = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2DistanceJoint_SetLength { static constexpr ::std::uintptr_t rva = 0x1E7E9E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DistanceJoint_SetLength"; using Fn = Fn_b2DistanceJoint_SetLength; };
    static ::System::Void b2DistanceJoint_SetLength(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_SETLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_SETLENGTH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2DistanceJoint_GetLength = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2DistanceJoint_GetLength { static constexpr ::std::uintptr_t rva = 0x1E7EA0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DistanceJoint_GetLength"; using Fn = Fn_b2DistanceJoint_GetLength; };
    static ::System::Single b2DistanceJoint_GetLength(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_GETLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_GETLENGTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2DistanceJoint_EnableLimit = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2DistanceJoint_EnableLimit { static constexpr ::std::uintptr_t rva = 0x1E7EA130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DistanceJoint_EnableLimit"; using Fn = Fn_b2DistanceJoint_EnableLimit; };
    static ::System::Void b2DistanceJoint_EnableLimit(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_ENABLELIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_ENABLELIMIT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2DistanceJoint_IsLimitEnabled = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2DistanceJoint_IsLimitEnabled { static constexpr ::std::uintptr_t rva = 0x1E7EA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DistanceJoint_IsLimitEnabled"; using Fn = Fn_b2DistanceJoint_IsLimitEnabled; };
    static ::System::Boolean b2DistanceJoint_IsLimitEnabled(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_ISLIMITENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_ISLIMITENABLED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2DistanceJoint_SetLengthRange = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_b2DistanceJoint_SetLengthRange { static constexpr ::std::uintptr_t rva = 0x1E7EA1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DistanceJoint_SetLengthRange"; using Fn = Fn_b2DistanceJoint_SetLengthRange; };
    static ::System::Void b2DistanceJoint_SetLengthRange(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_SETLENGTHRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_SETLENGTHRANGE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2DistanceJoint_GetMinLength = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2DistanceJoint_GetMinLength { static constexpr ::std::uintptr_t rva = 0x1E7EA500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DistanceJoint_GetMinLength"; using Fn = Fn_b2DistanceJoint_GetMinLength; };
    static ::System::Single b2DistanceJoint_GetMinLength(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_GETMINLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_GETMINLENGTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2DistanceJoint_GetMaxLength = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2DistanceJoint_GetMaxLength { static constexpr ::std::uintptr_t rva = 0x1E7EA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DistanceJoint_GetMaxLength"; using Fn = Fn_b2DistanceJoint_GetMaxLength; };
    static ::System::Single b2DistanceJoint_GetMaxLength(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_GETMAXLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_GETMAXLENGTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2DistanceJoint_GetCurrentLength = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2DistanceJoint_GetCurrentLength { static constexpr ::std::uintptr_t rva = 0x1E7EA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DistanceJoint_GetCurrentLength"; using Fn = Fn_b2DistanceJoint_GetCurrentLength; };
    static ::System::Single b2DistanceJoint_GetCurrentLength(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_GETCURRENTLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_GETCURRENTLENGTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2DistanceJoint_EnableSpring = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2DistanceJoint_EnableSpring { static constexpr ::std::uintptr_t rva = 0x1E7EA7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DistanceJoint_EnableSpring"; using Fn = Fn_b2DistanceJoint_EnableSpring; };
    static ::System::Void b2DistanceJoint_EnableSpring(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_ENABLESPRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_ENABLESPRING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2DistanceJoint_IsSpringEnabled = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2DistanceJoint_IsSpringEnabled { static constexpr ::std::uintptr_t rva = 0x1E7EA810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DistanceJoint_IsSpringEnabled"; using Fn = Fn_b2DistanceJoint_IsSpringEnabled; };
    static ::System::Boolean b2DistanceJoint_IsSpringEnabled(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_ISSPRINGENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_ISSPRINGENABLED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2DistanceJoint_SetSpringHertz = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2DistanceJoint_SetSpringHertz { static constexpr ::std::uintptr_t rva = 0x1E7EA860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DistanceJoint_SetSpringHertz"; using Fn = Fn_b2DistanceJoint_SetSpringHertz; };
    static ::System::Void b2DistanceJoint_SetSpringHertz(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_SETSPRINGHERTZ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_SETSPRINGHERTZ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2DistanceJoint_SetSpringDampingRatio = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2DistanceJoint_SetSpringDampingRatio { static constexpr ::std::uintptr_t rva = 0x1E7EA8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DistanceJoint_SetSpringDampingRatio"; using Fn = Fn_b2DistanceJoint_SetSpringDampingRatio; };
    static ::System::Void b2DistanceJoint_SetSpringDampingRatio(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_SETSPRINGDAMPINGRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_SETSPRINGDAMPINGRATIO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2DistanceJoint_GetSpringHertz = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2DistanceJoint_GetSpringHertz { static constexpr ::std::uintptr_t rva = 0x1E7EA920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DistanceJoint_GetSpringHertz"; using Fn = Fn_b2DistanceJoint_GetSpringHertz; };
    static ::System::Single b2DistanceJoint_GetSpringHertz(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_GETSPRINGHERTZ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_GETSPRINGHERTZ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2DistanceJoint_GetSpringDampingRatio = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2DistanceJoint_GetSpringDampingRatio { static constexpr ::std::uintptr_t rva = 0x1E7EA970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DistanceJoint_GetSpringDampingRatio"; using Fn = Fn_b2DistanceJoint_GetSpringDampingRatio; };
    static ::System::Single b2DistanceJoint_GetSpringDampingRatio(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_GETSPRINGDAMPINGRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_GETSPRINGDAMPINGRATIO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2DistanceJoint_EnableMotor = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2DistanceJoint_EnableMotor { static constexpr ::std::uintptr_t rva = 0x1E7EA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DistanceJoint_EnableMotor"; using Fn = Fn_b2DistanceJoint_EnableMotor; };
    static ::System::Void b2DistanceJoint_EnableMotor(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_ENABLEMOTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_ENABLEMOTOR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2DistanceJoint_IsMotorEnabled = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2DistanceJoint_IsMotorEnabled { static constexpr ::std::uintptr_t rva = 0x1E7EAA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DistanceJoint_IsMotorEnabled"; using Fn = Fn_b2DistanceJoint_IsMotorEnabled; };
    static ::System::Boolean b2DistanceJoint_IsMotorEnabled(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_ISMOTORENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_ISMOTORENABLED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2DistanceJoint_SetMotorSpeed = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2DistanceJoint_SetMotorSpeed { static constexpr ::std::uintptr_t rva = 0x1E7EAA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DistanceJoint_SetMotorSpeed"; using Fn = Fn_b2DistanceJoint_SetMotorSpeed; };
    static ::System::Void b2DistanceJoint_SetMotorSpeed(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_SETMOTORSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_SETMOTORSPEED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2DistanceJoint_GetMotorSpeed = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2DistanceJoint_GetMotorSpeed { static constexpr ::std::uintptr_t rva = 0x1E7EAAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DistanceJoint_GetMotorSpeed"; using Fn = Fn_b2DistanceJoint_GetMotorSpeed; };
    static ::System::Single b2DistanceJoint_GetMotorSpeed(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_GETMOTORSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_GETMOTORSPEED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2DistanceJoint_GetMotorForce = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2DistanceJoint_GetMotorForce { static constexpr ::std::uintptr_t rva = 0x1E7EAB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DistanceJoint_GetMotorForce"; using Fn = Fn_b2DistanceJoint_GetMotorForce; };
    static ::System::Single b2DistanceJoint_GetMotorForce(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_GETMOTORFORCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_GETMOTORFORCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2DistanceJoint_SetMaxMotorForce = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*);
    struct Hook_b2DistanceJoint_SetMaxMotorForce { static constexpr ::std::uintptr_t rva = 0x1E7EAB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DistanceJoint_SetMaxMotorForce"; using Fn = Fn_b2DistanceJoint_SetMaxMotorForce; };
    static ::System::Void b2DistanceJoint_SetMaxMotorForce(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_SETMAXMOTORFORCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_SETMAXMOTORFORCE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2DistanceJoint_GetMaxMotorForce = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2DistanceJoint_GetMaxMotorForce { static constexpr ::std::uintptr_t rva = 0x1E7EABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DistanceJoint_GetMaxMotorForce"; using Fn = Fn_b2DistanceJoint_GetMaxMotorForce; };
    static ::System::Single b2DistanceJoint_GetMaxMotorForce(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_GETMAXMOTORFORCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2DISTANCEJOINT_GETMAXMOTORFORCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2GetDistanceJointForce = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, const ::MethodInfo*);
    struct Hook_b2GetDistanceJointForce { static constexpr ::std::uintptr_t rva = 0x1E7EAC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetDistanceJointForce"; using Fn = Fn_b2GetDistanceJointForce; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2GetDistanceJointForce(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2GETDISTANCEJOINTFORCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2GETDISTANCEJOINTFORCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2PrepareDistanceJoint = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*);
    struct Hook_b2PrepareDistanceJoint { static constexpr ::std::uintptr_t rva = 0x1E7EAE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2PrepareDistanceJoint"; using Fn = Fn_b2PrepareDistanceJoint; };
    static ::System::Void b2PrepareDistanceJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2PREPAREDISTANCEJOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2PREPAREDISTANCEJOINT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2WarmStartDistanceJoint = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*);
    struct Hook_b2WarmStartDistanceJoint { static constexpr ::std::uintptr_t rva = 0x1E7EB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2WarmStartDistanceJoint"; using Fn = Fn_b2WarmStartDistanceJoint; };
    static ::System::Void b2WarmStartDistanceJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2WARMSTARTDISTANCEJOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2WARMSTARTDISTANCEJOINT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2SolveDistanceJoint = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2SolveDistanceJoint { static constexpr ::std::uintptr_t rva = 0x1E7EB7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SolveDistanceJoint"; using Fn = Fn_b2SolveDistanceJoint; };
    static ::System::Void b2SolveDistanceJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2SOLVEDISTANCEJOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DISTANCEJOINTS_B2SOLVEDISTANCEJOINT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2DistanceJoints) == 0x10, "B2DistanceJoints size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
