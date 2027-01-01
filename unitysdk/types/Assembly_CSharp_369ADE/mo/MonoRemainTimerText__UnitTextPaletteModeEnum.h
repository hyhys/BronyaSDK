#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoRemainTimerText__UnitTextPaletteModeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75894u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoRemainTimerText__UnitTextPaletteModeEnum : ::System::Int32 {
    None = 0,
    Customized = 1,
    FullName = 2,
};
static_assert(sizeof(MonoRemainTimerText__UnitTextPaletteModeEnum) == 0x4, "MonoRemainTimerText__UnitTextPaletteModeEnum enum size mismatch");
} // namespace RPG::Client
