#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ElfFarmCellData__ElfCellUpdateReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66303u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElfFarmCellData__ElfCellUpdateReason : ::System::Int32 {
    Unkonwn = 0,
    None = 1,
    Planted = 2,
    Harvest = 3,
    ExtraHarvest = 4,
};
static_assert(sizeof(ElfFarmCellData__ElfCellUpdateReason) == 0x4, "ElfFarmCellData__ElfCellUpdateReason enum size mismatch");
} // namespace RPG::Client
