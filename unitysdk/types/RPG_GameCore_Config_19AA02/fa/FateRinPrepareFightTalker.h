#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateRinPrepareFightTalker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11979u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinPrepareFightTalker : ::System::Int32 {
    None = 0,
    Friend = 1,
    Enemy = 2,
};
static_assert(sizeof(FateRinPrepareFightTalker) == 0x4, "FateRinPrepareFightTalker enum size mismatch");
} // namespace RPG::GameCore
