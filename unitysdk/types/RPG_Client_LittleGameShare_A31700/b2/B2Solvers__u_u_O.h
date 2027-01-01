#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Solvers__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38371u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__3_u_b2FinalizeBodiesTask = 0x6CE30u;
    static constexpr ::std::uint32_t kStatic__1_u_b2SplitIslandTask = 0x6CE38u;
    static constexpr ::std::uint32_t kStatic__0_u_b2ContinuousQueryCallback = 0x6CE40u;
    static constexpr ::std::uint32_t kStatic__2_u_b2SolverTask = 0x6CE48u;
    static constexpr ::std::uint32_t kStatic__4_u_b2BulletBodyTask = 0x6CE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Solvers__u_u_O_TypeDefinitionIndex = 38371u;
#pragma pack(push, 1)
class B2Solvers__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2TaskCallback** StaticGet__3_u_b2FinalizeBodiesTask() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::b2TaskCallback**>(::Il2CppClass::GetStaticFieldFromIndex(B2Solvers__u_u_O_TypeDefinitionIndex, 0x6CE30u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2TaskCallback** StaticGet__1_u_b2SplitIslandTask() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::b2TaskCallback**>(::Il2CppClass::GetStaticFieldFromIndex(B2Solvers__u_u_O_TypeDefinitionIndex, 0x6CE38u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_b2ContinuousQueryCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(B2Solvers__u_u_O_TypeDefinitionIndex, 0x6CE40u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2TaskCallback** StaticGet__2_u_b2SolverTask() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::b2TaskCallback**>(::Il2CppClass::GetStaticFieldFromIndex(B2Solvers__u_u_O_TypeDefinitionIndex, 0x6CE48u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2TaskCallback** StaticGet__4_u_b2BulletBodyTask() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::b2TaskCallback**>(::Il2CppClass::GetStaticFieldFromIndex(B2Solvers__u_u_O_TypeDefinitionIndex, 0x6CE50u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Solvers__u_u_O) == 0x10, "B2Solvers__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
