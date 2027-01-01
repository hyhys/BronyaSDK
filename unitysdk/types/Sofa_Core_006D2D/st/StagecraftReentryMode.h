#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Sofa::Core::Stagecraft {
namespace offsets {
struct StagecraftReentryMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45970u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StagecraftReentryMode : ::System::Int32 {
    Concurrent = 0,
    Restart = 1,
};
static_assert(sizeof(StagecraftReentryMode) == 0x4, "StagecraftReentryMode enum size mismatch");
} // namespace Sofa::Core::Stagecraft
