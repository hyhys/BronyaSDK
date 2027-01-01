#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LittleGameSandboxAudioListenerMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19711u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGameSandboxAudioListenerMode : ::System::Int32 {
    Unchanged = 0,
    FollowTarget = 1,
    CameraWithinDistance = 2,
};
static_assert(sizeof(LittleGameSandboxAudioListenerMode) == 0x4, "LittleGameSandboxAudioListenerMode enum size mismatch");
} // namespace RPG::GameCore
