#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectAudioMuteReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73211u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoEffectAudioMuteReason : ::System::Int32 {
    Invisible = 0,
    Timeline = 1,
};
static_assert(sizeof(MonoEffectAudioMuteReason) == 0x4, "MonoEffectAudioMuteReason enum size mismatch");
} // namespace RPG::Client
