#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftTalentPointState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84464u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftTalentPointState : ::System::Int32 {
    Default = 0,
    Ready = 1,
    Activated = 2,
    Locked = 3,
};
static_assert(sizeof(MechCraftTalentPointState) == 0x4, "MechCraftTalentPointState enum size mismatch");
} // namespace RPG::Client::MechCraft::ViewModel
