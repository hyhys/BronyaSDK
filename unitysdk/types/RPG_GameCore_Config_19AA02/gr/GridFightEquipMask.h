#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightEquipMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25755u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightEquipMask : ::System::UInt16 {
    None = 0u,
    Bit_Normal = 1u,
    Bit_Hack = 2u,
    Bit_CopyEquip = 4u,
    Mask_Default = 5u,
};
static_assert(sizeof(GridFightEquipMask) == 0x2, "GridFightEquipMask enum size mismatch");
} // namespace RPG::GameCore
