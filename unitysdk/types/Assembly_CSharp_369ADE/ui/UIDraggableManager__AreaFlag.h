#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIDraggableManager__AreaFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72248u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIDraggableManager__AreaFlag : ::System::Int32 {
    Draggable = 1,
    Hoverable = 2,
    Both = 3,
};
static_assert(sizeof(UIDraggableManager__AreaFlag) == 0x4, "UIDraggableManager__AreaFlag enum size mismatch");
} // namespace RPG::Client
