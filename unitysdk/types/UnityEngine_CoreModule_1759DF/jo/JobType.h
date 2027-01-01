#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Unity::Jobs::LowLevel::Unsafe {
namespace offsets {
struct JobType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3966u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JobType : ::System::Int32 {
    Single = 0,
    ParallelFor = 1,
};
static_assert(sizeof(JobType) == 0x4, "JobType enum size mismatch");
} // namespace Unity::Jobs::LowLevel::Unsafe
