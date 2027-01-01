#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Capsule.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ShapeUnion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38358u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_capsule = 0x0u;
    static constexpr ::std::size_t kField_circle = 0x0u;
    static constexpr ::std::size_t kField_polygon = 0x0u;
    static constexpr ::std::size_t kField_segment = 0x0u;
    static constexpr ::std::size_t kField_chainSegment = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ShapeUnion_TypeDefinitionIndex = 38358u;
#pragma pack(push, 1)
struct B2ShapeUnion {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule capsule; // 0x0
    ::std::uint8_t _tail_pad_0x14[0x7C];
    [[nodiscard]] ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle& circle() noexcept { return *reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle const& circle() const noexcept { return *reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Circle const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::std::uint8_t* polygon() noexcept { return reinterpret_cast<::std::uint8_t*>(this) + 0x0; }
    [[nodiscard]] const ::std::uint8_t* polygon() const noexcept { return reinterpret_cast<const ::std::uint8_t*>(this) + 0x0; }
    [[nodiscard]] ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment& segment() noexcept { return *reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment const& segment() const noexcept { return *reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainSegment& chainSegment() noexcept { return *reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainSegment*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainSegment const& chainSegment() const noexcept { return *reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainSegment const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ShapeUnion) == 0x90, "B2ShapeUnion size mismatch");
static_assert(offsetof(B2ShapeUnion, capsule) == 0x0, "B2ShapeUnion.capsule offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
