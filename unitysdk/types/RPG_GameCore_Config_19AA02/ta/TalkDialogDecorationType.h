#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TalkDialogDecorationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25663u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TalkDialogDecorationType : ::System::Int32 {
    None = 0,
    IdleLive = 1,
    StoryDanmu = 2,
};
static_assert(sizeof(TalkDialogDecorationType) == 0x4, "TalkDialogDecorationType enum size mismatch");
} // namespace RPG::GameCore
