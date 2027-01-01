#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft {
namespace offsets {
struct MechCraftBanCellAxesDirectionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43265u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftBanCellAxesDirectionType : ::System::Int32 {
    None = 0,
    TopLeftToBottomRight = 1,
    TopRightToBottomLeft = 2,
    BottomLeftToTopRight = 3,
    BottomRightToTopLeft = 4,
};
static_assert(sizeof(MechCraftBanCellAxesDirectionType) == 0x4, "MechCraftBanCellAxesDirectionType enum size mismatch");
} // namespace RPG::Client::MechCraft
