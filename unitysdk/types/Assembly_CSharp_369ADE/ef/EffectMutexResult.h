#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EffectMutexResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73094u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EffectMutexResult : ::System::Int32 {
    None = 0,
    Default = 1,
    FadeOut = 2,
};
static_assert(sizeof(EffectMutexResult) == 0x4, "EffectMutexResult enum size mismatch");
} // namespace RPG::Client
