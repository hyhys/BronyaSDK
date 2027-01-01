#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoRemainTimerText__ApplyModeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75895u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoRemainTimerText__ApplyModeEnum : ::System::Int32 {
    None = 0,
    Entirety = 1,
    AsParam = 2,
};
static_assert(sizeof(MonoRemainTimerText__ApplyModeEnum) == 0x4, "MonoRemainTimerText__ApplyModeEnum enum size mismatch");
} // namespace RPG::Client
