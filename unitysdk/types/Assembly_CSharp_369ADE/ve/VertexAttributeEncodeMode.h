#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace IRIClusterBuilder {
namespace offsets {
struct VertexAttributeEncodeMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49620u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VertexAttributeEncodeMode : ::System::Int32 {
    Raw = 0,
    Float4_4 = 1,
    Float4_2 = 2,
    Float4_1 = 3,
};
static_assert(sizeof(VertexAttributeEncodeMode) == 0x4, "VertexAttributeEncodeMode enum size mismatch");
} // namespace IRIClusterBuilder
