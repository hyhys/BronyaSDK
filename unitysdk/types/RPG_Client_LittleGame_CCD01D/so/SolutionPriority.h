#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::Match3 {
namespace offsets {
struct SolutionPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44662u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SolutionPriority : ::System::Int32 {
    Invalid = 0,
    Default = 1,
    FourBreak = 2,
    FiveBreak = 3,
    FourFourSwap = 4,
    MultiBreak = 5,
    MultiFourSwap = 6,
    MultiMultiSwap = 7,
};
static_assert(sizeof(SolutionPriority) == 0x4, "SolutionPriority enum size mismatch");
} // namespace RPG::Client::LittleGame::Match3
