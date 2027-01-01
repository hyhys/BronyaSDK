#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ActionBarEventAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74403u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActionBarEventAction : ::System::Int32 {
    Null = 0,
    Add = 1,
    Remove = 2,
    Move = 3,
    Active = 4,
    ChangeQueue = 5,
};
static_assert(sizeof(ActionBarEventAction) == 0x4, "ActionBarEventAction enum size mismatch");
} // namespace RPG::Client
