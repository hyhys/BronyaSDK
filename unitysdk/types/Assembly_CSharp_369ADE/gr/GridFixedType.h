#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SuperScrollView {
namespace offsets {
struct GridFixedType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49508u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFixedType : ::System::Int32 {
    ColumnCountFixed = 0,
    RowCountFixed = 1,
};
static_assert(sizeof(GridFixedType) == 0x4, "GridFixedType enum size mismatch");
} // namespace SuperScrollView
