#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TimeRewindCheckSetStateResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63330u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeRewindCheckSetStateResult : ::System::Int32 {
    OK = 0,
    SetToTransitionNode = 1,
    SetToAnotherTrackNoCut = 2,
    SetToNotExistNode = 3,
    CustomFail = 4,
};
static_assert(sizeof(TimeRewindCheckSetStateResult) == 0x4, "TimeRewindCheckSetStateResult enum size mismatch");
} // namespace RPG::Client
