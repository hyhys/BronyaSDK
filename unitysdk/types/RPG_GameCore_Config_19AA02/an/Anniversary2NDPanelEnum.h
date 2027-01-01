#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct Anniversary2NDPanelEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13088u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Anniversary2NDPanelEnum : ::System::Int32 {
    None = 0,
    SignIn = 1,
    BookActivity = 2,
    Shopping = 3,
    WebActivity = 4,
    InGameActivity = 5,
};
static_assert(sizeof(Anniversary2NDPanelEnum) == 0x4, "Anniversary2NDPanelEnum enum size mismatch");
} // namespace RPG::GameCore
