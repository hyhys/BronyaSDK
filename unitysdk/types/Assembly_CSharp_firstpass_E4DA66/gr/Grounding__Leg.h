#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/gr/GroundRaycastHit.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_FINALIK_GROUNDING_LEG_CTOR_OFFSET UNITYSDK_OFFSET(0xBA4FB40)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_GET_ISLOCKIKPOSITION_OFFSET UNITYSDK_OFFSET(0xBA52460)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_SET_ISLOCKIKPOSITION_OFFSET UNITYSDK_OFFSET(0xBA52470)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_GET_ISLOCKIKPHYSICS_OFFSET UNITYSDK_OFFSET(0xBA52480)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_SET_ISLOCKIKPHYSICS_OFFSET UNITYSDK_OFFSET(0xBA52490)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_GET_ISLASTLOCKIKPOSITION_OFFSET UNITYSDK_OFFSET(0xBA524A0)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_SET_ISLASTLOCKIKPOSITION_OFFSET UNITYSDK_OFFSET(0xBA524B0)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_GET_ISGROUNDED_OFFSET UNITYSDK_OFFSET(0xBA524C0)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_SET_ISGROUNDED_OFFSET UNITYSDK_OFFSET(0xBA524D0)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_GET_IKPOSITION_OFFSET UNITYSDK_OFFSET(0xBA524E0)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_SET_IKPOSITION_OFFSET UNITYSDK_OFFSET(0xBA52500)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_GET_ROTATIONOFFSET_OFFSET UNITYSDK_OFFSET(0xBA52520)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_SET_ROTATIONOFFSET_OFFSET UNITYSDK_OFFSET(0xBA52530)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_GET_INITIATED_OFFSET UNITYSDK_OFFSET(0xBA52540)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_SET_INITIATED_OFFSET UNITYSDK_OFFSET(0xBA52550)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_GET_HEIGHTFROMGROUND_OFFSET UNITYSDK_OFFSET(0xBA52560)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_SET_HEIGHTFROMGROUND_OFFSET UNITYSDK_OFFSET(0xBA52570)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_GET_VELOCITY_OFFSET UNITYSDK_OFFSET(0xBA52580)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_SET_VELOCITY_OFFSET UNITYSDK_OFFSET(0xBA525A0)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xBA525C0)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_SET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xBA525D0)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_GET_TOETRANSFORM_OFFSET UNITYSDK_OFFSET(0xBA525E0)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_SET_TOETRANSFORM_OFFSET UNITYSDK_OFFSET(0xBA525F0)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_GET_TIPPOINT_OFFSET UNITYSDK_OFFSET(0xBA52600)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_SET_TIPPOINT_OFFSET UNITYSDK_OFFSET(0xBA52610)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_GET_IKOFFSET_OFFSET UNITYSDK_OFFSET(0xBA52620)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_SET_IKOFFSET_OFFSET UNITYSDK_OFFSET(0xBA52630)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_GET_FOOTHEIGHT_OFFSET UNITYSDK_OFFSET(0xBA52640)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_INITIATE_OFFSET UNITYSDK_OFFSET(0xBA4FBC0)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_FINDTOEBONE_OFFSET UNITYSDK_OFFSET(0xBA52650)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_COPYTO_OFFSET UNITYSDK_OFFSET(0xBA4ED80)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_COPYFROM_OFFSET UNITYSDK_OFFSET(0xBA4EF90)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBA4F140)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_RESET_OFFSET UNITYSDK_OFFSET(0xBA51AC0)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_RESETPOSITION_OFFSET UNITYSDK_OFFSET(0xBA4F350)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_RESETPOSITIONIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xBA4F360)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_MOVEIKOFFSET_OFFSET UNITYSDK_OFFSET(0xBA50DA0)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_PROCESS_OFFSET UNITYSDK_OFFSET(0xBA4FF00)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_STEPUPFOOTOFFSET_OFFSET UNITYSDK_OFFSET(0xBA53B80)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_GET_STEPHEIGHTFROMGROUND_OFFSET UNITYSDK_OFFSET(0xBA53B30)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_GETLEGLOCKTRANSFORM_OFFSET UNITYSDK_OFFSET(0xBA52810)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_GETSPHEREHIT_OFFSET UNITYSDK_OFFSET(0xBA53150)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_GETRAYCASTHIT_OFFSET UNITYSDK_OFFSET(0xBA52D10)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_ROTATENORMAL_OFFSET UNITYSDK_OFFSET(0xBA54250)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_SETFOOTTOPOINT_OFFSET UNITYSDK_OFFSET(0xBA52F70)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_SETFOOTTOPLANE_OFFSET UNITYSDK_OFFSET(0xBA536D0)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_GETHEIGHTFROMGROUND_OFFSET UNITYSDK_OFFSET(0xBA542F0)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_ROTATEFOOT_OFFSET UNITYSDK_OFFSET(0xBA54500)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_GETROTATIONOFFSETTARGET_OFFSET UNITYSDK_OFFSET(0xBA54130)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_GET_ROOTYOFFSET_OFFSET UNITYSDK_OFFSET(0xBA52730)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_UPDATETRANSFORM_OFFSET UNITYSDK_OFFSET(0xBA52A20)
#define ROOTMOTION_FINALIK_GROUNDING_LEG_PROCESSROTATION_OFFSET UNITYSDK_OFFSET(0xBA50E00)

