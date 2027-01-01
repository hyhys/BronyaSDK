#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EAnimSplitFrameEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58246u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAnimSplitFrameEventType : ::System::Int32 {
    Unknown = 0,
    Effect = 1,
    Sound = 2,
    Max = 3,
};
static_assert(sizeof(EAnimSplitFrameEventType) == 0x4, "EAnimSplitFrameEventType enum size mismatch");
} // namespace RPG::GameCore
