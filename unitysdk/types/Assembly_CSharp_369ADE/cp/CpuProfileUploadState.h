#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::PerformanceTools {
namespace offsets {
struct CpuProfileUploadState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77414u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CpuProfileUploadState : ::System::Int32 {
    Idle = 0,
    Uploading = 1,
    CompletedUnverified = 2,
    Interrupted = 3,
};
static_assert(sizeof(CpuProfileUploadState) == 0x4, "CpuProfileUploadState enum size mismatch");
} // namespace RPG::Client::PerformanceTools
