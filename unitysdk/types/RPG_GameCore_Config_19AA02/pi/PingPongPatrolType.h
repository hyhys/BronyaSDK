#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PingPongPatrolType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19744u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PingPongPatrolType : ::System::Int32 {
    Loop = 0,
    Reverse = 1,
};
static_assert(sizeof(PingPongPatrolType) == 0x4, "PingPongPatrolType enum size mismatch");
} // namespace RPG::GameCore
