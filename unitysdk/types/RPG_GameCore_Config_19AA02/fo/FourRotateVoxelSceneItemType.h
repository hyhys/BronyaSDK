#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelSceneItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17515u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FourRotateVoxelSceneItemType : ::System::Int32 {
    Unknown = 0,
    SceneCube = 1,
    Trigger = 4,
    Brick2D = 11,
    Group = 13,
    CameraSpaceTrigger = 15,
};
static_assert(sizeof(FourRotateVoxelSceneItemType) == 0x4, "FourRotateVoxelSceneItemType enum size mismatch");
} // namespace RPG::GameCore
