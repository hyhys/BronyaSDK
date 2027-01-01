#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore::Match3 {
namespace offsets {
struct ActionRole_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26019u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActionRole : ::System::Int32 {
    Self = 0,
    Enemy = 1,
};
static_assert(sizeof(ActionRole) == 0x4, "ActionRole enum size mismatch");
} // namespace RPG::GameCore::Match3
