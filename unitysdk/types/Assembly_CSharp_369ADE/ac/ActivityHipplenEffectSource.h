#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenEffectSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79062u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityHipplenEffectSource : ::System::Int32 {
    None = 0,
    Work = 1,
    Trait = 2,
};
static_assert(sizeof(ActivityHipplenEffectSource) == 0x4, "ActivityHipplenEffectSource enum size mismatch");
} // namespace RPG::Client::ActivityHipplen
