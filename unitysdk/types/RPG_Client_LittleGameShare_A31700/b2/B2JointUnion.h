#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2DistanceJoint.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2JointUnion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38290u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_distanceJoint = 0x0u;
    static constexpr ::std::size_t kField_motorJoint = 0x0u;
    static constexpr ::std::size_t kField_mouseJoint = 0x0u;
    static constexpr ::std::size_t kField_revoluteJoint = 0x0u;
    static constexpr ::std::size_t kField_prismaticJoint = 0x0u;
    static constexpr ::std::size_t kField_weldJoint = 0x0u;
    static constexpr ::std::size_t kField_wheelJoint = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2JointUnion_TypeDefinitionIndex = 38290u;
#pragma pack(push, 1)
struct B2JointUnion {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DistanceJoint distanceJoint; // 0x0
    ::std::uint8_t _tail_pad_0x60[0x18];
    [[nodiscard]] ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MotorJoint& motorJoint() noexcept { return *reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MotorJoint*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MotorJoint const& motorJoint() const noexcept { return *reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MotorJoint const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MouseJoint& mouseJoint() noexcept { return *reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MouseJoint*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MouseJoint const& mouseJoint() const noexcept { return *reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MouseJoint const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RevoluteJoint& revoluteJoint() noexcept { return *reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RevoluteJoint*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RevoluteJoint const& revoluteJoint() const noexcept { return *reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RevoluteJoint const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PrismaticJoint& prismaticJoint() noexcept { return *reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PrismaticJoint*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PrismaticJoint const& prismaticJoint() const noexcept { return *reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PrismaticJoint const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WeldJoint& weldJoint() noexcept { return *reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WeldJoint*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WeldJoint const& weldJoint() const noexcept { return *reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WeldJoint const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WheelJoint& wheelJoint() noexcept { return *reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WheelJoint*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WheelJoint const& wheelJoint() const noexcept { return *reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WheelJoint const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2JointUnion) == 0x78, "B2JointUnion size mismatch");
static_assert(offsetof(B2JointUnion, distanceJoint) == 0x0, "B2JointUnion.distanceJoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
