#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimCueBindingType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19596u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimCueBindingType : ::System::Int32 {
    BindBeat = 0,
    BindMusicCue = 1,
};
static_assert(sizeof(FiveDimCueBindingType) == 0x4, "FiveDimCueBindingType enum size mismatch");
} // namespace RPG::GameCore
