#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct DialoguePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71436u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DialoguePhase : ::System::Int32 {
    NotInDialogue = 0,
    First = 1,
    Second = 2,
};
static_assert(sizeof(DialoguePhase) == 0x4, "DialoguePhase enum size mismatch");
} // namespace RPG::Client
