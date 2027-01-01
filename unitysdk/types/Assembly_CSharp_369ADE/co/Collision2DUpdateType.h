#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct Collision2DUpdateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55966u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Collision2DUpdateType : ::System::Int32 {
    Manual = 0,
    Tick = 1,
    RtTick = 2,
};
static_assert(sizeof(Collision2DUpdateType) == 0x4, "Collision2DUpdateType enum size mismatch");
} // namespace RPG::GameCore
