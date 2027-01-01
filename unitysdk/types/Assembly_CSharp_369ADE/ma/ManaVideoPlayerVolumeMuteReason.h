#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ManaVideoPlayerVolumeMuteReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76546u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ManaVideoPlayerVolumeMuteReason : ::System::Int32 {
    Default = 0,
    ReadyForRendering = 1,
};
static_assert(sizeof(ManaVideoPlayerVolumeMuteReason) == 0x4, "ManaVideoPlayerVolumeMuteReason enum size mismatch");
} // namespace RPG::Client
