#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LoopGenerateBehavior__RunMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74105u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LoopGenerateBehavior__RunMode : ::System::Int32 {
    Loop = 0,
    StartEnd = 1,
};
static_assert(sizeof(LoopGenerateBehavior__RunMode) == 0x4, "LoopGenerateBehavior__RunMode enum size mismatch");
} // namespace RPG::Client
