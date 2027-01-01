#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct WaitAnimStateResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59532u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WaitAnimStateResult : ::System::Int32 {
    InvalidState = 0,
    StateOutOfDate = 1,
    StateNotTrigger = 2,
    Finish = 3,
    Waiting = 4,
};
static_assert(sizeof(WaitAnimStateResult) == 0x4, "WaitAnimStateResult enum size mismatch");
} // namespace RPG::GameCore
