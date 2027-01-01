#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct SnowballPuzzleBlockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83541u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SnowballPuzzleBlockType : ::System::Int32 {
    Empty = 0,
    Block = 1,
    Snow = 2,
    Destination = 3,
    Snowball = 4,
    Fire = 5,
    Invalid = 6,
};
static_assert(sizeof(SnowballPuzzleBlockType) == 0x4, "SnowballPuzzleBlockType enum size mismatch");
} // namespace RPG::Client::Prop
