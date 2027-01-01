#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FrameSynchorType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55945u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FrameSynchorType : ::System::Int32 {
    Offline = 0,
    Online = 1,
    Replay = 2,
};
static_assert(sizeof(FrameSynchorType) == 0x4, "FrameSynchorType enum size mismatch");
} // namespace RPG::GameCore
