#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ConstraintGraph_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38203u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_colors = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ConstraintGraph_TypeDefinitionIndex = 38203u;
#pragma pack(push, 1)
struct B2ConstraintGraph {
    ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2GraphColor>* colors; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ConstraintGraph) == 0x8, "B2ConstraintGraph size mismatch");
static_assert(offsetof(B2ConstraintGraph, colors) == 0x0, "B2ConstraintGraph.colors offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
