#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/gr/GroundRaycastHit.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/gr/Grounding__EFinalIKLockFootMode.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/gr/Grounding__Quality.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_FINALIK_GROUNDING_CTOR_OFFSET UNITYSDK_OFFSET(0xBA44DC0)
#define ROOTMOTION_FINALIK_GROUNDING_GET_LEGS_OFFSET UNITYSDK_OFFSET(0xBA4EAE0)
#define ROOTMOTION_FINALIK_GROUNDING_SET_LEGS_OFFSET UNITYSDK_OFFSET(0xBA4EAF0)
#define ROOTMOTION_FINALIK_GROUNDING_GET_PELVIS_OFFSET UNITYSDK_OFFSET(0xBA4EB00)
#define ROOTMOTION_FINALIK_GROUNDING_SET_PELVIS_OFFSET UNITYSDK_OFFSET(0xBA4EB10)
#define ROOTMOTION_FINALIK_GROUNDING_GET_ISGROUNDED_OFFSET UNITYSDK_OFFSET(0xBA4EB20)
#define ROOTMOTION_FINALIK_GROUNDING_SET_ISGROUNDED_OFFSET UNITYSDK_OFFSET(0xBA4EB30)
#define ROOTMOTION_FINALIK_GROUNDING_GET_ROOT_OFFSET UNITYSDK_OFFSET(0xBA4EB40)
#define ROOTMOTION_FINALIK_GROUNDING_SET_ROOT_OFFSET UNITYSDK_OFFSET(0xBA4EB50)
#define ROOTMOTION_FINALIK_GROUNDING_GET_ROOTHIT_OFFSET UNITYSDK_OFFSET(0xBA4EB60)
#define ROOTMOTION_FINALIK_GROUNDING_SET_ROOTHIT_OFFSET UNITYSDK_OFFSET(0xBA4EB90)
#define ROOTMOTION_FINALIK_GROUNDING_GET_ROOTGROUNDED_OFFSET UNITYSDK_OFFSET(0xBA4EBB0)
#define ROOTMOTION_FINALIK_GROUNDING_GET_IKPOSITIONWEIGHT_OFFSET UNITYSDK_OFFSET(0xBA4EBD0)
#define ROOTMOTION_FINALIK_GROUNDING_SET_IKPOSITIONWEIGHT_OFFSET UNITYSDK_OFFSET(0xBA4EBE0)
#define ROOTMOTION_FINALIK_GROUNDING_GET_IKROTATIONWEIGHT_OFFSET UNITYSDK_OFFSET(0xBA4EBF0)
#define ROOTMOTION_FINALIK_GROUNDING_SET_IKROTATIONWEIGHT_OFFSET UNITYSDK_OFFSET(0xBA4EC00)
#define ROOTMOTION_FINALIK_GROUNDING_GET_ISROOTMOVE_OFFSET UNITYSDK_OFFSET(0xBA4EC10)
#define ROOTMOTION_FINALIK_GROUNDING_SET_ISROOTMOVE_OFFSET UNITYSDK_OFFSET(0xBA4EC20)
#define ROOTMOTION_FINALIK_GROUNDING_COPYTO_OFFSET UNITYSDK_OFFSET(0xBA46A20)
#define ROOTMOTION_FINALIK_GROUNDING_COPYFROM_OFFSET UNITYSDK_OFFSET(0xBA47050)
#define ROOTMOTION_FINALIK_GROUNDING_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBA47970)
#define ROOTMOTION_FINALIK_GROUNDING_RESETPOSITION_OFFSET UNITYSDK_OFFSET(0xBA45540)
#define ROOTMOTION_FINALIK_GROUNDING_RESETPOSITIONIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xBA456F0)
#define ROOTMOTION_FINALIK_GROUNDING_GETROOTHIT_OFFSET UNITYSDK_OFFSET(0xBA4F380)
#define ROOTMOTION_FINALIK_GROUNDING_ISVALID_OFFSET UNITYSDK_OFFSET(0xBA4FAD0)
#define ROOTMOTION_FINALIK_GROUNDING_INITIATE_OFFSET UNITYSDK_OFFSET(0xBA48F00)
#define ROOTMOTION_FINALIK_GROUNDING_UPDATE_OFFSET UNITYSDK_OFFSET(0xBA494A0)
#define ROOTMOTION_FINALIK_GROUNDING_GETLEGSPLANENORMAL_OFFSET UNITYSDK_OFFSET(0xBA48640)
#define ROOTMOTION_FINALIK_GROUNDING_RESET_OFFSET UNITYSDK_OFFSET(0xBA45220)
#define ROOTMOTION_FINALIK_GROUNDING_LOGWARNING_OFFSET UNITYSDK_OFFSET(0xBA4FE80)
#define ROOTMOTION_FINALIK_GROUNDING_GET_UP_OFFSET UNITYSDK_OFFSET(0xBA4F7F0)
#define ROOTMOTION_FINALIK_GROUNDING_GETVERTICALOFFSET_OFFSET UNITYSDK_OFFSET(0xBA51D50)
#define ROOTMOTION_FINALIK_GROUNDING_FLATTEN_OFFSET UNITYSDK_OFFSET(0xBA51FD0)
#define ROOTMOTION_FINALIK_GROUNDING_GETLEGLOCKTRANSFORM_OFFSET UNITYSDK_OFFSET(0xBA52360)
#define ROOTMOTION_FINALIK_GROUNDING_GET_USEROOTROTATION_OFFSET UNITYSDK_OFFSET(0xBA51BC0)

