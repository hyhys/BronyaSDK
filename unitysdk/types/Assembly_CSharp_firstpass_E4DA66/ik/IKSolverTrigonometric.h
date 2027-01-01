#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKSolver.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_CTOR_OFFSET UNITYSDK_OFFSET(0xBA5FB60)
#define ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_SETBENDGOALPOSITION_OFFSET UNITYSDK_OFFSET(0xBA5FF30)
#define ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_SETBENDPLANETOCURRENT_OFFSET UNITYSDK_OFFSET(0xBA60140)
#define ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_GETTIPPOINT_OFFSET UNITYSDK_OFFSET(0xBA60370)
#define ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_GETPOINTS_OFFSET UNITYSDK_OFFSET(0xBA48DC0)
#define ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_GETPOINT_OFFSET UNITYSDK_OFFSET(0xBA60380)
#define ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_STOREDEFAULTLOCALSTATE_OFFSET UNITYSDK_OFFSET(0xBA59E70)
#define ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_FIXTRANSFORMS_OFFSET UNITYSDK_OFFSET(0xBA596D0)
#define ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_ISVALID_OFFSET UNITYSDK_OFFSET(0xBA59800)
#define ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_SETCHAIN_OFFSET UNITYSDK_OFFSET(0xBA60530)
#define ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_SOLVE_OFFSET UNITYSDK_OFFSET(0xBA60620)
#define ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_GETDIRECTIONTOBENDPOINT_OFFSET UNITYSDK_OFFSET(0xBA60CE0)
#define ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_ONINITIATE_OFFSET UNITYSDK_OFFSET(0xBA59CD0)
#define ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_ISDIRECTHIERARCHY_OFFSET UNITYSDK_OFFSET(0xBA61150)
#define ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_INITIATEBONES_OFFSET UNITYSDK_OFFSET(0xBA60FE0)
#define ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xBA5A030)
#define ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_ONINITIATEVIRTUAL_OFFSET UNITYSDK_OFFSET(0xBA616F0)
#define ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_ONUPDATEVIRTUAL_OFFSET UNITYSDK_OFFSET(0xBA61700)
#define ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_ONPOSTSOLVEVIRTUAL_OFFSET UNITYSDK_OFFSET(0xBA61710)
#define ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_GETBENDDIRECTION_OFFSET UNITYSDK_OFFSET(0xBA61230)

