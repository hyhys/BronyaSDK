#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DialogueUtil__DialogueTriggerReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59432u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DialogueUtil__DialogueTriggerReason : ::System::Int32 {
    Undefined = 0,
    First = 1,
    Talk = 2,
    Mission = 3,
};
static_assert(sizeof(DialogueUtil__DialogueTriggerReason) == 0x4, "DialogueUtil__DialogueTriggerReason enum size mismatch");
} // namespace RPG::GameCore
