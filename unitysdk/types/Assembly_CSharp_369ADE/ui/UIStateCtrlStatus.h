#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIStateCtrlStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72275u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIStateCtrlStatus : ::System::Int32 {
    None = 0,
    Playing = 1,
    Paused = 2,
    Completed = 3,
    Error = 4,
};
static_assert(sizeof(UIStateCtrlStatus) == 0x4, "UIStateCtrlStatus enum size mismatch");
} // namespace RPG::Client
