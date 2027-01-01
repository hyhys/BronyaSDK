#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIDraggableManager__UIDragState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72247u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIDraggableManager__UIDragState : ::System::Int32 {
    None = 0,
    Dragging = 1,
};
static_assert(sizeof(UIDraggableManager__UIDragState) == 0x4, "UIDraggableManager__UIDragState enum size mismatch");
} // namespace RPG::Client
