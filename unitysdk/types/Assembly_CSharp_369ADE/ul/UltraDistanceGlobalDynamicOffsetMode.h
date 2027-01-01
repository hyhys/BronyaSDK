#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UltraDistanceGlobalDynamicOffsetMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72891u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UltraDistanceGlobalDynamicOffsetMode : ::System::Int32 {
    None = 0,
    LerpFromStart = 1,
    RestrictByStart = 2,
};
static_assert(sizeof(UltraDistanceGlobalDynamicOffsetMode) == 0x4, "UltraDistanceGlobalDynamicOffsetMode enum size mismatch");
} // namespace RPG::Client
