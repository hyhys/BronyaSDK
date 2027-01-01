#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UILayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76381u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UILayer : ::System::Int32 {
    Null = 0,
    Widget3D = 1,
    BelowPage = 2,
    Page = 3,
    AbovePage = 4,
    Dialog = 5,
    AboveDialog = 6,
};
static_assert(sizeof(UILayer) == 0x4, "UILayer enum size mismatch");
} // namespace RPG::Client
