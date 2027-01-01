#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_FINALIK_IKSOLVER_CTOR_OFFSET UNITYSDK_OFFSET(0xBA5BCF0)
#define ROOTMOTION_FINALIK_IKSOLVER_ISVALID_OFFSET UNITYSDK_OFFSET(0xBA597E0)
#define ROOTMOTION_FINALIK_IKSOLVER_INITIATE_OFFSET UNITYSDK_OFFSET(0xBA595B0)
#define ROOTMOTION_FINALIK_IKSOLVER_UPDATE_OFFSET UNITYSDK_OFFSET(0xBA594D0)
#define ROOTMOTION_FINALIK_IKSOLVER_GETIKPOSITION_OFFSET UNITYSDK_OFFSET(0xBA5AEB0)
#define ROOTMOTION_FINALIK_IKSOLVER_SETIKPOSITION_OFFSET UNITYSDK_OFFSET(0xBA5AED0)
#define ROOTMOTION_FINALIK_IKSOLVER_GETIKPOSITIONWEIGHT_OFFSET UNITYSDK_OFFSET(0xBA5AEE0)
#define ROOTMOTION_FINALIK_IKSOLVER_SETIKPOSITIONWEIGHT_OFFSET UNITYSDK_OFFSET(0xBA5AEF0)
#define ROOTMOTION_FINALIK_IKSOLVER_SETIKROTATION_OFFSET UNITYSDK_OFFSET(0xBA5AF20)
#define ROOTMOTION_FINALIK_IKSOLVER_SETIKROTATIONWEIGHT_OFFSET UNITYSDK_OFFSET(0xBA5AF30)
#define ROOTMOTION_FINALIK_IKSOLVER_GETIKROTATION_OFFSET UNITYSDK_OFFSET(0xBA5AF60)
#define ROOTMOTION_FINALIK_IKSOLVER_GETIKROTATIONWEIGHT_OFFSET UNITYSDK_OFFSET(0xBA5AF70)
#define ROOTMOTION_FINALIK_IKSOLVER_GETROOT_OFFSET UNITYSDK_OFFSET(0xBA5AF80)
#define ROOTMOTION_FINALIK_IKSOLVER_GET_INITIATED_OFFSET UNITYSDK_OFFSET(0xBA5AF90)
#define ROOTMOTION_FINALIK_IKSOLVER_SET_INITIATED_OFFSET UNITYSDK_OFFSET(0xBA5AFA0)
#define ROOTMOTION_FINALIK_IKSOLVER_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xBA5AFB0)
#define ROOTMOTION_FINALIK_IKSOLVER_LOGWARNING_OFFSET UNITYSDK_OFFSET(0xBA5B5B0)
#define ROOTMOTION_FINALIK_IKSOLVER_CONTAINSDUPLICATEBONE_OFFSET UNITYSDK_OFFSET(0xBA5B5D0)
#define ROOTMOTION_FINALIK_IKSOLVER_HIERARCHYISVALID_OFFSET UNITYSDK_OFFSET(0xBA5B6A0)
#define ROOTMOTION_FINALIK_IKSOLVER_PRESOLVEBONES_OFFSET UNITYSDK_OFFSET(0xBA5B820)

