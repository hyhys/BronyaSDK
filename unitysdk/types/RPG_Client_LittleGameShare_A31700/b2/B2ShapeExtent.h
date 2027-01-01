#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ShapeExtent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38353u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_minExtent = 0x0u;
    static constexpr ::std::size_t kField_maxExtent = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ShapeExtent_TypeDefinitionIndex = 38353u;
#pragma pack(push, 1)
struct B2ShapeExtent {
    ::System::Single minExtent; // 0x0
    ::System::Single maxExtent; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ShapeExtent) == 0x8, "B2ShapeExtent size mismatch");
static_assert(offsetof(B2ShapeExtent, minExtent) == 0x0, "B2ShapeExtent.minExtent offset mismatch");
static_assert(offsetof(B2ShapeExtent, maxExtent) == 0x4, "B2ShapeExtent.maxExtent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
