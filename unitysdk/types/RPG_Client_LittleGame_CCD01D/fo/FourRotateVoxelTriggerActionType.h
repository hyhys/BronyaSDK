#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct FourRotateVoxelTriggerActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44814u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FourRotateVoxelTriggerActionType : ::System::Int32 {
    Default = 0,
    GlobalReset = 1,
    Rotate = 2,
    FinishPoint = 3,
};
static_assert(sizeof(FourRotateVoxelTriggerActionType) == 0x4, "FourRotateVoxelTriggerActionType enum size mismatch");
} // namespace RPG::Client::LittleGame::FourRotateVoxel
