#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftExamItemState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84329u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftExamItemState : ::System::Int32 {
    Unknown = 0,
    Current = 1,
    Finish = 2,
};
static_assert(sizeof(MechCraftExamItemState) == 0x4, "MechCraftExamItemState enum size mismatch");
} // namespace RPG::Client::MechCraft::ViewModel
