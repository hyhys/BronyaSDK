#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HipplenWorkType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12035u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HipplenWorkType : ::System::Int32 {
    None = 0,
    MiniGame = 1,
    Interaction = 2,
    Incident = 3,
    Performance = 4,
};
static_assert(sizeof(HipplenWorkType) == 0x4, "HipplenWorkType enum size mismatch");
} // namespace RPG::GameCore
