#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueDialogueEventDynamicType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18707u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueDialogueEventDynamicType : ::System::Int32 {
    None = 0,
    TeamAvatarBaseType = 1,
    RogueBuffTypeTop3 = 2,
    SelectedAeon = 3,
    RandomFromArg = 4,
};
static_assert(sizeof(RogueDialogueEventDynamicType) == 0x4, "RogueDialogueEventDynamicType enum size mismatch");
} // namespace RPG::GameCore
