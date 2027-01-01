#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TriggerSelectionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25617u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TriggerSelectionType : ::System::Int32 {
    None = 0,
    AllDynamic = 1,
    PropInteractionTrigger = 2,
    PropOptionTrigger = 3,
    CustomTrigger = 4,
    HintTrigger = 5,
};
static_assert(sizeof(TriggerSelectionType) == 0x4, "TriggerSelectionType enum size mismatch");
} // namespace RPG::GameCore
