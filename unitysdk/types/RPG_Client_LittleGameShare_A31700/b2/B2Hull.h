#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Hull_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38273u;
    static constexpr ::std::size_t kSize = 0x44u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_points = 0x0u;
    static constexpr ::std::size_t kField_count = 0x40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Hull_TypeDefinitionIndex = 38273u;
#pragma pack(push, 1)
struct B2Hull {
    ::std::uint8_t points[0x40]; // 0x0 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2FixedArray8<RPG.LittleGameShare.HoyoPhysics.Box2D.B2Vec2>)
    ::System::Int32 count; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Hull) == 0x44, "B2Hull size mismatch");
static_assert(offsetof(B2Hull, points) == 0x0, "B2Hull.points offset mismatch");
static_assert(offsetof(B2Hull, count) == 0x40, "B2Hull.count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
