#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PingPongPositionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17783u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PingPongPositionType : ::System::Int32 {
    GridIndex = 0,
    FloatPos = 1,
};
static_assert(sizeof(PingPongPositionType) == 0x4, "PingPongPositionType enum size mismatch");
} // namespace RPG::GameCore
