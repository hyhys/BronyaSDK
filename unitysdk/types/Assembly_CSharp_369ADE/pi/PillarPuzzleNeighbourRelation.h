#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop::PillarPuzzle {
namespace offsets {
struct PillarPuzzleNeighbourRelation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83648u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Left = 0x0u;
    static constexpr ::std::size_t kField_Right = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PillarPuzzleNeighbourRelation_TypeDefinitionIndex = 83648u;
#pragma pack(push, 1)
struct PillarPuzzleNeighbourRelation {
    ::System::UInt32 Left; // 0x0
    ::System::UInt32 Right; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PillarPuzzleNeighbourRelation) == 0x8, "PillarPuzzleNeighbourRelation size mismatch");
static_assert(offsetof(PillarPuzzleNeighbourRelation, Left) == 0x0, "PillarPuzzleNeighbourRelation.Left offset mismatch");
static_assert(offsetof(PillarPuzzleNeighbourRelation, Right) == 0x4, "PillarPuzzleNeighbourRelation.Right offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop::PillarPuzzle
