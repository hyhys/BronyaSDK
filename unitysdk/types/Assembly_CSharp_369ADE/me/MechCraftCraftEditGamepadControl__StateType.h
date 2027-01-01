#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftEditGamepadControl__StateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84568u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftCraftEditGamepadControl__StateType : ::System::Int32 {
    VirtualCursorSelect = 0,
    Drag = 1,
};
static_assert(sizeof(MechCraftCraftEditGamepadControl__StateType) == 0x4, "MechCraftCraftEditGamepadControl__StateType enum size mismatch");
} // namespace RPG::Client::MechCraft::View
