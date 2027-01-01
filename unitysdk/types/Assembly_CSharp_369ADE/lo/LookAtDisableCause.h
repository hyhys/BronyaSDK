#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LookAtDisableCause_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71623u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LookAtDisableCause : ::System::Int32 {
    None = 0,
    Task = 1,
    BehaviorVisual = 2,
};
static_assert(sizeof(LookAtDisableCause) == 0x4, "LookAtDisableCause enum size mismatch");
} // namespace RPG::Client
