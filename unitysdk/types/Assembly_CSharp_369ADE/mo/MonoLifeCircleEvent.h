#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoLifeCircleEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71565u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoLifeCircleEvent : ::System::Int32 {
    Enable = 0,
    Disable = 1,
};
static_assert(sizeof(MonoLifeCircleEvent) == 0x4, "MonoLifeCircleEvent enum size mismatch");
} // namespace RPG::Client