namespace RootMotion::FinalIK {
namespace offsets {
struct IKSolverTrigonometric_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47881u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x68u;
    static constexpr ::std::size_t kField_bendNormal = 0x70u;
    static constexpr ::std::size_t kField_bone1 = 0x80u;
    static constexpr ::std::size_t kField_bone2 = 0x88u;
    static constexpr ::std::size_t kField_bone3 = 0x90u;
    static constexpr ::std::size_t kField_tipPoint = 0x98u;
    static constexpr ::std::size_t kField_weightIKPosition = 0xA0u;
    static constexpr ::std::size_t kField_directHierarchy = 0xACu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA5FB60u;
    static constexpr ::std::uintptr_t kRva_SetBendGoalPosition = 0xBA5FF30u;
    static constexpr ::std::uintptr_t kRva_SetBendPlaneToCurrent = 0xBA60140u;
    static constexpr ::std::uintptr_t kRva_GetTipPoint = 0xBA60370u;
    static constexpr int kSlot_GetTipPoint = 6;
    static constexpr ::std::uintptr_t kRva_GetPoints = 0xBA48DC0u;
    static constexpr int kSlot_GetPoints = 7;
    static constexpr ::std::uintptr_t kRva_GetPoint = 0xBA60380u;
    static constexpr int kSlot_GetPoint = 8;
    static constexpr ::std::uintptr_t kRva_StoreDefaultLocalState = 0xBA59E70u;
    static constexpr int kSlot_StoreDefaultLocalState = 10;
    static constexpr ::std::uintptr_t kRva_FixTransforms = 0xBA596D0u;
    static constexpr int kSlot_FixTransforms = 9;
    static constexpr ::std::uintptr_t kRva_IsValid = 0xBA59800u;
    static constexpr int kSlot_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_SetChain = 0xBA60530u;
    static constexpr ::std::uintptr_t kRva_Solve = 0xBA60620u;
    static constexpr ::std::uintptr_t kRva_GetDirectionToBendPoint = 0xBA60CE0u;
    static constexpr ::std::uintptr_t kRva_OnInitiate = 0xBA59CD0u;
    static constexpr int kSlot_OnInitiate = 12;
    static constexpr ::std::uintptr_t kRva_IsDirectHierarchy = 0xBA61150u;
    static constexpr ::std::uintptr_t kRva_InitiateBones = 0xBA60FE0u;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xBA5A030u;
    static constexpr int kSlot_OnUpdate = 13;
    static constexpr ::std::uintptr_t kRva_OnInitiateVirtual = 0xBA616F0u;
    static constexpr int kSlot_OnInitiateVirtual = 14;
    static constexpr ::std::uintptr_t kRva_OnUpdateVirtual = 0xBA61700u;
    static constexpr int kSlot_OnUpdateVirtual = 15;
    static constexpr ::std::uintptr_t kRva_OnPostSolveVirtual = 0xBA61710u;
    static constexpr int kSlot_OnPostSolveVirtual = 16;
    static constexpr ::std::uintptr_t kRva_GetBendDirection = 0xBA61230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKSolverTrigonometric_TypeDefinitionIndex = 47881u;
#pragma pack(push, 1)
class IKSolverTrigonometric : public ::RootMotion::FinalIK::IKSolver {
public:
    using TrigonometricBone = ::RootMotion::FinalIK::IKSolverTrigonometric__TrigonometricBone;
    ::UnityEngine::Transform* target; // 0x68
    ::UnityEngine::Vector3 bendNormal; // 0x70
    ::std::uint8_t _pad_0x7C[0x4];
    ::RootMotion::FinalIK::IKSolverTrigonometric__TrigonometricBone* bone1; // 0x80
    ::RootMotion::FinalIK::IKSolverTrigonometric__TrigonometricBone* bone2; // 0x88
    ::RootMotion::FinalIK::IKSolverTrigonometric__TrigonometricBone* bone3; // 0x90
    ::RootMotion::FinalIK::IKSolver__TipPoint* tipPoint; // 0x98
    ::UnityEngine::Vector3 weightIKPosition; // 0xA0
    ::System::Boolean directHierarchy; // 0xAC
    ::std::uint8_t _tail_pad_0xAD[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA5FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBendGoalPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_SetBendGoalPosition { static constexpr ::std::uintptr_t rva = 0xBA5FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBendGoalPosition"; using Fn = Fn_SetBendGoalPosition; };
    ::System::Void SetBendGoalPosition(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_SETBENDGOALPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_SETBENDGOALPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBendPlaneToCurrent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetBendPlaneToCurrent { static constexpr ::std::uintptr_t rva = 0xBA60140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBendPlaneToCurrent"; using Fn = Fn_SetBendPlaneToCurrent; };
    ::System::Void SetBendPlaneToCurrent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_SETBENDPLANETOCURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_SETBENDPLANETOCURRENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTipPoint = ::RootMotion::FinalIK::IKSolver__TipPoint* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTipPoint { static constexpr ::std::uintptr_t rva = 0xBA60370u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetTipPoint"; using Fn = Fn_GetTipPoint; };
    ::RootMotion::FinalIK::IKSolver__TipPoint* GetTipPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_GETTIPPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RootMotion::FinalIK::IKSolver__TipPoint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_GETTIPPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RootMotion::FinalIK::IKSolver__TipPoint* CallVirtual_GetTipPoint() {
        return ::unitysdk::invoke_virtual<::RootMotion::FinalIK::IKSolver__TipPoint*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetPoints = ::Il2CppArray<::RootMotion::FinalIK::IKSolver__Point*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPoints { static constexpr ::std::uintptr_t rva = 0xBA48DC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetPoints"; using Fn = Fn_GetPoints; };
    ::Il2CppArray<::RootMotion::FinalIK::IKSolver__Point*>* GetPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_GETPOINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RootMotion::FinalIK::IKSolver__Point*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_GETPOINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RootMotion::FinalIK::IKSolver__Point*>* CallVirtual_GetPoints() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RootMotion::FinalIK::IKSolver__Point*>*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetPoint = ::RootMotion::FinalIK::IKSolver__Point* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetPoint { static constexpr ::std::uintptr_t rva = 0xBA60380u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetPoint"; using Fn = Fn_GetPoint; };
    ::RootMotion::FinalIK::IKSolver__Point* GetPoint(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_GETPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RootMotion::FinalIK::IKSolver__Point* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_GETPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RootMotion::FinalIK::IKSolver__Point* CallVirtual_GetPoint(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::RootMotion::FinalIK::IKSolver__Point*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_StoreDefaultLocalState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StoreDefaultLocalState { static constexpr ::std::uintptr_t rva = 0xBA59E70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "StoreDefaultLocalState"; using Fn = Fn_StoreDefaultLocalState; };
    ::System::Void StoreDefaultLocalState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_STOREDEFAULTLOCALSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_STOREDEFAULTLOCALSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StoreDefaultLocalState() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FixTransforms = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixTransforms { static constexpr ::std::uintptr_t rva = 0xBA596D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "FixTransforms"; using Fn = Fn_FixTransforms; };
    ::System::Void FixTransforms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_FIXTRANSFORMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_FIXTRANSFORMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FixTransforms() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0xBA59800u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(::System::String** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_ISVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValid(::System::String** a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_SetChain = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetChain { static constexpr ::std::uintptr_t rva = 0xBA60530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChain"; using Fn = Fn_SetChain; };
    ::System::Boolean SetChain(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Transform* a3, ::UnityEngine::Transform* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_SETCHAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_SETCHAIN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Solve = ::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_Solve { static constexpr ::std::uintptr_t rva = 0xBA60620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Solve"; using Fn = Fn_Solve; };
    static ::System::Void Solve(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Transform* a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_SOLVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_SOLVE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetDirectionToBendPoint = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GetDirectionToBendPoint { static constexpr ::std::uintptr_t rva = 0xBA60CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDirectionToBendPoint"; using Fn = Fn_GetDirectionToBendPoint; };
    static ::UnityEngine::Vector3 GetDirectionToBendPoint(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_GETDIRECTIONTOBENDPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_GETDIRECTIONTOBENDPOINT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OnInitiate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInitiate { static constexpr ::std::uintptr_t rva = 0xBA59CD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnInitiate"; using Fn = Fn_OnInitiate; };
    ::System::Void OnInitiate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_ONINITIATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_ONINITIATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInitiate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_IsDirectHierarchy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDirectHierarchy { static constexpr ::std::uintptr_t rva = 0xBA61150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDirectHierarchy"; using Fn = Fn_IsDirectHierarchy; };
    ::System::Boolean IsDirectHierarchy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_ISDIRECTHIERARCHY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_ISDIRECTHIERARCHY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitiateBones = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitiateBones { static constexpr ::std::uintptr_t rva = 0xBA60FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitiateBones"; using Fn = Fn_InitiateBones; };
    ::System::Void InitiateBones(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_INITIATEBONES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_INITIATEBONES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xBA5A030u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_ONUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OnInitiateVirtual = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInitiateVirtual { static constexpr ::std::uintptr_t rva = 0xBA616F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnInitiateVirtual"; using Fn = Fn_OnInitiateVirtual; };
    ::System::Void OnInitiateVirtual(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_ONINITIATEVIRTUAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_ONINITIATEVIRTUAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInitiateVirtual() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OnUpdateVirtual = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUpdateVirtual { static constexpr ::std::uintptr_t rva = 0xBA61700u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnUpdateVirtual"; using Fn = Fn_OnUpdateVirtual; };
    ::System::Void OnUpdateVirtual(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_ONUPDATEVIRTUAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_ONUPDATEVIRTUAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdateVirtual() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_OnPostSolveVirtual = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPostSolveVirtual { static constexpr ::std::uintptr_t rva = 0xBA61710u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnPostSolveVirtual"; using Fn = Fn_OnPostSolveVirtual; };
    ::System::Void OnPostSolveVirtual(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_ONPOSTSOLVEVIRTUAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_ONPOSTSOLVEVIRTUAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPostSolveVirtual() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_GetBendDirection = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetBendDirection { static constexpr ::std::uintptr_t rva = 0xBA61230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBendDirection"; using Fn = Fn_GetBendDirection; };
    ::UnityEngine::Vector3 GetBendDirection(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_GETBENDDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_GETBENDDIRECTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKSolverTrigonometric) == 0xB0, "IKSolverTrigonometric size mismatch");
static_assert(offsetof(IKSolverTrigonometric, target) == 0x68, "IKSolverTrigonometric.target offset mismatch");
static_assert(offsetof(IKSolverTrigonometric, bendNormal) == 0x70, "IKSolverTrigonometric.bendNormal offset mismatch");
static_assert(offsetof(IKSolverTrigonometric, bone1) == 0x80, "IKSolverTrigonometric.bone1 offset mismatch");
static_assert(offsetof(IKSolverTrigonometric, bone2) == 0x88, "IKSolverTrigonometric.bone2 offset mismatch");
static_assert(offsetof(IKSolverTrigonometric, bone3) == 0x90, "IKSolverTrigonometric.bone3 offset mismatch");
static_assert(offsetof(IKSolverTrigonometric, tipPoint) == 0x98, "IKSolverTrigonometric.tipPoint offset mismatch");
static_assert(offsetof(IKSolverTrigonometric, weightIKPosition) == 0xA0, "IKSolverTrigonometric.weightIKPosition offset mismatch");
static_assert(offsetof(IKSolverTrigonometric, directHierarchy) == 0xAC, "IKSolverTrigonometric.directHierarchy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::FinalIK
