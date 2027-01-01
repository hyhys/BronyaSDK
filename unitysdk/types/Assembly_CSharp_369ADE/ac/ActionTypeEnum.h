#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ActionTypeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63843u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActionTypeEnum : ::System::Int32 {
    Special = 0,
    Menu = 1,
    Battle = 2,
    Maze = 3,
};
static_assert(sizeof(ActionTypeEnum) == 0x4, "ActionTypeEnum enum size mismatch");
} // namespace RPG::Client
