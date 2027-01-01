#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelCameraDirectionMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17514u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FourRotateVoxelCameraDirectionMask : ::System::Int32 {
    None = 0,
    Forward = 1,
    Right = 2,
    Back = 4,
    Left = 8,
    All = 15,
};
static_assert(sizeof(FourRotateVoxelCameraDirectionMask) == 0x4, "FourRotateVoxelCameraDirectionMask enum size mismatch");
} // namespace RPG::GameCore
