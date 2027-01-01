#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSETS_B2CREATESOLVERSET_OFFSET UNITYSDK_OFFSET(0x1E81DDE0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSETS_B2DESTROYSOLVERSET_OFFSET UNITYSDK_OFFSET(0x1E81DE50)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSETS_B2WAKESOLVERSET_OFFSET UNITYSDK_OFFSET(0x1E81E100)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSETS_B2TRYSLEEPISLAND_OFFSET UNITYSDK_OFFSET(0x1E81EF70)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSETS_B2MERGESOLVERSETS_OFFSET UNITYSDK_OFFSET(0x1E820630)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSETS_B2TRANSFERBODY_OFFSET UNITYSDK_OFFSET(0x1E820F00)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSETS_B2TRANSFERJOINT_OFFSET UNITYSDK_OFFSET(0x1E821330)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2SolverSets_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38367u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_b2CreateSolverSet = 0x1E81DDE0u;
    static constexpr ::std::uintptr_t kRva_b2DestroySolverSet = 0x1E81DE50u;
    static constexpr ::std::uintptr_t kRva_b2WakeSolverSet = 0x1E81E100u;
    static constexpr ::std::uintptr_t kRva_b2TrySleepIsland = 0x1E81EF70u;
    static constexpr ::std::uintptr_t kRva_b2MergeSolverSets = 0x1E820630u;
    static constexpr ::std::uintptr_t kRva_b2TransferBody = 0x1E820F00u;
    static constexpr ::std::uintptr_t kRva_b2TransferJoint = 0x1E821330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2SolverSets_TypeDefinitionIndex = 38367u;
#pragma pack(push, 1)
class B2SolverSets : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_b2CreateSolverSet = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverSet* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_b2CreateSolverSet { static constexpr ::std::uintptr_t rva = 0x1E81DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateSolverSet"; using Fn = Fn_b2CreateSolverSet; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverSet* b2CreateSolverSet(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSETS_B2CREATESOLVERSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverSet* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSETS_B2CREATESOLVERSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2DestroySolverSet = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2DestroySolverSet { static constexpr ::std::uintptr_t rva = 0x1E81DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DestroySolverSet"; using Fn = Fn_b2DestroySolverSet; };
    static ::System::Void b2DestroySolverSet(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSETS_B2DESTROYSOLVERSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSETS_B2DESTROYSOLVERSET_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2WakeSolverSet = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2WakeSolverSet { static constexpr ::std::uintptr_t rva = 0x1E81E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2WakeSolverSet"; using Fn = Fn_b2WakeSolverSet; };
    static ::System::Void b2WakeSolverSet(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSETS_B2WAKESOLVERSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSETS_B2WAKESOLVERSET_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2TrySleepIsland = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2TrySleepIsland { static constexpr ::std::uintptr_t rva = 0x1E81EF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2TrySleepIsland"; using Fn = Fn_b2TrySleepIsland; };
    static ::System::Void b2TrySleepIsland(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSETS_B2TRYSLEEPISLAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSETS_B2TRYSLEEPISLAND_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MergeSolverSets = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2MergeSolverSets { static constexpr ::std::uintptr_t rva = 0x1E820630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MergeSolverSets"; using Fn = Fn_b2MergeSolverSets; };
    static ::System::Void b2MergeSolverSets(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSETS_B2MERGESOLVERSETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSETS_B2MERGESOLVERSETS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2TransferBody = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverSet*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverSet*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, const ::MethodInfo*);
    struct Hook_b2TransferBody { static constexpr ::std::uintptr_t rva = 0x1E820F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2TransferBody"; using Fn = Fn_b2TransferBody; };
    static ::System::Void b2TransferBody(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverSet* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverSet* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSETS_B2TRANSFERBODY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverSet*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverSet*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Body*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSETS_B2TRANSFERBODY_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2TransferJoint = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverSet*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverSet*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint*, const ::MethodInfo*);
    struct Hook_b2TransferJoint { static constexpr ::std::uintptr_t rva = 0x1E821330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2TransferJoint"; using Fn = Fn_b2TransferJoint; };
    static ::System::Void b2TransferJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverSet* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverSet* a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSETS_B2TRANSFERJOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverSet*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SolverSet*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SOLVERSETS_B2TRANSFERJOINT_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2SolverSets) == 0x10, "B2SolverSets size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
