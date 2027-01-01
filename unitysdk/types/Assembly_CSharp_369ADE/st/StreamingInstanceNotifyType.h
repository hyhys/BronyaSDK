#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct StreamingInstanceNotifyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77295u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StreamingInstanceNotifyType : ::System::Int32 {
    ItemLoaded = 0,
    LodSwitch = 1,
    ItemUnloaded = 2,
    ItemAfterUnloaded = 3,
    GameObjectLoaded = 4,
    Size = 5,
};
static_assert(sizeof(StreamingInstanceNotifyType) == 0x4, "StreamingInstanceNotifyType enum size mismatch");
} // namespace RPG::Client::OpenWorld
