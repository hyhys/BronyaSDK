#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Visitor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38394u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_shapeId = 0x0u;
    static constexpr ::std::size_t kField_generation = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Visitor_TypeDefinitionIndex = 38394u;
#pragma pack(push, 1)
struct B2Visitor {
    ::System::Int32 shapeId; // 0x0
    ::System::UInt16 generation; // 0x4
    ::std::uint8_t _tail_pad_0x6[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Visitor) == 0x8, "B2Visitor size mismatch");
static_assert(offsetof(B2Visitor, shapeId) == 0x0, "B2Visitor.shapeId offset mismatch");
static_assert(offsetof(B2Visitor, generation) == 0x4, "B2Visitor.generation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
