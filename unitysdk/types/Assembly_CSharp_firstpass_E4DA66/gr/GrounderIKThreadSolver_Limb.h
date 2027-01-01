#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/gr/GrounderIKThreadSolver_Limb__TrigonometricBo.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKSolverLimb__BendModifier.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKTransformRef.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AvatarIKGoal.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_SOLVE_OFFSET UNITYSDK_OFFSET(0xC950)
#define ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_ONUPDATEVIRTUAL_OFFSET UNITYSDK_OFFSET(0xC960)
#define ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_ONPOSTUPDATEVIRTUAL_OFFSET UNITYSDK_OFFSET(0xC970)
#define ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_GETBENDDIRECTION_OFFSET UNITYSDK_OFFSET(0xC980)
#define ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_GETMODIFIEDBENDNORMAL_OFFSET UNITYSDK_OFFSET(0xC9D0)
#define ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_GET_AXISDIRECTIONS_OFFSET UNITYSDK_OFFSET(0xC9F0)
#define ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_MAINTAINBEND_OFFSET UNITYSDK_OFFSET(0xCA10)

namespace RootMotion::FinalIK {
namespace offsets {
struct GrounderIKThreadSolver_Limb_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47855u;
    static constexpr ::std::size_t kSize = 0x190u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enabled = 0x0u;
    static constexpr ::std::size_t kField_directHierarchy = 0x1u;
    static constexpr ::std::size_t kField_goal = 0x4u;
    static constexpr ::std::size_t kField_bendModifier = 0x8u;
    static constexpr ::std::size_t kField_maintainRotationWeight = 0xCu;
    static constexpr ::std::size_t kField_bendModifierWeight = 0x10u;
    static constexpr ::std::size_t kField_bendGoal = 0x18u;
    static constexpr ::std::size_t kField_useBendGoalForInitialBend = 0x28u;
    static constexpr ::std::size_t kField_useTarget = 0x29u;
    static constexpr ::std::size_t kField_targetPosition = 0x2Cu;
    static constexpr ::std::size_t kField_targetRotation = 0x38u;
    static constexpr ::std::size_t kField_bendNormal = 0x48u;
    static constexpr ::std::size_t kField_bone1 = 0x58u;
    static constexpr ::std::size_t kField_bone2 = 0x88u;
    static constexpr ::std::size_t kField_bone3 = 0xB8u;
    static constexpr ::std::size_t kField_maintainBendFor1Frame = 0xE8u;
    static constexpr ::std::size_t kField_maintainRotationFor1Frame = 0xE9u;
    static constexpr ::std::size_t kField_defaultRootRotation = 0xECu;
    static constexpr ::std::size_t kField_parentDefaultRotation = 0xFCu;
    static constexpr ::std::size_t kField_bone3RotationBeforeSolve = 0x10Cu;
    static constexpr ::std::size_t kField_maintainRotation = 0x11Cu;
    static constexpr ::std::size_t kField_bone3DefaultRotation = 0x12Cu;
    static constexpr ::std::size_t kField_saveBendNormal = 0x13Cu;
    static constexpr ::std::size_t kField_animationNormal = 0x148u;
    static constexpr ::std::size_t kField_axisDirectionsLeft = 0x158u;
    static constexpr ::std::size_t kField_axisDirectionsRight = 0x160u;
    static constexpr ::std::size_t kField_IKPosition = 0x168u;
    static constexpr ::std::size_t kField_IKRotation = 0x174u;
    static constexpr ::std::size_t kField_IKPositionWeight = 0x184u;
    static constexpr ::std::size_t kField_IKRotationWeight = 0x188u;
    static constexpr ::std::uintptr_t kRva_Solve = 0xC950u;
    static constexpr ::std::uintptr_t kRva_OnUpdateVirtual = 0xC960u;
    static constexpr ::std::uintptr_t kRva_OnPostUpdateVirtual = 0xC970u;
    static constexpr ::std::uintptr_t kRva_GetBendDirection = 0xC980u;
    static constexpr ::std::uintptr_t kRva_GetModifiedBendNormal = 0xC9D0u;
    static constexpr ::std::uintptr_t kRva_get_AxisDirections = 0xC9F0u;
    static constexpr ::std::uintptr_t kRva_MaintainBend = 0xCA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GrounderIKThreadSolver_Limb_TypeDefinitionIndex = 47855u;
#pragma pack(push, 1)
struct GrounderIKThreadSolver_Limb {
    using TrigonometricBone = ::RootMotion::FinalIK::GrounderIKThreadSolver_Limb__TrigonometricBone;
    ::System::Boolean enabled; // 0x0
    ::System::Boolean directHierarchy; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::UnityEngine::AvatarIKGoal goal; // 0x4
    ::RootMotion::FinalIK::IKSolverLimb__BendModifier bendModifier; // 0x8
    ::System::Single maintainRotationWeight; // 0xC
    ::System::Single bendModifierWeight; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RootMotion::IKJob::IKTransformRef bendGoal; // 0x18
    ::System::Boolean useBendGoalForInitialBend; // 0x28
    ::System::Boolean useTarget; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::UnityEngine::Vector3 targetPosition; // 0x2C
    ::UnityEngine::Quaternion targetRotation; // 0x38
    ::UnityEngine::Vector3 bendNormal; // 0x48
    ::std::uint8_t _pad_0x54[0x4];
    ::RootMotion::FinalIK::GrounderIKThreadSolver_Limb__TrigonometricBone bone1; // 0x58
    ::RootMotion::FinalIK::GrounderIKThreadSolver_Limb__TrigonometricBone bone2; // 0x88
    ::RootMotion::FinalIK::GrounderIKThreadSolver_Limb__TrigonometricBone bone3; // 0xB8
    ::System::Boolean maintainBendFor1Frame; // 0xE8
    ::System::Boolean maintainRotationFor1Frame; // 0xE9
    ::std::uint8_t _pad_0xEA[0x2];
    ::UnityEngine::Quaternion defaultRootRotation; // 0xEC
    ::UnityEngine::Quaternion parentDefaultRotation; // 0xFC
    ::UnityEngine::Quaternion bone3RotationBeforeSolve; // 0x10C
    ::UnityEngine::Quaternion maintainRotation; // 0x11C
    ::UnityEngine::Quaternion bone3DefaultRotation; // 0x12C
    ::UnityEngine::Vector3 saveBendNormal; // 0x13C
    ::UnityEngine::Vector3 animationNormal; // 0x148
    ::std::uint8_t _pad_0x154[0x4];
    ::Il2CppArray<::RootMotion::FinalIK::IKSolverLimb__AxisDirection>* axisDirectionsLeft; // 0x158
    ::Il2CppArray<::RootMotion::FinalIK::IKSolverLimb__AxisDirection>* axisDirectionsRight; // 0x160
    ::UnityEngine::Vector3 IKPosition; // 0x168
    ::UnityEngine::Quaternion IKRotation; // 0x174
    ::System::Single IKPositionWeight; // 0x184
    ::System::Single IKRotationWeight; // 0x188
    ::std::uint8_t _tail_pad_0x18C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Solve = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Solve { static constexpr ::std::uintptr_t rva = 0xC950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Solve"; using Fn = Fn_Solve; };
    ::System::Void Solve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_SOLVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_SOLVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnUpdateVirtual = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUpdateVirtual { static constexpr ::std::uintptr_t rva = 0xC960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUpdateVirtual"; using Fn = Fn_OnUpdateVirtual; };
    ::System::Void OnUpdateVirtual(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_ONUPDATEVIRTUAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_ONUPDATEVIRTUAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPostUpdateVirtual = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPostUpdateVirtual { static constexpr ::std::uintptr_t rva = 0xC970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPostUpdateVirtual"; using Fn = Fn_OnPostUpdateVirtual; };
    ::System::Void OnPostUpdateVirtual(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_ONPOSTUPDATEVIRTUAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_ONPOSTUPDATEVIRTUAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBendDirection = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetBendDirection { static constexpr ::std::uintptr_t rva = 0xC980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBendDirection"; using Fn = Fn_GetBendDirection; };
    ::UnityEngine::Vector3 GetBendDirection(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_GETBENDDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_GETBENDDIRECTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetModifiedBendNormal = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetModifiedBendNormal { static constexpr ::std::uintptr_t rva = 0xC9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModifiedBendNormal"; using Fn = Fn_GetModifiedBendNormal; };
    ::UnityEngine::Vector3 GetModifiedBendNormal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_GETMODIFIEDBENDNORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_GETMODIFIEDBENDNORMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AxisDirections = ::Il2CppArray<::RootMotion::FinalIK::IKSolverLimb__AxisDirection>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AxisDirections { static constexpr ::std::uintptr_t rva = 0xC9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AxisDirections"; using Fn = Fn_get_AxisDirections; };
    ::Il2CppArray<::RootMotion::FinalIK::IKSolverLimb__AxisDirection>* get_AxisDirections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_GET_AXISDIRECTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RootMotion::FinalIK::IKSolverLimb__AxisDirection>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_GET_AXISDIRECTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MaintainBend = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MaintainBend { static constexpr ::std::uintptr_t rva = 0xCA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaintainBend"; using Fn = Fn_MaintainBend; };
    ::System::Void MaintainBend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_MAINTAINBEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_MAINTAINBEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GrounderIKThreadSolver_Limb) == 0x190, "GrounderIKThreadSolver_Limb size mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, enabled) == 0x0, "GrounderIKThreadSolver_Limb.enabled offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, directHierarchy) == 0x1, "GrounderIKThreadSolver_Limb.directHierarchy offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, goal) == 0x4, "GrounderIKThreadSolver_Limb.goal offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, bendModifier) == 0x8, "GrounderIKThreadSolver_Limb.bendModifier offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, maintainRotationWeight) == 0xC, "GrounderIKThreadSolver_Limb.maintainRotationWeight offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, bendModifierWeight) == 0x10, "GrounderIKThreadSolver_Limb.bendModifierWeight offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, bendGoal) == 0x18, "GrounderIKThreadSolver_Limb.bendGoal offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, useBendGoalForInitialBend) == 0x28, "GrounderIKThreadSolver_Limb.useBendGoalForInitialBend offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, useTarget) == 0x29, "GrounderIKThreadSolver_Limb.useTarget offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, targetPosition) == 0x2C, "GrounderIKThreadSolver_Limb.targetPosition offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, targetRotation) == 0x38, "GrounderIKThreadSolver_Limb.targetRotation offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, bendNormal) == 0x48, "GrounderIKThreadSolver_Limb.bendNormal offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, bone1) == 0x58, "GrounderIKThreadSolver_Limb.bone1 offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, bone2) == 0x88, "GrounderIKThreadSolver_Limb.bone2 offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, bone3) == 0xB8, "GrounderIKThreadSolver_Limb.bone3 offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, maintainBendFor1Frame) == 0xE8, "GrounderIKThreadSolver_Limb.maintainBendFor1Frame offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, maintainRotationFor1Frame) == 0xE9, "GrounderIKThreadSolver_Limb.maintainRotationFor1Frame offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, defaultRootRotation) == 0xEC, "GrounderIKThreadSolver_Limb.defaultRootRotation offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, parentDefaultRotation) == 0xFC, "GrounderIKThreadSolver_Limb.parentDefaultRotation offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, bone3RotationBeforeSolve) == 0x10C, "GrounderIKThreadSolver_Limb.bone3RotationBeforeSolve offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, maintainRotation) == 0x11C, "GrounderIKThreadSolver_Limb.maintainRotation offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, bone3DefaultRotation) == 0x12C, "GrounderIKThreadSolver_Limb.bone3DefaultRotation offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, saveBendNormal) == 0x13C, "GrounderIKThreadSolver_Limb.saveBendNormal offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, animationNormal) == 0x148, "GrounderIKThreadSolver_Limb.animationNormal offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, axisDirectionsLeft) == 0x158, "GrounderIKThreadSolver_Limb.axisDirectionsLeft offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, axisDirectionsRight) == 0x160, "GrounderIKThreadSolver_Limb.axisDirectionsRight offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, IKPosition) == 0x168, "GrounderIKThreadSolver_Limb.IKPosition offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, IKRotation) == 0x174, "GrounderIKThreadSolver_Limb.IKRotation offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, IKPositionWeight) == 0x184, "GrounderIKThreadSolver_Limb.IKPositionWeight offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb, IKRotationWeight) == 0x188, "GrounderIKThreadSolver_Limb.IKRotationWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::FinalIK
