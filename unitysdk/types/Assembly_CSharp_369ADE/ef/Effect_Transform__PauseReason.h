#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_Transform__PauseReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73758u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Effect_Transform__PauseReason : ::System::Int32 {
    TimeRewindPause = 0,
    Floating = 1,
};
static_assert(sizeof(Effect_Transform__PauseReason) == 0x4, "Effect_Transform__PauseReason enum size mismatch");
} // namespace RPG::Client
