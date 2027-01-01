#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LittleGameSandboxLegacyHandled_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63080u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGameSandboxLegacyHandled : ::System::Int32 {
    None = 0,
    WaitStreaming = 1,
    GameplayLock = 2,
    OptionalBlock = 4,
    ContainerLod = 8,
};
static_assert(sizeof(LittleGameSandboxLegacyHandled) == 0x4, "LittleGameSandboxLegacyHandled enum size mismatch");
} // namespace RPG::Client
