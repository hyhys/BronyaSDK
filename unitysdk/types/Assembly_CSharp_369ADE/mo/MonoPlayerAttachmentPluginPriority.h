#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoPlayerAttachmentPluginPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62583u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoPlayerAttachmentPluginPriority : ::System::Int32 {
    Default = 0,
    LightFade = 1,
};
static_assert(sizeof(MonoPlayerAttachmentPluginPriority) == 0x4, "MonoPlayerAttachmentPluginPriority enum size mismatch");
} // namespace RPG::Client
