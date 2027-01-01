#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureMoveOnNavMeshMoveCalcType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25595u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureMoveOnNavMeshMoveCalcType : ::System::Int32 {
    None = 0,
    Duration = 1,
    Speed = 2,
};
static_assert(sizeof(AdventureMoveOnNavMeshMoveCalcType) == 0x4, "AdventureMoveOnNavMeshMoveCalcType enum size mismatch");
} // namespace RPG::GameCore
