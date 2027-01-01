#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectManager__HideFieldEffectReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73021u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoEffectManager__HideFieldEffectReason : ::System::Byte {
    Default = 0u,
    UltraSkill = 1u,
    DarkTimelineSkill = 2u,
    Camera = 3u,
    Task = 4u,
    Performance = 5u,
    HideLevelStage = 6u,
    Count = 7u,
};
static_assert(sizeof(MonoEffectManager__HideFieldEffectReason) == 0x1, "MonoEffectManager__HideFieldEffectReason enum size mismatch");
} // namespace RPG::Client
