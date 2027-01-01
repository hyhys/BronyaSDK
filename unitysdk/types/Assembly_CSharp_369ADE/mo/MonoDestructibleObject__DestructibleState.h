#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoDestructibleObject__DestructibleState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71731u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoDestructibleObject__DestructibleState : ::System::Int32 {
    WaitInit = 0,
    Static = 1,
    Destructing = 2,
    Destructed = 3,
    FadeOut = 4,
    WillDestroy = 5,
    BrokenStatic = 6,
};
static_assert(sizeof(MonoDestructibleObject__DestructibleState) == 0x4, "MonoDestructibleObject__DestructibleState enum size mismatch");
} // namespace RPG::Client
