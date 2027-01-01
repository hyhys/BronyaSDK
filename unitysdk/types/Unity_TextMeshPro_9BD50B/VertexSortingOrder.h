#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct VertexSortingOrder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46522u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VertexSortingOrder : ::System::Int32 {
    Normal = 0,
    Reverse = 1,
};
static_assert(sizeof(VertexSortingOrder) == 0x4, "VertexSortingOrder enum size mismatch");
} // namespace TMPro
