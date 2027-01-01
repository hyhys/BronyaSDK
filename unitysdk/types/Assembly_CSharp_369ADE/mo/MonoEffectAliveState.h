#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectAliveState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73083u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoEffectAliveState : ::System::Int32 {
    Unknown = 0,
    LoadingInstance = 1,
    LoadingWaitEntityModel = 2,
    Alive = 3,
    Unload = 4,
    Fade = 5,
    Finish = 6,
    Removed = 7,
};
static_assert(sizeof(MonoEffectAliveState) == 0x4, "MonoEffectAliveState enum size mismatch");
} // namespace RPG::Client
