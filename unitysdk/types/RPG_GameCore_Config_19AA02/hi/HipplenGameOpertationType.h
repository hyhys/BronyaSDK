#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HipplenGameOpertationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25673u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HipplenGameOpertationType : ::System::Int32 {
    ClearBubble = 0,
    SettleMiniGame = 1,
    Run = 2,
    Walk = 3,
    Stop = 4,
    LoadMiniGameAtmosphere = 5,
    UnloadMiniGameAtmosphere = 6,
};
static_assert(sizeof(HipplenGameOpertationType) == 0x4, "HipplenGameOpertationType enum size mismatch");
} // namespace RPG::GameCore
