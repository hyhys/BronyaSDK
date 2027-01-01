#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo {
namespace offsets {
struct BangbooUnlockMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87664u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooUnlockMethod : ::System::Int32 {
    LevelClear = 1,
    Synthesis = 2,
};
static_assert(sizeof(BangbooUnlockMethod) == 0x4, "BangbooUnlockMethod enum size mismatch");
} // namespace RPG::Client::ActivityBangboo
