#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightAugmentUnlockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13838u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightAugmentUnlockType : ::System::Int32 {
    None = 0,
    HaveSpecifyEquipCategory = 1,
    HaveNpc = 2,
};
static_assert(sizeof(GridFightAugmentUnlockType) == 0x4, "GridFightAugmentUnlockType enum size mismatch");
} // namespace RPG::GameCore
