#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MiniMapManager__EMinimapIconListState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63195u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MiniMapManager__EMinimapIconListState : ::System::Int32 {
    Dirty = 0,
    Sorted = 1,
    Filtered = 2,
};
static_assert(sizeof(MiniMapManager__EMinimapIconListState) == 0x4, "MiniMapManager__EMinimapIconListState enum size mismatch");
} // namespace RPG::Client
