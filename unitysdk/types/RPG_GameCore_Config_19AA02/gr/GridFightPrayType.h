#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightPrayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13948u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightPrayType : ::System::Int32 {
    None = 0,
    FateWhite = 1,
    FateBlack = 2,
    PetPal = 3,
};
static_assert(sizeof(GridFightPrayType) == 0x4, "GridFightPrayType enum size mismatch");
} // namespace RPG::GameCore
