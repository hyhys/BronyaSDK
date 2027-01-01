#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct DialogueMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71438u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DialogueMode : ::System::Int32 {
    Default = 0,
    NoNPC = 1,
    Record = 2,
};
static_assert(sizeof(DialogueMode) == 0x4, "DialogueMode enum size mismatch");
} // namespace RPG::Client
