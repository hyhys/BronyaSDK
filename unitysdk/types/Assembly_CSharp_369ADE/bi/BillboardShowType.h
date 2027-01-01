#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BillboardShowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62941u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BillboardShowType : ::System::Int32 {
    AllClose = 0,
    Text = 1,
    Warning = 2,
    Icon = 4,
    Bubble = 8,
    InwardBubbleTalk = 16,
    FloatingText = 32,
    Title = 64,
    HeartDial = 128,
    WayPoint = 256,
    SimpleName = 512,
    Emoji = 1024,
    FiveDimSidePuzzle = 2048,
    DiceCombat = 4096,
    CatGodBubble = 8192,
    OnlinePlayerName = 16384,
    CakeBubble = 32768,
    AllOpen = 65487,
    PhotoGraph = 2,
    PhotoGraphShowBubble = 10,
    Dreamland = 48,
};
static_assert(sizeof(BillboardShowType) == 0x4, "BillboardShowType enum size mismatch");
} // namespace RPG::Client
