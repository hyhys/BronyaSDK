#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TimeRewindControlManagerActiveReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63373u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeRewindControlManagerActiveReason : ::System::Int32 {
    FakeAvatar = 0,
};
static_assert(sizeof(TimeRewindControlManagerActiveReason) == 0x4, "TimeRewindControlManagerActiveReason enum size mismatch");
} // namespace RPG::Client
