#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct BlockAutoRebornReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44994u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BlockAutoRebornReason : ::System::Int32 {
    None = 0,
    MiniGame = 1,
};
static_assert(sizeof(BlockAutoRebornReason) == 0x4, "BlockAutoRebornReason enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
