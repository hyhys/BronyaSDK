#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DialogueConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14802u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DialogueConditionType : ::System::Int32 {
    undefined = 0,
    submission_state_equal = 1,
    eventmission_state_equal = 2,
    item_state_equal = 3,
};
static_assert(sizeof(DialogueConditionType) == 0x4, "DialogueConditionType enum size mismatch");
} // namespace RPG::GameCore
