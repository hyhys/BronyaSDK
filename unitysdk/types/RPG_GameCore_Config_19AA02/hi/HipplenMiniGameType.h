#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HipplenMiniGameType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12039u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HipplenMiniGameType : ::System::Int32 {
    CountingChimera = 0,
    PickingGoods = 1,
    MovingGoods = 2,
};
static_assert(sizeof(HipplenMiniGameType) == 0x4, "HipplenMiniGameType enum size mismatch");
} // namespace RPG::GameCore
