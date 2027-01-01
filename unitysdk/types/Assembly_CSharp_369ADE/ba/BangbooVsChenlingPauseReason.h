#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingPauseReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82545u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingPauseReason : ::System::Int32 {
    None = 0,
    Detail = 1,
    Dragging = 2,
    Combine = 3,
    System_ = 4,
    UI = 5,
    CutIn = 6,
    Tutorial = 7,
    Dialog = 8,
    GuideDialog = 9,
    EntryCamera = 10,
    ExitConfirmation = 11,
};
static_assert(sizeof(BangbooVsChenlingPauseReason) == 0x4, "BangbooVsChenlingPauseReason enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
