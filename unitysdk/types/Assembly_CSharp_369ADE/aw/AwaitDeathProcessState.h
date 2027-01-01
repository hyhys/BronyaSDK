#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AwaitDeathProcessState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58576u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AwaitDeathProcessState : ::System::Int32 {
    AwaitKiller = 0,
    AwaitDeath = 1,
};
static_assert(sizeof(AwaitDeathProcessState) == 0x4, "AwaitDeathProcessState enum size mismatch");
} // namespace RPG::GameCore
