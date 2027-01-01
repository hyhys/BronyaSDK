#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DialogueUtil__TalkSourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59431u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DialogueUtil__TalkSourceType : ::System::Int32 {
    NPC = 0,
    Prop = 1,
    NPCMonster = 2,
};
static_assert(sizeof(DialogueUtil__TalkSourceType) == 0x4, "DialogueUtil__TalkSourceType enum size mismatch");
} // namespace RPG::GameCore
