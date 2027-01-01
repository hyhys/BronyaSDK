#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftTalentAssistantState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84118u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftTalentAssistantState : ::System::Int32 {
    Default = 0,
    Special = 1,
};
static_assert(sizeof(MechCraftTalentAssistantState) == 0x4, "MechCraftTalentAssistantState enum size mismatch");
} // namespace RPG::Client::MechCraft::ViewModel
