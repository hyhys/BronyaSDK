#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Multithread {
namespace offsets {
struct NodeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45623u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NodeState : ::System::Int32 {
    WAITTING = 0,
    SCHEDULED = 1,
};
static_assert(sizeof(NodeState) == 0x4, "NodeState enum size mismatch");
} // namespace RPG::Client::Multithread
