#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LoopGenerateBehavior__PhaseType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74107u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LoopGenerateBehavior__PhaseType : ::System::Int32 {
    Startup = 0,
    Loop = 1,
    Stop = 2,
};
static_assert(sizeof(LoopGenerateBehavior__PhaseType) == 0x4, "LoopGenerateBehavior__PhaseType enum size mismatch");
} // namespace RPG::Client
