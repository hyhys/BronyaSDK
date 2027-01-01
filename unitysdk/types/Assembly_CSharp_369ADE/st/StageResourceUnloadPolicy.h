#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct StageResourceUnloadPolicy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72673u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StageResourceUnloadPolicy : ::System::Int32 {
    None = 0,
    Streaming = 1,
    Persistent = 2,
    All = 3,
};
static_assert(sizeof(StageResourceUnloadPolicy) == 0x4, "StageResourceUnloadPolicy enum size mismatch");
} // namespace RPG::Client
