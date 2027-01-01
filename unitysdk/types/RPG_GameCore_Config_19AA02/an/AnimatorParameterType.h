#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AnimatorParameterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16882u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnimatorParameterType : ::System::Int32 {
    Float = 0,
    Int = 1,
    Bool = 2,
    Trigger = 3,
};
static_assert(sizeof(AnimatorParameterType) == 0x4, "AnimatorParameterType enum size mismatch");
} // namespace RPG::GameCore
