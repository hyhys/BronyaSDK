#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PPEffectManager__MiniGameLifecycleReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72939u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PPEffectManager__MiniGameLifecycleReason : ::System::Int32 {
    LittleGameSandbox = 0,
};
static_assert(sizeof(PPEffectManager__MiniGameLifecycleReason) == 0x4, "PPEffectManager__MiniGameLifecycleReason enum size mismatch");
} // namespace RPG::Client
