#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DADCLCMLNNF__PlayState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74537u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DADCLCMLNNF__PlayState : ::System::Int32 {
    NotPlay = 0,
    EntrancePlaying = 1,
    EntrancePlayEnd = 2,
    ExitPlaying = 3,
    ExitPlayEnd = 4,
};
static_assert(sizeof(DADCLCMLNNF__PlayState) == 0x4, "DADCLCMLNNF__PlayState enum size mismatch");
