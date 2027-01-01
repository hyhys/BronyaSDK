#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ActionDelayVisibleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74395u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActionDelayVisibleType : ::System::Int32 {
    Fade = 1,
    InControlAction = 2,
    Setting = 4,
    Task = 8,
};
static_assert(sizeof(ActionDelayVisibleType) == 0x4, "ActionDelayVisibleType enum size mismatch");
} // namespace RPG::Client
