#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightTraitRemarkLineColorType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68570u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightTraitRemarkLineColorType : ::System::Int32 {
    Gray = 0,
    Default = 1,
    Highlight = 2,
};
static_assert(sizeof(GridFightTraitRemarkLineColorType) == 0x4, "GridFightTraitRemarkLineColorType enum size mismatch");
} // namespace RPG::Client
