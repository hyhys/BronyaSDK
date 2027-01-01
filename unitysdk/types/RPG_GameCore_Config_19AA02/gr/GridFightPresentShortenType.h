#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightPresentShortenType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13864u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightPresentShortenType : ::System::Int32 {
    None = 0,
    Perfect = 1,
    Lose = 2,
};
static_assert(sizeof(GridFightPresentShortenType) == 0x4, "GridFightPresentShortenType enum size mismatch");
} // namespace RPG::GameCore
