#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKSolverLimb__BendModifier.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKSolverTrigonometric.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AvatarIKGoal.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_FINALIK_IKSOLVERLIMB_CTOR_OFFSET UNITYSDK_OFFSET(0xBA5FA00)
#define ROOTMOTION_FINALIK_IKSOLVERLIMB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xBA5FC90)
#define ROOTMOTION_FINALIK_IKSOLVERLIMB_MAINTAINROTATION_OFFSET UNITYSDK_OFFSET(0xBA5D110)
#define ROOTMOTION_FINALIK_IKSOLVERLIMB_MAINTAINBEND_OFFSET UNITYSDK_OFFSET(0xBA5D170)
#define ROOTMOTION_FINALIK_IKSOLVERLIMB_COPYTO_OFFSET UNITYSDK_OFFSET(0xBA5DAD0)
#define ROOTMOTION_FINALIK_IKSOLVERLIMB_COPYFROM_OFFSET UNITYSDK_OFFSET(0xBA5DEC0)
#define ROOTMOTION_FINALIK_IKSOLVERLIMB_ONINITIATEVIRTUAL_OFFSET UNITYSDK_OFFSET(0xBA5DF50)
#define ROOTMOTION_FINALIK_IKSOLVERLIMB_ONUPDATEVIRTUAL_OFFSET UNITYSDK_OFFSET(0xBA5E960)
#define ROOTMOTION_FINALIK_IKSOLVERLIMB_ONPOSTSOLVEVIRTUAL_OFFSET UNITYSDK_OFFSET(0xBA5F920)
#define ROOTMOTION_FINALIK_IKSOLVERLIMB_GET_AXISDIRECTIONS_OFFSET UNITYSDK_OFFSET(0xBA5FE00)
#define ROOTMOTION_FINALIK_IKSOLVERLIMB_STOREAXISDIRECTIONS_OFFSET UNITYSDK_OFFSET(0xBA5E7F0)
#define ROOTMOTION_FINALIK_IKSOLVERLIMB_GETMODIFIEDBENDNORMAL_OFFSET UNITYSDK_OFFSET(0xBA5EA90)

