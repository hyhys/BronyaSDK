#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct OpenWorldCullingPauseReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77128u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OpenWorldCullingPauseReason : ::System::Int32 {
    MapRotation = 0,
    Gameplay = 1,
};
static_assert(sizeof(OpenWorldCullingPauseReason) == 0x4, "OpenWorldCullingPauseReason enum size mismatch");
} // namespace RPG::Client::OpenWorld
