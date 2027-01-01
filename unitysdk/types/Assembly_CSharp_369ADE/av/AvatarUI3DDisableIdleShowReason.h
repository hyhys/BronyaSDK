#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AvatarUI3DDisableIdleShowReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65075u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarUI3DDisableIdleShowReason : ::System::Int32 {
    FullScreenVideo = 0,
};
static_assert(sizeof(AvatarUI3DDisableIdleShowReason) == 0x4, "AvatarUI3DDisableIdleShowReason enum size mismatch");
} // namespace RPG::Client