namespace RootMotion::FinalIK {
namespace offsets {
struct IKSolverLimb_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47878u;
    static constexpr ::std::size_t kSize = 0x148u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_goal = 0xB0u;
    static constexpr ::std::size_t kField_bendModifier = 0xB4u;
    static constexpr ::std::size_t kField_maintainRotationWeight = 0xB8u;
    static constexpr ::std::size_t kField_bendModifierWeight = 0xBCu;
    static constexpr ::std::size_t kField_bendGoal = 0xC0u;
    static constexpr ::std::size_t kField_useBendGoalForInitialBend = 0xC8u;
    static constexpr ::std::size_t kField_maintainBendFor1Frame = 0xC9u;
    static constexpr ::std::size_t kField_maintainRotationFor1Frame = 0xCAu;
    static constexpr ::std::size_t kField_defaultRootRotation = 0xCCu;
    static constexpr ::std::size_t kField_parentDefaultRotation = 0xDCu;
    static constexpr ::std::size_t kField_bone3RotationBeforeSolve = 0xECu;
    static constexpr ::std::size_t kField_maintainRotation = 0xFCu;
    static constexpr ::std::size_t kField_bone3DefaultRotation = 0x10Cu;
    static constexpr ::std::size_t kField__bendNormal = 0x11Cu;
    static constexpr ::std::size_t kField_animationNormal = 0x128u;
    static constexpr ::std::size_t kField_axisDirectionsLeft = 0x138u;
    static constexpr ::std::size_t kField_axisDirectionsRight = 0x140u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA5FA00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xBA5FC90u;
    static constexpr ::std::uintptr_t kRva_MaintainRotation = 0xBA5D110u;
    static constexpr ::std::uintptr_t kRva_MaintainBend = 0xBA5D170u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0xBA5DAD0u;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0xBA5DEC0u;
    static constexpr ::std::uintptr_t kRva_OnInitiateVirtual = 0xBA5DF50u;
    static constexpr int kSlot_OnInitiateVirtual = 14;
    static constexpr ::std::uintptr_t kRva_OnUpdateVirtual = 0xBA5E960u;
    static constexpr int kSlot_OnUpdateVirtual = 15;
    static constexpr ::std::uintptr_t kRva_OnPostSolveVirtual = 0xBA5F920u;
    static constexpr int kSlot_OnPostSolveVirtual = 16;
    static constexpr ::std::uintptr_t kRva_get_axisDirections = 0xBA5FE00u;
    static constexpr ::std::uintptr_t kRva_StoreAxisDirections = 0xBA5E7F0u;
    static constexpr ::std::uintptr_t kRva_GetModifiedBendNormal = 0xBA5EA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKSolverLimb_TypeDefinitionIndex = 47878u;
#pragma pack(push, 1)
class IKSolverLimb : public ::RootMotion::FinalIK::IKSolverTrigonometric {
public:
    using BendModifier = ::RootMotion::FinalIK::IKSolverLimb__BendModifier;
    using AxisDirection = ::RootMotion::FinalIK::IKSolverLimb__AxisDirection;
    ::UnityEngine::AvatarIKGoal goal; // 0xB0
    ::RootMotion::FinalIK::IKSolverLimb__BendModifier bendModifier; // 0xB4
    ::System::Single maintainRotationWeight; // 0xB8
    ::System::Single bendModifierWeight; // 0xBC
    ::UnityEngine::Transform* bendGoal; // 0xC0
    ::System::Boolean useBendGoalForInitialBend; // 0xC8
    ::System::Boolean maintainBendFor1Frame; // 0xC9
    ::System::Boolean maintainRotationFor1Frame; // 0xCA
    ::std::uint8_t _pad_0xCB[0x1];
    ::UnityEngine::Quaternion defaultRootRotation; // 0xCC
    ::UnityEngine::Quaternion parentDefaultRotation; // 0xDC
    ::UnityEngine::Quaternion bone3RotationBeforeSolve; // 0xEC
    ::UnityEngine::Quaternion maintainRotation; // 0xFC
    ::UnityEngine::Quaternion bone3DefaultRotation; // 0x10C
    ::UnityEngine::Vector3 _bendNormal; // 0x11C
    ::UnityEngine::Vector3 animationNormal; // 0x128
    ::std::uint8_t _pad_0x134[0x4];
    ::Il2CppArray<::RootMotion::FinalIK::IKSolverLimb__AxisDirection>* axisDirectionsLeft; // 0x138
    ::Il2CppArray<::RootMotion::FinalIK::IKSolverLimb__AxisDirection>* axisDirectionsRight; // 0x140
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA5FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERLIMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERLIMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::AvatarIKGoal, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xBA5FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::AvatarIKGoal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERLIMB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AvatarIKGoal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERLIMB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MaintainRotation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MaintainRotation { static constexpr ::std::uintptr_t rva = 0xBA5D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaintainRotation"; using Fn = Fn_MaintainRotation; };
    ::System::Void MaintainRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERLIMB_MAINTAINROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERLIMB_MAINTAINROTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MaintainBend = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MaintainBend { static constexpr ::std::uintptr_t rva = 0xBA5D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaintainBend"; using Fn = Fn_MaintainBend; };
    ::System::Void MaintainBend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERLIMB_MAINTAINBEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERLIMB_MAINTAINBEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::RootMotion::FinalIK::GrounderIKThreadSolver_Limb*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0xBA5DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::RootMotion::FinalIK::GrounderIKThreadSolver_Limb* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERLIMB_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::FinalIK::GrounderIKThreadSolver_Limb*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERLIMB_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyFrom = ::System::Void (*)(void*, ::RootMotion::FinalIK::GrounderIKThreadSolver_Limb*, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0xBA5DEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    ::System::Void CopyFrom(::RootMotion::FinalIK::GrounderIKThreadSolver_Limb* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERLIMB_COPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::FinalIK::GrounderIKThreadSolver_Limb*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERLIMB_COPYFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnInitiateVirtual = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInitiateVirtual { static constexpr ::std::uintptr_t rva = 0xBA5DF50u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnInitiateVirtual"; using Fn = Fn_OnInitiateVirtual; };
    ::System::Void OnInitiateVirtual(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERLIMB_ONINITIATEVIRTUAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERLIMB_ONINITIATEVIRTUAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInitiateVirtual() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OnUpdateVirtual = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUpdateVirtual { static constexpr ::std::uintptr_t rva = 0xBA5E960u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnUpdateVirtual"; using Fn = Fn_OnUpdateVirtual; };
    ::System::Void OnUpdateVirtual(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERLIMB_ONUPDATEVIRTUAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERLIMB_ONUPDATEVIRTUAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdateVirtual() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_OnPostSolveVirtual = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPostSolveVirtual { static constexpr ::std::uintptr_t rva = 0xBA5F920u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnPostSolveVirtual"; using Fn = Fn_OnPostSolveVirtual; };
    ::System::Void OnPostSolveVirtual(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERLIMB_ONPOSTSOLVEVIRTUAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERLIMB_ONPOSTSOLVEVIRTUAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPostSolveVirtual() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_axisDirections = ::Il2CppArray<::RootMotion::FinalIK::IKSolverLimb__AxisDirection>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_axisDirections { static constexpr ::std::uintptr_t rva = 0xBA5FE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_axisDirections"; using Fn = Fn_get_axisDirections; };
    ::Il2CppArray<::RootMotion::FinalIK::IKSolverLimb__AxisDirection>* get_axisDirections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERLIMB_GET_AXISDIRECTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RootMotion::FinalIK::IKSolverLimb__AxisDirection>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERLIMB_GET_AXISDIRECTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StoreAxisDirections = ::System::Void (*)(void*, ::Il2CppArray<::RootMotion::FinalIK::IKSolverLimb__AxisDirection>**, const ::MethodInfo*);
    struct Hook_StoreAxisDirections { static constexpr ::std::uintptr_t rva = 0xBA5E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StoreAxisDirections"; using Fn = Fn_StoreAxisDirections; };
    ::System::Void StoreAxisDirections(::Il2CppArray<::RootMotion::FinalIK::IKSolverLimb__AxisDirection>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERLIMB_STOREAXISDIRECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RootMotion::FinalIK::IKSolverLimb__AxisDirection>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERLIMB_STOREAXISDIRECTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetModifiedBendNormal = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetModifiedBendNormal { static constexpr ::std::uintptr_t rva = 0xBA5EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModifiedBendNormal"; using Fn = Fn_GetModifiedBendNormal; };
    ::UnityEngine::Vector3 GetModifiedBendNormal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERLIMB_GETMODIFIEDBENDNORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERLIMB_GETMODIFIEDBENDNORMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKSolverLimb) == 0x148, "IKSolverLimb size mismatch");
static_assert(offsetof(IKSolverLimb, goal) == 0xB0, "IKSolverLimb.goal offset mismatch");
static_assert(offsetof(IKSolverLimb, bendModifier) == 0xB4, "IKSolverLimb.bendModifier offset mismatch");
static_assert(offsetof(IKSolverLimb, maintainRotationWeight) == 0xB8, "IKSolverLimb.maintainRotationWeight offset mismatch");
static_assert(offsetof(IKSolverLimb, bendModifierWeight) == 0xBC, "IKSolverLimb.bendModifierWeight offset mismatch");
static_assert(offsetof(IKSolverLimb, bendGoal) == 0xC0, "IKSolverLimb.bendGoal offset mismatch");
static_assert(offsetof(IKSolverLimb, useBendGoalForInitialBend) == 0xC8, "IKSolverLimb.useBendGoalForInitialBend offset mismatch");
static_assert(offsetof(IKSolverLimb, maintainBendFor1Frame) == 0xC9, "IKSolverLimb.maintainBendFor1Frame offset mismatch");
static_assert(offsetof(IKSolverLimb, maintainRotationFor1Frame) == 0xCA, "IKSolverLimb.maintainRotationFor1Frame offset mismatch");
static_assert(offsetof(IKSolverLimb, defaultRootRotation) == 0xCC, "IKSolverLimb.defaultRootRotation offset mismatch");
static_assert(offsetof(IKSolverLimb, parentDefaultRotation) == 0xDC, "IKSolverLimb.parentDefaultRotation offset mismatch");
static_assert(offsetof(IKSolverLimb, bone3RotationBeforeSolve) == 0xEC, "IKSolverLimb.bone3RotationBeforeSolve offset mismatch");
static_assert(offsetof(IKSolverLimb, maintainRotation) == 0xFC, "IKSolverLimb.maintainRotation offset mismatch");
static_assert(offsetof(IKSolverLimb, bone3DefaultRotation) == 0x10C, "IKSolverLimb.bone3DefaultRotation offset mismatch");
static_assert(offsetof(IKSolverLimb, _bendNormal) == 0x11C, "IKSolverLimb._bendNormal offset mismatch");
static_assert(offsetof(IKSolverLimb, animationNormal) == 0x128, "IKSolverLimb.animationNormal offset mismatch");
static_assert(offsetof(IKSolverLimb, axisDirectionsLeft) == 0x138, "IKSolverLimb.axisDirectionsLeft offset mismatch");
static_assert(offsetof(IKSolverLimb, axisDirectionsRight) == 0x140, "IKSolverLimb.axisDirectionsRight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::FinalIK
