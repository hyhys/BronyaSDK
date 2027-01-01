#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SkipTriggerSoundSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25638u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkipTriggerSoundSource : ::System::Int32 {
    AnimEvent = 0,
};
static_assert(sizeof(SkipTriggerSoundSource) == 0x4, "SkipTriggerSoundSource enum size mismatch");
} // namespace RPG::GameCore
