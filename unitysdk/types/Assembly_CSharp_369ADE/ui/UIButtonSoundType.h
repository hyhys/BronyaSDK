#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIButtonSoundType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62155u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIButtonSoundType : ::System::Int32 {
    CommonClick = 0,
    Confirm = 1,
    CommonCancel = 2,
    Invalid = 3,
    Special = 4,
    OpenDropDown = 5,
    Select = 6,
    Unselect = 7,
    SlideClick = 8,
    Mute = 100,
};
static_assert(sizeof(UIButtonSoundType) == 0x4, "UIButtonSoundType enum size mismatch");
} // namespace RPG::Client
