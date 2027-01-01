#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ComicDialogEmitterBehavior__FadeMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74075u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComicDialogEmitterBehavior__FadeMode : ::System::Int32 {
    Opacity = 1,
    Scale = 2,
};
static_assert(sizeof(ComicDialogEmitterBehavior__FadeMode) == 0x4, "ComicDialogEmitterBehavior__FadeMode enum size mismatch");
} // namespace RPG::Client
