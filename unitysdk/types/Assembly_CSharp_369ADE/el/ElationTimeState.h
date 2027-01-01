#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ElationTimeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58395u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElationTimeState : ::System::Int32 {
    Invalid = 0,
    Executing = 1,
    Paused = 2,
    WaitEnd = 3,
    End = 4,
};
static_assert(sizeof(ElationTimeState) == 0x4, "ElationTimeState enum size mismatch");
} // namespace RPG::GameCore
