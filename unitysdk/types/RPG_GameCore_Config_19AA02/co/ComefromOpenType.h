#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ComefromOpenType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14389u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComefromOpenType : ::System::Int32 {
    None = 0,
    Gacha = 1,
    QuickGuide = 2,
    FinishQuest = 3,
    StoryTokenRewardTaken = 4,
    MutexItemComefrom = 5,
};
static_assert(sizeof(ComefromOpenType) == 0x4, "ComefromOpenType enum size mismatch");
} // namespace RPG::GameCore
