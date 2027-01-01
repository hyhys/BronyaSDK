#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct BlockPuzzleLogicFourDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83431u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BlockPuzzleLogicFourDirection : ::System::Int32 {
    Right = 0,
    Down = 1,
    Left = 2,
    Up = 3,
    Zero = 4,
};
static_assert(sizeof(BlockPuzzleLogicFourDirection) == 0x4, "BlockPuzzleLogicFourDirection enum size mismatch");
} // namespace RPG::Client::Prop
