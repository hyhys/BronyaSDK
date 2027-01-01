#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct DialogEmitterBehavior__AlignmentMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74080u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DialogEmitterBehavior__AlignmentMode : ::System::Int32 {
    Left = 0,
    Center = 1,
    Right = 2,
};
static_assert(sizeof(DialogEmitterBehavior__AlignmentMode) == 0x4, "DialogEmitterBehavior__AlignmentMode enum size mismatch");
} // namespace RPG::Client
