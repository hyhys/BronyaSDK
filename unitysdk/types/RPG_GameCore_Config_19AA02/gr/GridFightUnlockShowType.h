#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightUnlockShowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14045u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightUnlockShowType : ::System::Int32 {
    Hide = 1,
    SetGray = 2,
};
static_assert(sizeof(GridFightUnlockShowType) == 0x4, "GridFightUnlockShowType enum size mismatch");
} // namespace RPG::GameCore
