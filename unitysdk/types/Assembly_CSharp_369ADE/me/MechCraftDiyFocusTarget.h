#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftDiyFocusTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84304u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftDiyFocusTarget : ::System::Int32 {
    None = 0,
    Mechatron = 1,
    Pose = 2,
    PaintColor = 3,
    EffectColor = 4,
};
static_assert(sizeof(MechCraftDiyFocusTarget) == 0x4, "MechCraftDiyFocusTarget enum size mismatch");
} // namespace RPG::Client::MechCraft::ViewModel
