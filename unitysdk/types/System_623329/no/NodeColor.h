#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Generic {
namespace offsets {
struct NodeColor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3050u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NodeColor : ::System::Byte {
    Black = 0u,
    Red = 1u,
};
static_assert(sizeof(NodeColor) == 0x1, "NodeColor enum size mismatch");
} // namespace System::Collections::Generic
