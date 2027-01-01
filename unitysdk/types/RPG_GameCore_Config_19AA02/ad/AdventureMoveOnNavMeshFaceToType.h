#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureMoveOnNavMeshFaceToType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25596u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureMoveOnNavMeshFaceToType : ::System::Int32 {
    None = 0,
    FaceToTarget = 1,
    FaceToMoveDir = 2,
};
static_assert(sizeof(AdventureMoveOnNavMeshFaceToType) == 0x4, "AdventureMoveOnNavMeshFaceToType enum size mismatch");
} // namespace RPG::GameCore
