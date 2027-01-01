#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Softness.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E82A7C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2SIMDSHIFT_OFFSET UNITYSDK_OFFSET(0x1E821950)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2MAKESOFT_OFFSET UNITYSDK_OFFSET(0x1E821960)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2PAUSE_OFFSET UNITYSDK_OFFSET(0x1E8219D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2INTEGRATEVELOCITIESTASK_OFFSET UNITYSDK_OFFSET(0x1E8219F0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2PREPAREJOINTSTASK_OFFSET UNITYSDK_OFFSET(0x1E821EF0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2WARMSTARTJOINTSTASK_OFFSET UNITYSDK_OFFSET(0x1E821F50)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2SOLVEJOINTSTASK_OFFSET UNITYSDK_OFFSET(0x1E821FF0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2INTEGRATEPOSITIONSTASK_OFFSET UNITYSDK_OFFSET(0x1E822250)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2CONTINUOUSQUERYCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E822480)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2SOLVECONTINUOUS_OFFSET UNITYSDK_OFFSET(0x1E822E50)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2FINALIZEBODIESTASK_OFFSET UNITYSDK_OFFSET(0x1E823C20)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2EXECUTEBLOCK_OFFSET UNITYSDK_OFFSET(0x1E8248F0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_GETWORKERSTARTINDEX_OFFSET UNITYSDK_OFFSET(0x1E824C20)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2EXECUTESTAGE_OFFSET UNITYSDK_OFFSET(0x1E824C90)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2EXECUTEMAINSTAGE_OFFSET UNITYSDK_OFFSET(0x1E824F20)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2SOLVERTASK_OFFSET UNITYSDK_OFFSET(0x1E825090)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2BULLETBODYTASK_OFFSET UNITYSDK_OFFSET(0x1E8261B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2SOLVE_OFFSET UNITYSDK_OFFSET(0x1E8262C0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Solvers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38370u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_B2_SIMD_SHIFT = 0x15650u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E82A7C0u;
    static constexpr ::std::uintptr_t kRva_b2SIMDShift = 0x1E821950u;
    static constexpr ::std::uintptr_t kRva_b2MakeSoft = 0x1E821960u;
    static constexpr ::std::uintptr_t kRva_b2Pause = 0x1E8219D0u;
    static constexpr ::std::uintptr_t kRva_b2IntegrateVelocitiesTask = 0x1E8219F0u;
    static constexpr ::std::uintptr_t kRva_b2PrepareJointsTask = 0x1E821EF0u;
    static constexpr ::std::uintptr_t kRva_b2WarmStartJointsTask = 0x1E821F50u;
    static constexpr ::std::uintptr_t kRva_b2SolveJointsTask = 0x1E821FF0u;
    static constexpr ::std::uintptr_t kRva_b2IntegratePositionsTask = 0x1E822250u;
    static constexpr ::std::uintptr_t kRva_b2ContinuousQueryCallback = 0x1E822480u;
    static constexpr ::std::uintptr_t kRva_b2SolveContinuous = 0x1E822E50u;
    static constexpr ::std::uintptr_t kRva_b2FinalizeBodiesTask = 0x1E823C20u;
    static constexpr ::std::uintptr_t kRva_b2ExecuteBlock = 0x1E8248F0u;
    static constexpr ::std::uintptr_t kRva_GetWorkerStartIndex = 0x1E824C20u;
    static constexpr ::std::uintptr_t kRva_b2ExecuteStage = 0x1E824C90u;
    static constexpr ::std::uintptr_t kRva_b2ExecuteMainStage = 0x1E824F20u;
    static constexpr ::std::uintptr_t kRva_b2SolverTask = 0x1E825090u;
    static constexpr ::std::uintptr_t kRva_b2BulletBodyTask = 0x1E8261B0u;
    static constexpr ::std::uintptr_t kRva_b2Solve = 0x1E8262C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Solvers_TypeDefinitionIndex = 38370u;
