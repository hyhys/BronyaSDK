#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2DistanceOutput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38249u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pointA = 0x0u;
    static constexpr ::std::size_t kField_pointB = 0x8u;
    static constexpr ::std::size_t kField_normal = 0x10u;
    static constexpr ::std::size_t kField_distance = 0x18u;
    static constexpr ::std::size_t kField_iterations = 0x1Cu;
    static constexpr ::std::size_t kField_simplexCount = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2DistanceOutput_TypeDefinitionIndex = 38249u;
#pragma pack(push, 1)
struct B2DistanceOutput {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 pointA; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 pointB; // 0x8
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 normal; // 0x10
    ::System::Single distance; // 0x18
    ::System::Int32 iterations; // 0x1C
    ::System::Int32 simplexCount; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2DistanceOutput) == 0x24, "B2DistanceOutput size mismatch");
static_assert(offsetof(B2DistanceOutput, pointA) == 0x0, "B2DistanceOutput.pointA offset mismatch");
static_assert(offsetof(B2DistanceOutput, pointB) == 0x8, "B2DistanceOutput.pointB offset mismatch");
static_assert(offsetof(B2DistanceOutput, normal) == 0x10, "B2DistanceOutput.normal offset mismatch");
static_assert(offsetof(B2DistanceOutput, distance) == 0x18, "B2DistanceOutput.distance offset mismatch");
static_assert(offsetof(B2DistanceOutput, iterations) == 0x1C, "B2DistanceOutput.iterations offset mismatch");
static_assert(offsetof(B2DistanceOutput, simplexCount) == 0x20, "B2DistanceOutput.simplexCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
