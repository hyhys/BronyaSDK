#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DeathSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25769u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DeathSource : ::System::Int32 {
    Unknown = 0,
    KilledByOthers = 1,
    KilledBySelf = 2,
    Escape = 3,
};
static_assert(sizeof(DeathSource) == 0x4, "DeathSource enum size mismatch");
} // namespace RPG::GameCore
