#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelPropStateIconCategory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17980u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelPropStateIconCategory : ::System::Int32 {
    PropState = 0,
    TimeRewind = 1,
};
static_assert(sizeof(LevelPropStateIconCategory) == 0x4, "LevelPropStateIconCategory enum size mismatch");
} // namespace RPG::GameCore
