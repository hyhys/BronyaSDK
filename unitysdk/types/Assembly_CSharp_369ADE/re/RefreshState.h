#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct RefreshState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81535u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RefreshState : ::System::Int32 {
    Idle = 0,
    Configured = 1,
    Prepared = 2,
    Running = 3,
    Stopped = 4,
};
static_assert(sizeof(RefreshState) == 0x4, "RefreshState enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
