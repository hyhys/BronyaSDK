#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActionBarCustomUIStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25768u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActionBarCustomUIStyle : ::System::Int32 {
    None = 0,
    Common = 1,
};
static_assert(sizeof(ActionBarCustomUIStyle) == 0x4, "ActionBarCustomUIStyle enum size mismatch");
} // namespace RPG::GameCore
