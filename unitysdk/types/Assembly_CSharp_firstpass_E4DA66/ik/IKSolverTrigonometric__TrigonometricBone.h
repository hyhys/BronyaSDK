#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKSolver__Bone.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_CTOR_OFFSET UNITYSDK_OFFSET(0xBA61720)
#define ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_GET_TARGETTOLOCALSPACE_OFFSET UNITYSDK_OFFSET(0xBA61760)
#define ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_GET_DEFAULTLOCALBENDNORMAL_OFFSET UNITYSDK_OFFSET(0xBA61770)
#define ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_INITIATE_OFFSET UNITYSDK_OFFSET(0xBA5D7A0)
#define ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_GETROTATION_OFFSET UNITYSDK_OFFSET(0xBA615F0)
#define ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_GETBENDNORMALFROMCURRENTROTATION_OFFSET UNITYSDK_OFFSET(0xBA5D630)

namespace RootMotion::FinalIK {
namespace offsets {
struct IKSolverTrigonometric__TrigonometricBone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47882u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_targetToLocalSpace = 0x80u;
    static constexpr ::std::size_t kField_defaultLocalBendNormal = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA61720u;
    static constexpr ::std::uintptr_t kRva_get_TargetToLocalSpace = 0xBA61760u;
    static constexpr ::std::uintptr_t kRva_get_DefaultLocalBendNormal = 0xBA61770u;
    static constexpr ::std::uintptr_t kRva_Initiate = 0xBA5D7A0u;
    static constexpr ::std::uintptr_t kRva_GetRotation = 0xBA615F0u;
    static constexpr ::std::uintptr_t kRva_GetBendNormalFromCurrentRotation = 0xBA5D630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKSolverTrigonometric__TrigonometricBone_TypeDefinitionIndex = 47882u;
#pragma pack(push, 1)
class IKSolverTrigonometric__TrigonometricBone : public ::RootMotion::FinalIK::IKSolver__Bone {
public:
    ::UnityEngine::Quaternion targetToLocalSpace; // 0x80
    ::UnityEngine::Vector3 defaultLocalBendNormal; // 0x90
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA61720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetToLocalSpace = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetToLocalSpace { static constexpr ::std::uintptr_t rva = 0xBA61760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetToLocalSpace"; using Fn = Fn_get_TargetToLocalSpace; };
    ::UnityEngine::Quaternion get_TargetToLocalSpace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_GET_TARGETTOLOCALSPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_GET_TARGETTOLOCALSPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultLocalBendNormal = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultLocalBendNormal { static constexpr ::std::uintptr_t rva = 0xBA61770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultLocalBendNormal"; using Fn = Fn_get_DefaultLocalBendNormal; };
    ::UnityEngine::Vector3 get_DefaultLocalBendNormal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_GET_DEFAULTLOCALBENDNORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_GET_DEFAULTLOCALBENDNORMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Initiate = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Initiate { static constexpr ::std::uintptr_t rva = 0xBA5D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initiate"; using Fn = Fn_Initiate; };
    ::System::Void Initiate(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_INITIATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_INITIATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRotation = ::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetRotation { static constexpr ::std::uintptr_t rva = 0xBA615F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRotation"; using Fn = Fn_GetRotation; };
    ::UnityEngine::Quaternion GetRotation(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_GETROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_GETROTATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetBendNormalFromCurrentRotation = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBendNormalFromCurrentRotation { static constexpr ::std::uintptr_t rva = 0xBA5D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBendNormalFromCurrentRotation"; using Fn = Fn_GetBendNormalFromCurrentRotation; };
    ::UnityEngine::Vector3 GetBendNormalFromCurrentRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_GETBENDNORMALFROMCURRENTROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVERTRIGONOMETRIC_TRIGONOMETRICBONE_GETBENDNORMALFROMCURRENTROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKSolverTrigonometric__TrigonometricBone) == 0xA0, "IKSolverTrigonometric__TrigonometricBone size mismatch");
static_assert(offsetof(IKSolverTrigonometric__TrigonometricBone, targetToLocalSpace) == 0x80, "IKSolverTrigonometric__TrigonometricBone.targetToLocalSpace offset mismatch");
static_assert(offsetof(IKSolverTrigonometric__TrigonometricBone, defaultLocalBendNormal) == 0x90, "IKSolverTrigonometric__TrigonometricBone.defaultLocalBendNormal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::FinalIK
