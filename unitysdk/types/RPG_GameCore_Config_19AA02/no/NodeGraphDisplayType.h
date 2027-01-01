#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct NodeGraphDisplayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11120u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NodeGraphDisplayType : ::System::Int32 {
    NodeBody = 0,
    Sequence = 1,
    Parallel = 2,
    Single = 3,
};
static_assert(sizeof(NodeGraphDisplayType) == 0x4, "NodeGraphDisplayType enum size mismatch");
} // namespace RPG::GameCore
