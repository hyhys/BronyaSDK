#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingLevelEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17194u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingLevelEvent : ::System::Int32 {
    OnAwake = 0,
    OnStart = 1,
    OnChenlingSpawned = 2,
};
static_assert(sizeof(BangbooVsChenlingLevelEvent) == 0x4, "BangbooVsChenlingLevelEvent enum size mismatch");
} // namespace RPG::GameCore
