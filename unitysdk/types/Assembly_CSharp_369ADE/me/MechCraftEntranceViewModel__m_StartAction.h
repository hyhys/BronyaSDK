#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftEntranceViewModel__m_StartAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84323u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftEntranceViewModel__m_StartAction : ::System::Int32 {
    GoToBlockingTask = 0,
    GoToExam = 1,
    GoToOrderSelect = 2,
};
static_assert(sizeof(MechCraftEntranceViewModel__m_StartAction) == 0x4, "MechCraftEntranceViewModel__m_StartAction enum size mismatch");
} // namespace RPG::Client::MechCraft::ViewModel
