#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoRemainTimer__TimeMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75889u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoRemainTimer__TimeMode : ::System::Int32 {
    None = 0,
    ShowAll = 1,
    ShowDays = 2,
    ShowHours = 3,
    ShowMinutes = 4,
    ShowSeconds = 5,
    ShowNothing = 6,
};
static_assert(sizeof(MonoRemainTimer__TimeMode) == 0x4, "MonoRemainTimer__TimeMode enum size mismatch");
} // namespace RPG::Client
