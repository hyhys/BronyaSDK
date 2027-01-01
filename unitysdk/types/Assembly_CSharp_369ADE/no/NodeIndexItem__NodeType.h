#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct NodeIndexItem__NodeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75798u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NodeIndexItem__NodeType : ::System::Int32 {
    Image = 0,
    AnimatorButton = 1,
    CanvasGroup = 2,
    LocalizedText = 3,
};
static_assert(sizeof(NodeIndexItem__NodeType) == 0x4, "NodeIndexItem__NodeType enum size mismatch");
} // namespace RPG::Client