namespace RootMotion::FinalIK {
namespace offsets {
struct IKSolver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47871u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKPosition = 0x10u;
    static constexpr ::std::size_t kField_IKPositionWeight = 0x1Cu;
    static constexpr ::std::size_t kField_IKRotationWeight = 0x20u;
    static constexpr ::std::size_t kField_IKRotation = 0x24u;
    static constexpr ::std::size_t kField__initiated_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_OnPreInitiate = 0x38u;
    static constexpr ::std::size_t kField_OnPostInitiate = 0x40u;
    static constexpr ::std::size_t kField_OnPreUpdate = 0x48u;
    static constexpr ::std::size_t kField_OnPostUpdate = 0x50u;
    static constexpr ::std::size_t kField_firstInitiation = 0x58u;
    static constexpr ::std::size_t kField_root = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA5BCF0u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0xBA597E0u;
    static constexpr ::std::uintptr_t kRva_Initiate = 0xBA595B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xBA594D0u;
    static constexpr ::std::uintptr_t kRva_GetIKPosition = 0xBA5AEB0u;
    static constexpr int kSlot_GetIKPosition = 5;
    static constexpr ::std::uintptr_t kRva_SetIKPosition = 0xBA5AED0u;
    static constexpr ::std::uintptr_t kRva_GetIKPositionWeight = 0xBA5AEE0u;
    static constexpr ::std::uintptr_t kRva_SetIKPositionWeight = 0xBA5AEF0u;
    static constexpr ::std::uintptr_t kRva_SetIKRotation = 0xBA5AF20u;
    static constexpr ::std::uintptr_t kRva_SetIKRotationWeight = 0xBA5AF30u;
    static constexpr ::std::uintptr_t kRva_GetIKRotation = 0xBA5AF60u;
    static constexpr ::std::uintptr_t kRva_GetIKRotationWeight = 0xBA5AF70u;
    static constexpr ::std::uintptr_t kRva_GetRoot = 0xBA5AF80u;
    static constexpr ::std::uintptr_t kRva_get_initiated = 0xBA5AF90u;
    static constexpr ::std::uintptr_t kRva_set_initiated = 0xBA5AFA0u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmos = 0xBA5AFB0u;
    static constexpr int kSlot_OnDrawGizmos = 11;
    static constexpr ::std::uintptr_t kRva_LogWarning = 0xBA5B5B0u;
    static constexpr ::std::uintptr_t kRva_ContainsDuplicateBone = 0xBA5B5D0u;
    static constexpr ::std::uintptr_t kRva_HierarchyIsValid = 0xBA5B6A0u;
    static constexpr ::std::uintptr_t kRva_PreSolveBones = 0xBA5B820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKSolver_TypeDefinitionIndex = 47871u;
#pragma pack(push, 1)
class IKSolver : public ::Il2CppObject {
public:
    using TipPoint = ::RootMotion::FinalIK::IKSolver__TipPoint;
    using Point = ::RootMotion::FinalIK::IKSolver__Point;
    using Bone = ::RootMotion::FinalIK::IKSolver__Bone;
    using Node = ::RootMotion::FinalIK::IKSolver__Node;
    using UpdateDelegate = ::RootMotion::FinalIK::IKSolver__UpdateDelegate;
    using IterationDelegate = ::RootMotion::FinalIK::IKSolver__IterationDelegate;
    ::UnityEngine::Vector3 IKPosition; // 0x10
    ::System::Single IKPositionWeight; // 0x1C
    ::System::Single IKRotationWeight; // 0x20
    ::UnityEngine::Quaternion IKRotation; // 0x24
    ::System::Boolean _initiated_k_u_BackingField; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::RootMotion::FinalIK::IKSolver__UpdateDelegate* OnPreInitiate; // 0x38
    ::RootMotion::FinalIK::IKSolver__UpdateDelegate* OnPostInitiate; // 0x40
    ::RootMotion::FinalIK::IKSolver__UpdateDelegate* OnPreUpdate; // 0x48
    ::RootMotion::FinalIK::IKSolver__UpdateDelegate* OnPostUpdate; // 0x50
    ::System::Boolean firstInitiation; // 0x58
    ::std::uint8_t _pad_0x59[0x7];
    ::UnityEngine::Transform* root; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA5BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0xBA597E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Initiate = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Initiate { static constexpr ::std::uintptr_t rva = 0xBA595B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initiate"; using Fn = Fn_Initiate; };
    ::System::Void Initiate(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_INITIATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_INITIATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xBA594D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIKPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetIKPosition { static constexpr ::std::uintptr_t rva = 0xBA5AEB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetIKPosition"; using Fn = Fn_GetIKPosition; };
    ::UnityEngine::Vector3 GetIKPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_GETIKPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_GETIKPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetIKPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SetIKPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetIKPosition { static constexpr ::std::uintptr_t rva = 0xBA5AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIKPosition"; using Fn = Fn_SetIKPosition; };
    ::System::Void SetIKPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_SETIKPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_SETIKPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIKPositionWeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetIKPositionWeight { static constexpr ::std::uintptr_t rva = 0xBA5AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIKPositionWeight"; using Fn = Fn_GetIKPositionWeight; };
    ::System::Single GetIKPositionWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_GETIKPOSITIONWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_GETIKPOSITIONWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetIKPositionWeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetIKPositionWeight { static constexpr ::std::uintptr_t rva = 0xBA5AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIKPositionWeight"; using Fn = Fn_SetIKPositionWeight; };
    ::System::Void SetIKPositionWeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_SETIKPOSITIONWEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_SETIKPOSITIONWEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetIKRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SetIKRotation { static constexpr ::std::uintptr_t rva = 0xBA5AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIKRotation"; using Fn = Fn_SetIKRotation; };
    ::System::Void SetIKRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_SETIKROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_SETIKROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetIKRotationWeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetIKRotationWeight { static constexpr ::std::uintptr_t rva = 0xBA5AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIKRotationWeight"; using Fn = Fn_SetIKRotationWeight; };
    ::System::Void SetIKRotationWeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_SETIKROTATIONWEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_SETIKROTATIONWEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIKRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_GetIKRotation { static constexpr ::std::uintptr_t rva = 0xBA5AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIKRotation"; using Fn = Fn_GetIKRotation; };
    ::UnityEngine::Quaternion GetIKRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_GETIKROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_GETIKROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIKRotationWeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetIKRotationWeight { static constexpr ::std::uintptr_t rva = 0xBA5AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIKRotationWeight"; using Fn = Fn_GetIKRotationWeight; };
    ::System::Single GetIKRotationWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_GETIKROTATIONWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_GETIKROTATIONWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRoot = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRoot { static constexpr ::std::uintptr_t rva = 0xBA5AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoot"; using Fn = Fn_GetRoot; };
    ::UnityEngine::Transform* GetRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_GETROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_GETROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_initiated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_initiated { static constexpr ::std::uintptr_t rva = 0xBA5AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_initiated"; using Fn = Fn_get_initiated; };
    ::System::Boolean get_initiated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_GET_INITIATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_GET_INITIATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_initiated = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_initiated { static constexpr ::std::uintptr_t rva = 0xBA5AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_initiated"; using Fn = Fn_set_initiated; };
    ::System::Void set_initiated(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_SET_INITIATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_SET_INITIATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmos { static constexpr ::std::uintptr_t rva = 0xBA5AFB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnDrawGizmos"; using Fn = Fn_OnDrawGizmos; };
    ::System::Void OnDrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_ONDRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_ONDRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrawGizmos() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_LogWarning = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LogWarning { static constexpr ::std::uintptr_t rva = 0xBA5B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogWarning"; using Fn = Fn_LogWarning; };
    ::System::Void LogWarning(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_LOGWARNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_LOGWARNING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContainsDuplicateBone = ::UnityEngine::Transform* (*)(::Il2CppArray<::RootMotion::FinalIK::IKSolver__Bone*>*, const ::MethodInfo*);
    struct Hook_ContainsDuplicateBone { static constexpr ::std::uintptr_t rva = 0xBA5B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsDuplicateBone"; using Fn = Fn_ContainsDuplicateBone; };
    static ::UnityEngine::Transform* ContainsDuplicateBone(::Il2CppArray<::RootMotion::FinalIK::IKSolver__Bone*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_CONTAINSDUPLICATEBONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::Il2CppArray<::RootMotion::FinalIK::IKSolver__Bone*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_CONTAINSDUPLICATEBONE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HierarchyIsValid = ::System::Boolean (*)(::Il2CppArray<::RootMotion::FinalIK::IKSolver__Bone*>*, const ::MethodInfo*);
    struct Hook_HierarchyIsValid { static constexpr ::std::uintptr_t rva = 0xBA5B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HierarchyIsValid"; using Fn = Fn_HierarchyIsValid; };
    static ::System::Boolean HierarchyIsValid(::Il2CppArray<::RootMotion::FinalIK::IKSolver__Bone*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_HIERARCHYISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::RootMotion::FinalIK::IKSolver__Bone*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_HIERARCHYISVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PreSolveBones = ::System::Single (*)(::Il2CppArray<::RootMotion::FinalIK::IKSolver__Bone*>**, const ::MethodInfo*);
    struct Hook_PreSolveBones { static constexpr ::std::uintptr_t rva = 0xBA5B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreSolveBones"; using Fn = Fn_PreSolveBones; };
    static ::System::Single PreSolveBones(::Il2CppArray<::RootMotion::FinalIK::IKSolver__Bone*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_PRESOLVEBONES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppArray<::RootMotion::FinalIK::IKSolver__Bone*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_PRESOLVEBONES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKSolver) == 0x68, "IKSolver size mismatch");
static_assert(offsetof(IKSolver, IKPosition) == 0x10, "IKSolver.IKPosition offset mismatch");
static_assert(offsetof(IKSolver, IKPositionWeight) == 0x1C, "IKSolver.IKPositionWeight offset mismatch");
static_assert(offsetof(IKSolver, IKRotationWeight) == 0x20, "IKSolver.IKRotationWeight offset mismatch");
static_assert(offsetof(IKSolver, IKRotation) == 0x24, "IKSolver.IKRotation offset mismatch");
static_assert(offsetof(IKSolver, _initiated_k_u_BackingField) == 0x34, "IKSolver._initiated_k_u_BackingField offset mismatch");
static_assert(offsetof(IKSolver, OnPreInitiate) == 0x38, "IKSolver.OnPreInitiate offset mismatch");
static_assert(offsetof(IKSolver, OnPostInitiate) == 0x40, "IKSolver.OnPostInitiate offset mismatch");
static_assert(offsetof(IKSolver, OnPreUpdate) == 0x48, "IKSolver.OnPreUpdate offset mismatch");
static_assert(offsetof(IKSolver, OnPostUpdate) == 0x50, "IKSolver.OnPostUpdate offset mismatch");
static_assert(offsetof(IKSolver, firstInitiation) == 0x58, "IKSolver.firstInitiation offset mismatch");
static_assert(offsetof(IKSolver, root) == 0x60, "IKSolver.root offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::FinalIK
