#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct VideoTextureBehavior__VideoCommandType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76571u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VideoTextureBehavior__VideoCommandType : ::System::Int32 {
    None = 0,
    Play = 1,
    Stop = 2,
};
static_assert(sizeof(VideoTextureBehavior__VideoCommandType) == 0x4, "VideoTextureBehavior__VideoCommandType enum size mismatch");
} // namespace RPG::Client
