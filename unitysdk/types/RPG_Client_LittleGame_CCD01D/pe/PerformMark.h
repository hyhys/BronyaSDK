#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::Match3 {
namespace offsets {
struct PerformMark_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44641u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PerformMark : ::System::Int32 {
    None = 0,
    Fall = 1,
    Appear = 2,
    Refresh = 3,
    Swap = 4,
    SwapReset = 5,
};
static_assert(sizeof(PerformMark) == 0x4, "PerformMark enum size mismatch");
} // namespace RPG::Client::LittleGame::Match3
