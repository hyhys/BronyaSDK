#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ComicDessertTalkBubbleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25687u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComicDessertTalkBubbleType : ::System::Int32 {
    FriendLeft = 0,
    FriendRight = 1,
    HeadTop = 2,
    Side = 3,
};
static_assert(sizeof(ComicDessertTalkBubbleType) == 0x4, "ComicDessertTalkBubbleType enum size mismatch");
} // namespace RPG::GameCore
