#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Contacts__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38222u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_b2CircleManifold = 0x6AD30u;
    static constexpr ::std::uint32_t kStatic__4_u_b2PolygonAndCapsuleManifold = 0x6AD38u;
    static constexpr ::std::uint32_t kStatic__2_u_b2CapsuleManifold = 0x6AD40u;
    static constexpr ::std::uint32_t kStatic__6_u_b2SegmentAndCircleManifold = 0x6AD48u;
    static constexpr ::std::uint32_t kStatic__3_u_b2PolygonAndCircleManifold = 0x6AD50u;
    static constexpr ::std::uint32_t kStatic__11_u_b2ChainSegmentAndPolygonManifold = 0x6AD58u;
    static constexpr ::std::uint32_t kStatic__7_u_b2SegmentAndCapsuleManifold = 0x6AD60u;
    static constexpr ::std::uint32_t kStatic__9_u_b2ChainSegmentAndCircleManifold = 0x6AD68u;
    static constexpr ::std::uint32_t kStatic__1_u_b2CapsuleAndCircleManifold = 0x6AD70u;
    static constexpr ::std::uint32_t kStatic__5_u_b2PolygonManifold = 0x6AD78u;
    static constexpr ::std::uint32_t kStatic__10_u_b2ChainSegmentAndCapsuleManifold = 0x6AD80u;
    static constexpr ::std::uint32_t kStatic__8_u_b2SegmentAndPolygonManifold = 0x6AD88u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Contacts__u_u_O_TypeDefinitionIndex = 38222u;
#pragma pack(push, 1)
class B2Contacts__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn** StaticGet__0_u_b2CircleManifold() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn**>(::Il2CppClass::GetStaticFieldFromIndex(B2Contacts__u_u_O_TypeDefinitionIndex, 0x6AD30u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn** StaticGet__4_u_b2PolygonAndCapsuleManifold() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn**>(::Il2CppClass::GetStaticFieldFromIndex(B2Contacts__u_u_O_TypeDefinitionIndex, 0x6AD38u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn** StaticGet__2_u_b2CapsuleManifold() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn**>(::Il2CppClass::GetStaticFieldFromIndex(B2Contacts__u_u_O_TypeDefinitionIndex, 0x6AD40u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn** StaticGet__6_u_b2SegmentAndCircleManifold() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn**>(::Il2CppClass::GetStaticFieldFromIndex(B2Contacts__u_u_O_TypeDefinitionIndex, 0x6AD48u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn** StaticGet__3_u_b2PolygonAndCircleManifold() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn**>(::Il2CppClass::GetStaticFieldFromIndex(B2Contacts__u_u_O_TypeDefinitionIndex, 0x6AD50u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn** StaticGet__11_u_b2ChainSegmentAndPolygonManifold() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn**>(::Il2CppClass::GetStaticFieldFromIndex(B2Contacts__u_u_O_TypeDefinitionIndex, 0x6AD58u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn** StaticGet__7_u_b2SegmentAndCapsuleManifold() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn**>(::Il2CppClass::GetStaticFieldFromIndex(B2Contacts__u_u_O_TypeDefinitionIndex, 0x6AD60u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn** StaticGet__9_u_b2ChainSegmentAndCircleManifold() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn**>(::Il2CppClass::GetStaticFieldFromIndex(B2Contacts__u_u_O_TypeDefinitionIndex, 0x6AD68u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn** StaticGet__1_u_b2CapsuleAndCircleManifold() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn**>(::Il2CppClass::GetStaticFieldFromIndex(B2Contacts__u_u_O_TypeDefinitionIndex, 0x6AD70u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn** StaticGet__5_u_b2PolygonManifold() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn**>(::Il2CppClass::GetStaticFieldFromIndex(B2Contacts__u_u_O_TypeDefinitionIndex, 0x6AD78u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn** StaticGet__10_u_b2ChainSegmentAndCapsuleManifold() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn**>(::Il2CppClass::GetStaticFieldFromIndex(B2Contacts__u_u_O_TypeDefinitionIndex, 0x6AD80u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn** StaticGet__8_u_b2SegmentAndPolygonManifold() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn**>(::Il2CppClass::GetStaticFieldFromIndex(B2Contacts__u_u_O_TypeDefinitionIndex, 0x6AD88u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Contacts__u_u_O) == 0x10, "B2Contacts__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
