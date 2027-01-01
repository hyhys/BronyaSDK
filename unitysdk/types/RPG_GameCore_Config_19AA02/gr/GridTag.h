#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore::Match3 {
namespace offsets {
struct GridTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26002u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridTag : ::System::Int32 {
    Invalid = 0,
    Ice = 1,
    Fire = 2,
    Melody = 3,
    Ice2 = 4,
    Activization = 5,
};
static_assert(sizeof(GridTag) == 0x4, "GridTag enum size mismatch");
} // namespace RPG::GameCore::Match3
