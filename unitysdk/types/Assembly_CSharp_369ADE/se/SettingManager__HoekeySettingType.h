#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SettingManager__HoekeySettingType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71457u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SettingManager__HoekeySettingType : ::System::Int32 {
    KeyboradOnley = 0,
    GamepadOnley = 1,
    All = 2,
};
static_assert(sizeof(SettingManager__HoekeySettingType) == 0x4, "SettingManager__HoekeySettingType enum size mismatch");
} // namespace RPG::Client
