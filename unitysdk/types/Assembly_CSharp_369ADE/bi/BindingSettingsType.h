#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BindingSettingsType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63845u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BindingSettingsType : ::System::Int32 {
    Disable = 0,
    KeyboardOnly = 1,
    GamepadOnly = 2,
    AllEnable = 3,
};
static_assert(sizeof(BindingSettingsType) == 0x4, "BindingSettingsType enum size mismatch");
} // namespace RPG::Client
