#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftTalentDetailState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84457u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftTalentDetailState : ::System::Int32 {
    Default = 0,
    Locked = 1,
    Finished = 2,
};
static_assert(sizeof(MechCraftTalentDetailState) == 0x4, "MechCraftTalentDetailState enum size mismatch");
} // namespace RPG::Client::MechCraft::ViewModel
