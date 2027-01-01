#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SubmissionOptionalTrackMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19824u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SubmissionOptionalTrackMode : ::System::Int32 {
    Queue = 0,
    Always = 1,
};
static_assert(sizeof(SubmissionOptionalTrackMode) == 0x4, "SubmissionOptionalTrackMode enum size mismatch");
} // namespace RPG::GameCore
