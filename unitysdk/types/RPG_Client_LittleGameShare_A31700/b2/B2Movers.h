#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2PlaneSolverResult.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOVERS_B2SOLVEPLANES_OFFSET UNITYSDK_OFFSET(0x1E810C90)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOVERS_B2CLIPVECTOR_OFFSET UNITYSDK_OFFSET(0x1E811140)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Movers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38308u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_b2SolvePlanes = 0x1E810C90u;
    static constexpr ::std::uintptr_t kRva_b2ClipVector = 0x1E811140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Movers_TypeDefinitionIndex = 38308u;
#pragma pack(push, 1)
class B2Movers : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_b2SolvePlanes = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PlaneSolverResult (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2SolvePlanes { static constexpr ::std::uintptr_t rva = 0x1E810C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SolvePlanes"; using Fn = Fn_b2SolvePlanes; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PlaneSolverResult b2SolvePlanes(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, ::Il2CppObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOVERS_B2SOLVEPLANES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PlaneSolverResult (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOVERS_B2SOLVEPLANES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2ClipVector = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2ClipVector { static constexpr ::std::uintptr_t rva = 0x1E811140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ClipVector"; using Fn = Fn_b2ClipVector; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2ClipVector(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, ::Il2CppObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOVERS_B2CLIPVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOVERS_B2CLIPVECTOR_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Movers) == 0x10, "B2Movers size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
