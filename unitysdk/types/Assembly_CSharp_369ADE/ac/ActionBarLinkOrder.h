#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ActionBarLinkOrder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74436u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActionBarLinkOrder : ::System::Int32 {
    None = 0,
    Top = 1,
    Bottom = 2,
    Middle = 3,
};
static_assert(sizeof(ActionBarLinkOrder) == 0x4, "ActionBarLinkOrder enum size mismatch");
} // namespace RPG::Client
