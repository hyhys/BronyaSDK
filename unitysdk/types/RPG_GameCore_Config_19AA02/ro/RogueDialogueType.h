#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueDialogueType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10932u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueDialogueType : ::System::Int32 {
    None = 0,
    Story = 1,
    Event = 2,
    Store = 3,
};
static_assert(sizeof(RogueDialogueType) == 0x4, "RogueDialogueType enum size mismatch");
} // namespace RPG::GameCore
