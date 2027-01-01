#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct FourRotateVoxelGameSceneItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44813u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FourRotateVoxelGameSceneItemType : ::System::Int32 {
    Unknown = 0,
    SceneCube = 1,
    SceneGround = 3,
    Trigger = 4,
    CameraSpaceTrigger = 15,
    Brick2D = 11,
    Brick2D_NotGround = 12,
    Group = 13,
};
static_assert(sizeof(FourRotateVoxelGameSceneItemType) == 0x4, "FourRotateVoxelGameSceneItemType enum size mismatch");
} // namespace RPG::Client::LittleGame::FourRotateVoxel
