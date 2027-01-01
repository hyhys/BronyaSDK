#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FloatMessageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25747u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FloatMessageType : ::System::Int32 {
    All = -1,
    Default = 0,
    MiniToast = 1,
    SilverWolf999NormalKillHint = 2,
    SilverWolf999SpeicalKillHint = 3,
    ArcheonExecuteHint = 4,
};
static_assert(sizeof(FloatMessageType) == 0x4, "FloatMessageType enum size mismatch");
} // namespace RPG::GameCore
