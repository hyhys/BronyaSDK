#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimGridPropView__CellWaterReflectionState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80760u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimGridPropView__CellWaterReflectionState : ::System::Int32 {
    None = 0,
    AboveWater = 1,
    ContactWater = 2,
    UnderWater = 3,
};
static_assert(sizeof(FiveDimGridPropView__CellWaterReflectionState) == 0x4, "FiveDimGridPropView__CellWaterReflectionState enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
