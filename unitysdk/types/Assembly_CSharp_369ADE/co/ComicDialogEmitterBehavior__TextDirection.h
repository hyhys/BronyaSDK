#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ComicDialogEmitterBehavior__TextDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74074u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComicDialogEmitterBehavior__TextDirection : ::System::Int32 {
    LeftToRight = 0,
    UpToDown = 1,
};
static_assert(sizeof(ComicDialogEmitterBehavior__TextDirection) == 0x4, "ComicDialogEmitterBehavior__TextDirection enum size mismatch");
} // namespace RPG::Client
