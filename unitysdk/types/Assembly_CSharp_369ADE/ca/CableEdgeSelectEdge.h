#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct CableEdgeSelectEdge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83246u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CableEdgeSelectEdge : ::System::Int32 {
    UnSelect = 0,
    Selectable = 1,
    UnSelectable = 2,
};
static_assert(sizeof(CableEdgeSelectEdge) == 0x4, "CableEdgeSelectEdge enum size mismatch");
} // namespace RPG::Client::Prop
