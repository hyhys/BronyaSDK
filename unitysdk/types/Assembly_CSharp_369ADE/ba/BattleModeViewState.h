#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BattleModeViewState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76597u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleModeViewState : ::System::Int32 {
    None = 0,
    Inited = 1,
    Loading = 2,
    Loaded = 3,
};
static_assert(sizeof(BattleModeViewState) == 0x4, "BattleModeViewState enum size mismatch");
} // namespace RPG::Client
