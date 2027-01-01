#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIManager__ClearReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76425u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIManager__ClearReason : ::System::Int32 {
    GamePhaseChanged = 0,
    Dispose = 1,
};
static_assert(sizeof(UIManager__ClearReason) == 0x4, "UIManager__ClearReason enum size mismatch");
} // namespace RPG::Client
