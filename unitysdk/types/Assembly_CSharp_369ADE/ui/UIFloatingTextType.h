#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIFloatingTextType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75657u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIFloatingTextType : ::System::Int32 {
    None = 0,
    Default = 1,
    Critical = 2,
    Shield = 4,
    Break = 8,
    BuffStatus = 16,
    Element = 32,
    Pursued = 64,
    Dot = 128,
    TrueDamage = 256,
    Luck = 1024,
    LuckCritical = 1026,
    Joy = 2048,
    JoyCritical = 2050,
    JoyLuck = 3072,
    Resistance = 4096,
    TeamBlock = 8192,
    Heal = 16384,
    Immuned = 32768,
};
static_assert(sizeof(UIFloatingTextType) == 0x4, "UIFloatingTextType enum size mismatch");
} // namespace RPG::Client
