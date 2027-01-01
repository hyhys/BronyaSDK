#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct MarbleEmojiReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43803u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleEmojiReason : ::System::Int32 {
    None = 0,
    Player = 1,
    SmallNegative = 2,
    SmallPositive = 3,
    BigNegative = 4,
    BigPositive = 5,
};
static_assert(sizeof(MarbleEmojiReason) == 0x4, "MarbleEmojiReason enum size mismatch");
} // namespace RPG::Client::LittleGame
