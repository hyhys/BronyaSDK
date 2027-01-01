#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKTransformRef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_SOLVE_OFFSET UNITYSDK_OFFSET(0xC890)
#define ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_PRESOLVE_OFFSET UNITYSDK_OFFSET(0xC910)
#define ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_POSTSOLVE_OFFSET UNITYSDK_OFFSET(0xC920)

namespace RootMotion::FinalIK {
namespace offsets {
struct GrounderIKThreadSolver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47861u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_solver = 0x0u;
    static constexpr ::std::size_t kField_legSolvers = 0x8u;
    static constexpr ::std::size_t kField_Pelvis = 0x10u;
    static constexpr ::std::size_t kField_AnimatedPelvisLocalPosition = 0x20u;
    static constexpr ::std::size_t kField_SolvedPelvisLocalPosition = 0x2Cu;
    static constexpr ::std::uintptr_t kRva_Solve = 0xC890u;
    static constexpr ::std::uintptr_t kRva_m_PreSolve = 0xC910u;
    static constexpr ::std::uintptr_t kRva_m_PostSolve = 0xC920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GrounderIKThreadSolver_TypeDefinitionIndex = 47861u;
#pragma pack(push, 1)
struct GrounderIKThreadSolver {
    ::RootMotion::FinalIK::GroundingThread* solver; // 0x0
    ::Il2CppArray<::RootMotion::FinalIK::GrounderIKThreadSolver_Limb>* legSolvers; // 0x8
    ::RootMotion::IKJob::IKTransformRef Pelvis; // 0x10
    ::UnityEngine::Vector3 AnimatedPelvisLocalPosition; // 0x20
    ::UnityEngine::Vector3 SolvedPelvisLocalPosition; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Solve = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Solve { static constexpr ::std::uintptr_t rva = 0xC890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Solve"; using Fn = Fn_Solve; };
    ::System::Boolean Solve(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_SOLVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_SOLVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PreSolve = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_PreSolve { static constexpr ::std::uintptr_t rva = 0xC910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PreSolve"; using Fn = Fn_m_PreSolve; };
    ::System::Void m_PreSolve(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_PRESOLVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_PRESOLVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PostSolve = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PostSolve { static constexpr ::std::uintptr_t rva = 0xC920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PostSolve"; using Fn = Fn_m_PostSolve; };
    ::System::Void m_PostSolve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_POSTSOLVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIKTHREADSOLVER_POSTSOLVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GrounderIKThreadSolver) == 0x38, "GrounderIKThreadSolver size mismatch");
static_assert(offsetof(GrounderIKThreadSolver, solver) == 0x0, "GrounderIKThreadSolver.solver offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver, legSolvers) == 0x8, "GrounderIKThreadSolver.legSolvers offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver, Pelvis) == 0x10, "GrounderIKThreadSolver.Pelvis offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver, AnimatedPelvisLocalPosition) == 0x20, "GrounderIKThreadSolver.AnimatedPelvisLocalPosition offset mismatch");
static_assert(offsetof(GrounderIKThreadSolver, SolvedPelvisLocalPosition) == 0x2C, "GrounderIKThreadSolver.SolvedPelvisLocalPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::FinalIK
