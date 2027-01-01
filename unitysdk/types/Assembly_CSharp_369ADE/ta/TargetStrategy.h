#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct TargetStrategy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81382u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TargetStrategy : ::System::Int32 {
    None = 0,
    SingleSlot = 1,
    NextEmptyInOrder = 2,
    LeftmostEmpty = 3,
};
static_assert(sizeof(TargetStrategy) == 0x4, "TargetStrategy enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
