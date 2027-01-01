#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct TransformAnimationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49020u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TransformAnimationType : ::System::Int32 {
    Position = 0,
    Rotation = 1,
    Scale = 2,
    TriggerWave = 3,
    TriggerEffect = 4,
    TriggerAudio = 5,
};
static_assert(sizeof(TransformAnimationType) == 0x4, "TransformAnimationType enum size mismatch");
