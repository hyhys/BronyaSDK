#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2CastOutput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38193u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_normal = 0x0u;
    static constexpr ::std::size_t kField_point = 0x8u;
    static constexpr ::std::size_t kField_fraction = 0x10u;
    static constexpr ::std::size_t kField_iterations = 0x14u;
    static constexpr ::std::size_t kField_hit = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2CastOutput_TypeDefinitionIndex = 38193u;
#pragma pack(push, 1)
struct B2CastOutput {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 normal; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 point; // 0x8
    ::System::Single fraction; // 0x10
    ::System::Int32 iterations; // 0x14
    ::System::Boolean hit; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2CastOutput) == 0x1C, "B2CastOutput size mismatch");
static_assert(offsetof(B2CastOutput, normal) == 0x0, "B2CastOutput.normal offset mismatch");
static_assert(offsetof(B2CastOutput, point) == 0x8, "B2CastOutput.point offset mismatch");
static_assert(offsetof(B2CastOutput, fraction) == 0x10, "B2CastOutput.fraction offset mismatch");
static_assert(offsetof(B2CastOutput, iterations) == 0x14, "B2CastOutput.iterations offset mismatch");
static_assert(offsetof(B2CastOutput, hit) == 0x18, "B2CastOutput.hit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
