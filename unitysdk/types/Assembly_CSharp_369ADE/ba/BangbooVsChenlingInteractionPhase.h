#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingInteractionPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82731u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingInteractionPhase : ::System::Int32 {
    Idle = 0,
    Dragging = 1,
    Previewing = 2,
    DraggingProduct = 3,
    PreviewingProductPlacement = 4,
};
static_assert(sizeof(BangbooVsChenlingInteractionPhase) == 0x4, "BangbooVsChenlingInteractionPhase enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
