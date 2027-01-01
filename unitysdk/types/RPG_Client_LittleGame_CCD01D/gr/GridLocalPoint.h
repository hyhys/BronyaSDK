#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::Match3 {
namespace offsets {
struct GridLocalPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44643u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridLocalPoint : ::System::Int32 {
    Center = 0,
    UpperRight = 1,
};
static_assert(sizeof(GridLocalPoint) == 0x4, "GridLocalPoint enum size mismatch");
} // namespace RPG::Client::LittleGame::Match3
