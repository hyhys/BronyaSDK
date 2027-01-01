#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct HipplenCountingChimeraMiniGame__HipplenGuessAnswerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79157u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HipplenCountingChimeraMiniGame__HipplenGuessAnswerType : ::System::Int32 {
    Correct = 0,
    Approximately = 1,
    Worst = 2,
};
static_assert(sizeof(HipplenCountingChimeraMiniGame__HipplenGuessAnswerType) == 0x4, "HipplenCountingChimeraMiniGame__HipplenGuessAnswerType enum size mismatch");
} // namespace RPG::Client::ActivityHipplen
