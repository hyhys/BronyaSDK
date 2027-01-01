#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct ItemOverrideReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77167u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ItemOverrideReason : ::System::Int32 {
    FiveDim = 0,
    LittleGameSandbox = 1,
};
static_assert(sizeof(ItemOverrideReason) == 0x4, "ItemOverrideReason enum size mismatch");
} // namespace RPG::Client::OpenWorld
