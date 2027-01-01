#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct StreamingItemEnableReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77298u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StreamingItemEnableReason : ::System::Int32 {
    SceneItemHLOD = 0,
    Environment = 1,
    LevelEditor = 2,
};
static_assert(sizeof(StreamingItemEnableReason) == 0x4, "StreamingItemEnableReason enum size mismatch");
} // namespace RPG::Client::OpenWorld
