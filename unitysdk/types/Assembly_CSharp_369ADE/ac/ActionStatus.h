#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::UI::UIStateCtrl {
namespace offsets {
struct ActionStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77459u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActionStatus : ::System::Int32 {
    Init = 0,
    Playing = 1,
    Completed = 2,
    Error = 3,
};
static_assert(sizeof(ActionStatus) == 0x4, "ActionStatus enum size mismatch");
} // namespace RPG::Client::UI::UIStateCtrl
