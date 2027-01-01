#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActionBarType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17152u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActionBarType : ::System::Int32 {
    Default = 0,
    SilverWolf999 = 1,
};
static_assert(sizeof(ActionBarType) == 0x4, "ActionBarType enum size mismatch");
} // namespace RPG::GameCore
