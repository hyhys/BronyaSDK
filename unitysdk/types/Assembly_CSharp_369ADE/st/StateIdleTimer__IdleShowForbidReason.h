#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct StateIdleTimer__IdleShowForbidReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71983u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StateIdleTimer__IdleShowForbidReason : ::System::Int32 {
    Default = 0,
    LookAt = 1,
    UI3D = 2,
};
static_assert(sizeof(StateIdleTimer__IdleShowForbidReason) == 0x4, "StateIdleTimer__IdleShowForbidReason enum size mismatch");
} // namespace RPG::Client