#pragma pack(push, 1)
class B2Solvers : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Solvers__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_B2_SIMD_SHIFT() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(B2Solvers_TypeDefinitionIndex, 0x15650u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E82A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_b2SIMDShift = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_b2SIMDShift { static constexpr ::std::uintptr_t rva = 0x1E821950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SIMDShift"; using Fn = Fn_b2SIMDShift; };
    static ::System::Int32 b2SIMDShift(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2SIMDSHIFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2SIMDSHIFT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_b2MakeSoft = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Softness (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_b2MakeSoft { static constexpr ::std::uintptr_t rva = 0x1E821960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MakeSoft"; using Fn = Fn_b2MakeSoft; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Softness b2MakeSoft(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2MAKESOFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Softness (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2MAKESOFT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2Pause = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_b2Pause { static constexpr ::std::uintptr_t rva = 0x1E8219D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Pause"; using Fn = Fn_b2Pause; };
    static ::System::Void b2Pause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2PAUSE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_b2IntegrateVelocitiesTask = ::System::Void (*)(::System::Int32, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*);
    struct Hook_b2IntegrateVelocitiesTask { static constexpr ::std::uintptr_t rva = 0x1E8219F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2IntegrateVelocitiesTask"; using Fn = Fn_b2IntegrateVelocitiesTask; };
    static ::System::Void b2IntegrateVelocitiesTask(::System::Int32 a1, ::System::Int32 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2INTEGRATEVELOCITIESTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2INTEGRATEVELOCITIESTASK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2PrepareJointsTask = ::System::Void (*)(::System::Int32, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*);
    struct Hook_b2PrepareJointsTask { static constexpr ::std::uintptr_t rva = 0x1E821EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2PrepareJointsTask"; using Fn = Fn_b2PrepareJointsTask; };
    static ::System::Void b2PrepareJointsTask(::System::Int32 a1, ::System::Int32 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2PREPAREJOINTSTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2PREPAREJOINTSTASK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2WarmStartJointsTask = ::System::Void (*)(::System::Int32, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2WarmStartJointsTask { static constexpr ::std::uintptr_t rva = 0x1E821F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2WarmStartJointsTask"; using Fn = Fn_b2WarmStartJointsTask; };
    static ::System::Void b2WarmStartJointsTask(::System::Int32 a1, ::System::Int32 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2WARMSTARTJOINTSTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2WARMSTARTJOINTSTASK_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2SolveJointsTask = ::System::Void (*)(::System::Int32, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2SolveJointsTask { static constexpr ::std::uintptr_t rva = 0x1E821FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SolveJointsTask"; using Fn = Fn_b2SolveJointsTask; };
    static ::System::Void b2SolveJointsTask(::System::Int32 a1, ::System::Int32 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2SOLVEJOINTSTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2SOLVEJOINTSTASK_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_b2IntegratePositionsTask = ::System::Void (*)(::System::Int32, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*);
    struct Hook_b2IntegratePositionsTask { static constexpr ::std::uintptr_t rva = 0x1E822250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2IntegratePositionsTask"; using Fn = Fn_b2IntegratePositionsTask; };
    static ::System::Void b2IntegratePositionsTask(::System::Int32 a1, ::System::Int32 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2INTEGRATEPOSITIONSTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2INTEGRATEPOSITIONSTASK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2ContinuousQueryCallback = ::System::Boolean (*)(::System::Int32, ::System::UInt64, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContinuousContext*, const ::MethodInfo*);
    struct Hook_b2ContinuousQueryCallback { static constexpr ::std::uintptr_t rva = 0x1E822480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ContinuousQueryCallback"; using Fn = Fn_b2ContinuousQueryCallback; };
    static ::System::Boolean b2ContinuousQueryCallback(::System::Int32 a1, ::System::UInt64 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContinuousContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2CONTINUOUSQUERYCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::UInt64, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContinuousContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2CONTINUOUSQUERYCALLBACK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2SolveContinuous = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TaskContext*, const ::MethodInfo*);
    struct Hook_b2SolveContinuous { static constexpr ::std::uintptr_t rva = 0x1E822E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SolveContinuous"; using Fn = Fn_b2SolveContinuous; };
    static ::System::Void b2SolveContinuous(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::System::Int32 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TaskContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2SOLVECONTINUOUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2SOLVECONTINUOUS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2FinalizeBodiesTask = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2FinalizeBodiesTask { static constexpr ::std::uintptr_t rva = 0x1E823C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2FinalizeBodiesTask"; using Fn = Fn_b2FinalizeBodiesTask; };
    static ::System::Void b2FinalizeBodiesTask(::System::Int32 a1, ::System::Int32 a2, ::System::UInt32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2FINALIZEBODIESTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2FINALIZEBODIESTASK_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2ExecuteBlock = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverStage*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverBlock*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2ExecuteBlock { static constexpr ::std::uintptr_t rva = 0x1E8248F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ExecuteBlock"; using Fn = Fn_b2ExecuteBlock; };
    static ::System::Void b2ExecuteBlock(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverStage* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverBlock* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2EXECUTEBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverStage*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverBlock*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2EXECUTEBLOCK_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetWorkerStartIndex = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetWorkerStartIndex { static constexpr ::std::uintptr_t rva = 0x1E824C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorkerStartIndex"; using Fn = Fn_GetWorkerStartIndex; };
    static ::System::Int32 GetWorkerStartIndex(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_GETWORKERSTARTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_GETWORKERSTARTINDEX_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2ExecuteStage = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverStage*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2ExecuteStage { static constexpr ::std::uintptr_t rva = 0x1E824C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ExecuteStage"; using Fn = Fn_b2ExecuteStage; };
    static ::System::Void b2ExecuteStage(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverStage* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2EXECUTESTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverStage*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2EXECUTESTAGE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_b2ExecuteMainStage = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverStage*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_b2ExecuteMainStage { static constexpr ::std::uintptr_t rva = 0x1E824F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ExecuteMainStage"; using Fn = Fn_b2ExecuteMainStage; };
    static ::System::Void b2ExecuteMainStage(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverStage* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2EXECUTEMAINSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverStage*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2EXECUTEMAINSTAGE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2SolverTask = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2SolverTask { static constexpr ::std::uintptr_t rva = 0x1E825090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SolverTask"; using Fn = Fn_b2SolverTask; };
    static ::System::Void b2SolverTask(::System::Int32 a1, ::System::Int32 a2, ::System::UInt32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2SOLVERTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2SOLVERTASK_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2BulletBodyTask = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2BulletBodyTask { static constexpr ::std::uintptr_t rva = 0x1E8261B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2BulletBodyTask"; using Fn = Fn_b2BulletBodyTask; };
    static ::System::Void b2BulletBodyTask(::System::Int32 a1, ::System::Int32 a2, ::System::UInt32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2BULLETBODYTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2BULLETBODYTASK_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2Solve = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*);
    struct Hook_b2Solve { static constexpr ::std::uintptr_t rva = 0x1E8262C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Solve"; using Fn = Fn_b2Solve; };
    static ::System::Void b2Solve(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2SOLVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2StepContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERS_B2SOLVE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Solvers) == 0x10, "B2Solvers size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