namespace RootMotion::FinalIK {
namespace offsets {
struct Grounding__Leg_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47866u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__transform_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_grounding = 0x18u;
    static constexpr ::std::size_t kField__toeTransform_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField__tipPoint_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_toHitNormal = 0x30u;
    static constexpr ::std::size_t kField_heelHit = 0x40u;
    static constexpr ::std::size_t kField_r = 0x64u;
    static constexpr ::std::size_t kField_transformPosition = 0x74u;
    static constexpr ::std::size_t kField__heightFromGround_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_deltaTime = 0x84u;
    static constexpr ::std::size_t kField_transformRotation = 0x88u;
    static constexpr ::std::size_t kField__rotationOffset_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_lastTime = 0xA8u;
    static constexpr ::std::size_t kField_lockRotation = 0xACu;
    static constexpr ::std::size_t kField_lastPosition = 0xBCu;
    static constexpr ::std::size_t kField__isGrounded_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField__isLockIKPosition_k_u_BackingField = 0xC9u;
    static constexpr ::std::size_t kField_m_IKPosition_k_u_BackingField = 0xCCu;
    static constexpr ::std::size_t kField_up = 0xD8u;
    static constexpr ::std::size_t kField__isLockIKPhysics_k_u_BackingField = 0xE4u;
    static constexpr ::std::size_t kField__isLastLockIKPosition_k_u_BackingField = 0xE5u;
    static constexpr ::std::size_t kField__initiated_k_u_BackingField = 0xE6u;
    static constexpr ::std::size_t kField_resetPositionFlag = 0xE7u;
    static constexpr ::std::size_t kField_lockPosition = 0xE8u;
    static constexpr ::std::size_t kField__velocity_k_u_BackingField = 0xF4u;
    static constexpr ::std::size_t kField_footHeight = 0x100u;
    static constexpr ::std::size_t kField_m_IKOffset_k_u_BackingField = 0x104u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA4FB40u;
    static constexpr ::std::uintptr_t kRva_get_isLockIKPosition = 0xBA52460u;
    static constexpr ::std::uintptr_t kRva_set_isLockIKPosition = 0xBA52470u;
    static constexpr ::std::uintptr_t kRva_get_isLockIKPhysics = 0xBA52480u;
    static constexpr ::std::uintptr_t kRva_set_isLockIKPhysics = 0xBA52490u;
    static constexpr ::std::uintptr_t kRva_get_isLastLockIKPosition = 0xBA524A0u;
    static constexpr ::std::uintptr_t kRva_set_isLastLockIKPosition = 0xBA524B0u;
    static constexpr ::std::uintptr_t kRva_get_isGrounded = 0xBA524C0u;
    static constexpr ::std::uintptr_t kRva_set_isGrounded = 0xBA524D0u;
    static constexpr ::std::uintptr_t kRva_get_IKPosition = 0xBA524E0u;
    static constexpr ::std::uintptr_t kRva_set_IKPosition = 0xBA52500u;
    static constexpr ::std::uintptr_t kRva_get_rotationOffset = 0xBA52520u;
    static constexpr ::std::uintptr_t kRva_set_rotationOffset = 0xBA52530u;
    static constexpr ::std::uintptr_t kRva_get_initiated = 0xBA52540u;
    static constexpr ::std::uintptr_t kRva_set_initiated = 0xBA52550u;
    static constexpr ::std::uintptr_t kRva_get_heightFromGround = 0xBA52560u;
    static constexpr ::std::uintptr_t kRva_set_heightFromGround = 0xBA52570u;
    static constexpr ::std::uintptr_t kRva_get_velocity = 0xBA52580u;
    static constexpr ::std::uintptr_t kRva_set_velocity = 0xBA525A0u;
    static constexpr ::std::uintptr_t kRva_get_transform = 0xBA525C0u;
    static constexpr ::std::uintptr_t kRva_set_transform = 0xBA525D0u;
    static constexpr ::std::uintptr_t kRva_get_toeTransform = 0xBA525E0u;
    static constexpr ::std::uintptr_t kRva_set_toeTransform = 0xBA525F0u;
    static constexpr ::std::uintptr_t kRva_get_tipPoint = 0xBA52600u;
    static constexpr ::std::uintptr_t kRva_set_tipPoint = 0xBA52610u;
    static constexpr ::std::uintptr_t kRva_get_IKOffset = 0xBA52620u;
    static constexpr ::std::uintptr_t kRva_set_IKOffset = 0xBA52630u;
    static constexpr ::std::uintptr_t kRva_get_FootHeight = 0xBA52640u;
    static constexpr ::std::uintptr_t kRva_Initiate = 0xBA4FBC0u;
    static constexpr ::std::uintptr_t kRva_FindToeBone = 0xBA52650u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0xBA4ED80u;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0xBA4EF90u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xBA4F140u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xBA51AC0u;
    static constexpr ::std::uintptr_t kRva_ResetPosition = 0xBA4F350u;
    static constexpr ::std::uintptr_t kRva_ResetPositionImmediately = 0xBA4F360u;
    static constexpr ::std::uintptr_t kRva_MoveIKOffset = 0xBA50DA0u;
    static constexpr ::std::uintptr_t kRva_Process = 0xBA4FF00u;
    static constexpr ::std::uintptr_t kRva_StepUpFootOffset = 0xBA53B80u;
    static constexpr ::std::uintptr_t kRva_get_stepHeightFromGround = 0xBA53B30u;
    static constexpr ::std::uintptr_t kRva_GetLegLockTransform = 0xBA52810u;
    static constexpr ::std::uintptr_t kRva_GetSphereHit = 0xBA53150u;
    static constexpr ::std::uintptr_t kRva_GetRaycastHit = 0xBA52D10u;
    static constexpr ::std::uintptr_t kRva_RotateNormal = 0xBA54250u;
    static constexpr ::std::uintptr_t kRva_SetFootToPoint = 0xBA52F70u;
    static constexpr ::std::uintptr_t kRva_SetFootToPlane = 0xBA536D0u;
    static constexpr ::std::uintptr_t kRva_GetHeightFromGround = 0xBA542F0u;
    static constexpr ::std::uintptr_t kRva_RotateFoot = 0xBA54500u;
    static constexpr ::std::uintptr_t kRva_GetRotationOffsetTarget = 0xBA54130u;
    static constexpr ::std::uintptr_t kRva_get_rootYOffset = 0xBA52730u;
    static constexpr ::std::uintptr_t kRva_UpdateTransform = 0xBA52A20u;
    static constexpr ::std::uintptr_t kRva_ProcessRotation = 0xBA50E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Grounding__Leg_TypeDefinitionIndex = 47866u;
#pragma pack(push, 1)
class Grounding__Leg : public ::Il2CppObject {
public:
    using PhysicsLockInfo = ::RootMotion::FinalIK::Grounding__Leg__PhysicsLockInfo;
    ::UnityEngine::Transform* _transform_k_u_BackingField; // 0x10
    ::RootMotion::FinalIK::Grounding* grounding; // 0x18
    ::UnityEngine::Transform* _toeTransform_k_u_BackingField; // 0x20
    ::RootMotion::FinalIK::IKSolver__TipPoint* _tipPoint_k_u_BackingField; // 0x28
    ::UnityEngine::Quaternion toHitNormal; // 0x30
    ::RootMotion::FinalIK::GroundRaycastHit heelHit; // 0x40
    ::UnityEngine::Quaternion r; // 0x64
    ::UnityEngine::Vector3 transformPosition; // 0x74
    ::System::Single _heightFromGround_k_u_BackingField; // 0x80
    ::System::Single deltaTime; // 0x84
    ::UnityEngine::Quaternion transformRotation; // 0x88
    ::UnityEngine::Quaternion _rotationOffset_k_u_BackingField; // 0x98
    ::System::Single lastTime; // 0xA8
    ::UnityEngine::Quaternion lockRotation; // 0xAC
    ::UnityEngine::Vector3 lastPosition; // 0xBC
    ::System::Boolean _isGrounded_k_u_BackingField; // 0xC8
    ::System::Boolean _isLockIKPosition_k_u_BackingField; // 0xC9
    ::std::uint8_t _pad_0xCA[0x2];
    ::UnityEngine::Vector3 m_IKPosition_k_u_BackingField; // 0xCC
    ::UnityEngine::Vector3 up; // 0xD8
    ::System::Boolean _isLockIKPhysics_k_u_BackingField; // 0xE4
    ::System::Boolean _isLastLockIKPosition_k_u_BackingField; // 0xE5
    ::System::Boolean _initiated_k_u_BackingField; // 0xE6
    ::System::Boolean resetPositionFlag; // 0xE7
    ::UnityEngine::Vector3 lockPosition; // 0xE8
    ::UnityEngine::Vector3 _velocity_k_u_BackingField; // 0xF4
    ::System::Single footHeight; // 0x100
    ::System::Single m_IKOffset_k_u_BackingField; // 0x104
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA4FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isLockIKPosition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isLockIKPosition { static constexpr ::std::uintptr_t rva = 0xBA52460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isLockIKPosition"; using Fn = Fn_get_isLockIKPosition; };
    ::System::Boolean get_isLockIKPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_GET_ISLOCKIKPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_GET_ISLOCKIKPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isLockIKPosition = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isLockIKPosition { static constexpr ::std::uintptr_t rva = 0xBA52470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isLockIKPosition"; using Fn = Fn_set_isLockIKPosition; };
    ::System::Void set_isLockIKPosition(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_SET_ISLOCKIKPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_SET_ISLOCKIKPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isLockIKPhysics = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isLockIKPhysics { static constexpr ::std::uintptr_t rva = 0xBA52480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isLockIKPhysics"; using Fn = Fn_get_isLockIKPhysics; };
    ::System::Boolean get_isLockIKPhysics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_GET_ISLOCKIKPHYSICS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_GET_ISLOCKIKPHYSICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isLockIKPhysics = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isLockIKPhysics { static constexpr ::std::uintptr_t rva = 0xBA52490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isLockIKPhysics"; using Fn = Fn_set_isLockIKPhysics; };
    ::System::Void set_isLockIKPhysics(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_SET_ISLOCKIKPHYSICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_SET_ISLOCKIKPHYSICS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isLastLockIKPosition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isLastLockIKPosition { static constexpr ::std::uintptr_t rva = 0xBA524A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isLastLockIKPosition"; using Fn = Fn_get_isLastLockIKPosition; };
    ::System::Boolean get_isLastLockIKPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_GET_ISLASTLOCKIKPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_GET_ISLASTLOCKIKPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isLastLockIKPosition = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isLastLockIKPosition { static constexpr ::std::uintptr_t rva = 0xBA524B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isLastLockIKPosition"; using Fn = Fn_set_isLastLockIKPosition; };
    ::System::Void set_isLastLockIKPosition(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_SET_ISLASTLOCKIKPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_SET_ISLASTLOCKIKPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isGrounded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isGrounded { static constexpr ::std::uintptr_t rva = 0xBA524C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isGrounded"; using Fn = Fn_get_isGrounded; };
    ::System::Boolean get_isGrounded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_GET_ISGROUNDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_GET_ISGROUNDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isGrounded = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isGrounded { static constexpr ::std::uintptr_t rva = 0xBA524D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isGrounded"; using Fn = Fn_set_isGrounded; };
    ::System::Void set_isGrounded(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_SET_ISGROUNDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_SET_ISGROUNDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IKPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IKPosition { static constexpr ::std::uintptr_t rva = 0xBA524E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IKPosition"; using Fn = Fn_get_IKPosition; };
    ::UnityEngine::Vector3 get_IKPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_GET_IKPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_GET_IKPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IKPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_IKPosition { static constexpr ::std::uintptr_t rva = 0xBA52500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IKPosition"; using Fn = Fn_set_IKPosition; };
    ::System::Void set_IKPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_SET_IKPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_SET_IKPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotationOffset = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotationOffset { static constexpr ::std::uintptr_t rva = 0xBA52520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotationOffset"; using Fn = Fn_get_rotationOffset; };
    ::UnityEngine::Quaternion get_rotationOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_GET_ROTATIONOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_GET_ROTATIONOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rotationOffset = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_rotationOffset { static constexpr ::std::uintptr_t rva = 0xBA52530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotationOffset"; using Fn = Fn_set_rotationOffset; };
    ::System::Void set_rotationOffset(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_SET_ROTATIONOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_SET_ROTATIONOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_initiated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_initiated { static constexpr ::std::uintptr_t rva = 0xBA52540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_initiated"; using Fn = Fn_get_initiated; };
    ::System::Boolean get_initiated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_GET_INITIATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_GET_INITIATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_initiated = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_initiated { static constexpr ::std::uintptr_t rva = 0xBA52550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_initiated"; using Fn = Fn_set_initiated; };
    ::System::Void set_initiated(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_SET_INITIATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_SET_INITIATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_heightFromGround = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_heightFromGround { static constexpr ::std::uintptr_t rva = 0xBA52560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_heightFromGround"; using Fn = Fn_get_heightFromGround; };
    ::System::Single get_heightFromGround(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_GET_HEIGHTFROMGROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_GET_HEIGHTFROMGROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_heightFromGround = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_heightFromGround { static constexpr ::std::uintptr_t rva = 0xBA52570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_heightFromGround"; using Fn = Fn_set_heightFromGround; };
    ::System::Void set_heightFromGround(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_SET_HEIGHTFROMGROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_SET_HEIGHTFROMGROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_velocity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_velocity { static constexpr ::std::uintptr_t rva = 0xBA52580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_velocity"; using Fn = Fn_get_velocity; };
    ::UnityEngine::Vector3 get_velocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_GET_VELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_GET_VELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_velocity = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_velocity { static constexpr ::std::uintptr_t rva = 0xBA525A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_velocity"; using Fn = Fn_set_velocity; };
    ::System::Void set_velocity(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_SET_VELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_SET_VELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_transform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_transform { static constexpr ::std::uintptr_t rva = 0xBA525C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_transform"; using Fn = Fn_get_transform; };
    ::UnityEngine::Transform* get_transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_GET_TRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_transform = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_transform { static constexpr ::std::uintptr_t rva = 0xBA525D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_transform"; using Fn = Fn_set_transform; };
    ::System::Void set_transform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_SET_TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_SET_TRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_toeTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_toeTransform { static constexpr ::std::uintptr_t rva = 0xBA525E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_toeTransform"; using Fn = Fn_get_toeTransform; };
    ::UnityEngine::Transform* get_toeTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_GET_TOETRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_GET_TOETRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_toeTransform = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_toeTransform { static constexpr ::std::uintptr_t rva = 0xBA525F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_toeTransform"; using Fn = Fn_set_toeTransform; };
    ::System::Void set_toeTransform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_SET_TOETRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_SET_TOETRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_tipPoint = ::RootMotion::FinalIK::IKSolver__TipPoint* (*)(void*, const ::MethodInfo*);
    struct Hook_get_tipPoint { static constexpr ::std::uintptr_t rva = 0xBA52600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tipPoint"; using Fn = Fn_get_tipPoint; };
    ::RootMotion::FinalIK::IKSolver__TipPoint* get_tipPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_GET_TIPPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RootMotion::FinalIK::IKSolver__TipPoint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_GET_TIPPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_tipPoint = ::System::Void (*)(void*, ::RootMotion::FinalIK::IKSolver__TipPoint*, const ::MethodInfo*);
    struct Hook_set_tipPoint { static constexpr ::std::uintptr_t rva = 0xBA52610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_tipPoint"; using Fn = Fn_set_tipPoint; };
    ::System::Void set_tipPoint(::RootMotion::FinalIK::IKSolver__TipPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_SET_TIPPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::FinalIK::IKSolver__TipPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_SET_TIPPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IKOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_IKOffset { static constexpr ::std::uintptr_t rva = 0xBA52620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IKOffset"; using Fn = Fn_get_IKOffset; };
    ::System::Single get_IKOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_GET_IKOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_GET_IKOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IKOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_IKOffset { static constexpr ::std::uintptr_t rva = 0xBA52630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IKOffset"; using Fn = Fn_set_IKOffset; };
    ::System::Void set_IKOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_SET_IKOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_SET_IKOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FootHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FootHeight { static constexpr ::std::uintptr_t rva = 0xBA52640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FootHeight"; using Fn = Fn_get_FootHeight; };
    ::System::Single get_FootHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_GET_FOOTHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_GET_FOOTHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Initiate = ::System::Void (*)(void*, ::RootMotion::FinalIK::Grounding*, ::UnityEngine::Transform*, ::RootMotion::FinalIK::IKSolver__TipPoint*, const ::MethodInfo*);
    struct Hook_Initiate { static constexpr ::std::uintptr_t rva = 0xBA4FBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initiate"; using Fn = Fn_Initiate; };
    ::System::Void Initiate(::RootMotion::FinalIK::Grounding* a1, ::UnityEngine::Transform* a2, ::RootMotion::FinalIK::IKSolver__TipPoint* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_INITIATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::FinalIK::Grounding*, ::UnityEngine::Transform*, ::RootMotion::FinalIK::IKSolver__TipPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_INITIATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FindToeBone = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_FindToeBone { static constexpr ::std::uintptr_t rva = 0xBA52650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindToeBone"; using Fn = Fn_FindToeBone; };
    ::UnityEngine::Transform* FindToeBone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_FINDTOEBONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_FINDTOEBONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::RootMotion::FinalIK::GroundingThread__Leg*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0xBA4ED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::RootMotion::FinalIK::GroundingThread__Leg* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::FinalIK::GroundingThread__Leg*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyFrom = ::System::Void (*)(void*, ::RootMotion::FinalIK::GroundingThread__Leg*, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0xBA4EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    ::System::Void CopyFrom(::RootMotion::FinalIK::GroundingThread__Leg* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_COPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::FinalIK::GroundingThread__Leg*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_COPYFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xBA4F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xBA51AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPosition { static constexpr ::std::uintptr_t rva = 0xBA4F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPosition"; using Fn = Fn_ResetPosition; };
    ::System::Void ResetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_RESETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_RESETPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPositionImmediately = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ResetPositionImmediately { static constexpr ::std::uintptr_t rva = 0xBA4F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPositionImmediately"; using Fn = Fn_ResetPositionImmediately; };
    ::System::Void ResetPositionImmediately(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_RESETPOSITIONIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_RESETPOSITIONIMMEDIATELY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveIKOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MoveIKOffset { static constexpr ::std::uintptr_t rva = 0xBA50DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveIKOffset"; using Fn = Fn_MoveIKOffset; };
    ::System::Void MoveIKOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_MOVEIKOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_MOVEIKOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Process = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Process { static constexpr ::std::uintptr_t rva = 0xBA4FF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Process"; using Fn = Fn_Process; };
    ::System::Void Process(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_PROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_PROCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StepUpFootOffset = ::System::Void (*)(void*, ::System::Single*, const ::MethodInfo*);
    struct Hook_StepUpFootOffset { static constexpr ::std::uintptr_t rva = 0xBA53B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StepUpFootOffset"; using Fn = Fn_StepUpFootOffset; };
    ::System::Void StepUpFootOffset(::System::Single* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_STEPUPFOOTOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_STEPUPFOOTOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_stepHeightFromGround = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_stepHeightFromGround { static constexpr ::std::uintptr_t rva = 0xBA53B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stepHeightFromGround"; using Fn = Fn_get_stepHeightFromGround; };
    ::System::Single get_stepHeightFromGround(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_GET_STEPHEIGHTFROMGROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_GET_STEPHEIGHTFROMGROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLegLockTransform = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_GetLegLockTransform { static constexpr ::std::uintptr_t rva = 0xBA52810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLegLockTransform"; using Fn = Fn_GetLegLockTransform; };
    ::System::Void GetLegLockTransform(::UnityEngine::Vector3* a1, ::UnityEngine::Quaternion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_GETLEGLOCKTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_GETLEGLOCKTRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSphereHit = ::RootMotion::FinalIK::GroundRaycastHit (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_GetSphereHit { static constexpr ::std::uintptr_t rva = 0xBA53150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSphereHit"; using Fn = Fn_GetSphereHit; };
    ::RootMotion::FinalIK::GroundRaycastHit GetSphereHit(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_GETSPHEREHIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RootMotion::FinalIK::GroundRaycastHit (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_GETSPHEREHIT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRaycastHit = ::RootMotion::FinalIK::GroundRaycastHit (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetRaycastHit { static constexpr ::std::uintptr_t rva = 0xBA52D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRaycastHit"; using Fn = Fn_GetRaycastHit; };
    ::RootMotion::FinalIK::GroundRaycastHit GetRaycastHit(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_GETRAYCASTHIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RootMotion::FinalIK::GroundRaycastHit (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_GETRAYCASTHIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RotateNormal = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_RotateNormal { static constexpr ::std::uintptr_t rva = 0xBA54250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateNormal"; using Fn = Fn_RotateNormal; };
    ::UnityEngine::Vector3 RotateNormal(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_ROTATENORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_ROTATENORMAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFootToPoint = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetFootToPoint { static constexpr ::std::uintptr_t rva = 0xBA52F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFootToPoint"; using Fn = Fn_SetFootToPoint; };
    ::System::Void SetFootToPoint(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_SETFOOTTOPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_SETFOOTTOPOINT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFootToPlane = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetFootToPlane { static constexpr ::std::uintptr_t rva = 0xBA536D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFootToPlane"; using Fn = Fn_SetFootToPlane; };
    ::System::Void SetFootToPlane(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_SETFOOTTOPLANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_SETFOOTTOPLANE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetHeightFromGround = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetHeightFromGround { static constexpr ::std::uintptr_t rva = 0xBA542F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeightFromGround"; using Fn = Fn_GetHeightFromGround; };
    ::System::Single GetHeightFromGround(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_GETHEIGHTFROMGROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_GETHEIGHTFROMGROUND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RotateFoot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RotateFoot { static constexpr ::std::uintptr_t rva = 0xBA54500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateFoot"; using Fn = Fn_RotateFoot; };
    ::System::Void RotateFoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_ROTATEFOOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_ROTATEFOOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRotationOffsetTarget = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_GetRotationOffsetTarget { static constexpr ::std::uintptr_t rva = 0xBA54130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRotationOffsetTarget"; using Fn = Fn_GetRotationOffsetTarget; };
    ::UnityEngine::Quaternion GetRotationOffsetTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_GETROTATIONOFFSETTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_GETROTATIONOFFSETTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rootYOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_rootYOffset { static constexpr ::std::uintptr_t rva = 0xBA52730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rootYOffset"; using Fn = Fn_get_rootYOffset; };
    ::System::Single get_rootYOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_GET_ROOTYOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_GET_ROOTYOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTransform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateTransform { static constexpr ::std::uintptr_t rva = 0xBA52A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTransform"; using Fn = Fn_UpdateTransform; };
    ::System::Void UpdateTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_UPDATETRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_UPDATETRANSFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessRotation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ProcessRotation { static constexpr ::std::uintptr_t rva = 0xBA50E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessRotation"; using Fn = Fn_ProcessRotation; };
    ::System::Void ProcessRotation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LEG_PROCESSROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LEG_PROCESSROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Grounding__Leg) == 0x108, "Grounding__Leg size mismatch");
static_assert(offsetof(Grounding__Leg, _transform_k_u_BackingField) == 0x10, "Grounding__Leg._transform_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding__Leg, grounding) == 0x18, "Grounding__Leg.grounding offset mismatch");
static_assert(offsetof(Grounding__Leg, _toeTransform_k_u_BackingField) == 0x20, "Grounding__Leg._toeTransform_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding__Leg, _tipPoint_k_u_BackingField) == 0x28, "Grounding__Leg._tipPoint_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding__Leg, toHitNormal) == 0x30, "Grounding__Leg.toHitNormal offset mismatch");
static_assert(offsetof(Grounding__Leg, heelHit) == 0x40, "Grounding__Leg.heelHit offset mismatch");
static_assert(offsetof(Grounding__Leg, r) == 0x64, "Grounding__Leg.r offset mismatch");
static_assert(offsetof(Grounding__Leg, transformPosition) == 0x74, "Grounding__Leg.transformPosition offset mismatch");
static_assert(offsetof(Grounding__Leg, _heightFromGround_k_u_BackingField) == 0x80, "Grounding__Leg._heightFromGround_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding__Leg, deltaTime) == 0x84, "Grounding__Leg.deltaTime offset mismatch");
static_assert(offsetof(Grounding__Leg, transformRotation) == 0x88, "Grounding__Leg.transformRotation offset mismatch");
static_assert(offsetof(Grounding__Leg, _rotationOffset_k_u_BackingField) == 0x98, "Grounding__Leg._rotationOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding__Leg, lastTime) == 0xA8, "Grounding__Leg.lastTime offset mismatch");
static_assert(offsetof(Grounding__Leg, lockRotation) == 0xAC, "Grounding__Leg.lockRotation offset mismatch");
static_assert(offsetof(Grounding__Leg, lastPosition) == 0xBC, "Grounding__Leg.lastPosition offset mismatch");
static_assert(offsetof(Grounding__Leg, _isGrounded_k_u_BackingField) == 0xC8, "Grounding__Leg._isGrounded_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding__Leg, _isLockIKPosition_k_u_BackingField) == 0xC9, "Grounding__Leg._isLockIKPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding__Leg, m_IKPosition_k_u_BackingField) == 0xCC, "Grounding__Leg.m_IKPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding__Leg, up) == 0xD8, "Grounding__Leg.up offset mismatch");
static_assert(offsetof(Grounding__Leg, _isLockIKPhysics_k_u_BackingField) == 0xE4, "Grounding__Leg._isLockIKPhysics_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding__Leg, _isLastLockIKPosition_k_u_BackingField) == 0xE5, "Grounding__Leg._isLastLockIKPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding__Leg, _initiated_k_u_BackingField) == 0xE6, "Grounding__Leg._initiated_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding__Leg, resetPositionFlag) == 0xE7, "Grounding__Leg.resetPositionFlag offset mismatch");
static_assert(offsetof(Grounding__Leg, lockPosition) == 0xE8, "Grounding__Leg.lockPosition offset mismatch");
static_assert(offsetof(Grounding__Leg, _velocity_k_u_BackingField) == 0xF4, "Grounding__Leg._velocity_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding__Leg, footHeight) == 0x100, "Grounding__Leg.footHeight offset mismatch");
static_assert(offsetof(Grounding__Leg, m_IKOffset_k_u_BackingField) == 0x104, "Grounding__Leg.m_IKOffset_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::FinalIK
