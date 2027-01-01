#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Worlds__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38410u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__13_u_ExplosionCallback = 0x6D180u;
    static constexpr ::std::uint32_t kStatic__10_u_ShapeCastCallback = 0x6D188u;
    static constexpr ::std::uint32_t kStatic__9_u_RayCastClosestCallback = 0x6D190u;
    static constexpr ::std::uint32_t kStatic__4_u_b2UpdateTreesTask = 0x6D198u;
    static constexpr ::std::uint32_t kStatic__0_u_b2DefaultFrictionCallback = 0x6D1A0u;
    static constexpr ::std::uint32_t kStatic__11_u_MoverCastCallback = 0x6D1A8u;
    static constexpr ::std::uint32_t kStatic__6_u_TreeQueryCallback = 0x6D1B0u;
    static constexpr ::std::uint32_t kStatic__8_u_RayCastCallback = 0x6D1B8u;
    static constexpr ::std::uint32_t kStatic__5_u_b2CollideTask = 0x6D1C0u;
    static constexpr ::std::uint32_t kStatic__7_u_TreeOverlapCallback = 0x6D1C8u;
    static constexpr ::std::uint32_t kStatic__2_u_b2DefaultAddTaskFcn = 0x6D1D0u;
    static constexpr ::std::uint32_t kStatic__12_u_TreeCollideCallback = 0x6D1D8u;
    static constexpr ::std::uint32_t kStatic__3_u_b2DefaultFinishTaskFcn = 0x6D1E0u;
    static constexpr ::std::uint32_t kStatic__1_u_b2DefaultRestitutionCallback = 0x6D1E8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Worlds__u_u_O_TypeDefinitionIndex = 38410u;
#pragma pack(push, 1)
class B2Worlds__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__13_u_ExplosionCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(B2Worlds__u_u_O_TypeDefinitionIndex, 0x6D180u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__10_u_ShapeCastCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(B2Worlds__u_u_O_TypeDefinitionIndex, 0x6D188u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__9_u_RayCastClosestCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(B2Worlds__u_u_O_TypeDefinitionIndex, 0x6D190u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2TaskCallback** StaticGet__4_u_b2UpdateTreesTask() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::b2TaskCallback**>(::Il2CppClass::GetStaticFieldFromIndex(B2Worlds__u_u_O_TypeDefinitionIndex, 0x6D198u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2FrictionCallback** StaticGet__0_u_b2DefaultFrictionCallback() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::b2FrictionCallback**>(::Il2CppClass::GetStaticFieldFromIndex(B2Worlds__u_u_O_TypeDefinitionIndex, 0x6D1A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__11_u_MoverCastCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(B2Worlds__u_u_O_TypeDefinitionIndex, 0x6D1A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__6_u_TreeQueryCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(B2Worlds__u_u_O_TypeDefinitionIndex, 0x6D1B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__8_u_RayCastCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(B2Worlds__u_u_O_TypeDefinitionIndex, 0x6D1B8u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2TaskCallback** StaticGet__5_u_b2CollideTask() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::b2TaskCallback**>(::Il2CppClass::GetStaticFieldFromIndex(B2Worlds__u_u_O_TypeDefinitionIndex, 0x6D1C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__7_u_TreeOverlapCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(B2Worlds__u_u_O_TypeDefinitionIndex, 0x6D1C8u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2EnqueueTaskCallback** StaticGet__2_u_b2DefaultAddTaskFcn() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::b2EnqueueTaskCallback**>(::Il2CppClass::GetStaticFieldFromIndex(B2Worlds__u_u_O_TypeDefinitionIndex, 0x6D1D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__12_u_TreeCollideCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(B2Worlds__u_u_O_TypeDefinitionIndex, 0x6D1D8u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2FinishTaskCallback** StaticGet__3_u_b2DefaultFinishTaskFcn() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::b2FinishTaskCallback**>(::Il2CppClass::GetStaticFieldFromIndex(B2Worlds__u_u_O_TypeDefinitionIndex, 0x6D1E0u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2RestitutionCallback** StaticGet__1_u_b2DefaultRestitutionCallback() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::b2RestitutionCallback**>(::Il2CppClass::GetStaticFieldFromIndex(B2Worlds__u_u_O_TypeDefinitionIndex, 0x6D1E8u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Worlds__u_u_O) == 0x10, "B2Worlds__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
