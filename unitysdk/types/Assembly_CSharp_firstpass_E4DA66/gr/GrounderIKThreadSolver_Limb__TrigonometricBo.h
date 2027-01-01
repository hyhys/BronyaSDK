#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKTransformRef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_TRIGONOMETRICBONE_INITIATE_OFFSET UNITYSDK_OFFSET(0xCA40)
#define ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_TRIGONOMETRICBONE_GETROTATION_OFFSET UNITYSDK_OFFSET(0xCA80)
#define ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_TRIGONOMETRICBONE_GETBENDNORMALFROMCURRENTROTATION_OFFSET UNITYSDK_OFFSET(0xCB80)

namespace RootMotion::FinalIK {
namespace offsets {
struct GrounderIKThreadSolver_Limb__TrigonometricBone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47856u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_transform = 0x0u;
    static constexpr ::std::size_t kField_sqrMag = 0x10u;
    static constexpr ::std::size_t kField_targetToLocalSpace = 0x14u;
    static constexpr ::std::size_t kField_defaultLocalBendNormal = 0x24u;
    static constexpr ::std::uintptr_t kRva_Initiate = 0xCA40u;
    static constexpr ::std::uintptr_t kRva_GetRotation = 0xCA80u;
    static constexpr ::std::uintptr_t kRva_GetBendNormalFromCurrentRotation = 0xCB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GrounderIKThreadSolver_Limb__TrigonometricBone_TypeDefinitionIndex = 47856u;
#pragma pack(push, 1)
struct GrounderIKThreadSolver_Limb__TrigonometricBone {
    ::RootMotion::IKJob::IKTransformRef transform; // 0x0
    ::System::Single sqrMag; // 0x10
    ::UnityEngine::Quaternion targetToLocalSpace; // 0x14
    ::UnityEngine::Vector3 defaultLocalBendNormal; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Initiate = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Initiate { static constexpr ::std::uintptr_t rva = 0xCA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initiate"; using Fn = Fn_Initiate; };
    ::System::Void Initiate(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_TRIGONOMETRICBONE_INITIATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_TRIGONOMETRICBONE_INITIATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRotation = ::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetRotation { static constexpr ::std::uintptr_t rva = 0xCA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRotation"; using Fn = Fn_GetRotation; };
    ::UnityEngine::Quaternion GetRotation(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_TRIGONOMETRICBONE_GETROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_TRIGONOMETRICBONE_GETROTATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetBendNormalFromCurrentRotation = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBendNormalFromCurrentRotation { static constexpr ::std::uintptr_t rva = 0xCB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBendNormalFromCurrentRotation"; using Fn = Fn_GetBendNormalFromCurrentRotation; };
    ::UnityEngine::Vector3 GetBendNormalFromCurrentRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_TRIGONOMETRICBONE_GETBENDNORMALFROMCURRENTROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_LIMB_TRIGONOMETRICBONE_GETBENDNORMALFROMCURRENTROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GrounderIKThreadSolver_Limb__TrigonometricBone) == 0x30, "GrounderIKThreadSolver_Limb__TrigonometricBone size mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb__TrigonometricBone, transform) == 0x0, "GrounderIKThreadSolver_Limb__TrigonometricBone.transform offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb__TrigonometricBone, sqrMag) == 0x10, "GrounderIKThreadSolver_Limb__TrigonometricBone.sqrMag offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb__TrigonometricBone, targetToLocalSpace) == 0x14, "GrounderIKThreadSolver_Limb__TrigonometricBone.targetToLocalSpace offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver_Limb__TrigonometricBone, defaultLocalBendNormal) == 0x24, "GrounderIKThreadSolver_Limb__TrigonometricBone.defaultLocalBendNormal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::FinalIK
