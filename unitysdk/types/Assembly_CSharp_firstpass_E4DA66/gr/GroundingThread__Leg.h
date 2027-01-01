#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/gr/GroundRaycastHit.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/gr/GroundingThread__Leg__TipPoint.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKTransformRef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_MOVEIKOFFSET_OFFSET UNITYSDK_OFFSET(0xCD50)
#define ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_PROCESS_OFFSET UNITYSDK_OFFSET(0xCDA0)
#define ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_STEPUPFOOTOFFSET_OFFSET UNITYSDK_OFFSET(0xCDB0)
#define ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_GET_STEPHEIGHTFROMGROUND_OFFSET UNITYSDK_OFFSET(0xCDC0)
#define ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_GETSPHEREHIT_OFFSET UNITYSDK_OFFSET(0xCE10)
#define ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_GETRAYCASTHIT_OFFSET UNITYSDK_OFFSET(0xCE40)
#define ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_ROTATENORMAL_OFFSET UNITYSDK_OFFSET(0xCE70)
#define ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_SETFOOTTOPOINT_OFFSET UNITYSDK_OFFSET(0xCF10)
#define ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_SETFOOTTOPLANE_OFFSET UNITYSDK_OFFSET(0xCF50)
#define ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_GETHEIGHTFROMGROUND_OFFSET UNITYSDK_OFFSET(0xCF90)
#define ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_ROTATEFOOT_OFFSET UNITYSDK_OFFSET(0xD0A0)
#define ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_GETROTATIONOFFSETTARGET_OFFSET UNITYSDK_OFFSET(0xD0B0)
#define ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_GET_ROOTYOFFSET_OFFSET UNITYSDK_OFFSET(0xD1F0)
#define ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_UPDATETRANSFORM_OFFSET UNITYSDK_OFFSET(0xD2B0)
#define ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_PROCESSROTATION_OFFSET UNITYSDK_OFFSET(0xD380)

