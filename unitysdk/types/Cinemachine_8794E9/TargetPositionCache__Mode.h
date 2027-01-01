#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct TargetPositionCache__Mode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41435u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TargetPositionCache__Mode : ::System::Int32 {
    Disabled = 0,
    Record = 1,
    Playback = 2,
};
static_assert(sizeof(TargetPositionCache__Mode) == 0x4, "TargetPositionCache__Mode enum size mismatch");
} // namespace Cinemachine
