#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimCustomScreenTransferStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19292u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimCustomScreenTransferStyle : ::System::Int32 {
    FiveDimDefault = 0,
    FourRotateVoxel = 1,
    FiveDimDevilCity = 2,
    FiveDimThousandPlants = 3,
};
static_assert(sizeof(FiveDimCustomScreenTransferStyle) == 0x4, "FiveDimCustomScreenTransferStyle enum size mismatch");
} // namespace RPG::GameCore
