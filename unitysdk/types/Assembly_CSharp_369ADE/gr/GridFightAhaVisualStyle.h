#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightAhaVisualStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67968u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightAhaVisualStyle : ::System::Int32 {
    None = 0,
    Growth = 1,
    Seven = 2,
};
static_assert(sizeof(GridFightAhaVisualStyle) == 0x4, "GridFightAhaVisualStyle enum size mismatch");
} // namespace RPG::Client
