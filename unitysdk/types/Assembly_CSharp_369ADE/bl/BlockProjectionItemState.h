#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct BlockProjectionItemState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82855u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BlockProjectionItemState : ::System::Int32 {
    Empty = 0,
    Normal = 1,
    Success = 2,
    Wrong = 3,
};
static_assert(sizeof(BlockProjectionItemState) == 0x4, "BlockProjectionItemState enum size mismatch");
} // namespace RPG::Client::Prop
