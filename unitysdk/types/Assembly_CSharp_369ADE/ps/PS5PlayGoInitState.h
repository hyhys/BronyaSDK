#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace PlayGoSample {
namespace offsets {
struct PS5PlayGoInitState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51589u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PS5PlayGoInitState : ::System::Int32 {
    NullState = 0,
    Wait = 1,
    Initialize = 2,
    Open = 3,
    GetChunkIDs = 4,
    QueryCompleteState = 5,
    Fail = 6,
    Success = 7,
};
static_assert(sizeof(PS5PlayGoInitState) == 0x4, "PS5PlayGoInitState enum size mismatch");
} // namespace PlayGoSample
