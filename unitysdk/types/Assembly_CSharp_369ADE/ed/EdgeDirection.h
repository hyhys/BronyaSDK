#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::SequentialPanelContainer {
namespace offsets {
struct EdgeDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78156u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EdgeDirection : ::System::Int32 {
    Top = 0,
    Bottom = 1,
    Left = 2,
    Right = 3,
    TopLeft = 4,
    TopRight = 5,
    BottomLeft = 6,
    BottomRight = 7,
};
static_assert(sizeof(EdgeDirection) == 0x4, "EdgeDirection enum size mismatch");
} // namespace RPG::Client::SequentialPanelContainer
