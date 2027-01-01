#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftEntranceStartStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84321u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftEntranceStartStatus : ::System::Int32 {
    Order = 0,
    Exam = 1,
    FinishAllOrder = 2,
};
static_assert(sizeof(MechCraftEntranceStartStatus) == 0x4, "MechCraftEntranceStartStatus enum size mismatch");
} // namespace RPG::Client::MechCraft::ViewModel
