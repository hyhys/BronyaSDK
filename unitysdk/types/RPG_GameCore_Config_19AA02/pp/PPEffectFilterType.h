#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PPEffectFilterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25961u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PPEffectFilterType : ::System::Int32 {
    Stack = 0,
    RadialBlur = 1,
    ColorGrading = 2,
    Vignette = 3,
    ChromaticAberration = 4,
    GaussianBlur = 5,
    PPPattern = 6,
    Blink = 7,
};
static_assert(sizeof(PPEffectFilterType) == 0x4, "PPEffectFilterType enum size mismatch");
} // namespace RPG::GameCore
