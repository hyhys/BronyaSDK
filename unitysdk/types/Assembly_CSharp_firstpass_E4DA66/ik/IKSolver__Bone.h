#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKSolver__Point.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_FINALIK_IKSOLVER_BONE_CTOR_OFFSET UNITYSDK_OFFSET(0xBA5CA60)
#define ROOTMOTION_FINALIK_IKSOLVER_BONE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xBA5CAC0)
#define ROOTMOTION_FINALIK_IKSOLVER_BONE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xBA5CB10)
#define ROOTMOTION_FINALIK_IKSOLVER_BONE_GET_ROTATIONLIMIT_OFFSET UNITYSDK_OFFSET(0xBA5BD10)
#define ROOTMOTION_FINALIK_IKSOLVER_BONE_SET_ROTATIONLIMIT_OFFSET UNITYSDK_OFFSET(0xBA5BDD0)
#define ROOTMOTION_FINALIK_IKSOLVER_BONE_SWING_OFFSET UNITYSDK_OFFSET(0xBA5BDF0)
#define ROOTMOTION_FINALIK_IKSOLVER_BONE_SOLVERSWING_OFFSET UNITYSDK_OFFSET(0xBA5C2D0)
#define ROOTMOTION_FINALIK_IKSOLVER_BONE_SWING2D_OFFSET UNITYSDK_OFFSET(0xBA5C6D0)
#define ROOTMOTION_FINALIK_IKSOLVER_BONE_SETTOSOLVERPOSITION_OFFSET UNITYSDK_OFFSET(0xBA5CA20)

namespace RootMotion::FinalIK {
namespace offsets {
struct IKSolver__Bone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47874u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_length = 0x58u;
    static constexpr ::std::size_t kField_sqrMag = 0x5Cu;
    static constexpr ::std::size_t kField_axis = 0x60u;
    static constexpr ::std::size_t kField__rotationLimit = 0x70u;
    static constexpr ::std::size_t kField_isLimited = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA5CA60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xBA5CAC0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xBA5CB10u;
    static constexpr ::std::uintptr_t kRva_get_rotationLimit = 0xBA5BD10u;
    static constexpr ::std::uintptr_t kRva_set_rotationLimit = 0xBA5BDD0u;
    static constexpr ::std::uintptr_t kRva_Swing = 0xBA5BDF0u;
    static constexpr ::std::uintptr_t kRva_SolverSwing = 0xBA5C2D0u;
    static constexpr ::std::uintptr_t kRva_Swing2D = 0xBA5C6D0u;
    static constexpr ::std::uintptr_t kRva_SetToSolverPosition = 0xBA5CA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKSolver__Bone_TypeDefinitionIndex = 47874u;
#pragma pack(push, 1)
class IKSolver__Bone : public ::RootMotion::FinalIK::IKSolver__Point {
public:
    ::System::Single length; // 0x58
    ::System::Single sqrMag; // 0x5C
    ::UnityEngine::Vector3 axis; // 0x60
    ::std::uint8_t _pad_0x6C[0x4];
    ::RootMotion::FinalIK::RotationLimit* _rotationLimit; // 0x70
    ::System::Boolean isLimited; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA5CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_BONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_BONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xBA5CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_BONE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_BONE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xBA5CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::UnityEngine::Transform* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_BONE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_BONE_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_rotationLimit = ::RootMotion::FinalIK::RotationLimit* (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotationLimit { static constexpr ::std::uintptr_t rva = 0xBA5BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotationLimit"; using Fn = Fn_get_rotationLimit; };
    ::RootMotion::FinalIK::RotationLimit* get_rotationLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_BONE_GET_ROTATIONLIMIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RootMotion::FinalIK::RotationLimit* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_BONE_GET_ROTATIONLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rotationLimit = ::System::Void (*)(void*, ::RootMotion::FinalIK::RotationLimit*, const ::MethodInfo*);
    struct Hook_set_rotationLimit { static constexpr ::std::uintptr_t rva = 0xBA5BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotationLimit"; using Fn = Fn_set_rotationLimit; };
    ::System::Void set_rotationLimit(::RootMotion::FinalIK::RotationLimit* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_BONE_SET_ROTATIONLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::FinalIK::RotationLimit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_BONE_SET_ROTATIONLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Swing = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_Swing { static constexpr ::std::uintptr_t rva = 0xBA5BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Swing"; using Fn = Fn_Swing; };
    ::System::Void Swing(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_BONE_SWING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_BONE_SWING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SolverSwing = ::System::Void (*)(::Il2CppArray<::RootMotion::FinalIK::IKSolver__Bone*>*, ::System::Int32, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_SolverSwing { static constexpr ::std::uintptr_t rva = 0xBA5C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SolverSwing"; using Fn = Fn_SolverSwing; };
    static ::System::Void SolverSwing(::Il2CppArray<::RootMotion::FinalIK::IKSolver__Bone*>* a1, ::System::Int32 a2, ::UnityEngine::Vector3 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_BONE_SOLVERSWING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::RootMotion::FinalIK::IKSolver__Bone*>*, ::System::Int32, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_BONE_SOLVERSWING_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Swing2D = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_Swing2D { static constexpr ::std::uintptr_t rva = 0xBA5C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Swing2D"; using Fn = Fn_Swing2D; };
    ::System::Void Swing2D(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_BONE_SWING2D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_BONE_SWING2D_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetToSolverPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetToSolverPosition { static constexpr ::std::uintptr_t rva = 0xBA5CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetToSolverPosition"; using Fn = Fn_SetToSolverPosition; };
    ::System::Void SetToSolverPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_BONE_SETTOSOLVERPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_BONE_SETTOSOLVERPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKSolver__Bone) == 0x80, "IKSolver__Bone size mismatch");
static_assert(offsetof(IKSolver__Bone, length) == 0x58, "IKSolver__Bone.length offset mismatch");
static_assert(offsetof(IKSolver__Bone, sqrMag) == 0x5C, "IKSolver__Bone.sqrMag offset mismatch");
static_assert(offsetof(IKSolver__Bone, axis) == 0x60, "IKSolver__Bone.axis offset mismatch");
static_assert(offsetof(IKSolver__Bone, _rotationLimit) == 0x70, "IKSolver__Bone._rotationLimit offset mismatch");
static_assert(offsetof(IKSolver__Bone, isLimited) == 0x78, "IKSolver__Bone.isLimited offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::FinalIK
