#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelGameModeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17513u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FourRotateVoxelGameModeType : ::System::Int32 {
    GamePlay = 0,
    Entrance = 1,
    LevelCollection = 2,
};
static_assert(sizeof(FourRotateVoxelGameModeType) == 0x4, "FourRotateVoxelGameModeType enum size mismatch");
} // namespace RPG::GameCore
