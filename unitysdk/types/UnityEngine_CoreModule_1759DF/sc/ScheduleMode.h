#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Unity::Jobs::LowLevel::Unsafe {
namespace offsets {
struct ScheduleMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3965u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ScheduleMode : ::System::Int32 {
    Run = 0,
    Batched = 1,
};
static_assert(sizeof(ScheduleMode) == 0x4, "ScheduleMode enum size mismatch");
} // namespace Unity::Jobs::LowLevel::Unsafe
