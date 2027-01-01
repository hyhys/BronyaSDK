#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AAPDOCNMJMO__PuzzleState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55196u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AAPDOCNMJMO__PuzzleState : ::System::Int32 {
    Ready = 0,
    Start = 1,
    Finish = 2,
    HiddenStory = 3,
};
static_assert(sizeof(AAPDOCNMJMO__PuzzleState) == 0x4, "AAPDOCNMJMO__PuzzleState enum size mismatch");