namespace RootMotion::FinalIK {
namespace offsets {
struct GroundingThread__Leg_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47858u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isLockIKPhysics = 0x0u;
    static constexpr ::std::size_t kField_isGrounded = 0x1u;
    static constexpr ::std::size_t kField_IKPosition = 0x4u;
    static constexpr ::std::size_t kField_rotationOrigin = 0x10u;
    static constexpr ::std::size_t kField_rotationOffset = 0x20u;
    static constexpr ::std::size_t kField_heightFromGround = 0x30u;
    static constexpr ::std::size_t kField_velocity = 0x34u;
    static constexpr ::std::size_t kField_transform = 0x40u;
    static constexpr ::std::size_t kField_toeTransform = 0x50u;
    static constexpr ::std::size_t kField_tipPoint = 0x60u;
    static constexpr ::std::size_t kField_IKOffset = 0x80u;
    static constexpr ::std::size_t kField_grounding = 0x88u;
    static constexpr ::std::size_t kField_footHeight = 0x90u;
    static constexpr ::std::size_t kField_deltaTime = 0x94u;
    static constexpr ::std::size_t kField_lastPosition = 0x98u;
    static constexpr ::std::size_t kField_toHitNormal = 0xA4u;
    static constexpr ::std::size_t kField_r = 0xB4u;
    static constexpr ::std::size_t kField_heelHit = 0xC4u;
    static constexpr ::std::size_t kField_up = 0xE8u;
    static constexpr ::std::size_t kField_transformPosition = 0xF4u;
    static constexpr ::std::size_t kField_transformRotation = 0x100u;
    static constexpr ::std::size_t kField_resetPositionFlag = 0x110u;
    static constexpr ::std::uintptr_t kRva_MoveIKOffset = 0xCD50u;
    static constexpr ::std::uintptr_t kRva_Process = 0xCDA0u;
    static constexpr ::std::uintptr_t kRva_StepUpFootOffset = 0xCDB0u;
    static constexpr ::std::uintptr_t kRva_get_stepHeightFromGround = 0xCDC0u;
    static constexpr ::std::uintptr_t kRva_GetSphereHit = 0xCE10u;
    static constexpr ::std::uintptr_t kRva_GetRaycastHit = 0xCE40u;
    static constexpr ::std::uintptr_t kRva_RotateNormal = 0xCE70u;
    static constexpr ::std::uintptr_t kRva_SetFootToPoint = 0xCF10u;
    static constexpr ::std::uintptr_t kRva_SetFootToPlane = 0xCF50u;
    static constexpr ::std::uintptr_t kRva_GetHeightFromGround = 0xCF90u;
    static constexpr ::std::uintptr_t kRva_RotateFoot = 0xD0A0u;
    static constexpr ::std::uintptr_t kRva_GetRotationOffsetTarget = 0xD0B0u;
    static constexpr ::std::uintptr_t kRva_get_rootYOffset = 0xD1F0u;
    static constexpr ::std::uintptr_t kRva_UpdateTransform = 0xD2B0u;
    static constexpr ::std::uintptr_t kRva_ProcessRotation = 0xD380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GroundingThread__Leg_TypeDefinitionIndex = 47858u;
#pragma pack(push, 1)
struct GroundingThread__Leg {
    using TipPoint = ::RootMotion::FinalIK::GroundingThread__Leg__TipPoint;
    ::System::Boolean isLockIKPhysics; // 0x0
    ::System::Boolean isGrounded; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::UnityEngine::Vector3 IKPosition; // 0x4
    ::UnityEngine::Quaternion rotationOrigin; // 0x10
    ::UnityEngine::Quaternion rotationOffset; // 0x20
    ::System::Single heightFromGround; // 0x30
    ::UnityEngine::Vector3 velocity; // 0x34
    ::RootMotion::IKJob::IKTransformRef transform; // 0x40
    ::RootMotion::IKJob::IKTransformRef toeTransform; // 0x50
    ::RootMotion::FinalIK::GroundingThread__Leg__TipPoint tipPoint; // 0x60
    ::System::Single IKOffset; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::RootMotion::FinalIK::GroundingThread* grounding; // 0x88
    ::System::Single footHeight; // 0x90
    ::System::Single deltaTime; // 0x94
    ::UnityEngine::Vector3 lastPosition; // 0x98
    ::UnityEngine::Quaternion toHitNormal; // 0xA4
    ::UnityEngine::Quaternion r; // 0xB4
    ::RootMotion::FinalIK::GroundRaycastHit heelHit; // 0xC4
    ::UnityEngine::Vector3 up; // 0xE8
    ::UnityEngine::Vector3 transformPosition; // 0xF4
    ::UnityEngine::Quaternion transformRotation; // 0x100
    ::System::Boolean resetPositionFlag; // 0x110
    ::std::uint8_t _tail_pad_0x111[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveIKOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MoveIKOffset { static constexpr ::std::uintptr_t rva = 0xCD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveIKOffset"; using Fn = Fn_MoveIKOffset; };
    ::System::Void MoveIKOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_MOVEIKOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_MOVEIKOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Process = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Process { static constexpr ::std::uintptr_t rva = 0xCDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Process"; using Fn = Fn_Process; };
    ::System::Void Process(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_PROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_PROCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StepUpFootOffset = ::System::Void (*)(void*, ::System::Single*, const ::MethodInfo*);
    struct Hook_StepUpFootOffset { static constexpr ::std::uintptr_t rva = 0xCDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StepUpFootOffset"; using Fn = Fn_StepUpFootOffset; };
    ::System::Void StepUpFootOffset(::System::Single* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_STEPUPFOOTOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_STEPUPFOOTOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_stepHeightFromGround = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_stepHeightFromGround { static constexpr ::std::uintptr_t rva = 0xCDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stepHeightFromGround"; using Fn = Fn_get_stepHeightFromGround; };
    ::System::Single get_stepHeightFromGround(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_GET_STEPHEIGHTFROMGROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_GET_STEPHEIGHTFROMGROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSphereHit = ::RootMotion::FinalIK::GroundRaycastHit (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_GetSphereHit { static constexpr ::std::uintptr_t rva = 0xCE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSphereHit"; using Fn = Fn_GetSphereHit; };
    ::RootMotion::FinalIK::GroundRaycastHit GetSphereHit(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_GETSPHEREHIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RootMotion::FinalIK::GroundRaycastHit (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_GETSPHEREHIT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRaycastHit = ::RootMotion::FinalIK::GroundRaycastHit (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetRaycastHit { static constexpr ::std::uintptr_t rva = 0xCE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRaycastHit"; using Fn = Fn_GetRaycastHit; };
    ::RootMotion::FinalIK::GroundRaycastHit GetRaycastHit(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_GETRAYCASTHIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RootMotion::FinalIK::GroundRaycastHit (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_GETRAYCASTHIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RotateNormal = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_RotateNormal { static constexpr ::std::uintptr_t rva = 0xCE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateNormal"; using Fn = Fn_RotateNormal; };
    ::UnityEngine::Vector3 RotateNormal(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_ROTATENORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_ROTATENORMAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFootToPoint = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetFootToPoint { static constexpr ::std::uintptr_t rva = 0xCF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFootToPoint"; using Fn = Fn_SetFootToPoint; };
    ::System::Void SetFootToPoint(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_SETFOOTTOPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_SETFOOTTOPOINT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFootToPlane = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetFootToPlane { static constexpr ::std::uintptr_t rva = 0xCF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFootToPlane"; using Fn = Fn_SetFootToPlane; };
    ::System::Void SetFootToPlane(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_SETFOOTTOPLANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_SETFOOTTOPLANE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetHeightFromGround = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetHeightFromGround { static constexpr ::std::uintptr_t rva = 0xCF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeightFromGround"; using Fn = Fn_GetHeightFromGround; };
    ::System::Single GetHeightFromGround(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_GETHEIGHTFROMGROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_GETHEIGHTFROMGROUND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RotateFoot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RotateFoot { static constexpr ::std::uintptr_t rva = 0xD0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateFoot"; using Fn = Fn_RotateFoot; };
    ::System::Void RotateFoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_ROTATEFOOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_ROTATEFOOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRotationOffsetTarget = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_GetRotationOffsetTarget { static constexpr ::std::uintptr_t rva = 0xD0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRotationOffsetTarget"; using Fn = Fn_GetRotationOffsetTarget; };
    ::UnityEngine::Quaternion GetRotationOffsetTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_GETROTATIONOFFSETTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_GETROTATIONOFFSETTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rootYOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_rootYOffset { static constexpr ::std::uintptr_t rva = 0xD1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rootYOffset"; using Fn = Fn_get_rootYOffset; };
    ::System::Single get_rootYOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_GET_ROOTYOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_GET_ROOTYOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTransform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateTransform { static constexpr ::std::uintptr_t rva = 0xD2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTransform"; using Fn = Fn_UpdateTransform; };
    ::System::Void UpdateTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_UPDATETRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_UPDATETRANSFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessRotation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ProcessRotation { static constexpr ::std::uintptr_t rva = 0xD380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessRotation"; using Fn = Fn_ProcessRotation; };
    ::System::Void ProcessRotation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_PROCESSROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_PROCESSROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GroundingThread__Leg) == 0x118, "GroundingThread__Leg size mismatch");
static_assert(offsetof(GroundingThread__Leg, isLockIKPhysics) == 0x0, "GroundingThread__Leg.isLockIKPhysics offset mismatch");
static_assert(offsetof(GroundingThread__Leg, isGrounded) == 0x1, "GroundingThread__Leg.isGrounded offset mismatch");
static_assert(offsetof(GroundingThread__Leg, IKPosition) == 0x4, "GroundingThread__Leg.IKPosition offset mismatch");
static_assert(offsetof(GroundingThread__Leg, rotationOrigin) == 0x10, "GroundingThread__Leg.rotationOrigin offset mismatch");
static_assert(offsetof(GroundingThread__Leg, rotationOffset) == 0x20, "GroundingThread__Leg.rotationOffset offset mismatch");
static_assert(offsetof(GroundingThread__Leg, heightFromGround) == 0x30, "GroundingThread__Leg.heightFromGround offset mismatch");
static_assert(offsetof(GroundingThread__Leg, velocity) == 0x34, "GroundingThread__Leg.velocity offset mismatch");
static_assert(offsetof(GroundingThread__Leg, transform) == 0x40, "GroundingThread__Leg.transform offset mismatch");
static_assert(offsetof(GroundingThread__Leg, toeTransform) == 0x50, "GroundingThread__Leg.toeTransform offset mismatch");
static_assert(offsetof(GroundingThread__Leg, tipPoint) == 0x60, "GroundingThread__Leg.tipPoint offset mismatch");
static_assert(offsetof(GroundingThread__Leg, IKOffset) == 0x80, "GroundingThread__Leg.IKOffset offset mismatch");
static_assert(offsetof(GroundingThread__Leg, grounding) == 0x88, "GroundingThread__Leg.grounding offset mismatch");
static_assert(offsetof(GroundingThread__Leg, footHeight) == 0x90, "GroundingThread__Leg.footHeight offset mismatch");
static_assert(offsetof(GroundingThread__Leg, deltaTime) == 0x94, "GroundingThread__Leg.deltaTime offset mismatch");
static_assert(offsetof(GroundingThread__Leg, lastPosition) == 0x98, "GroundingThread__Leg.lastPosition offset mismatch");
static_assert(offsetof(GroundingThread__Leg, toHitNormal) == 0xA4, "GroundingThread__Leg.toHitNormal offset mismatch");
static_assert(offsetof(GroundingThread__Leg, r) == 0xB4, "GroundingThread__Leg.r offset mismatch");
static_assert(offsetof(GroundingThread__Leg, heelHit) == 0xC4, "GroundingThread__Leg.heelHit offset mismatch");
static_assert(offsetof(GroundingThread__Leg, up) == 0xE8, "GroundingThread__Leg.up offset mismatch");
static_assert(offsetof(GroundingThread__Leg, transformPosition) == 0xF4, "GroundingThread__Leg.transformPosition offset mismatch");
static_assert(offsetof(GroundingThread__Leg, transformRotation) == 0x100, "GroundingThread__Leg.transformRotation offset mismatch");
static_assert(offsetof(GroundingThread__Leg, resetPositionFlag) == 0x110, "GroundingThread__Leg.resetPositionFlag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::FinalIK
