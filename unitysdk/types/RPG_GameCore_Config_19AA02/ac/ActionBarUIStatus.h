#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActionBarUIStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25805u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActionBarUIStatus : ::System::Int32 {
    Invalid = 0,
    Action = 1,
    Normal = 2,
    Insert = 3,
    Ultra = 4,
    OneMore = 5,
};
static_assert(sizeof(ActionBarUIStatus) == 0x4, "ActionBarUIStatus enum size mismatch");
} // namespace RPG::GameCore
