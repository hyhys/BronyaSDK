#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectAudioEmitterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73210u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoEffectAudioEmitterType : ::System::Int32 {
    Caster = 0,
    EffectSelf = 1,
    GlobalDefault = 2,
    Target = 3,
};
static_assert(sizeof(MonoEffectAudioEmitterType) == 0x4, "MonoEffectAudioEmitterType enum size mismatch");
} // namespace RPG::Client
