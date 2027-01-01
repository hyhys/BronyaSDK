#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ChenLingFes {
namespace offsets {
struct ChenLingFesJoyStickState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82085u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingFesJoyStickState : ::System::Int32 {
    None = 0,
    UINavigation = 1,
    ItemOperation = 2,
    CursorSelection = 3,
};
static_assert(sizeof(ChenLingFesJoyStickState) == 0x4, "ChenLingFesJoyStickState enum size mismatch");
} // namespace RPG::Client::LittleGame::ChenLingFes
