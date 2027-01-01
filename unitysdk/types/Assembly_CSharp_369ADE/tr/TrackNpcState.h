#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TrackNpcState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54601u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrackNpcState : ::System::Int32 {
    Ready = 0,
    Tracking = 1,
    End = 2,
};
static_assert(sizeof(TrackNpcState) == 0x4, "TrackNpcState enum size mismatch");
} // namespace RPG::GameCore