namespace RootMotion::FinalIK {
namespace offsets {
struct Grounding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47862u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_layers = 0x10u;
    static constexpr ::std::size_t kField_maxStep = 0x14u;
    static constexpr ::std::size_t kField_stayOriginIfNoGround = 0x18u;
    static constexpr ::std::size_t kField_heightOffset = 0x1Cu;
    static constexpr ::std::size_t kField_footSpeed = 0x20u;
    static constexpr ::std::size_t kField_footRadius = 0x24u;
    static constexpr ::std::size_t kField_prediction = 0x28u;
    static constexpr ::std::size_t kField_footRotationWeight = 0x2Cu;
    static constexpr ::std::size_t kField_footRotationSpeed = 0x30u;
    static constexpr ::std::size_t kField_maxFootRotationAngle = 0x34u;
    static constexpr ::std::size_t kField_maxFootRotationRollAngle = 0x38u;
    static constexpr ::std::size_t kField_maxFootUpperRotateRatioCurve = 0x40u;
    static constexpr ::std::size_t kField_useToeBone = 0x48u;
    static constexpr ::std::size_t kField_bUseStepUp = 0x49u;
    static constexpr ::std::size_t kField_rotateSolver = 0x4Au;
    static constexpr ::std::size_t kField_pelvisSpeed = 0x4Cu;
    static constexpr ::std::size_t kField_pelvisDamper = 0x50u;
    static constexpr ::std::size_t kField_lowerPelvisWeight = 0x54u;
    static constexpr ::std::size_t kField_liftPelvisWeight = 0x58u;
    static constexpr ::std::size_t kField_rootSphereCastRadius = 0x5Cu;
    static constexpr ::std::size_t kField_quality = 0x60u;
    static constexpr ::std::size_t kField_applyTipBoneOnLockModeOnly = 0x64u;
    static constexpr ::std::size_t kField_lockFootMode = 0x68u;
    static constexpr ::std::size_t kField_legLockTransforms = 0x70u;
    static constexpr ::std::size_t kField__legs_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField__pelvis_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField__isGrounded_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField__root_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField__rootHit_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_IKPositionWeight_k_u_BackingField = 0xBCu;
    static constexpr ::std::size_t kField_m_IKRotationWeight_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_IsRootMove_k_u_BackingField = 0xC4u;
    static constexpr ::std::size_t kField__lastRootRotation = 0xC8u;
    static constexpr ::std::size_t kField__deltaRootRotation = 0xD8u;
    static constexpr ::std::size_t kField__lastRootPosition = 0xE8u;
    static constexpr ::std::size_t kField__deltaRootPosition = 0xF4u;
    static constexpr ::std::size_t kField_initiated = 0x100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA44DC0u;
    static constexpr ::std::uintptr_t kRva_get_legs = 0xBA4EAE0u;
    static constexpr ::std::uintptr_t kRva_set_legs = 0xBA4EAF0u;
    static constexpr ::std::uintptr_t kRva_get_pelvis = 0xBA4EB00u;
    static constexpr ::std::uintptr_t kRva_set_pelvis = 0xBA4EB10u;
    static constexpr ::std::uintptr_t kRva_get_isGrounded = 0xBA4EB20u;
    static constexpr ::std::uintptr_t kRva_set_isGrounded = 0xBA4EB30u;
    static constexpr ::std::uintptr_t kRva_get_root = 0xBA4EB40u;
    static constexpr ::std::uintptr_t kRva_set_root = 0xBA4EB50u;
    static constexpr ::std::uintptr_t kRva_get_rootHit = 0xBA4EB60u;
    static constexpr ::std::uintptr_t kRva_set_rootHit = 0xBA4EB90u;
    static constexpr ::std::uintptr_t kRva_get_rootGrounded = 0xBA4EBB0u;
    static constexpr ::std::uintptr_t kRva_get_IKPositionWeight = 0xBA4EBD0u;
    static constexpr ::std::uintptr_t kRva_set_IKPositionWeight = 0xBA4EBE0u;
    static constexpr ::std::uintptr_t kRva_get_IKRotationWeight = 0xBA4EBF0u;
    static constexpr ::std::uintptr_t kRva_set_IKRotationWeight = 0xBA4EC00u;
    static constexpr ::std::uintptr_t kRva_get_IsRootMove = 0xBA4EC10u;
    static constexpr ::std::uintptr_t kRva_set_IsRootMove = 0xBA4EC20u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0xBA46A20u;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0xBA47050u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xBA47970u;
    static constexpr ::std::uintptr_t kRva_ResetPosition = 0xBA45540u;
    static constexpr ::std::uintptr_t kRva_ResetPositionImmediately = 0xBA456F0u;
    static constexpr ::std::uintptr_t kRva_GetRootHit = 0xBA4F380u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0xBA4FAD0u;
    static constexpr ::std::uintptr_t kRva_Initiate = 0xBA48F00u;
    static constexpr ::std::uintptr_t kRva_Update = 0xBA494A0u;
    static constexpr ::std::uintptr_t kRva_GetLegsPlaneNormal = 0xBA48640u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xBA45220u;
    static constexpr ::std::uintptr_t kRva_LogWarning = 0xBA4FE80u;
    static constexpr ::std::uintptr_t kRva_get_up = 0xBA4F7F0u;
    static constexpr ::std::uintptr_t kRva_GetVerticalOffset = 0xBA51D50u;
    static constexpr ::std::uintptr_t kRva_Flatten = 0xBA51FD0u;
    static constexpr ::std::uintptr_t kRva_GetLegLockTransform = 0xBA52360u;
    static constexpr ::std::uintptr_t kRva_get_useRootRotation = 0xBA51BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Grounding_TypeDefinitionIndex = 47862u;
#pragma pack(push, 1)
class Grounding : public ::Il2CppObject {
public:
    using EFinalIKLockFootMode = ::RootMotion::FinalIK::Grounding__EFinalIKLockFootMode;
    using GroundingLegLockTransform = ::RootMotion::FinalIK::Grounding__GroundingLegLockTransform;
    using Quality = ::RootMotion::FinalIK::Grounding__Quality;
    using Leg = ::RootMotion::FinalIK::Grounding__Leg;
    using Pelvis = ::RootMotion::FinalIK::Grounding__Pelvis;
    ::UnityEngine::LayerMask layers; // 0x10
    ::System::Single maxStep; // 0x14
    ::System::Boolean stayOriginIfNoGround; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single heightOffset; // 0x1C
    ::System::Single footSpeed; // 0x20
    ::System::Single footRadius; // 0x24
    ::System::Single prediction; // 0x28
    ::System::Single footRotationWeight; // 0x2C
    ::System::Single footRotationSpeed; // 0x30
    ::System::Single maxFootRotationAngle; // 0x34
    ::System::Single maxFootRotationRollAngle; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::AnimationCurve* maxFootUpperRotateRatioCurve; // 0x40
    ::System::Boolean useToeBone; // 0x48
    ::System::Boolean bUseStepUp; // 0x49
    ::System::Boolean rotateSolver; // 0x4A
    ::std::uint8_t _pad_0x4B[0x1];
    ::System::Single pelvisSpeed; // 0x4C
    ::System::Single pelvisDamper; // 0x50
    ::System::Single lowerPelvisWeight; // 0x54
    ::System::Single liftPelvisWeight; // 0x58
    ::System::Single rootSphereCastRadius; // 0x5C
    ::RootMotion::FinalIK::Grounding__Quality quality; // 0x60
    ::System::Boolean applyTipBoneOnLockModeOnly; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::RootMotion::FinalIK::Grounding__EFinalIKLockFootMode lockFootMode; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::Il2CppArray<::RootMotion::FinalIK::Grounding__GroundingLegLockTransform>* legLockTransforms; // 0x70
    ::Il2CppArray<::RootMotion::FinalIK::Grounding__Leg*>* _legs_k_u_BackingField; // 0x78
    ::RootMotion::FinalIK::Grounding__Pelvis* _pelvis_k_u_BackingField; // 0x80
    ::System::Boolean _isGrounded_k_u_BackingField; // 0x88
    ::std::uint8_t _pad_0x89[0x7];
    ::UnityEngine::Transform* _root_k_u_BackingField; // 0x90
    ::RootMotion::FinalIK::GroundRaycastHit _rootHit_k_u_BackingField; // 0x98
    ::System::Single m_IKPositionWeight_k_u_BackingField; // 0xBC
    ::System::Single m_IKRotationWeight_k_u_BackingField; // 0xC0
    ::System::Boolean m_IsRootMove_k_u_BackingField; // 0xC4
    ::std::uint8_t _pad_0xC5[0x3];
    ::UnityEngine::Quaternion _lastRootRotation; // 0xC8
    ::UnityEngine::Quaternion _deltaRootRotation; // 0xD8
    ::UnityEngine::Vector3 _lastRootPosition; // 0xE8
    ::UnityEngine::Vector3 _deltaRootPosition; // 0xF4
    ::System::Boolean initiated; // 0x100
    ::std::uint8_t _tail_pad_0x101[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA44DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_legs = ::Il2CppArray<::RootMotion::FinalIK::Grounding__Leg*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_legs { static constexpr ::std::uintptr_t rva = 0xBA4EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_legs"; using Fn = Fn_get_legs; };
    ::Il2CppArray<::RootMotion::FinalIK::Grounding__Leg*>* get_legs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_GET_LEGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RootMotion::FinalIK::Grounding__Leg*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_GET_LEGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_legs = ::System::Void (*)(void*, ::Il2CppArray<::RootMotion::FinalIK::Grounding__Leg*>*, const ::MethodInfo*);
    struct Hook_set_legs { static constexpr ::std::uintptr_t rva = 0xBA4EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_legs"; using Fn = Fn_set_legs; };
    ::System::Void set_legs(::Il2CppArray<::RootMotion::FinalIK::Grounding__Leg*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_SET_LEGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RootMotion::FinalIK::Grounding__Leg*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_SET_LEGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pelvis = ::RootMotion::FinalIK::Grounding__Pelvis* (*)(void*, const ::MethodInfo*);
    struct Hook_get_pelvis { static constexpr ::std::uintptr_t rva = 0xBA4EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pelvis"; using Fn = Fn_get_pelvis; };
    ::RootMotion::FinalIK::Grounding__Pelvis* get_pelvis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_GET_PELVIS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RootMotion::FinalIK::Grounding__Pelvis* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_GET_PELVIS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pelvis = ::System::Void (*)(void*, ::RootMotion::FinalIK::Grounding__Pelvis*, const ::MethodInfo*);
    struct Hook_set_pelvis { static constexpr ::std::uintptr_t rva = 0xBA4EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pelvis"; using Fn = Fn_set_pelvis; };
    ::System::Void set_pelvis(::RootMotion::FinalIK::Grounding__Pelvis* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_SET_PELVIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::FinalIK::Grounding__Pelvis*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_SET_PELVIS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isGrounded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isGrounded { static constexpr ::std::uintptr_t rva = 0xBA4EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isGrounded"; using Fn = Fn_get_isGrounded; };
    ::System::Boolean get_isGrounded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_GET_ISGROUNDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_GET_ISGROUNDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isGrounded = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isGrounded { static constexpr ::std::uintptr_t rva = 0xBA4EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isGrounded"; using Fn = Fn_set_isGrounded; };
    ::System::Void set_isGrounded(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_SET_ISGROUNDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_SET_ISGROUNDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_root = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_root { static constexpr ::std::uintptr_t rva = 0xBA4EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_root"; using Fn = Fn_get_root; };
    ::UnityEngine::Transform* get_root(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_GET_ROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_GET_ROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_root = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_root { static constexpr ::std::uintptr_t rva = 0xBA4EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_root"; using Fn = Fn_set_root; };
    ::System::Void set_root(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_SET_ROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_SET_ROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rootHit = ::RootMotion::FinalIK::GroundRaycastHit (*)(void*, const ::MethodInfo*);
    struct Hook_get_rootHit { static constexpr ::std::uintptr_t rva = 0xBA4EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rootHit"; using Fn = Fn_get_rootHit; };
    ::RootMotion::FinalIK::GroundRaycastHit get_rootHit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_GET_ROOTHIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RootMotion::FinalIK::GroundRaycastHit (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_GET_ROOTHIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rootHit = ::System::Void (*)(void*, ::RootMotion::FinalIK::GroundRaycastHit, const ::MethodInfo*);
    struct Hook_set_rootHit { static constexpr ::std::uintptr_t rva = 0xBA4EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rootHit"; using Fn = Fn_set_rootHit; };
    ::System::Void set_rootHit(::RootMotion::FinalIK::GroundRaycastHit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_SET_ROOTHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::FinalIK::GroundRaycastHit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_SET_ROOTHIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rootGrounded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_rootGrounded { static constexpr ::std::uintptr_t rva = 0xBA4EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rootGrounded"; using Fn = Fn_get_rootGrounded; };
    ::System::Boolean get_rootGrounded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_GET_ROOTGROUNDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_GET_ROOTGROUNDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IKPositionWeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_IKPositionWeight { static constexpr ::std::uintptr_t rva = 0xBA4EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IKPositionWeight"; using Fn = Fn_get_IKPositionWeight; };
    ::System::Single get_IKPositionWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_GET_IKPOSITIONWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_GET_IKPOSITIONWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IKPositionWeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_IKPositionWeight { static constexpr ::std::uintptr_t rva = 0xBA4EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IKPositionWeight"; using Fn = Fn_set_IKPositionWeight; };
    ::System::Void set_IKPositionWeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_SET_IKPOSITIONWEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_SET_IKPOSITIONWEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IKRotationWeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_IKRotationWeight { static constexpr ::std::uintptr_t rva = 0xBA4EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IKRotationWeight"; using Fn = Fn_get_IKRotationWeight; };
    ::System::Single get_IKRotationWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_GET_IKROTATIONWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_GET_IKROTATIONWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IKRotationWeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_IKRotationWeight { static constexpr ::std::uintptr_t rva = 0xBA4EC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IKRotationWeight"; using Fn = Fn_set_IKRotationWeight; };
    ::System::Void set_IKRotationWeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_SET_IKROTATIONWEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_SET_IKROTATIONWEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRootMove = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRootMove { static constexpr ::std::uintptr_t rva = 0xBA4EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRootMove"; using Fn = Fn_get_IsRootMove; };
    ::System::Boolean get_IsRootMove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_GET_ISROOTMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_GET_ISROOTMOVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRootMove = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRootMove { static constexpr ::std::uintptr_t rva = 0xBA4EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRootMove"; using Fn = Fn_set_IsRootMove; };
    ::System::Void set_IsRootMove(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_SET_ISROOTMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_SET_ISROOTMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::RootMotion::FinalIK::GroundingThread*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0xBA46A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::RootMotion::FinalIK::GroundingThread* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::FinalIK::GroundingThread*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyFrom = ::System::Void (*)(void*, ::RootMotion::FinalIK::GroundingThread*, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0xBA47050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    ::System::Void CopyFrom(::RootMotion::FinalIK::GroundingThread* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_COPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::FinalIK::GroundingThread*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_COPYFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xBA47970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPosition { static constexpr ::std::uintptr_t rva = 0xBA45540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPosition"; using Fn = Fn_ResetPosition; };
    ::System::Void ResetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_RESETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_RESETPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPositionImmediately = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ResetPositionImmediately { static constexpr ::std::uintptr_t rva = 0xBA456F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPositionImmediately"; using Fn = Fn_ResetPositionImmediately; };
    ::System::Void ResetPositionImmediately(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_RESETPOSITIONIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_RESETPOSITIONIMMEDIATELY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRootHit = ::RootMotion::FinalIK::GroundRaycastHit (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetRootHit { static constexpr ::std::uintptr_t rva = 0xBA4F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRootHit"; using Fn = Fn_GetRootHit; };
    ::RootMotion::FinalIK::GroundRaycastHit GetRootHit(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_GETROOTHIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RootMotion::FinalIK::GroundRaycastHit (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_GETROOTHIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0xBA4FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(::System::String** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_ISVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Initiate = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppArray<::UnityEngine::Transform*>*, ::Il2CppArray<::RootMotion::FinalIK::IK*>*, const ::MethodInfo*);
    struct Hook_Initiate { static constexpr ::std::uintptr_t rva = 0xBA48F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initiate"; using Fn = Fn_Initiate; };
    ::System::Void Initiate(::UnityEngine::Transform* a1, ::Il2CppArray<::UnityEngine::Transform*>* a2, ::Il2CppArray<::RootMotion::FinalIK::IK*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_INITIATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppArray<::UnityEngine::Transform*>*, ::Il2CppArray<::RootMotion::FinalIK::IK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_INITIATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xBA494A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLegsPlaneNormal = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLegsPlaneNormal { static constexpr ::std::uintptr_t rva = 0xBA48640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLegsPlaneNormal"; using Fn = Fn_GetLegsPlaneNormal; };
    ::UnityEngine::Vector3 GetLegsPlaneNormal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_GETLEGSPLANENORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_GETLEGSPLANENORMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xBA45220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LogWarning = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LogWarning { static constexpr ::std::uintptr_t rva = 0xBA4FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogWarning"; using Fn = Fn_LogWarning; };
    ::System::Void LogWarning(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_LOGWARNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_LOGWARNING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_up = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_up { static constexpr ::std::uintptr_t rva = 0xBA4F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_up"; using Fn = Fn_get_up; };
    ::UnityEngine::Vector3 get_up(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_GET_UP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_GET_UP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetVerticalOffset = ::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetVerticalOffset { static constexpr ::std::uintptr_t rva = 0xBA51D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVerticalOffset"; using Fn = Fn_GetVerticalOffset; };
    ::System::Single GetVerticalOffset(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_GETVERTICALOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_GETVERTICALOFFSET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Flatten = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Flatten { static constexpr ::std::uintptr_t rva = 0xBA51FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flatten"; using Fn = Fn_Flatten; };
    ::UnityEngine::Vector3 Flatten(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_FLATTEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_FLATTEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLegLockTransform = ::System::Boolean (*)(void*, ::RootMotion::FinalIK::Grounding__Leg*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_GetLegLockTransform { static constexpr ::std::uintptr_t rva = 0xBA52360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLegLockTransform"; using Fn = Fn_GetLegLockTransform; };
    ::System::Boolean GetLegLockTransform(::RootMotion::FinalIK::Grounding__Leg* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_GETLEGLOCKTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RootMotion::FinalIK::Grounding__Leg*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_GETLEGLOCKTRANSFORM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_useRootRotation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useRootRotation { static constexpr ::std::uintptr_t rva = 0xBA51BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useRootRotation"; using Fn = Fn_get_useRootRotation; };
    ::System::Boolean get_useRootRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_GET_USEROOTROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_GET_USEROOTROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Grounding) == 0x108, "Grounding size mismatch");
static_assert(offsetof(Grounding, layers) == 0x10, "Grounding.layers offset mismatch");
static_assert(offsetof(Grounding, maxStep) == 0x14, "Grounding.maxStep offset mismatch");
static_assert(offsetof(Grounding, stayOriginIfNoGround) == 0x18, "Grounding.stayOriginIfNoGround offset mismatch");
static_assert(offsetof(Grounding, heightOffset) == 0x1C, "Grounding.heightOffset offset mismatch");
static_assert(offsetof(Grounding, footSpeed) == 0x20, "Grounding.footSpeed offset mismatch");
static_assert(offsetof(Grounding, footRadius) == 0x24, "Grounding.footRadius offset mismatch");
static_assert(offsetof(Grounding, prediction) == 0x28, "Grounding.prediction offset mismatch");
static_assert(offsetof(Grounding, footRotationWeight) == 0x2C, "Grounding.footRotationWeight offset mismatch");
static_assert(offsetof(Grounding, footRotationSpeed) == 0x30, "Grounding.footRotationSpeed offset mismatch");
static_assert(offsetof(Grounding, maxFootRotationAngle) == 0x34, "Grounding.maxFootRotationAngle offset mismatch");
static_assert(offsetof(Grounding, maxFootRotationRollAngle) == 0x38, "Grounding.maxFootRotationRollAngle offset mismatch");
static_assert(offsetof(Grounding, maxFootUpperRotateRatioCurve) == 0x40, "Grounding.maxFootUpperRotateRatioCurve offset mismatch");
static_assert(offsetof(Grounding, useToeBone) == 0x48, "Grounding.useToeBone offset mismatch");
static_assert(offsetof(Grounding, bUseStepUp) == 0x49, "Grounding.bUseStepUp offset mismatch");
static_assert(offsetof(Grounding, rotateSolver) == 0x4A, "Grounding.rotateSolver offset mismatch");
static_assert(offsetof(Grounding, pelvisSpeed) == 0x4C, "Grounding.pelvisSpeed offset mismatch");
static_assert(offsetof(Grounding, pelvisDamper) == 0x50, "Grounding.pelvisDamper offset mismatch");
static_assert(offsetof(Grounding, lowerPelvisWeight) == 0x54, "Grounding.lowerPelvisWeight offset mismatch");
static_assert(offsetof(Grounding, liftPelvisWeight) == 0x58, "Grounding.liftPelvisWeight offset mismatch");
static_assert(offsetof(Grounding, rootSphereCastRadius) == 0x5C, "Grounding.rootSphereCastRadius offset mismatch");
static_assert(offsetof(Grounding, quality) == 0x60, "Grounding.quality offset mismatch");
static_assert(offsetof(Grounding, applyTipBoneOnLockModeOnly) == 0x64, "Grounding.applyTipBoneOnLockModeOnly offset mismatch");
static_assert(offsetof(Grounding, lockFootMode) == 0x68, "Grounding.lockFootMode offset mismatch");
static_assert(offsetof(Grounding, legLockTransforms) == 0x70, "Grounding.legLockTransforms offset mismatch");
static_assert(offsetof(Grounding, _legs_k_u_BackingField) == 0x78, "Grounding._legs_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding, _pelvis_k_u_BackingField) == 0x80, "Grounding._pelvis_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding, _isGrounded_k_u_BackingField) == 0x88, "Grounding._isGrounded_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding, _root_k_u_BackingField) == 0x90, "Grounding._root_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding, _rootHit_k_u_BackingField) == 0x98, "Grounding._rootHit_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding, m_IKPositionWeight_k_u_BackingField) == 0xBC, "Grounding.m_IKPositionWeight_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding, m_IKRotationWeight_k_u_BackingField) == 0xC0, "Grounding.m_IKRotationWeight_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding, m_IsRootMove_k_u_BackingField) == 0xC4, "Grounding.m_IsRootMove_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding, _lastRootRotation) == 0xC8, "Grounding._lastRootRotation offset mismatch");
static_assert(offsetof(Grounding, _deltaRootRotation) == 0xD8, "Grounding._deltaRootRotation offset mismatch");
static_assert(offsetof(Grounding, _lastRootPosition) == 0xE8, "Grounding._lastRootPosition offset mismatch");
static_assert(offsetof(Grounding, _deltaRootPosition) == 0xF4, "Grounding._deltaRootPosition offset mismatch");
static_assert(offsetof(Grounding, initiated) == 0x100, "Grounding.initiated offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::FinalIK
