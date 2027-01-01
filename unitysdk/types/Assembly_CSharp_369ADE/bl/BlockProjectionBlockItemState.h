#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct BlockProjectionBlockItemState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82852u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BlockProjectionBlockItemState : ::System::Int32 {
    Empty = 0,
    Normal = 1,
    Selected = 2,
    Availiable = 3,
};
static_assert(sizeof(BlockProjectionBlockItemState) == 0x4, "BlockProjectionBlockItemState enum size mismatch");
} // namespace RPG::Client::Prop
