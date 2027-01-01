#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct FourRotateVoxelGameViewDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44812u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FourRotateVoxelGameViewDirection : ::System::Int32 {
    Unknown = 0,
    Up = 1,
    Down = 2,
    Left = 3,
    Right = 4,
    Forward = 5,
    Back = 6,
};
static_assert(sizeof(FourRotateVoxelGameViewDirection) == 0x4, "FourRotateVoxelGameViewDirection enum size mismatch");
} // namespace RPG::Client::LittleGame::FourRotateVoxel
