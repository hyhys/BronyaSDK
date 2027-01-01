#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct FourRotateVoxelLayerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44819u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FourRotateVoxelLayerType : ::System::Int32 {
    Col = 0,
    Ground = 1,
    Trigger = 2,
    CameraSpace_Ground = 3,
    CameraSpace_Col = 4,
    CameraSpace_Trigger = 5,
    Count = 6,
};
static_assert(sizeof(FourRotateVoxelLayerType) == 0x4, "FourRotateVoxelLayerType enum size mismatch");
} // namespace RPG::Client::LittleGame::FourRotateVoxel
