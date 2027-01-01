#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIController__ViewState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76378u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIController__ViewState : ::System::Int32 {
    Initialized = 0,
    Showed = 1,
    ViewLoaded = 2,
    ViewSet = 3,
    AssetsLoaded = 4,
    Exiting = 5,
    Destroyed = 6,
};
static_assert(sizeof(UIController__ViewState) == 0x4, "UIController__ViewState enum size mismatch");
} // namespace RPG::Client
