#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AnimStateFsmType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58272u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnimStateFsmType : ::System::Int32 {
    Default = 0,
};
static_assert(sizeof(AnimStateFsmType) == 0x4, "AnimStateFsmType enum size mismatch");
} // namespace RPG::GameCore
